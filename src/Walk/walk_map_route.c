#include "Walk/walk_map_route.h"
#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "System/clock_and_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "graphics_init_and_modes.h"
#include "character_data_unpack.h"
#include "palette_block_lookup.h"
#include "Dog/dog_archive_streaming.h"
#include "Field/field_loading.h"
#include "Walk/walk_road_scenery.h"
#include "Menu/owner_info_fades.h"
#include "tick_counter_timer_reservation.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Dog/npc_dog_table.h"
#include "background_data_pointers.h"
#include "Sound/sound_effect_players.h"
#include "layout_rect_hit_test.h"
#include "fixed_divide_and_inverse.h"
#include "Item/wind_up_toy_item.h"
#include "Walk/random_item_pick.h"
#include "Dog/Enter/dog_enter_walk_meet.h"
#include "Graphics/cell_layout_drawing.h"
#include "Field/field_state_control.h"
#include "Walk/walk_run_states.h"
#define WALK_MAP_STATE_DRAW 0
#define WALK_MAP_STATE_PAGE_SCROLL 1
#define WALK_MAP_STATE_CONFIRM 2
#define WALK_MAP_STATE_START_SCROLL 3
#define WALK_MAP_STATE_WALK 4
#define WALK_TILE_BLOCKED 0
#define WALK_TILE_PLAIN 1
#define WALK_TILE_PLACE 6
#define WALK_TILE_SPOT 7
#define WALK_TILE_PAIR 8
#define WALK_TILE_MARK_POINT 9

#define WALK_SPOT_DONE 0
#define WALK_SPOT_OPEN 1
#define WALK_SPOT_NONE (-1)

#define WALK_ROUTE_ANSWER_NONE 0
#define WALK_ROUTE_ANSWER_CONFIRM 1
#define WALK_ROUTE_ANSWER_REJECT 2

#define WALK_EVENT_QUIT 0
#define WALK_EVENT_HOME 1
#define WALK_EVENT_PARK 2
#define WALK_EVENT_AGILITY 3
#define WALK_EVENT_SHOP 4
#define WALK_EVENT_MEET 5
#define WALK_EVENT_NONE (-1)

// Byte offset of a map tile in the four-block 64x64 screen
static inline s32 GetWalkScreenOffset_inline(u32 x, u32 y) {
    if (x < 0x20) {
        if (y < 0x20) {
            return x + (y << 5) << 1;
        }
        return (x + (y - 0x20 << 5) << 1) + 0x1000;
    }
    if (y < 0x20) {
        return (x - 0x20 + (y << 5) << 1) + 0x800;
    }
    return (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 PickWalkRandom_inline(u32 range) {
    s32 seed = gWalkMap->mRandomSeed * 0x10dcd + 1;

    gWalkMap->mRandomSeed = seed;
    return ((u16) seed * range) >> 0x10;
}

static char gBlockMapUR04Name[] = "UR_04";
static char gBlockMapUL02Name[] = "UL_02";
static char gBlockMapDR02Name[] = "DR_02";
static char gBlockMapDR01Name[] = "DR_01";
static char gBlockMapDL02Name[] = "DL_02";
static char gBlockMapDL04Name[] = "DL_04";
static char gBlockMapUL03Name[] = "UL_03";
const struct WalkTileCounts gWalkTileCounts = {{0x48, 5, 10, 10, 10, 10, 5, 4}, 2, 1};
const s8 gWalkPairNpcs[6][2][2] = {
    {{1, -1}, {-1, -1}}, {{-1, -1}, {2, 7}}, {{3, 4}, {-1, -1}},
    {{-1, -1}, {4, 5}},  {{5, 6}, {-1, -1}}, {{-1, -1}, {0, -1}},
};
struct WalkMarkRanges gWalkMarkRanges = {{{1, 5}, {1, 4}, {1, 3}, {0, 2}, {0, 1}, {0, 1}}};
struct WalkOpenSidesData gWalkOpenSidesInit = {{1, 1, 1, 1, 1, 1, 1, 1}};
static char gBlockMapDL01Name[] = "DL_01";
static char gBlockMapUR02Name[] = "UR_02";
static char gBlockMapDL03Name[] = "DL_03";
static char gBlockMapUR03Name[] = "UR_03";
static char gBlockMapDR04Name[] = "DR_04";
static char gBlockMapUR01Name[] = "UR_01";
static char gBlockMapDR03Name[] = "DR_03";
static char gBlockMapUL04Name[] = "UL_04";
static char gBlockMapUL01Name[] = "UL_01";

void InitWalkMap(void *heap) {
    char path[64];
    struct DogObject *dog;
    s32 i;
    s32 j;
    s32 row;
    BOOL found;
    s16 pick;
    long entry;

    dog = GetDogObject(gWalkRun->mDogIndex);
    gWalkMap = HeapAlloc(heap, 0x36d0);
    gWalkMap->mHeap = heap;
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc808;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcc08;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd808;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1e00;
    reg_G2S_DB_BLDCNT = 0;
    gWalkMap->mRandomSeed = OS_GetTick();
    gWalkMap->mRoute = &gWalkRun->mRoute;
    {
        struct WalkBlockNames blockNames = {
            {{gBlockMapUL01Name, gBlockMapUL02Name, gBlockMapUL03Name, gBlockMapUL04Name},
             {gBlockMapUR01Name, gBlockMapUR02Name, gBlockMapUR03Name, gBlockMapUR04Name},
             {gBlockMapDL01Name, gBlockMapDL02Name, gBlockMapDL03Name, gBlockMapDL04Name},
             {gBlockMapDR01Name, gBlockMapDR02Name, gBlockMapDR03Name, gBlockMapDR04Name}}};
        u8 breedUsed[22];
        u8 npcUsed[32];
        struct StoredWalkData walkData;

        gWalkMap->mRects = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map_obj.bnbl");
        gWalkMap->mCellLayout = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map_obj.bncl");
        gWalkMap->mNceData = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map_obj.nce.bncd");
        gWalkMap->mObjPaletteFile = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map_obj.NCLR");
        CopyWalkData(&walkData);
        if (walkData.mBlockMapIndices[0] == -1) {
            for (i = 0; i < 4; i++) {
                walkData.mBlockMapIndices[i] = PickWalkRandom_inline(4);
            }
            for (i = 0; i < 21; i++) {
                breedUsed[i] = 0;
            }
            breedUsed[GetDogBreed(dog)] = 1;
            for (i = 0; i < 32; i++) {
                npcUsed[i] = 0;
            }
            for (entry = 0; entry < 8; entry++) {
                found = FALSE;
                if (entry == 7) {
                    walkData.mNpcEntries[entry].mNpcDogIndex = 0x1f;
                } else {
                    while (!found) {
                        pick = PickWalkRandom_inline(0x1f);
                        if (npcUsed[pick] == 0 && breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] == 0) {
                            npcUsed[pick] = 1;
                            breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] = 1;
                            walkData.mNpcEntries[entry].mNpcDogIndex = pick;
                            found = TRUE;
                        }
                    }
                }
            }
            SetWalkData(&walkData);
        }
        for (i = 0; i < 4; i++) {
            snprintf(path, 0x40, "TakeWalk/Map2D/block_map%s.NSCR", blockNames.mNames[i][walkData.mBlockMapIndices[i]]);
            gWalkMap->mBlockScreenMapFiles[i] = LoadFileToHeap(gWalkMap->mHeap, path);
        }
    }
    gWalkMap->mMarkScreenMapFile = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map_mark.NSCR");
    gWalkMap->mCharsFile = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map.NCGR");
    gWalkMap->mPaletteFile = LoadFileToHeap(gWalkMap->mHeap, "TakeWalk/Map2D/block_map.NCLR");
    GetUnpackedPaletteData(gWalkMap->mObjPaletteFile, &gWalkMap->mObjPalette);
    for (i = 0; i < 4; i++) {
        NNS_G2dGetUnpackedScreenData(gWalkMap->mBlockScreenMapFiles[i], &gWalkMap->mBlockScreenMaps[i]);
    }
    NNS_G2dGetUnpackedScreenData(gWalkMap->mMarkScreenMapFile, &gWalkMap->mMarkScreenMap);
    GetUnpackedCharData(gWalkMap->mCharsFile, &gWalkMap->mChars);
    GetUnpackedPaletteData(gWalkMap->mPaletteFile, &gWalkMap->mPalette);
    i = GetLayoutObjDataSize(gWalkMap->mNceData);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gWalkMap->mNceData), i);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWalkMap->mBlockScreenMaps[0]->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x800, gWalkMap->mBlockScreenMaps[1]->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x600, gWalkMap->mBlockScreenMaps[2]->mData, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1000, (u8 *) gWalkMap->mBlockScreenMaps[2]->mData + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0xe00, gWalkMap->mBlockScreenMaps[3]->mData, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1800, (u8 *) gWalkMap->mBlockScreenMaps[3]->mData + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, gWalkMap->mChars->mRawData, gWalkMap->mChars->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, gWalkMap->mObjPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, gWalkMap->mPalette->mRawData, 0x1c0);
    for (i = 0; i < 29; i++) {
        gWalkMap->mRouteTiles[i] = gWalkMap->mMarkScreenMap->mData[i];
    }
    for (i = 0; i < 8; i++) {
        gWalkMap->mMarkTiles[i] = (gWalkMap->mMarkScreenMap->mData + 0x20)[i];
    }
    for (i = 0; i < 10; i++) {
        row = i + 2;
        if (i != 0) {
            row += 2;
        }
        for (j = 0; j < gWalkTileCounts.mCounts[i]; j++) {
            gWalkMap->mTypeTiles[i][j] = (gWalkMap->mMarkScreenMap->mData + row * 0x20)[j];
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < gWalkAreaTileCounts[i]; j++) {
            gWalkMap->mAreaTiles[i][j] = (gWalkMap->mMarkScreenMap->mData + (i + 0x10) * 0x20)[j];
        }
    }
    if (gWalkRun->mIsFirstPass) {
        gWalkMap->mRoute->mTimeSlot = gClockAndTouch->mTime.mHour >> 2;
        if (gWalkMap->mRoute->mTimeSlot >= 6) {
            gWalkMap->mRoute->mTimeSlot = 5;
        }
    }
    InitWalkSpots();
    InitWalkMarkLayer();
    ReadWalkPairSpots();
    for (i = 0; i < 0x2a; i++) {
        gWalkMap->mCellStates[i].mVisible = FALSE;
        gWalkMap->mCellStates[i].mOffsetX = 0;
        gWalkMap->mCellStates[i].mOffsetY = 0;
        gWalkMap->mCellStates[i].mShiftX = 0;
        gWalkMap->mCellStates[i].mShiftY = 0;
        gWalkMap->mCellStates[i].mPriority = 1;
    }
    gWalkMap->mEvent = WALK_EVENT_NONE;
    gWalkMap->mIsDrawing = FALSE;
    gWalkMap->mPageCol = 1;
    gWalkMap->mPageRow = 1;
    gWalkMap->mStartX = 0x20;
    gWalkMap->mStartY = 0x17;
    gWalkMap->mState = WALK_MAP_STATE_DRAW;
    gWalkMap->mStepMax = GetDogSaveData(dog)->mWalkStepMax;
    gWalkMap->mMapFrames = 0;
    gWalkMap->mScrollFrames = 0;
    gWalkMap->mBlinkToggle = FALSE;
    gWalkMap->mIsRewinding = FALSE;
    gWalkMap->mRewindTimer = 0;
    gWalkMap->mRewindCount = 0;
    gWalkMap->mIsEventReady = FALSE;
    gWalkMap->mIsPageLocked = FALSE;
    gWalkMap->mQuitButtonTimer = 0;
    gWalkMap->mResetButtonTimer = 0;
    gWalkMap->mStepProgress = 0;
    gWalkMap->mRoadItemId = -1;
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
    gWalkMap->mTrailIndex = 0;
    for (i = 0; i < 6; i++) {
        gWalkMap->mTrailTimers[i] = 0;
    }
    if (!gWalkRun->mIsFirstPass) {
        gWalkMap->mState = WALK_MAP_STATE_WALK;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &gWalkMap->mRoute->mScreen, 0x2000);
        gWalkMap->mWalkerX = (s16) (gWalkMap->mRoute->mTileX * 8 - gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY = (s16) (gWalkMap->mRoute->mTileY * 8 - gWalkMap->mRoute->mScrollY);
        if (gWalkMap->mRoute->mIsAfterMeet) {
            gWalkMap->mRoute->mIsAfterMeet = FALSE;
        } else {
            PlayMusicEx(MUSIC_SEQ_WALK, 0x7f, 0);
            SetMusicMode(MUSIC_MODE_WALK_START);
        }
    } else {
        ResetWalkRoute();
        gWalkMap->mRoute->mWalkedSteps = 0;
        gWalkMap->mRoute->mItemBoxStates[4] = WALK_SPOT_NONE;
        gWalkMap->mRoute->mRoadItemStates[8] = -1;
        gWalkMap->mRoute->mMeetIndex = -1;
        gWalkMap->mRoute->mMarkStopIndex = -1;
        gWalkMap->mRoute->mStepGain = 5;
        gWalkMap->mRoute->mMarkCount = 0;
        gWalkMap->mRoute->mIsAfterMeet = FALSE;
        PlayMusicEx(MUSIC_SEQ_WALK, 0x7f, 0);
        gWalkMap->mRoute->mIsFacingLeft = TRUE;
        gWalkMap->mRoute->mUntouchedEffectBalance = 0;
        gWalkMap->mRoute->mUntouchedTotalBalance = 0;
    }
    NNS_GfdDoVramTransfer();
    if (IsRoadLoaded()) {
        SetupRoadArea(GetWalkMapRoadArea());
    }
}

static inline u16 PickWalkRandomStops_inline(s32 range) {
    s32 seed;

    seed = gWalkMap->mRandomSeed * 0x10dcd + 1;
    gWalkMap->mRandomSeed = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline u16 PickWalkSpot_inline(const s32 *range) {
    s32 seed;

    seed = gWalkMap->mRandomSeed * 0x10dcd + 1;
    gWalkMap->mRandomSeed = seed;
    return (u32) ((u16) *range * (u16) seed) >> 0x10;
}

static inline s32 PickUnusedWalkSpot_inline(const s8 *used, s32 count) {
    s32 pick;
    BOOL found;

    found = FALSE;
    while (!found) {
        pick = PickWalkRandomStops_inline((u16) count);
        if (used[pick] == 0) {
            found = TRUE;
        }
    }
    return pick;
}

void InitWalkSpots(void) {
    s32 i;
    s32 slot;
    s32 screen;
    s32 j;
    s32 kind;
    s32 k;
    s32 pick;
    u16 *entry;
    s32 tile;
    s32 tileCount;
    s32 count;
    s32 found;
    BOOL chosen;
    s32 *countPtr;
    s32 findCounts[4];
    s8 used[20];
    s32 positions[4][20][2];

    countPtr = findCounts;
    for (i = 0; i < 4; i++) {
        countPtr[i] = 0;
    }
    tileCount = gWalkTileCounts.mCounts[WALK_TILE_SPOT];
    for (screen = 0; screen < 4; screen++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                entry = &(gWalkMap->mBlockScreenMaps[screen]->mData + j * 0x20)[k];
                tile = *entry;
                for (kind = 0; kind < tileCount; kind++) {
                    if (tile == gWalkMap->mTypeTiles[WALK_TILE_SPOT][kind]) {
                        if (gWalkRun->mIsFirstPass) {
                            found = findCounts[kind];
                            positions[kind][found][0] = k + gWalkMapBlockOrigins[screen].mX;
                            positions[kind][found][1] = j + gWalkMapBlockOrigins[screen].mY;
                            findCounts[kind]++;
                        }
                        *entry = gWalkMap->mTypeTiles[WALK_TILE_PLAIN][0];
                    }
                }
            }
        }
    }
    if (!gWalkRun->mIsFirstPass) {
        return;
    }
    for (i = 0; i < 4; i++) {
        for (slot = 0; slot < 0x14; slot++) {
            used[slot] = 0;
        }
        if (i < 4) {
            pick = PickWalkSpot_inline(&findCounts[i]);
            used[pick] = 1;
            gWalkMap->mRoute->mItemBoxSpots[i].mX = positions[i][pick][0];
            gWalkMap->mRoute->mItemBoxSpots[i].mY = positions[i][pick][1];
            gWalkMap->mRoute->mItemBoxStates[i] = WALK_SPOT_OPEN;
        }
        for (k = 0; k < 2; k++) {
            chosen = FALSE;
            count = findCounts[i];
            while (!chosen) {
                pick = PickWalkRandomStops_inline((u16) count);
                if (((const s8 *) used)[pick] == 0) {
                    chosen = TRUE;
                }
            }
            used[pick] = 1;
            (&gWalkMap->mRoute->mRoadItemSpots[i * 2])[k].mX = positions[i][pick][0];
            (&gWalkMap->mRoute->mRoadItemSpots[i * 2])[k].mY = positions[i][pick][1];
            gWalkMap->mRoute->mRoadItemPresentPairs[i][k] = 1;
            gWalkMap->mRoute->mRoadItemStatePairs[i][k] = 0;
        }
        if (i < 8) {
            pick = PickUnusedWalkSpot_inline(used, count);
            used[pick] = 1;
            gWalkMap->mRoute->mMeetSpots[i].mX = positions[i][pick][0];
            gWalkMap->mRoute->mMeetSpots[i].mY = positions[i][pick][1];
            if (gWalkMeetNpcs[gWalkMap->mRoute->mTimeSlot].mNpcs[i] >= 0) {
                gWalkMap->mRoute->mMeetStates[i] = WALK_SPOT_OPEN;
            } else {
                gWalkMap->mRoute->mMeetStates[i] = WALK_SPOT_NONE;
            }
        }
    }
}

void InitWalkMarkLayer(void) {
    s32 i;
    s32 k;
    s32 j;
    u16 *entry;
    void *dog;
    struct DogMapMark *mark;
    u32 markX;
    u32 markY;
    u32 offset;

    gWalkMap->mMarkPointCount = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                entry = &(gWalkMap->mBlockScreenMaps[i]->mData + j * 0x20)[k];
                if (gWalkMap->mTypeTiles[WALK_TILE_MARK_POINT][0] == *entry) {
                    gWalkMap->mMarkPoints[gWalkMap->mMarkPointCount][0] = k + gWalkMapBlockOrigins[i].mX;
                    gWalkMap->mMarkPoints[gWalkMap->mMarkPointCount][1] = j + gWalkMapBlockOrigins[i].mY;
                    gWalkMap->mMarkPointCount++;
                    *entry = gWalkMap->mTypeTiles[WALK_TILE_PLAIN][0];
                }
            }
        }
    }
    for (i = 0; i < 0x1000; i++) {
        gWalkMap->mMarkScreen[i] = gWalkMap->mMarkTiles[0];
    }
    dog = GetDogObject(gWalkRun->mDogIndex);
    for (i = 0; i < 0x40; i++) {
        mark = GetDogMapMark(dog, (s16) i);
        markX = mark->mX;
        markY = mark->mY;
        offset = GetWalkScreenOffset_inline(markX, markY) >> 1;
        gWalkMap->mMarkScreen[offset] = gWalkMap->mMarkTiles[gWalkMarkTiles[mark->mStrength]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, gWalkMap->mMarkScreen, 0x2000);
}

void ReadWalkPairSpots(void) {
    s32 i;
    s32 k;
    s32 j;
    s32 kind;
    u16 *entry;
    s32 tile;
    s32 tileCount;
    s32 found[3];

    for (kind = 0; kind < 2; kind++) {
        found[kind] = 0;
    }
    tileCount = gWalkTileCounts.mPairTileCount;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                entry = &(gWalkMap->mBlockScreenMaps[i]->mData + j * 0x20)[k];
                tile = *entry;
                for (kind = 0; kind < tileCount; kind++) {
                    if (tile == gWalkMap->mTypeTiles[WALK_TILE_PAIR][kind]) {
                        gWalkMap->mPairSpots[kind][found[kind]][0] = k + gWalkMapBlockOrigins[i].mX;
                        gWalkMap->mPairSpots[kind][found[kind]][1] = j + gWalkMapBlockOrigins[i].mY;
                        found[kind]++;
                        *entry = gWalkMap->mTypeTiles[WALK_TILE_BLOCKED][0];
                    }
                }
            }
        }
    }
}

// Scroll position of a page; a column or row above 2 leaves it
static inline void SetWalkRoutePageScroll_inline(const u8 *page, s16 *scroll) {
    s32 column = page[0];
    s32 row;

    switch (column) {
        default:
            if (column == 2) {
                *scroll = 0xf0;
            }
            break;
        case 0:
            *scroll = 0;
            break;
        case 1:
            *scroll = 0x78;
            break;
    }
    row = page[1];
    switch (row) {
        default:
            if (row == 2) {
                scroll[1] = 0xc0;
            }
            break;
        case 0:
            scroll[1] = 0;
            break;
        case 1:
            scroll[1] = 0x60;
            break;
    }
}

void ResetWalkRoute(void) {
    struct WalkMap *map;
    const u8 *page;
    s16 *scroll;
    struct WalkMap *map3;
    struct WalkMap *map4;
    s32 i;
    struct WalkMap *map5;
    struct WalkMap *map6;
    struct WalkMap *map7;
    struct WalkMap *map8;
    struct WalkMap *map9;
    s32 step;
    s32 tile;
    struct WalkMap *map10;
    u16 clearTile;

    map = gWalkMap;
    if (map->mPageCol != 1 || map->mPageRow != 1) {
        map->mPageCol = 1;
        gWalkMap->mPageRow = 1;
        SetWalkRoutePageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        map3 = gWalkMap;
        map3->mScrollStartX = map3->mRoute->mScrollX;
        map4 = gWalkMap;
        map4->mScrollStartY = map4->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
    } else {
        page = &map->mPageCol;
        scroll = &map->mRoute->mScrollX;
        SetWalkRoutePageScroll_inline(page, scroll);
    }
    gWalkMap->mRoute->mStepCount = 0;
    map5 = gWalkMap;
    map5->mRoute->mTileX = map5->mStartX;
    map6 = gWalkMap;
    map6->mRoute->mTileY = map6->mStartY;
    map7 = gWalkMap;
    map7->mPrevTileX = map7->mRoute->mTileX;
    map8 = gWalkMap;
    map8->mPrevTileY = map8->mRoute->mTileY;
    gWalkMap->mIsDrawing = FALSE;
    for (i = 0; i < 5; i++) {
        gWalkMap->mRoutePlaces[i].mKind = -1;
    }
    map9 = gWalkMap;
    *(u16 *) &clearTile = map9->mRouteTiles[0];
    MIi_CpuClear16(*(u16 *) &clearTile, map9->mRoute->mScreen, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
    for (step = 0; step < 0x12c; step++) {
        for (tile = 0; tile < 5; tile++) {
            map10 = gWalkMap;
            map10->mSavedTiles[step][tile] = map10->mRouteTiles[0];
        }
    }
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
}

BOOL MoveWalkMapPageToRoute(BOOL apply) {
    s32 origin;
    s32 pos;
    BOOL needed = FALSE;
    s32 axis;
    s32 page;
    s32 size;
    struct WalkMap *axisMap;
    s32 half;
    s32 *sizes;
    s32 *origins;
    s32 sizeTable[2] = {0x1e, 0x18};
    s32 originTable[2] = {2, 0};

    sizes = sizeTable;
    origins = originTable;
    for (axis = 0; axis < 2; axis++) {
        axisMap = (struct WalkMap *) ((u8 *) gWalkMap + axis);
        page = axisMap->mPageCol;
        switch (page) {
            case 0:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&gWalkMap->mRoute->mTileX)[axis];
                if (pos >= size + origin - 3 && pos < origin + (size + (size >> 1)) - 3) {
                    if (apply) {
                        axisMap->mPageCol = 1;
                    }
                    needed = TRUE;
                } else if (pos >= origin + (size + (size >> 1)) - 3) {
                    if (apply) {
                        axisMap->mPageCol = 2;
                    }
                    needed = TRUE;
                }
                break;
            case 1:
                origin = origins[axis];
                size = sizes[axis];
                half = size >> 1;
                pos = (&gWalkMap->mRoute->mTileX)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply) {
                        axisMap->mPageCol = 0;
                    }
                    needed = TRUE;
                } else if (pos >= origin + (size + half) - 3) {
                    if (apply) {
                        axisMap->mPageCol = 2;
                    }
                    needed = TRUE;
                }
                break;
            case 2:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&gWalkMap->mRoute->mTileX)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply) {
                        axisMap->mPageCol = 0;
                    }
                    needed = TRUE;
                } else if (pos < size + origin + 3) {
                    if (apply) {
                        axisMap->mPageCol = 1;
                    }
                    needed = TRUE;
                }
                break;
        }
    }
    return needed;
}

void RewindWalkRouteStep(void) {
    s32 i;
    struct WalkRoute *route;
    struct WalkRoute *route2;
    s32 count;
    struct WalkRoute *route3;

    for (i = 0; i < 1; i++) {
        route = gWalkMap->mRoute;
        if (route->mStepCount == 0) {
            route->mTileX = gWalkMap->mStartX;
            gWalkMap->mRoute->mTileY = gWalkMap->mStartY;
            break;
        }
        RemoveWalkRouteStep();
        if (i == 0) {
            route2 = gWalkMap->mRoute;
            count = route2->mStepCount;
            if (count == 0) {
                route2->mTileX = gWalkMap->mStartX;
                gWalkMap->mRoute->mTileY = gWalkMap->mStartY;
            } else {
                route2->mTileX = (route2->mSteps - 1)[count][0];
                route3 = gWalkMap->mRoute;
                route3->mTileY = (route3->mSteps - 1)[route3->mStepCount][1];
            }
        }
    }
    if ((gTouchState.mFlags & TOUCH_STATE_DOWN) == 0 && MoveWalkMapPageToRoute(TRUE)) {
        SetWalkRoutePageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
    }
    gWalkMap->mPrevTileX = gWalkMap->mRoute->mTileX;
    gWalkMap->mPrevTileY = gWalkMap->mRoute->mTileY;
    if (gWalkMap->mRewindCount < 1) {
        gWalkMap->mRewindTimer = 6;
    } else {
        gWalkMap->mRewindTimer = 0;
    }
    gWalkMap->mRewindCount++;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
}

// The same as one expression
static inline s32 GetWalkStepScreenOffset_inline(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
           : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                      : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 ReadWalkMapTile_inline(s32 offset) {
    return *(u16 *) (G2S_GetBG2ScrPtr() + offset);
}

BOOL CanWalkRouteEnterPlace(u8 x, u8 y) {
    s32 kind;
    s32 placeKind;
    s32 entry;

    placeKind = -1;
    for (kind = 1; kind < 5; kind++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][kind] & 0x3ff) ==
            (ReadWalkMapTile_inline(GetWalkScreenOffset_inline(x, y)) & 0x3ff)) {
            placeKind = (s8) kind;
            kind = 5;
        }
    }
    if (placeKind != -1) {
        for (entry = 0; entry < 5; entry++) {
            if (placeKind == gWalkMap->mRoutePlaces[entry].mKind && x == gWalkMap->mRoutePlaces[entry].mX &&
                y == gWalkMap->mRoutePlaces[entry].mY) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

static inline BOOL IsWalkTileOpen_inline(u16 tile) {
    s32 i;

    for (i = 0; i < gWalkTileCounts.mCounts[WALK_TILE_BLOCKED]; i++) {
        if ((tile & 0x3ff) == (gWalkMap->mTypeTiles[WALK_TILE_BLOCKED][i] & 0x3ff)) {
            return FALSE;
        }
    }
    return TRUE;
}

static inline void SetWalkRouteScreenEntry_inline(u16 tile, s32 offset) {
    u32 entry = offset >> 1;

    gWalkMap->mRoute->mScreen[entry] = tile;
}

BOOL DrawWalkRouteTile(s32 x, s32 y, s32 routeTile) {
    struct WalkRouteTileTable joinTable = gWalkRouteJoinTiles;
    s32 tileType;
    s32 i;
    s32 k;
    u16 tile;

    tile = *(u16 *) (G2S_GetBG2ScrPtr() + GetWalkScreenOffset_inline(x, y));
    tileType = 10;
    if (!IsWalkTileOpen_inline(tile)) {
        return FALSE;
    }
    for (i = 1; i < 10; i++) {
        u8 count = gWalkTileCounts.mCounts[i];

        for (k = 0; k < count; k++) {
            if (((i == WALK_TILE_PLAIN || i == WALK_TILE_PLACE) &&
                 (tile & 0x3ff) == (gWalkMap->mTypeTiles[i][k] & 0x3ff)) ||
                tile == gWalkMap->mTypeTiles[i][k]) {
                tileType = i;
                k = 72;
            }
        }
        if (tileType != 10) {
            i = 10;
        }
    }
    if (tileType == WALK_TILE_PLAIN) {
        SetWalkRouteScreenEntry_inline(gWalkMap->mRouteTiles[routeTile], GetWalkScreenOffset_inline(x, y));
    } else if (tileType == WALK_TILE_PLACE) {
        SetWalkRouteScreenEntry_inline(gWalkMap->mRouteTiles[28], GetWalkScreenOffset_inline(x, y));
    } else {
        SetWalkRouteScreenEntry_inline(gWalkMap->mRouteTiles[(joinTable.mTiles - 2)[tileType][routeTile]],
                                       GetWalkScreenOffset_inline(x, y));
    }
    return TRUE;
}

static inline s32 GetWalkCornerScreenOffset_inline(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? x + (y * 32) << 1 : (x + ((y - 0x20) * 32) << 1) + 0x1000
           : y < 0x20 ? (x - 0x20 + (y * 32) << 1) + 0x800
                      : (x - 0x20 + ((y - 0x20) * 32) << 1) + 0x1800;
}

static inline u16 GetWalkRouteScreenEntry_inline(s32 offset) {
    u32 entry = offset >> 1;

    return gWalkMap->mRoute->mScreen[entry];
}

static inline s32 FindWalkRouteTile_inline(u16 tile) {
    s32 i;

    for (i = 0; i < 0x1d; i++) {
        if (tile == gWalkMap->mRouteTiles[i]) {
            return i;
        }
    }
    return 0;
}

static inline void DrawWalkCornerLeftRight_inline(u8 x, u32 y, const u8 *corners) {
    DrawWalkRouteTile(
        x, y,
        corners[FindWalkRouteTile_inline(GetWalkRouteScreenEntry_inline(GetWalkCornerScreenOffset_inline(x, y)))]);
}

static inline void DrawWalkCornerUpDown_inline(u32 x, u8 y, const u8 *corners) {
    DrawWalkRouteTile(
        x, y,
        corners[FindWalkRouteTile_inline(GetWalkRouteScreenEntry_inline(GetWalkCornerScreenOffset_inline(x, y)))]);
}

void AddWalkRouteStep(u32 x, u32 y) {
    s32 i;
    s32 nearX;
    s32 nearY;
    s8 placeKind;
    struct WalkRoute *route;
    s32 prevX;
    s32 count;
    s32 prevY;
    s32 leftX;
    s32 upY;
    s32 downY;
    s32 rightX;
    s32 upY2;
    s32 downY2;

    for (i = 0; i < 5; i++) {
        nearX = x + gWalkRouteTileOffsets[i].mX;
        nearY = y + gWalkRouteTileOffsets[i].mY;
        if (nearX >= 0 && nearX < 0x40 && nearY >= 0 && nearY < 0x30) {
            gWalkMap->mSavedTiles[gWalkMap->mRoute->mStepCount][i] =
                GetWalkRouteScreenEntry_inline(GetWalkStepScreenOffset_inline((u8) nearX, (u8) nearY));
        }
    }
    route = gWalkMap->mRoute;
    route->mSteps[route->mStepCount][0] = x;
    gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mStepCount][1] = y;
    placeKind = -1;
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff) ==
            (ReadWalkMapTile_inline(GetWalkScreenOffset_inline(x, y)) & 0x3ff)) {
            placeKind = i;
            i = 5;
        }
    }
    if (placeKind != -1) {
        s8 placeX = x;
        s8 placeY = y;

        for (i = 0; i < 5; i++) {
            if (gWalkMap->mRoutePlaces[i].mKind == -1) {
                gWalkMap->mRoutePlaces[i].mX = placeX;
                gWalkMap->mRoutePlaces[i].mY = placeY;
                gWalkMap->mRoutePlaces[i].mKind = placeKind;
                i = 5;
            }
        }
    }
    DrawWalkRouteTile(x, y, 1);
    gWalkMap->mRoute->mStepCount++;
    {
        struct WalkRouteTileTable cornerTiles = {
            {{2, 6, 2, 8, 12, 6, 6, 16, 8, 8, 16, 6, 12, 16, 12, 6, 16, 16, 16, 6, 2, 8, 12, 2, 2, 8, 12, 16, 28},
             {3, 7, 9, 3, 7, 13, 17, 7, 9, 9, 17, 17, 17, 13, 17, 13, 17, 17, 7, 17, 9, 3, 13, 3, 9, 3, 17, 13, 28},
             {4, 7, 14, 7, 4, 10, 18, 7, 18, 7, 10, 10, 14, 7, 14, 18, 18, 7, 18, 18, 4, 10, 4, 14, 14, 18, 4, 10, 28},
             {5,  6, 6,  15, 11, 5,  6, 19, 6,  19, 11, 11, 15, 15, 19,
              15, 6, 19, 19, 19, 11, 5, 5,  15, 19, 15, 11, 5,  28}}};

        prevX = gWalkMap->mStartX;
        count = gWalkMap->mRoute->mStepCount;
        prevY = gWalkMap->mStartY;
        if (count >= 2) {
            prevX = (gWalkMap->mRoute->mSteps - 2)[count][0];
            prevY = (gWalkMap->mRoute->mSteps - 2)[count][1];
        }
        leftX = x - 1;
        if (prevX == leftX) {
            upY = y - 1;
            if (prevY == upY) {
                DrawWalkCornerLeftRight_inline(leftX, y, cornerTiles.mTiles[3]);
                DrawWalkCornerUpDown_inline(x, upY, cornerTiles.mTiles[0]);
            }
        }
        if (prevX == leftX) {
            downY = y + 1;
            if (prevY == downY) {
                DrawWalkCornerLeftRight_inline(leftX, y, cornerTiles.mTiles[1]);
                DrawWalkCornerUpDown_inline(x, downY, cornerTiles.mTiles[2]);
            }
        }
        rightX = x + 1;
        if (prevX == rightX) {
            upY2 = y - 1;
            if (prevY == upY2) {
                DrawWalkCornerLeftRight_inline(rightX, y, cornerTiles.mTiles[2]);
                DrawWalkCornerUpDown_inline(x, upY2, cornerTiles.mTiles[1]);
            }
        }
        if (prevX == rightX) {
            downY2 = y + 1;
            if (prevY == downY2) {
                DrawWalkCornerLeftRight_inline(rightX, y, cornerTiles.mTiles[0]);
                DrawWalkCornerUpDown_inline(x, downY2, cornerTiles.mTiles[3]);
            }
        }
    }
}

void RemoveWalkRouteStep(void) {
    s32 i;
    struct WalkRoute *route;
    s32 count;
    s32 placeKind;
    u32 x;
    u32 y;
    s32 nearX;
    s32 nearY;
    s32 entry;

    placeKind = -1;
    route = gWalkMap->mRoute;
    count = route->mStepCount;
    x = (route->mSteps - 1)[count][0];
    y = (route->mSteps - 1)[count][1];
    route->mStepCount = count - 1;
    for (i = 0; i < 5; i++) {
        nearX = x + gWalkRouteTileOffsets[i].mX;
        nearY = y + gWalkRouteTileOffsets[i].mY;
        if (nearX >= 0 && nearX < 0x40 && nearY >= 0 && nearY < 0x30) {
            SetWalkRouteScreenEntry_inline(gWalkMap->mSavedTiles[gWalkMap->mRoute->mStepCount][i],
                                           GetWalkScreenOffset_inline((u8) nearX, (u8) nearY));
        }
    }
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff) ==
            (ReadWalkMapTile_inline(GetWalkScreenOffset_inline(x, y)) & 0x3ff)) {
            placeKind = (s8) i;
            i = 5;
        }
    }
    if (placeKind == -1) {
        return;
    }
    for (entry = 0; entry < 5; entry++) {
        if (placeKind == gWalkMap->mRoutePlaces[entry].mKind && x == gWalkMap->mRoutePlaces[entry].mX &&
            y == gWalkMap->mRoutePlaces[entry].mY) {
            gWalkMap->mRoutePlaces[entry].mKind = -1;
            entry = 5;
        }
    }
}

void StepWalkRouteTo(u8 x, u8 y) {
    struct WalkRoute *route;
    s32 count;
    s32 prevX;
    s32 prevY;

    route = gWalkMap->mRoute;
    count = route->mStepCount;
    prevX = (route->mSteps - 2)[count][0];
    prevY = (route->mSteps - 2)[count][1];
    if (count > 1 && (x == prevX - 1 || x == prevX + 1) && (y == prevY - 1 || y == prevY + 1)) {
        RemoveWalkRouteStep();
    }
    AddWalkRouteStep(x, y);
    gWalkMap->mTrailTimers[gWalkMap->mTrailIndex] = 0x30;
    gWalkMap->mTrailTiles[gWalkMap->mTrailIndex].mX = x;
    gWalkMap->mTrailTiles[gWalkMap->mTrailIndex].mY = y;
    gWalkMap->mTrailIndex++;
    if (gWalkMap->mTrailIndex >= 6) {
        gWalkMap->mTrailIndex = 0;
    }
}

static inline BOOL IsWalkTileOpenAt_inline(u8 x, u8 y, s32 tileCount) {
    s32 offset = GetWalkScreenOffset_inline(x, y);
    u16 tile = ReadWalkMapTile_inline(offset);
    s32 i;

    for (i = 0; i < tileCount; i++) {
        if ((tile & 0x3ff) == (gWalkMap->mTypeTiles[WALK_TILE_BLOCKED][i] & 0x3ff)) {
            return FALSE;
        }
    }
    return TRUE;
}

void ExtendWalkRouteTo(u8 *x, u8 *y, u8 goalX, u8 goalY) {
    s32 deltaX;
    s32 deltaY;
    s32 signX;
    s32 signY;
    s32 error;
    s32 slope;
    s32 tileCount;
    u8 prevX;
    u8 prevY;

    signX = 0;
    signY = 0;
    error = 0;
    deltaX = goalX - *x;
    deltaY = goalY - *y;
    if (deltaX > 0) {
        signX = 1;
    }
    if (deltaX < 0) {
        deltaX = -deltaX;
        signX = -1;
    }
    if (deltaY > 0) {
        signY = 1;
    }
    if (deltaY < 0) {
        deltaY = -deltaY;
        signY = -1;
    }
    if (deltaX == 0 && deltaY == 0) {
        return;
    }
    if (deltaX > deltaY) {
        slope = TO_FIXED12(deltaY) / deltaX;
    } else {
        slope = TO_FIXED12(deltaX) / deltaY;
    }
    tileCount = gWalkTileCounts.mCounts[WALK_TILE_BLOCKED];
    while (TRUE) {
        prevX = *x;
        prevY = *y;
        if (gWalkMap->mRoute->mStepCount >= gWalkMap->mStepMax) {
            PlayAreaSoundIfNotPlaying(3);
            return;
        }
        if (goalX - prevX >= -1 && goalX - prevX <= 1 && goalY - prevY >= -1 && goalY - prevY <= 1) {
            if (!IsWalkTileOpenAt_inline(goalX, goalY, tileCount)) {
                return;
            }
            if (!CanWalkRouteEnterPlace(goalX, goalY)) {
                return;
            }
            StepWalkRouteTo(goalX, goalY);
            *x = goalX;
            *y = goalY;
            return;
        }
        if (deltaX > deltaY) {
            *x += signX;
            error += slope;
            if (error > 0x800) {
                *y += signY;
                error -= 0x1000;
            }
        } else {
            error += slope;
            *y += signY;
            if (error > 0x800) {
                *x += signX;
                error -= 0x1000;
            }
        }
        if (IsWalkTileOpenAt_inline(*x, *y, tileCount) && CanWalkRouteEnterPlace(*x, *y)) {
            StepWalkRouteTo(*x, *y);
        } else if (*x != prevX && *y != prevY) {
            if (deltaX > deltaY) {
                if (IsWalkTileOpenAt_inline(*x, prevY, tileCount) && CanWalkRouteEnterPlace(*x, prevY)) {
                    *y = prevY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (IsWalkTileOpenAt_inline(prevX, *y, tileCount) && CanWalkRouteEnterPlace(prevX, *y)) {
                    *x = prevX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                *x = prevX;
                *y = prevY;
                return;
            } else {
                if (IsWalkTileOpenAt_inline(prevX, *y, tileCount) && CanWalkRouteEnterPlace(prevX, *y)) {
                    *x = prevX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (IsWalkTileOpenAt_inline(*x, prevY, tileCount) && CanWalkRouteEnterPlace(*x, prevY)) {
                    *y = prevY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                *x = prevX;
                *y = prevY;
                return;
            }
        } else if (*x != prevX) {
            if (signY != 0) {
                if (IsWalkTileOpenAt_inline(*x, *y + signY, tileCount) && CanWalkRouteEnterPlace(*x, *y + signY)) {
                    *y += signY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (IsWalkTileOpenAt_inline(prevX, *y + signY, tileCount) &&
                    CanWalkRouteEnterPlace(prevX, *y + signY)) {
                    *x = prevX;
                    *y += signY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
            }
            *x = prevX;
            return;
        } else if (*y != prevY) {
            if (signX != 0) {
                if (IsWalkTileOpenAt_inline(*x + signX, *y, tileCount) && CanWalkRouteEnterPlace(*x + signX, *y)) {
                    *x += signX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (IsWalkTileOpenAt_inline(*x + signX, prevY, tileCount) &&
                    CanWalkRouteEnterPlace(*x + signX, prevY)) {
                    *x += signX;
                    *y = prevY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
            }
            *y = prevY;
            return;
        }
    }
}

BOOL MoveWalkMapPageByKeys(void) {
    BOOL changed;
    s32 column;
    u32 column2;
    s32 row;
    u32 row2;

    changed = FALSE;
    if ((u16) (gKeyState.mDown & KEY_LEFT) != 0 || (u16) (gKeyState.mDown & KEY_Y) != 0) {
        column = gWalkMap->mPageCol;
        if (column != 0) {
            gWalkMap->mPageCol = column - 1;
            changed = TRUE;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0 || (u16) (gKeyState.mDown & KEY_A) != 0) {
        column2 = gWalkMap->mPageCol;
        if (column2 < 2) {
            gWalkMap->mPageCol = column2 + 1;
            changed = TRUE;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_UP) != 0 || (u16) (gKeyState.mDown & KEY_X) != 0) {
        row = gWalkMap->mPageRow;
        if (row != 0) {
            gWalkMap->mPageRow = row - 1;
            changed = TRUE;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_DOWN) == 0 && (u16) (gKeyState.mDown & KEY_B) == 0) {
        return changed;
    }
    row2 = gWalkMap->mPageRow;
    if (row2 < 2) {
        gWalkMap->mPageRow = row2 + 1;
        changed = TRUE;
    }
    return changed;
}

void PickWalkMarkStops(void) {
    s32 i;
    s32 found;
    s32 j;
    u32 x;
    u32 y;
    u32 pointX;
    u32 pointY;

    found = 0;
    for (i = 0; i < 7; i++) {
        gWalkMap->mRoute->mMarkStops[i] = -1;
    }
    for (i = gWalkMap->mRoute->mWalkedSteps; i < gWalkMap->mRoute->mStepCount; i++) {
        j = 0;
        x = gWalkMap->mRoute->mSteps[i][0];
        y = gWalkMap->mRoute->mSteps[i][1];
        for (; j < gWalkMap->mMarkPointCount; j++) {
            pointX = gWalkMap->mMarkPoints[j][0];
            pointY = gWalkMap->mMarkPoints[j][1];
            if (pointX == x && pointY == y && found < gWalkMap->mRoute->mMarkMax - gWalkMap->mRoute->mMarkCount) {
                gWalkMap->mRoute->mMarkStops[found] = i;
                found++;
                j = gWalkMap->mMarkPointCount;
            }
        }
    }
}

void PickWalkRandomStops(void) {
    s32 stops;
    struct DogObject *dog;
    s32 chosen;
    s32 tries;
    u16 roll;
    s32 stat;
    s32 slot;
    s32 count;
    s32 limit;
    BOOL valid;
    u16 step;
    u32 x;
    u32 y;
    s32 offset;
    struct WalkMap *map;
    s32 tile;
    s32 kind;
    s32 pointCount;
    s32 j;
    s32 pointY;

    dog = GetDogObject(gWalkRun->mDogIndex);
    roll = PickWalkRandomStops_inline(0x64);
    stops = 0;
    chosen = 0;
    tries = 0;
    stat = GetDogStat(dog, DOG_STAT_HUNGER);
    for (slot = 0; slot < 3; slot++) {
        gWalkMap->mRoute->mRandomStops[slot] = -1;
    }
    if (stat <= 0x12c) {
        if (roll < 0xa) {
            stops = 0;
        } else if (roll < 0x3c) {
            stops = 1;
        } else if (roll < 0x5a) {
            stops = 2;
        } else if (roll < 0x64) {
            stops = 3;
        }
    } else if (stat <= 0x708) {
        if (roll < 0x14) {
            stops = 0;
        } else if (roll < 0x50) {
            stops = 1;
        } else if (roll < 0x64) {
            stops = 2;
        }
    } else if (stat <= 0x270f) {
        if (roll < 0x1e) {
            stops = 0;
        } else if (roll < 0x5a) {
            stops = 1;
        } else if (roll < 0x64) {
            stops = 2;
        }
    } else if (roll < 0x28) {
        stops = 0;
    } else if (roll < 0x64) {
        stops = 1;
    }
    count = gWalkMap->mRoute->mStepCount;
    if (count < 0xa) {
        stops = 0;
    }
    limit = count / 100 + 1;
    if (stops > limit) {
        stops = limit;
    }
    if (stops <= 0) {
        return;
    }
    do {
        valid = TRUE;
        step = PickWalkRandomStops_inline((u16) gWalkMap->mRoute->mStepCount);
        x = gWalkMap->mRoute->mSteps[step][0];
        y = gWalkMap->mRoute->mSteps[step][1];
        offset = GetWalkScreenOffset_inline(x, y);
        tile = ReadWalkMapTile_inline(offset) & 0x3ff;
        map = gWalkMap;
        for (kind = 0; kind < 5; kind++) {
            if (tile == (map->mTypeTiles[WALK_TILE_PLACE][kind] & 0x3ff)) {
                valid = FALSE;
            }
        }
        pointCount = map->mMarkPointCount;
        for (j = 0; j < pointCount; j++) {
            pointY = map->mMarkPoints[j][1];
            if (x == map->mMarkPoints[j][0] && y == pointY) {
                valid = FALSE;
            }
        }
        if (valid) {
            tries = 0;
            map->mRoute->mRandomStops[chosen] = step;
            chosen++;
        }
        tries++;
        if (tries > 0x64) {
            return;
        }
    } while (chosen < stops);
}

s32 HighlightWalkMarksAt(s32 x, s32 y) {
    void *dog;
    s32 hits;
    s32 i;
    s32 slot;
    struct DogMapMark *mark;
    s32 distX;
    s32 width;
    s32 half;
    s32 distY;

    dog = GetDogObject(gWalkRun->mDogIndex);
    hits = 0;
    for (i = 0; i < 0x40; i++) {
        gWalkMap->mRoute->mMarkHighlights[i] = FALSE;
    }
    for (slot = 0; slot < 0x40; slot++) {
        mark = GetDogMapMark(dog, (s16) slot);
        width = gWalkMarkWidths[mark->mStrength];
        if (width != 0) {
            distX = mark->mX - x;
            if (distX <= 0) {
                distX = -distX;
            }
            half = width >> 1;
            if (distX <= half) {
                distY = mark->mY - y;
                if (distY <= 0) {
                    distY = -distY;
                }
                if (distY <= half) {
                    hits++;
                    gWalkMap->mRoute->mMarkHighlights[slot] = TRUE;
                }
            }
        }
    }
    return hits;
}

s32 GetWalkMapRoadArea(void) {
    long i;
    s32 x;
    s32 y;
    s32 tileX;
    s32 tileY;
    s32 j;
    u16 tile;
    BOOL isOpen;
    s32 openCount;
    s32 areaNear[8];
    struct WalkOpenSides openSides = gWalkOpenSidesInit.mSides;

    for (i = 0; i < 8; i++) {
        areaNear[i] = 0;
    }
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            tileX = gWalkMap->mRoute->mTileX + x;
            tileY = gWalkMap->mRoute->mTileY + y;
            if (tileX >= 0 && tileX <= 0x3f && tileY >= 0 && tileY <= 0x2f &&
                (GetAbsValue_inline(x) < 2 || GetAbsValue_inline(y) < 2)) {
                tile = ReadWalkMapTile_inline(GetWalkScreenOffset_inline((u8) tileX, (u8) tileY)) & 0x3ff;
                for (i = 2; i < 8; i++) {
                    for (j = 0; j < gWalkAreaTileCounts[i]; j++) {
                        if (tile == (gWalkMap->mAreaTiles[i][j] & 0x3ff)) {
                            areaNear[i] = 1;
                        }
                    }
                }
            }
        }
    }
    openCount = gWalkAreaTileCounts[1];
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            tileX = gWalkMap->mRoute->mTileX + x;
            tileY = gWalkMap->mRoute->mTileY + y;
            if (tileX >= 0 && tileX <= 0x3f && tileY >= 0 && tileY <= 0x2f) {
                isOpen = FALSE;
                tile = ReadWalkMapTile_inline(GetWalkScreenOffset_inline((u8) tileX, (u8) tileY)) & 0x3ff;
                for (j = 0; j < openCount; j++) {
                    if (tile == (gWalkMap->mAreaTiles[1][j] & 0x3ff)) {
                        isOpen = TRUE;
                    }
                }
                if (!isOpen) {
                    if (GetAbsValue_inline(x) <= 1 && y <= 0) {
                        openSides.mUp = 0;
                    }
                    if (x >= 0 && y <= 0) {
                        openSides.mUpRight = 0;
                    }
                    if (x >= 0 && GetAbsValue_inline(y) <= 1) {
                        openSides.mRight = 0;
                    }
                    if (x >= 0 && y >= 0) {
                        openSides.mDownRight = 0;
                    }
                    if (GetAbsValue_inline(x) <= 1 && y >= 0) {
                        openSides.mDown = 0;
                    }
                    if (x <= 0 && y >= 0) {
                        openSides.mDownLeft = 0;
                    }
                    if (x <= 0 && GetAbsValue_inline(y) <= 1) {
                        openSides.mLeft = 0;
                    }
                    if (x <= 0 && y <= 0) {
                        openSides.mUpLeft = 0;
                    }
                }
            } else {
                if (tileX < 0) {
                    openSides.mDownLeft = 0;
                    openSides.mLeft = 0;
                    openSides.mUpLeft = 0;
                }
                if (tileX > 0x3f) {
                    openSides.mUpRight = 0;
                    openSides.mDownRight = 0;
                    openSides.mRight = 0;
                }
                if (tileY < 0) {
                    openSides.mUp = 0;
                    openSides.mUpRight = 0;
                    openSides.mUpLeft = 0;
                }
                if (tileY > 0x2f) {
                    openSides.mDownRight = 0;
                    openSides.mDown = 0;
                    openSides.mDownLeft = 0;
                }
            }
        }
    }
    if (areaNear[3] != 0) {
        return 3;
    }
    if (areaNear[2] != 0) {
        return 2;
    }
    if (areaNear[5] != 0) {
        return 5;
    }
    if (areaNear[4] != 0) {
        return 4;
    }
    if (areaNear[6] != 0) {
        return 6;
    }
    if (areaNear[7] != 0) {
        return 7;
    }
    if (openSides.mUp != 0 || openSides.mUpRight != 0 || openSides.mRight != 0 || openSides.mDownRight != 0 ||
        openSides.mDown != 0 || openSides.mDownLeft != 0 || openSides.mLeft != 0 || openSides.mUpLeft != 0) {
        return 1;
    }
    return 0;
}

static inline u32 GetWalkRouteRowOffset_inline(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? y << 6 : (y - 0x20 << 6) + 0x1000
           : y < 0x20 ? (y << 6) + 0x800
                      : (y - 0x20 << 6) + 0x1800;
}

static inline void QueueWalkRouteRows_inline(u32 offset, u32 size) {
    s32 entry = offset >> 1;

    NNS_GfdRegisterNewVramTransferTask(0x19, offset, &gWalkMap->mRoute->mScreen[entry], size);
}

void QueueWalkRouteTiles(void) {
    struct WalkRoute *route;
    u32 maxX;
    u32 x;
    u32 maxY;
    u32 minX;
    u32 y;
    u32 minY;
    u32 offset;
    u32 offset2;

    route = gWalkMap->mRoute;
    maxX = gWalkMap->mPrevTileX;
    x = route->mTileX;
    maxY = gWalkMap->mPrevTileY;
    if (x < maxX) {
        minX = x;
    } else {
        minX = maxX;
        maxX = x;
    }
    y = route->mTileY;
    if (y < maxY) {
        minY = y;
    } else {
        minY = maxY;
        maxY = y;
    }
    if (minX != 0) {
        minX = (minX - 1) & 0xff;
    }
    if (maxX < 0x3f) {
        maxX = (maxX + 1) & 0xff;
    }
    if (minY != 0) {
        minY = (minY - 1) & 0xff;
    }
    if (maxY < 0x2f) {
        maxY = (maxY + 1) & 0xff;
    }
    if (minX < 0x20 && maxX >= 0x20) {
        if (minY < 0x20 && maxY >= 0x20) {
            offset = GetWalkRouteRowOffset_inline(0, minY);
            offset2 = GetWalkRouteRowOffset_inline(0x20, minY);
            QueueWalkRouteRows_inline(offset, 0x20 - minY << 6);
            QueueWalkRouteRows_inline(offset2, 0x20 - minY << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1000, gWalkMap->mRoute->mScreenBlock2, maxY - 0x1f << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1800, gWalkMap->mRoute->mScreenBlock3, maxY - 0x1f << 6);
        } else {
            offset = GetWalkRouteRowOffset_inline(0, minY);
            offset2 = GetWalkRouteRowOffset_inline(0x20, minY);
            QueueWalkRouteRows_inline(offset, maxY - minY + 1 << 6);
            QueueWalkRouteRows_inline(offset2, maxY - minY + 1 << 6);
        }
    } else {
        if (minY < 0x20 && maxY >= 0x20) {
            offset = GetWalkRouteRowOffset_inline(0, minY);
            offset2 = 0x1000;
            if (minX >= 0x20) {
                offset = GetWalkRouteRowOffset_inline(0x20, minY);
                offset2 = 0x1800;
            }
            QueueWalkRouteRows_inline(offset, 0x20 - minY << 6);
            QueueWalkRouteRows_inline(offset2, maxY - 0x1f << 6);
        } else {
            offset = GetWalkRouteRowOffset_inline(0, minY);
            if (minX >= 0x20) {
                offset = GetWalkRouteRowOffset_inline(0x20, minY);
            }
            QueueWalkRouteRows_inline(offset, maxY - minY + 1 << 6);
        }
    }
}

static inline void SetWalkPageScroll_inline(u8 *page, s16 *scroll) {
    switch (page[0]) {
        case 0:
            scroll[0] = 0;
            break;
        case 1:
            scroll[0] = 0x78;
            break;
        case 2:
            scroll[0] = 0xf0;
            break;
    }
    switch (page[1]) {
        case 0:
            scroll[1] = 0;
            break;
        case 1:
            scroll[1] = 0x60;
            break;
        case AREA_SOUND_WALK_ROUTE_RESET:
            scroll[1] = 0xc0;
            break;
    }
}

void UpdateWalkRouteDraw(void) {
    s32 touchX;
    s32 tileX;
    s32 tileY;
    s32 touchY;
    BOOL changed;
    s32 button;
    s16 i;
    s32 tempX;
    s32 tempY;
    s32 stepCount;
    BOOL atEdge;
    s32 step;
    s32 nearest;
    BOOL onStep;
    BOOL adjacent;
    struct WalkRoute *route;
    struct TouchState *touch = &gTouchState;

    tileX = -1;
    tileY = -1;
    touchX = touch->mX;
    touchY = touch->mY;
    changed = FALSE;
    button = -1;
    for (i = 0; i < 1; i++) {
        if (GetFieldControl(i) != NULL) {
            i = 1;
        }
    }
    if (gWalkMap->mEvent == WALK_EVENT_QUIT) {
        if (gWalkMap->mQuitButtonTimer == 0) {
            gWalkMap->mIsEventReady = TRUE;
        }
        return;
    }
    if (gWalkMap->mResetButtonTimer != 0) {
        return;
    }
    if (touch->mFlags & TOUCH_STATE_DOWN) {
        button = RectTableFindContaining(gWalkMap->mRects, touchX, touchY);
    }
    if ((touch->mFlags & TOUCH_STATE_PRESSED) && button == 0) {
        ResetWalkRoute();
        gWalkMap->mResetButtonTimer = 20;
        PlayAreaSound(AREA_SOUND_WALK_ROUTE_RESET);
        return;
    }
    if ((touch->mFlags & TOUCH_STATE_PRESSED) && button == 1) {
        gWalkMap->mEvent = WALK_EVENT_QUIT;
        gWalkMap->mQuitButtonTimer = 20;
        PlayCommonSound(COMMON_SOUND_KEEP_BACK);
        return;
    }
    if (touch->mFlags & TOUCH_STATE_DOWN) {
        tileX = (touchX + gWalkMap->mRoute->mScrollX) >> 3;
        tileY = (touchY + gWalkMap->mRoute->mScrollY) >> 3;
        if (!(touch->mFlags & TOUCH_STATE_PRESSED)) {
            tempX = touchX & 7;
            if (tempX <= 1 && tileX == gWalkMap->mRoute->mTileX + TOUCH_STATE_DOWN) {
                tileX = gWalkMap->mRoute->mTileX;
            }
            if (tempX >= 6 && tileX == gWalkMap->mRoute->mTileX - 1) {
                tileX = gWalkMap->mRoute->mTileX;
            }
            tempX = touchY & 7;
            if (tempX <= 1 && tileY == gWalkMap->mRoute->mTileY + 1) {
                tileY = gWalkMap->mRoute->mTileY;
            }
            if (tempX >= 6 && tileY == gWalkMap->mRoute->mTileY - 1) {
                tileY = gWalkMap->mRoute->mTileY;
            }
        }
    }
    if (tileX - (gWalkMap->mRoute->mScrollX >> 3) < 2) {
        tileX = (gWalkMap->mRoute->mScrollX >> 3) + 2;
    }
    if (touch->mFlags & TOUCH_STATE_PRESSED) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mTileX);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mTileY);
        if (tempX <= 1 && tempY <= 1) {
            gWalkMap->mIsDrawing = TRUE;
        }
    }
    if (!(touch->mFlags & TOUCH_STATE_DOWN)) {
        if (gWalkMap->mIsDrawing) {
            gWalkMap->mIsPageLocked = FALSE;
        }
        gWalkMap->mIsDrawing = FALSE;
    }
    if (tileX != -1 && tileY != -1 && gWalkMap->mIsDrawing) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mTileX);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mTileY);
        if (tempX != 0 || tempY != 0) {
            stepCount = gWalkMap->mRoute->mStepCount;
            ExtendWalkRouteTo(&gWalkMap->mRoute->mTileX, &gWalkMap->mRoute->mTileY, tileX, tileY);
            if (gWalkMap->mRoute->mStepCount > stepCount) {
                PlayDragSound(gWalkMap->mRoute->mStepCount - stepCount, touchX);
            }
        }
    }
    if (gWalkMap->mRewindTimer > 0) {
        gWalkMap->mRewindTimer--;
    }
    if (!(touch->mFlags & TOUCH_STATE_DOWN)) {
        gWalkMap->mRewindTimer = 0;
    }
    if (tileX != -1 && tileY != -1 && !gWalkMap->mIsDrawing) {
        if (((touch->mFlags & TOUCH_STATE_PRESSED) || gWalkMap->mIsRewinding) && gWalkMap->mRewindTimer == 0) {
            stepCount = gWalkMap->mRoute->mStepCount;
            if (stepCount > 0) {
                onStep = FALSE;
                adjacent = FALSE;
                nearest = -1;
                for (step = 0; step < gWalkMap->mRoute->mStepCount; step++) {
                    tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mSteps[step][0]);
                    tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mSteps[step][1]);
                    tempX += tempY;
                    if (tempX == 0) {
                        nearest = step;
                        onStep = TRUE;
                    } else if (tempX == TOUCH_STATE_DOWN && !onStep) {
                        nearest = step;
                        adjacent = TRUE;
                    } else if (tempX == 2 && !onStep && !adjacent) {
                        nearest = step;
                    }
                }
                if (nearest != -1 && (nearest != stepCount - 1 || nearest == 0)) {
                    RewindWalkRouteStep();
                    gWalkMap->mIsRewinding = TRUE;
                    if (gWalkMap->mRoute->mStepCount == 0) {
                        gWalkMap->mIsDrawing = TRUE;
                        gWalkMap->mIsRewinding = FALSE;
                    }
                    PlayAreaSoundIfNotPlaying(1);
                    return;
                }
                gWalkMap->mIsRewinding = FALSE;
                if (nearest == gWalkMap->mRoute->mStepCount - 1) {
                    gWalkMap->mIsDrawing = TRUE;
                    gWalkMap->mIsRewinding = FALSE;
                }
            }
        }
        if ((touch->mFlags & TOUCH_STATE_DOWN) && gWalkMap->mIsRewinding) {
            return;
        }
        if (gWalkMap->mIsRewinding) {
            gWalkMap->mIsPageLocked = FALSE;
        }
        gWalkMap->mIsRewinding = FALSE;
    } else {
        if (gWalkMap->mIsRewinding) {
            gWalkMap->mIsPageLocked = FALSE;
        }
        gWalkMap->mIsRewinding = FALSE;
    }
    if (!(touch->mFlags & TOUCH_STATE_DOWN) && !gWalkMap->mIsPageLocked) {
        changed = MoveWalkMapPageToRoute(TRUE);
        if (changed) {
            gWalkMap->mIsPageLocked = FALSE;
        }
    }
    if (!changed && !gWalkMap->mIsDrawing && !gWalkMap->mIsRewinding && (touch->mFlags & TOUCH_STATE_PRESSED)) {
        tempX = touchX >> 3;
        tempY = touchY >> 3;
        atEdge = FALSE;
        if (tempX < 5) {
            if (gWalkMap->mPageCol != 0) {
                gWalkMap->mPageCol--;
                changed = TRUE;
            } else {
                atEdge = TRUE;
            }
        }
        if (tempX >= 29) {
            if (gWalkMap->mPageCol < 2) {
                gWalkMap->mPageCol++;
                changed = TRUE;
            } else {
                atEdge = TRUE;
            }
        }
        if (tempY < 3) {
            if (gWalkMap->mPageRow != 0) {
                gWalkMap->mPageRow--;
                changed = TRUE;
            } else {
                atEdge = TRUE;
            }
        }
        if (tempY >= 21) {
            if (gWalkMap->mPageRow < 2) {
                gWalkMap->mPageRow++;
                changed = TRUE;
            } else {
                atEdge = TRUE;
            }
        }
        if (changed || atEdge) {
            gWalkMap->mIsPageLocked = TRUE;
        } else if (MoveWalkMapPageToRoute(FALSE)) {
            MoveWalkMapPageToRoute(TRUE);
            changed = TRUE;
            gWalkMap->mIsPageLocked = FALSE;
        }
    }
    if (!gWalkMap->mIsDrawing && !gWalkMap->mIsRewinding && !changed) {
        changed = MoveWalkMapPageByKeys();
        if (changed) {
            gWalkMap->mIsPageLocked = TRUE;
        }
    }
    if (changed) {
        SetWalkPageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
        gWalkMap->mIsDrawing = FALSE;
        return;
    }
    route = gWalkMap->mRoute;
    if (route->mStepCount > 1 && route->mTileX == gWalkMap->mStartX && route->mTileY == gWalkMap->mStartY) {
        gWalkMap->mIsConfirmScrolling = FALSE;
        gWalkMap->mState = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mAnswer = WALK_ROUTE_ANSWER_NONE;
        return;
    }
}

static inline BOOL AdvanceWalkPageScroll_inline(void) {
    s32 frames;
    BOOL done;
    s32 rate;
    s32 scrollY;
    s32 scrollX;

    gWalkMap->mScrollFrames++;
    frames = gWalkMap->mScrollFrames;
    if (frames >= 0x1e) {
        done = TRUE;
        gWalkMap->mRoute->mScrollX = gWalkMap->mScrollGoalX;
        gWalkMap->mRoute->mScrollY = gWalkMap->mScrollGoalY;
    } else {
        rate = FX_Div(TO_FIXED12(frames), 0x1e000);
        done = FALSE;
        scrollY = MUL_FIXED12_ROUNDED(rate, TO_FIXED12(gWalkMap->mScrollGoalY - gWalkMap->mScrollStartY)) +
                  TO_FIXED12(gWalkMap->mScrollStartY);
        scrollX = MUL_FIXED12_ROUNDED(rate, TO_FIXED12(gWalkMap->mScrollGoalX - gWalkMap->mScrollStartX)) +
                  TO_FIXED12(gWalkMap->mScrollStartX);
        gWalkMap->mRoute->mScrollX = FROM_FIXED12(scrollX + 0x800);
        gWalkMap->mRoute->mScrollY = FROM_FIXED12(scrollY + 0x800);
    }
    return done;
}

void UpdateWalkMapPageScroll(void) {
    BOOL done;
    struct WalkRoute *route;

    done = AdvanceWalkPageScroll_inline();
    if (!done) {
        return;
    }
    gWalkMap->mIsDrawing = FALSE;
    route = gWalkMap->mRoute;
    if (route->mStepCount > 0 && route->mTileX == gWalkMap->mStartX && route->mTileY == gWalkMap->mStartY) {
        gWalkMap->mIsConfirmScrolling = FALSE;
        gWalkMap->mState = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mAnswer = WALK_ROUTE_ANSWER_NONE;
        return;
    }
    gWalkMap->mState = WALK_MAP_STATE_DRAW;
}

static inline u16 PickWalkRandomInRange_inline(u16 range) {
    s32 seed = gWalkMap->mRandomSeed * 0x10dcd + 1;

    gWalkMap->mRandomSeed = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline BOOL AdvanceWalkMapScroll_inline(s32 frames) {
    s32 rate;
    s32 scrollY;
    s32 scrollX;

    gWalkMap->mScrollFrames++;
    if (gWalkMap->mScrollFrames >= frames) {
        gWalkMap->mRoute->mScrollX = gWalkMap->mScrollGoalX;
        gWalkMap->mRoute->mScrollY = gWalkMap->mScrollGoalY;
        return TRUE;
    }
    rate = FX_Div(TO_FIXED12(gWalkMap->mScrollFrames), TO_FIXED12(frames));
    scrollX = MUL_FIXED12_ROUNDED_S64(rate, TO_FIXED12(gWalkMap->mScrollGoalX - gWalkMap->mScrollStartX)) +
              TO_FIXED12(gWalkMap->mScrollStartX);
    scrollY = MUL_FIXED12_ROUNDED_S64(rate, TO_FIXED12(gWalkMap->mScrollGoalY - gWalkMap->mScrollStartY)) +
              TO_FIXED12(gWalkMap->mScrollStartY);
    gWalkMap->mRoute->mScrollX = FROM_FIXED12(scrollX + 0x800);
    gWalkMap->mRoute->mScrollY = FROM_FIXED12(scrollY + 0x800);
    return FALSE;
}

void UpdateWalkRouteConfirm(void) {
    if (gWalkMap->mAnswer == WALK_ROUTE_ANSWER_CONFIRM) {
        struct DogObject *dog;
        s32 band;

        gWalkMap->mEvent = WALK_EVENT_NONE;
        gWalkMap->mWalkerX = (s16) ((gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY = (s16) ((gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY);
        gWalkMap->mPageCol = 1;
        gWalkMap->mPageRow = 1;
        SetWalkPageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        if (gWalkMap->mRoute->mScrollX == gWalkMap->mScrollGoalX &&
            gWalkMap->mRoute->mScrollY == gWalkMap->mScrollGoalY) {
            gWalkMap->mState = WALK_MAP_STATE_WALK;
        } else {
            gWalkMap->mScrollFrames = 0;
            gWalkMap->mState = WALK_MAP_STATE_START_SCROLL;
        }
        dog = GetDogObject(gWalkRun->mDogIndex);
        {
            struct WalkMarkRanges altRanges = gWalkMarkRangesAlt;
            struct WalkMarkRanges ranges = gWalkMarkRanges;

            band = GetDogStat(dog, DOG_STAT_THIRST) / 300;
            if (band > 5) {
                band = 5;
            }
            if (IsAltWalkMarkRangeUsed()) {
                gWalkMap->mRoute->mMarkMax =
                    altRanges.mRanges[band][0] +
                    PickWalkRandomInRange_inline(altRanges.mRanges[band][1] - altRanges.mRanges[band][0] + 1);
            } else {
                gWalkMap->mRoute->mMarkMax =
                    ranges.mRanges[band][0] +
                    PickWalkRandomInRange_inline(ranges.mRanges[band][1] - ranges.mRanges[band][0] + 1);
            }
        }
        PickWalkMarkStops();
        PickWalkRandomStops();
        SetMusicMode(MUSIC_MODE_WALK);
        return;
    }
    if (gWalkMap->mAnswer == WALK_ROUTE_ANSWER_REJECT) {
        RemoveWalkRouteStep();
        gWalkMap->mRoute->mTileX = (gWalkMap->mRoute->mSteps - 1)[gWalkMap->mRoute->mStepCount][0];
        gWalkMap->mRoute->mTileY = (gWalkMap->mRoute->mSteps - 1)[gWalkMap->mRoute->mStepCount][1];
        gWalkMap->mIsDrawing = FALSE;
        gWalkMap->mPrevTileX = gWalkMap->mRoute->mTileX;
        gWalkMap->mPrevTileY = gWalkMap->mRoute->mTileY;
        gWalkMap->mPageCol = 1;
        gWalkMap->mPageRow = 1;
        SetWalkPageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        if (gWalkMap->mRoute->mScrollX == gWalkMap->mScrollGoalX &&
            gWalkMap->mRoute->mScrollY == gWalkMap->mScrollGoalY) {
            gWalkMap->mState = WALK_MAP_STATE_DRAW;
        } else {
            gWalkMap->mScrollFrames = 0;
            gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
        }
        gWalkMap->mEvent = WALK_EVENT_NONE;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
        return;
    }
    if (!gWalkMap->mIsConfirmScrolling) {
        if (!MoveWalkMapPageByKeys()) {
            return;
        }
        SetWalkPageScroll_inline(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mIsConfirmScrolling = TRUE;
        return;
    }
    if (AdvanceWalkMapScroll_inline(0x1e)) {
        gWalkMap->mIsConfirmScrolling = FALSE;
    }
}

void UpdateWalkStartScroll(void) {
    BOOL done;
    struct WalkRoute *route;
    struct WalkRoute *route2;

    done = AdvanceWalkPageScroll_inline();
    if (!done) {
        return;
    }
    route = gWalkMap->mRoute;
    gWalkMap->mWalkerX = (s16) ((route->mTileX << 3) - route->mScrollX);
    route2 = gWalkMap->mRoute;
    gWalkMap->mWalkerY = (s16) ((route2->mTileY << 3) - route2->mScrollY);
    gWalkMap->mState = WALK_MAP_STATE_WALK;
}

void UpdateWalkAlongRoute(void) {
    BOOL handled = FALSE;
    void *dog = GetDogObject(gWalkRun->mDogIndex);
    s32 i;
    s32 j;

    if ((gWalkMap->mMapFrames & 0x1f) == 0) {
        for (i = 0; i < 0x40; i++) {
            if (gWalkMap->mRoute->mMarkHighlights[i] == TRUE) {
                s32 tileIndex = -1;
                struct DogMapMark *mark = GetDogMapMark(dog, (s16) i);
                s32 offset = GetWalkScreenOffset_inline(mark->mX, mark->mY);
                s32 entry = offset >> 1;
                u16 tile = gWalkMap->mMarkScreen[entry];

                for (j = 0; j < 8; j++) {
                    if (tile == gWalkMap->mMarkTiles[j]) {
                        tileIndex = j;
                    }
                }
                if (tileIndex < 4) {
                    gWalkMap->mMarkScreen[entry] = (gWalkMap->mMarkTiles + 4)[tileIndex];
                } else {
                    gWalkMap->mMarkScreen[entry] = (gWalkMap->mMarkTiles - 4)[tileIndex];
                }
                NNS_GfdRegisterNewVramTransferTask(0x1b, offset, &gWalkMap->mMarkScreen[entry], 2);
            }
        }
    }
    if (gWalkMap->mEvent != WALK_EVENT_NONE) {
        return;
    }
    if (IsRoadLoaded()) {
        gWalkMap->mStepProgress = UpdateRoadStepProgress();
    }
    if (gWalkMap->mRoute->mWalkedSteps < gWalkMap->mRoute->mStepCount) {
        s32 fromX = gWalkMap->mRoute->mTileX << 3;
        s32 fromY = gWalkMap->mRoute->mTileY << 3;
        s32 toX = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][0] << 3;
        s32 toY = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][1] << 3;

        gWalkMap->mWalkerX =
            (s16) (FROM_FIXED12(fromX * (0x1000 - gWalkMap->mStepProgress) + toX * gWalkMap->mStepProgress) -
                   gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY =
            (s16) (FROM_FIXED12(fromY * (0x1000 - gWalkMap->mStepProgress) + toY * gWalkMap->mStepProgress) -
                   gWalkMap->mRoute->mScrollY);
    }
    if (gWalkMap->mStepProgress == 0x1000 && !gWalkMap->mRoute->mIsStopped) {
        u8 x = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][0];
        u8 y = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][1];
        s32 stepOffset;
        s32 stepTile;

        gWalkMap->mRoute->mTileX = x;
        gWalkMap->mRoute->mTileY = y;
        stepOffset = GetWalkScreenOffset_inline(x, y);
        stepTile = ReadWalkMapTile_inline(stepOffset) & 0x3ff;
        for (i = 0; i < 5; i++) {
            if (stepTile == (gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff)) {
                switch (i) {
                    case 0:
                        SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 1);
                        gWalkMap->mEvent = WALK_EVENT_HOME;
                        {
                            void *dog = GetDogObject(gWalkRun->mDogIndex);
                            struct DogMapMark *mark;
                            s32 i;

                            for (i = 0; i < 0x40; i++) {
                                mark = GetDogMapMark(dog, (s16) i);
                                if (mark->mStrength != 0) {
                                    mark->mStrength--;
                                }
                            }
                            SetDogSavePending(dog);
                        }
                        if (gWalkMap->mRoute->mStepGain < 1) {
                            gWalkMap->mRoute->mStepGain = 1;
                        }
                        if (gWalkMap->mRoute->mStepGain > 0xf) {
                            gWalkMap->mRoute->mStepGain = 0xf;
                        }
                        AddDogStat(dog, DOG_STAT_STAMINA,
                                   (s16) - (gWalkMap->mRoute->mWalkedSteps * 0x2710 / gWalkMap->mStepMax));
                        SetDogStat(dog, DOG_STAT_SLEEPINESS, 0x7d0);
                        AddDogStat(dog, DOG_STAT_HUNGER, 0x64);
                        AddDogStat(dog, DOG_STAT_THIRST, 0x1f4);
                        SetDogStat(dog, 1, DOG_STAT_MAX);
                        SetDogStat(dog, 5, 0);
                        SetDogStat(dog, 6, 0);
                        AddDogStat(dog, DOG_STAT_CLEANLINESS, (s16) (-gWalkMap->mRoute->mWalkedSteps * 2));
                        AddDogAndTrainerPoints(dog, (u16) (gWalkMap->mRoute->mWalkedSteps / 2));
                        if (gWalkMap->mRoute->mUntouchedTotalBalance < 0) {
                            AddTrainerPoints(-0xa);
                        }
                        j = gWalkMap->mRoute->mStepGain + GetDogSaveData(dog)->mWalkStepMax;
                        if (j >= 0x12c) {
                            j = 0x12c;
                        }
                        GetDogSaveData(dog)->mWalkStepMax = j;
                        SetDogSavePending(dog);
                        StopMusic(0xb4);
                        handled = TRUE;
                        break;
                    case 1:
                        SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 1);
                        gWalkMap->mEvent = WALK_EVENT_SHOP;
                        handled = TRUE;
                        break;
                    case 2:
                        SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 2);
                        gWalkMap->mEvent = WALK_EVENT_AGILITY;
                        handled = TRUE;
                        break;
                    case 3:
                        gWalkMap->mRoute->mPairIndex = 0;
                    case 4:
                        if (i == 4) {
                            gWalkMap->mRoute->mPairIndex = 1;
                        }
                        SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 2);
                        gWalkMap->mEvent = WALK_EVENT_PARK;
                        handled = TRUE;
                        break;
                }
            }
        }
        if (!handled) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mRoute->mItemBoxStates[i] == WALK_SPOT_OPEN) {
                    s32 boxDx = gWalkMap->mRoute->mItemBoxSpots[i].mX - x;
                    s32 boxDy = gWalkMap->mRoute->mItemBoxSpots[i].mY - y;

                    if (GetAbsValue_inline(boxDx) <= 1 && GetAbsValue_inline(boxDy) <= 1) {
                        gWalkMap->mRoute->mItemBoxStates[4] = i;
                        gWalkMap->mFindKind = 0;
                        gWalkMap->mRoute->mIsStopped = TRUE;
                        StopRoadProgress();
                        if (GetAbsValue_inline(gWalkMap->mStartX - gWalkMap->mRoute->mItemBoxSpots[i].mX) < 0xd &&
                            GetAbsValue_inline(gWalkMap->mStartY - gWalkMap->mRoute->mItemBoxSpots[i].mY) < 0xd) {
                            gWalkMap->mFoundItem = *PickRandomItem(0, FALSE, 0);
                        } else {
                            gWalkMap->mFoundItem = *PickRandomItem(GetDogPoints(dog), FALSE, 0);
                        }
                        SetDogAction(dog, DOG_ACTION_FIND_ITEM, 1);
                        MoveMusicVolumeEx(0, 0x96);
                        i = 4;
                        handled = TRUE;
                    }
                }
            }
        }
        if (!handled) {
            for (i = 0; i < 8; i++) {
                if (gWalkMap->mRoute->mRoadItemPresent[i] == 1) {
                    s32 itemDx = gWalkMap->mRoute->mRoadItemSpots[i].mX - x;
                    s32 itemDy = gWalkMap->mRoute->mRoadItemSpots[i].mY - y;

                    if (GetAbsValue_inline(itemDx) <= 1 && GetAbsValue_inline(itemDy) <= 1) {
                        gWalkMap->mRoute->mRoadItemStates[8] = i;
                        gWalkMap->mFindKind = 1;
                        gWalkMap->mRoute->mIsStopped = TRUE;
                        StopRoadProgress();
                        handled = TRUE;
                        i = 8;
                        if (PickWalkRandom_inline(2) == 0) {
                            struct WalkMap *map = gWalkMap;

                            if (GetAbsValue_inline(gWalkMap->mStartX - gWalkMap->mRoute->mRoadItemSpots[i].mX) < 0xd &&
                                GetAbsValue_inline(gWalkMap->mStartY - gWalkMap->mRoute->mRoadItemSpots[i].mY) < 0xd) {
                                map->mFoundItem = *PickRandomItem(0, FALSE, 2);
                            } else {
                                map->mFoundItem = *PickRandomItem(GetDogPoints(dog), FALSE, 2);
                            }
                            map->mRoadItemId = 0x70;
                        } else {
                            gWalkMap->mRoadItemId = PickWalkRandom_inline(3) + 0x72;
                        }
                    }
                }
            }
        }
        if (!handled) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mRoute->mMeetStates[i] == WALK_SPOT_OPEN) {
                    s32 meetDx = gWalkMap->mRoute->mMeetSpots[i].mX - x;
                    s32 meetDy = gWalkMap->mRoute->mMeetSpots[i].mY - y;

                    if (GetAbsValue_inline(meetDx) <= 1 && GetAbsValue_inline(meetDy) <= 1) {
                        gWalkMap->mRoute->mMeetIndex = i;
                        j = HighlightWalkMarksAt(gWalkMap->mRoute->mMeetSpots[i].mX,
                                                 gWalkMap->mRoute->mMeetSpots[i].mY);
                        {
                            struct WalkNpcLevels levels = gWalkNpcLevels;
                            s32 level = levels.mLevels[gWalkMeetNpcs[gWalkMap->mRoute->mTimeSlot].mNpcs[i]];

                            gWalkMap->mRoute->mMeetLevel = level + j;
                        }
                        if (gWalkMap->mRoute->mMeetLevel >= 3) {
                            gWalkMap->mRoute->mMeetLevel = 2;
                        }
                        switch (gWalkMap->mRoute->mMeetLevel) {
                            case 0:
                                SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 3);
                                break;
                            case 1:
                                SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 1);
                                break;
                            case 2:
                                SetDogAction(dog, DOG_ACTION_WALK_ARRIVE, 2);
                                break;
                        }
                        gWalkMap->mEvent = WALK_EVENT_MEET;
                        gWalkMap->mRoute->mIsStopped = TRUE;
                        StopRoadProgress();
                        gWalkMap->mRoute->mIsAfterMeet = TRUE;
                        i = 4;
                        handled = TRUE;
                    }
                }
            }
        }
        if (!handled) {
            for (i = 0; i < 7; i++) {
                if (gWalkMap->mRoute->mWalkedSteps == gWalkMap->mRoute->mMarkStops[i]) {
                    StartDogWalkStop(dog, WALK_STOP_NEW_MARK);
                    gWalkMap->mRoute->mMarkStopIndex = i;
                    gWalkMap->mRoute->mIsStopped = TRUE;
                    StopRoadProgress();
                    handled = TRUE;
                    SetMusicMode(MUSIC_MODE_WALK_MARK_STOP);
                    i = 7;
                }
            }
        }
        if (!handled) {
            for (i = 0; i < 3; i++) {
                if (gWalkMap->mRoute->mWalkedSteps == gWalkMap->mRoute->mRandomStops[i]) {
                    StartDogWalkStop(dog, WALK_STOP_RANDOM);
                    gWalkMap->mRoute->mIsStopped = TRUE;
                    StopRoadProgress();
                    handled = TRUE;
                    SetMusicMode(MUSIC_MODE_WALK_RANDOM_STOP);
                    i = 7;
                }
            }
        }
        if (!handled) {
            u32 screenIndex = GetWalkScreenOffset_inline(x, y) >> 1;
            u16 markTile = gWalkMap->mMarkScreen[screenIndex];
            for (i = 1; i < 4; i++) {
                if (markTile == gWalkMap->mMarkTiles[i]) {
                    StartDogWalkStop(dog, WALK_STOP_OLD_MARK);
                    gWalkMap->mRoute->mIsStopped = TRUE;
                    StopRoadProgress();
                    i = 4;
                }
            }
        }
        RequestRoadArea(GetWalkMapRoadArea());
        gWalkMap->mRoute->mWalkedSteps++;
    }
    gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
    gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
    gWalkMap->mScrollGoalX = gWalkMap->mRoute->mScrollX;
    gWalkMap->mScrollGoalY = gWalkMap->mRoute->mScrollY;
    if (gWalkMap->mWalkerX <= 0x38) {
        gWalkMap->mScrollGoalX = gWalkMap->mWalkerX - 0x38 + gWalkMap->mRoute->mScrollX;
    }
    if (gWalkMap->mWalkerX >= 0xc0) {
        gWalkMap->mScrollGoalX = gWalkMap->mWalkerX - 0xc0 + gWalkMap->mRoute->mScrollX;
    }
    if (gWalkMap->mWalkerY <= 0x28) {
        gWalkMap->mScrollGoalY = gWalkMap->mWalkerY - 0x28 + gWalkMap->mRoute->mScrollY;
    }
    if (gWalkMap->mWalkerY >= 0x90) {
        gWalkMap->mScrollGoalY = gWalkMap->mWalkerY - 0x90 + gWalkMap->mRoute->mScrollY;
    }
    if (gWalkMap->mScrollGoalX < 0) {
        gWalkMap->mScrollGoalX = 0;
    }
    if (gWalkMap->mScrollGoalX > 0x100) {
        gWalkMap->mScrollGoalX = 0x100;
    }
    if (gWalkMap->mScrollGoalY < 0) {
        gWalkMap->mScrollGoalY = 0;
    }
    if (gWalkMap->mScrollGoalY > 0xc0) {
        gWalkMap->mScrollGoalY = 0xc0;
    }
    gWalkMap->mScrollFrames = 0;
    AdvanceWalkMapScroll_inline(8);
}

void UpdateWalkMap(void) {
    u32 frame;
    s32 state;
    s32 i;
    s32 timer;

    gWalkMap->mPrevTileX = gWalkMap->mRoute->mTileX;
    gWalkMap->mPrevTileY = gWalkMap->mRoute->mTileY;
    gWalkMap->mMapFrames++;
    frame = gWalkMap->mMapFrames;
    if (frame % 0x1e == 0) {
        gWalkMap->mBlinkToggle = gWalkMap->mBlinkToggle == FALSE;
    }
    state = gWalkMap->mState;
    switch (state) {
        case WALK_MAP_STATE_DRAW:
            UpdateWalkRouteDraw();
            QueueWalkRouteTiles();
            break;
        case WALK_MAP_STATE_PAGE_SCROLL:
            UpdateWalkMapPageScroll();
            break;
        case WALK_MAP_STATE_CONFIRM:
            UpdateWalkRouteConfirm();
            break;
        case WALK_MAP_STATE_START_SCROLL:
            UpdateWalkStartScroll();
            break;
        case WALK_MAP_STATE_WALK:
            UpdateWalkAlongRoute();
            break;
    }
    for (i = 0; i < 6; i++) {
        timer = gWalkMap->mTrailTimers[i];
        if (timer > 0) {
            gWalkMap->mTrailTimers[i] = timer - 1;
        }
    }
}

struct WalkNpcLevels gWalkNpcLevels = {{0, 0, 0, 0, 1, 1, 2, 2}};
const struct WalkMeetNpcs gWalkMeetNpcs[6] = {
    {{4, 5, 2, 3}}, {{4, 5, 6, 3}}, {{0, 5, 6, 7}}, {{0, 1, 6, 7}}, {{0, 1, 2, 7}}, {{4, 1, 2, 3}},
};

void DrawWalkRouteHead(void) {
    struct CellState entry = {1, 1, 0, 0, 0};
    u32 nextX;
    s32 cell;
    u32 prevX;
    u32 frames;
    u32 bob;
    struct WalkRoute *route;
    s32 step;

    if (gWalkMap->mState == WALK_MAP_STATE_WALK) {
        cell = 0x20;
        if (gWalkMap->mStepProgress >= 0x19a && gWalkMap->mStepProgress < 0x1000) {
            route = gWalkMap->mRoute;
            prevX = gWalkMap->mStartX;
            step = route->mWalkedSteps;
            nextX = route->mSteps[step][0];
            if (step > 0) {
                prevX = (route->mSteps - 1)[step][0];
            }
            if (nextX > prevX) {
                route->mIsFacingLeft = FALSE;
            } else if (nextX < prevX) {
                route->mIsFacingLeft = TRUE;
            }
        }
        if (gWalkMap->mBlinkToggle) {
            if (!gWalkMap->mRoute->mIsFacingLeft) {
                cell = 0x22;
            }
        } else {
            cell = gWalkMap->mRoute->mIsFacingLeft ? 0x21 : 0x23;
        }
        entry.mOffsetX = gWalkMap->mWalkerX + 4;
        entry.mOffsetY = gWalkMap->mWalkerY + 4;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, cell);
        return;
    }
    if (gWalkMap->mIsRewinding) {
        entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 4;
        entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY + 4;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, 0xe);
        return;
    }
    entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 0xe;
    entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY - 3;
    if (gWalkMap->mRoute->mStepCount == 0) {
        struct CellState hintEntry = {1, 1, 0, 0, 0};

        frames = gWalkMap->mMapFrames;
        bob = frames % 60 * 4 / 30;
        if (bob >= 4) {
            bob = 8 - bob;
        }
        hintEntry.mOffsetX = entry.mOffsetX - 0x12;
        hintEntry.mOffsetY = entry.mOffsetY - 0xc + bob;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &hintEntry, 0, 0xd);
    }
    DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0,
                   gWalkMap->mBlinkToggle ? 0xb : 0xc);
    if (!gWalkMap->mIsDrawing) {
        return;
    }
    entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 4;
    entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY + 4;
    DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0,
                   gWalkMap->mBlinkToggle ? 9 : 0xa);
}

struct WalkMeetStepGains gWalkMeetStepGains = {{{-3, 0, 3}, {0, 0, 2}, {0, 0, 1}}};
const struct WalkMapBlockOrigin gWalkMapBlockOrigins[4] = {{0, 0}, {0x20, 0}, {0, 0x18}, {0x20, 0x18}};
const u8 gWalkMarkWidths[7] = {0, 3, 5, 7, 9, 0xb, 0xd};
struct WalkRouteTileTable gWalkRouteJoinTiles = {
    {{0xff, 2, 2,    0x17, 0x14, 0,    2, 0x18, 2,    0x18, 0x14, 0x14, 2, 0x17, 0x18,
      0x17, 2, 0x18, 0x18, 0x18, 0x14, 0, 0,    0x17, 0x18, 0x17, 0x14, 0, 0x1c},
     {0xff, 3,    0x17, 3,    0,    0x15, 0x19, 3, 0x19, 3,    0x15, 0x15, 0x17, 3,   0x17,
      0x19, 0x19, 3,    0x19, 0x19, 0,    0x15, 0, 0x17, 0x17, 0x19, 0,    0x15, 0x1c},
     {0xff, 4,    0x14, 0, 4,    0x16, 0x1a, 4,    0x14, 0x14, 4, 0x1a, 0x1a, 0x16, 4,
      0x16, 0x1a, 0x1a, 4, 0x1a, 0x14, 0,    0x16, 0,    0x14, 0, 0x1a, 0x16, 0x1c},
     {0xff, 5,    0,    0x15, 0x16, 5, 5,    0x1b, 0x15, 0x15, 0x1b, 5,    0x16, 0x1b, 0x16,
      5,    0x1b, 0x1b, 0x1b, 5,    0, 0x15, 0x16, 0,    0,    0x15, 0x16, 0x1b, 0x1c}}};
const s8 gWalkMarkTiles[7] = {0, 1, 1, 2, 2, 3, 3};
struct WalkMarkRanges gWalkMarkRangesAlt = {{{4, 7}, {3, 6}, {2, 5}, {1, 4}, {0, 3}, {0, 3}}};

void DrawWalkPairSpots(void) {
    s32 i;
    s32 j;
    s32 npc;
    u32 x;
    u32 otherX;
    s32 cell;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            npc = gWalkPairNpcs[gWalkMap->mRoute->mTimeSlot][i][j];
            if (npc != -1) {
                struct CellState entry = {1, 1, 0, 0, 0};

                cell = 5;
                if (gWalkMap->mBlinkToggle) {
                    cell = 6;
                }
                x = gWalkMap->mPairSpots[i][j][0];
                otherX = gWalkMap->mPairSpots[i][1 - j][0];
                if (x < otherX) {
                    cell = 7;
                    if (gWalkMap->mBlinkToggle) {
                        cell = 8;
                    }
                }
                entry.mOffsetX = (x << 3) - gWalkMap->mRoute->mScrollX + 4;
                entry.mOffsetY = (gWalkMap->mPairSpots[i][j][1] << 3) - gWalkMap->mRoute->mScrollY + 4;
                DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, cell);
            }
        }
    }
}

void DrawWalkFindSpots(void) {
    s32 i;
    s32 cell;
    struct WalkRoute *route;
    struct WalkRoute *route2;
    s32 j;
    struct WalkRoute *route3;
    s32 cell2;
    struct WalkRoute *route4;
    s32 status;

    for (i = 0; i < 4; i++) {
        if (gWalkMap->mRoute->mItemBoxStates[i] != WALK_SPOT_NONE) {
            struct WalkCellState entry = {{1, 1, 0, 0, 0}};
            cell = 0;
            if (gWalkMap->mBlinkToggle) {
                cell = 1;
            }
            route = gWalkMap->mRoute;
            entry.mCell.mOffsetX = (route->mItemBoxSpots[i].mX << 3) - route->mScrollX + 4;
            route2 = gWalkMap->mRoute;
            entry.mCell.mOffsetY = (route2->mItemBoxSpots[i].mY << 3) - route2->mScrollY + 4;
            if (gWalkMap->mRoute->mItemBoxStates[i] == WALK_SPOT_DONE) {
                cell = 2;
            }
            DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, cell);
        }
    }
    for (j = 0; j < 8; j++) {
        if (gWalkMap->mRoute->mRoadItemPresent[j] != -1) {
            struct CellState entry = {1, 1, 0, 0, 0};

            route3 = gWalkMap->mRoute;
            cell2 = 2;
            entry.mOffsetX = (route3->mRoadItemSpots[j].mX << 3) - route3->mScrollX + 4;
            route4 = gWalkMap->mRoute;
            entry.mOffsetY = (route4->mRoadItemSpots[j].mY << 3) - route4->mScrollY + 4;
            status = gWalkMap->mRoute->mRoadItemStates[j];
            if (status != 0) {
                if (status == 2) {
                    cell2 = 3;
                }
                DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, cell2);
            }
        }
    }
}

const struct WalkTileOffset gWalkRouteTileOffsets[5] = {{0, 0}, {-1, 0}, {1, 0}, {0, -1}, {0, 1}};

void DrawWalkMapLayout(void) {
    s32 barScaled;
    s16 barPos;
    s32 baseScaled;
    s16 basePos;
    s32 i;
    u32 stateOffset;
    s32 timer;
    s32 timer2;

    barScaled = 0x12c - (gWalkMap->mStepMax - gWalkMap->mRoute->mStepCount) << 7;
    barPos = barScaled / 0x12c;
    gWalkMap->mCellStates[20].mOffsetY = barPos;
    gWalkMap->mCellStates[21].mOffsetY = barPos;
    gWalkMap->mCellStates[22].mOffsetY = barPos;
    gWalkMap->mCellStates[23].mOffsetY = barPos;
    baseScaled = 0x12c - gWalkMap->mStepMax << 7;
    basePos = baseScaled / 0x12c;
    gWalkMap->mCellStates[16].mOffsetY = basePos;
    gWalkMap->mCellStates[17].mOffsetY = basePos;
    gWalkMap->mCellStates[18].mOffsetY = basePos;
    gWalkMap->mCellStates[19].mOffsetY = basePos;
    {
        s32 cellIds[17] = {0xf,  0x18, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x10,
                           0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x19};

        for (i = 0; i < 0x11; i++) {
            stateOffset = (s8) (gWalkMap->mState - WALK_MAP_STATE_CONFIRM) & 0xff;
            if (stateOffset <= 2) {
                gWalkMap->mCellStates[cellIds[i]].mVisible = FALSE;
            } else {
                gWalkMap->mCellStates[cellIds[i]].mVisible = TRUE;
            }
        }
    }
    if ((u8) gWalkMap->mState <= WALK_MAP_STATE_PAGE_SCROLL) {
        timer = gWalkMap->mQuitButtonTimer;
        if (timer != 0) {
            gWalkMap->mQuitButtonTimer = timer - 1;
        }
        if (gWalkMap->mQuitButtonTimer < 0xa) {
            if (gWalkMap->mBlinkToggle) {
                gWalkMap->mCellStates[29].mVisible = FALSE;
                gWalkMap->mCellStates[30].mVisible = TRUE;
            } else {
                gWalkMap->mCellStates[29].mVisible = TRUE;
                gWalkMap->mCellStates[30].mVisible = FALSE;
            }
            gWalkMap->mCellStates[31].mVisible = FALSE;
        } else {
            gWalkMap->mCellStates[31].mVisible = TRUE;
            gWalkMap->mCellStates[29].mVisible = FALSE;
            gWalkMap->mCellStates[30].mVisible = FALSE;
        }
        timer2 = gWalkMap->mResetButtonTimer;
        if (timer2 != 0) {
            gWalkMap->mResetButtonTimer = timer2 - 1;
        }
        if (gWalkMap->mResetButtonTimer < 0xa) {
            if (gWalkMap->mBlinkToggle) {
                gWalkMap->mCellStates[26].mVisible = TRUE;
                gWalkMap->mCellStates[27].mVisible = FALSE;
            } else {
                gWalkMap->mCellStates[26].mVisible = FALSE;
                gWalkMap->mCellStates[27].mVisible = TRUE;
            }
            gWalkMap->mCellStates[28].mVisible = FALSE;
        } else {
            gWalkMap->mCellStates[28].mVisible = TRUE;
            gWalkMap->mCellStates[26].mVisible = FALSE;
            gWalkMap->mCellStates[27].mVisible = FALSE;
        }
    }
    DrawCellLayout(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, gWalkMap->mCellStates, 0);
}

const u8 gWalkAreaTileCounts[8] = {0, 5, 9, 9, 6, 0x12, 4, 7};

void DrawWalkMap(void) {
    s32 i;
    s32 cell;

    DrawWalkMapLayout();
    DrawWalkRouteHead();
    for (i = 0; i < 6; i++) {
        struct CellState trailEntry = {1, 1, 0, 0, 0};

        if (gWalkMap->mTrailTimers[i] > 0) {
            cell = 0x30 - gWalkMap->mTrailTimers[i] >> 3;
            if (cell >= 6) {
                cell = 5;
            }
            trailEntry.mOffsetX = (gWalkMap->mTrailTiles[i].mX << 3) - gWalkMap->mRoute->mScrollX + 4;
            trailEntry.mOffsetY = (gWalkMap->mTrailTiles[i].mY << 3) - gWalkMap->mRoute->mScrollY + 4;
            DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &trailEntry, 0, cell + 0x24);
        }
    }
    for (i = 0; i < 4; i++) {
        if (gWalkMap->mRoute->mMeetStates[i] != WALK_SPOT_NONE) {
            struct CellState meetEntry = {1, 1, 0, 0, 0};

            cell = 0;
            if (gWalkMap->mBlinkToggle) {
                cell = 1;
            }
            meetEntry.mOffsetX = (gWalkMap->mRoute->mMeetSpots[i].mX << 3) - gWalkMap->mRoute->mScrollX + 4;
            meetEntry.mOffsetY = (gWalkMap->mRoute->mMeetSpots[i].mY << 3) - gWalkMap->mRoute->mScrollY + 4;
            if (gWalkMap->mRoute->mMeetStates[i] == WALK_SPOT_DONE) {
                cell = 4;
            }
            DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &meetEntry, 0, cell);
        }
    }
    DrawWalkPairSpots();
    DrawWalkFindSpots();
}

s32 SetWalkMapBgScroll(void) {
    struct WalkRoute *route;
    struct WalkRoute *route2;
    struct WalkRoute *route3;
    s32 scroll;

    route = gWalkMap->mRoute;
    reg_G2S_DB_BG1OFS = (route->mScrollX & 0x1ff) | (0x1ff0000 & (route->mScrollY << 0x10));
    route2 = gWalkMap->mRoute;
    reg_G2S_DB_BG2OFS = (route2->mScrollX & 0x1ff) | (0x1ff0000 & (route2->mScrollY << 0x10));
    route3 = gWalkMap->mRoute;
    scroll = (route3->mScrollX & 0x1ff) | (0x1ff0000 & (route3->mScrollY << 0x10));
    reg_G2S_DB_BG3OFS = scroll;
    return scroll;
}

void ClearWalkMarkHighlights(void) {
    s32 j;
    s32 i;
    u32 y;
    void *dog;
    struct DogMapMark *mark;
    s32 tile;
    s32 offset;
    u32 x;
    s32 entry;
    s32 tileIndex;

    dog = GetDogObject(gWalkRun->mDogIndex);
    for (i = 0; i < 0x40; i++) {
        gWalkMap->mRoute->mMarkHighlights[i] = FALSE;
        tileIndex = -1;
        mark = GetDogMapMark(dog, (s16) i);
        x = mark->mX;
        y = mark->mY;
        offset = GetWalkScreenOffset_inline(x, y);
        entry = offset >> 1;
        tile = gWalkMap->mMarkScreen[entry];
        for (j = 0; j < 8; j++) {
            if (tile == gWalkMap->mMarkTiles[j]) {
                tileIndex = j;
            }
        }
        if (tileIndex >= 4) {
            gWalkMap->mMarkScreen[entry] = gWalkMap->mMarkTileBase[tileIndex];
        }
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, gWalkMap->mMarkScreen, 0x2000);
}

s32 GetWalkReadyEvent(void) {
    return gWalkMap->mIsEventReady ? gWalkMap->mEvent : -1;
}

s32 GetWalkMeetNpc(u8 *npc, s32 *level) {
    struct WalkRoute *route;
    s32 meetLevel;

    route = gWalkMap->mRoute;
    *npc = gWalkMeetNpcs[route->mTimeSlot].mNpcs[route->mMeetIndex];
    meetLevel = gWalkMap->mRoute->mMeetLevel;
    *level = meetLevel;
    return meetLevel;
}

void AddWalkMeetStepGain(s32 result) {
    struct WalkMeetStepGains gains = gWalkMeetStepGains;
    struct WalkNpcLevels levels = gWalkNpcLevels;
    struct WalkRoute *route;

    route = gWalkMap->mRoute;
    route->mStepGain += gains.mGains[levels.mLevels[gWalkMeetNpcs[route->mTimeSlot].mNpcs[route->mMeetIndex]]][result];
}

void GetWalkPairNpc(s32 slot, s8 *npc, s32 *level) {
    struct WalkRoute *route;
    s32 npcIndex;
    struct WalkNpcLevels levels;

    route = gWalkMap->mRoute;
    *npc = gWalkPairNpcs[route->mTimeSlot][route->mPairIndex][slot];
    npcIndex = *npc;
    if (npcIndex == -1) {
        return;
    }
    levels = gWalkNpcLevels;
    *level = levels.mLevels[npcIndex];
}

s32 GetWalkMapRoadAreaWrapper(void) {
    return GetWalkMapRoadArea();
}

BOOL IsWalkRouteClosed(void) {
    return gWalkMap->mState == WALK_MAP_STATE_CONFIRM;
}

void ConfirmWalkRoute(void) {
    if (gWalkMap->mState == WALK_MAP_STATE_CONFIRM) {
        gWalkMap->mAnswer = WALK_ROUTE_ANSWER_CONFIRM;
    }
}

void RejectWalkRoute(void) {
    if (gWalkMap->mState == WALK_MAP_STATE_CONFIRM) {
        gWalkMap->mAnswer = WALK_ROUTE_ANSWER_REJECT;
    }
}

struct ItemPickEntry *GetWalkFoundItem(void) {
    return &gWalkMap->mFoundItem;
}

void CollectWalkFind(void) {
    struct WalkRoute *route;
    s32 box;
    s32 item;
    struct WalkRoute *route2;

    route = gWalkMap->mRoute;
    box = route->mItemBoxStates[4];
    if (box >= 0) {
        route->mItemBoxStates[box] = WALK_SPOT_DONE;
        gWalkMap->mRoute->mItemBoxStates[4] = WALK_SPOT_NONE;
    } else {
        item = route->mRoadItemStates[8];
        if (item >= 0) {
            route->mRoadItemPresent[item] = 0;
            route2 = gWalkMap->mRoute;
            route2->mRoadItemStates[route2->mRoadItemStates[8]] = 1;
            gWalkMap->mRoute->mRoadItemStates[8] = -1;
            gWalkMap->mRoadItemId = -1;
        }
    }
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
}

s32 GetWalkRoadItemId(void) {
    return gWalkMap->mRoadItemId;
}

s32 GetWalkFindKind(void) {
    return gWalkMap->mFindKind;
}

void LoseWalkRoadItem(void) {
    struct WalkRoute *route;
    s32 item;

    route = gWalkMap->mRoute;
    item = route->mRoadItemStates[8];
    if (item >= 0) {
        route->mRoadItemPresent[item] = 0;
        gWalkMap->mRoute->mRoadItemStates[8] = -1;
        gWalkMap->mRoadItemId = -1;
    }
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
}

void EndWalkNpcMeet(void) {
    struct WalkRoute *route;

    route = gWalkMap->mRoute;
    route->mMeetStates[route->mMeetIndex] = WALK_SPOT_DONE;
    gWalkMap->mRoute->mMeetIndex = -1;
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
    ClearWalkMarkHighlights();
}

void EndWalkMarkStop(BOOL leaveMark) {
    struct WalkRoute *route;
    u32 x;
    u32 y;
    s32 offset;
    void *dog;
    s32 slot;
    s32 i;
    struct DogMapMark *other;
    s32 j;
    struct DogMapMark *mark;
    s32 markTile;
    s32 tileIndex;
    struct WalkRoute *route2;

    if (leaveMark) {
        route = gWalkMap->mRoute;
        x = route->mSteps[route->mMarkStops[route->mMarkStopIndex]][0];
        y = route->mSteps[route->mMarkStops[route->mMarkStopIndex]][1];
        offset = GetWalkScreenOffset_inline(x, y);
        dog = GetDogObject(gWalkRun->mDogIndex);
        slot = -1;
        for (i = 0; i < 0x40; i++) {
            other = GetDogMapMark(dog, (s16) i);
            if (other->mX == x && other->mY == y) {
                slot = i;
                i = 0x40;
            }
        }
        if (slot == -1) {
            for (j = 0; j < 0x40; j++) {
                mark = GetDogMapMark(dog, (s16) j);
                if (mark->mStrength == 0) {
                    slot = j;
                    j = 0x40;
                }
            }
        }
        mark = GetDogMapMark(dog, (s16) slot);
        if (GetDogSex(dog) == 0) {
            mark->mStrength = 6;
        } else {
            mark->mStrength = 4;
        }
        markTile = gWalkMarkTiles[mark->mStrength];
        mark->mX = x;
        mark->mY = y;
        tileIndex = offset >> 1;
        gWalkMap->mMarkScreen[tileIndex] = gWalkMap->mMarkTiles[markTile];
        NNS_GfdRegisterNewVramTransferTask(0x1b, offset, &gWalkMap->mMarkScreen[tileIndex], 2);
        SetDogSavePending(dog);
        route2 = gWalkMap->mRoute;
        route2->mMarkCount++;
    } else {
        PickWalkMarkStops();
    }
    gWalkMap->mRoute->mMarkStopIndex = -1;
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
}

void ResumeWalkFromOldMark(void) {
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
}

void ResumeWalkFromRandomStop(void) {
    gWalkMap->mRoute->mIsStopped = FALSE;
    StartRoadProgress();
}

void AddUntouchedRoadEffect(void) {
    struct WalkRoute *route;
    struct WalkRoute *route2;

    route = gWalkMap->mRoute;
    route->mUntouchedEffectBalance--;
    route2 = gWalkMap->mRoute;
    route2->mUntouchedTotalBalance--;
}

void RemoveUntouchedRoadEffect(void) {
    struct WalkRoute *route;
    struct WalkRoute *route2;

    route = gWalkMap->mRoute;
    route->mUntouchedEffectBalance++;
    route2 = gWalkMap->mRoute;
    route2->mUntouchedTotalBalance++;
}

BOOL HasUntouchedRoadEffect(void) {
    return gWalkMap->mRoute->mUntouchedEffectBalance < 0;
}

void ClearUntouchedRoadEffects(void) {
    gWalkMap->mRoute->mUntouchedEffectBalance = 0;
}

void SetWalkRoadItemReached(void) {
    struct WalkRoute *route;
    s32 item;
    struct WalkRoute *route2;

    route = gWalkMap->mRoute;
    item = route->mRoadItemStates[8];
    if (item >= 0) {
        route->mRoadItemStates[item] = 2;
    }
    route2 = gWalkMap->mRoute;
    route2->mStepGain -= 3;
    PlayAreaSound(0xa);
}

void SetWalkEventReady(void) {
    gWalkMap->mIsEventReady = TRUE;
}

void SetWalkDogAction81(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), DOG_ACTION_ROAD_STAND, 1);
}

void SetWalkDogAction82(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), DOG_ACTION_ROAD_WALK, 1);
}

void SetWalkDogAction80(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), DOG_ACTION_ROAD_ASIDE, 1);
}

BOOL HasWalkedMinSteps(void) {
    s32 needed;
    s32 stepMax;
    s32 half;

    needed = 0x32;
    stepMax = gWalkMap->mStepMax;
    half = stepMax / 2;
    if (half < 0x32) {
        needed = half;
    }
    return gWalkMap->mRoute->mWalkedSteps >= needed;
}

s32 GetWalkStepGain(void) {
    return (u16) gWalkMap->mRoute->mStepGain;
}

struct WalkMap *gWalkMap;
