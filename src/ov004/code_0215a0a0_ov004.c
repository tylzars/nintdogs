#include "ov004/code_0215a0a0_ov004.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02131330.h"
#include "code_0206906c.h"
#include "code_0206cbc4.h"
#include "code_0208e824.h"
#include "code_02085d7c.h"
#include "code_02067c84.h"
#include "main/code_0210b39c.h"
#include "main/code_020ce6d0.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "ov004/code_0216ae44.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "code_020142a4.h"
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

static inline u16 InitWalkMap_inline(u32 range) {
    s32 seed = gWalkMap->mRandomSeed * 0x10dcd + 1;

    gWalkMap->mRandomSeed = seed;
    return ((u16) seed * range) >> 0x10;
}

static char data_ov004_0216df08[] = "UR_04";
static char data_ov004_0216def8[] = "UL_02";
static char data_ov004_0216dec8[] = "DR_02";
static char data_ov004_0216ded8[] = "DR_01";
static char data_ov004_0216df30[] = "DL_02";
static char data_ov004_0216df38[] = "DL_04";
static char data_ov004_0216dec0[] = "UL_03";
const struct WalkTileCounts gWalkTileCounts = {{0x48, 5, 10, 10, 10, 10, 5, 4}, 2, 1};
const s8 gWalkPairNpcs[6][2][2] = {
    {{1, -1}, {-1, -1}}, {{-1, -1}, {2, 7}}, {{3, 4}, {-1, -1}},
    {{-1, -1}, {4, 5}},  {{5, 6}, {-1, -1}}, {{-1, -1}, {0, -1}},
};
struct WalkMarkRanges gWalkMarkRanges = {{{1, 5}, {1, 4}, {1, 3}, {0, 2}, {0, 1}, {0, 1}}};
struct WalkOpenSidesData gWalkOpenSidesInit = {{1, 1, 1, 1, 1, 1, 1, 1}};
static char data_ov004_0216def0[] = "DL_01";
static char data_ov004_0216ded0[] = "UR_02";
static char data_ov004_0216dee8[] = "DL_03";
static char data_ov004_0216df20[] = "UR_03";
static char data_ov004_0216df10[] = "DR_04";
static char data_ov004_0216df28[] = "UR_01";
static char data_ov004_0216df18[] = "DR_03";
static char data_ov004_0216dee0[] = "UL_04";
static char data_ov004_0216df00[] = "UL_01";

void InitWalkMap(void *heap) {
    char path[64];
    struct DogObject *dog;
    s32 i;
    s32 j;
    s32 row;
    s32 found;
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
    gWalkMap->mRoute = &gWalkRun->mUnk_08;
    {
        struct WalkBlockNames blockNames = {
            {{data_ov004_0216df00, data_ov004_0216def8, data_ov004_0216dec0, data_ov004_0216dee0},
             {data_ov004_0216df28, data_ov004_0216ded0, data_ov004_0216df20, data_ov004_0216df08},
             {data_ov004_0216def0, data_ov004_0216df30, data_ov004_0216dee8, data_ov004_0216df38},
             {data_ov004_0216ded8, data_ov004_0216dec8, data_ov004_0216df18, data_ov004_0216df10}}};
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
                walkData.mBlockMapIndices[i] = InitWalkMap_inline(4);
            }
            for (i = 0; i < 21; i++) {
                breedUsed[i] = 0;
            }
            breedUsed[GetDogBreed(dog)] = 1;
            for (i = 0; i < 32; i++) {
                npcUsed[i] = 0;
            }
            for (entry = 0; entry < 8; entry++) {
                found = 0;
                if (entry == 7) {
                    walkData.mNpcEntries[entry].mNpcDogIndex = 0x1f;
                } else {
                    while (found == 0) {
                        pick = InitWalkMap_inline(0x1f);
                        if (npcUsed[pick] == 0 && breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] == 0) {
                            npcUsed[pick] = 1;
                            breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] = 1;
                            walkData.mNpcEntries[entry].mNpcDogIndex = pick;
                            found = 1;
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
        NNS_G2dGetUnpackedScreenData(gWalkMap->mBlockScreenMapFiles[i], (&gWalkMap->mBlockScreenMap0 + i));
    }
    NNS_G2dGetUnpackedScreenData(gWalkMap->mMarkScreenMapFile, &gWalkMap->mMarkScreenMap);
    GetUnpackedCharData(gWalkMap->mCharsFile, &gWalkMap->mChars);
    GetUnpackedPaletteData(gWalkMap->mPaletteFile, &gWalkMap->mPalette);
    i = GetLayoutObjDataSize(gWalkMap->mNceData);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gWalkMap->mNceData), i);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWalkMap->mBlockScreenMap0->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x800, gWalkMap->mBlockScreenMap1->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x600, gWalkMap->mBlockScreenMap2->mData, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1000, (u8 *) gWalkMap->mBlockScreenMap2->mData + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0xe00, gWalkMap->mBlockScreenMap3->mData, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1800, (u8 *) gWalkMap->mBlockScreenMap3->mData + 0x200, 0x400);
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
    if (gWalkRun->mIsFirstPass != 0) {
        gWalkMap->mRoute->mTimeSlot = gClockAndTouch->mTime.mHour >> 2;
        if (gWalkMap->mRoute->mTimeSlot >= 6) {
            gWalkMap->mRoute->mTimeSlot = 5;
        }
    }
    InitWalkSpots();
    InitWalkMarkLayer();
    ReadWalkPairSpots();
    for (i = 0; i < 0x2a; i++) {
        gWalkMap->mCellStates[i].mVisible = 0;
        gWalkMap->mCellStates[i].mOffsetX = 0;
        gWalkMap->mCellStates[i].mOffsetY = 0;
        gWalkMap->mCellStates[i].mShiftX = 0;
        gWalkMap->mCellStates[i].mShiftY = 0;
        gWalkMap->mCellStates[i].mPriority = 1;
    }
    gWalkMap->mEvent = -1;
    gWalkMap->mIsDrawing = 0;
    gWalkMap->mPageCol = 1;
    gWalkMap->mPageRow = 1;
    gWalkMap->mStartX = 0x20;
    gWalkMap->mStartY = 0x17;
    gWalkMap->mState = WALK_MAP_STATE_DRAW;
    gWalkMap->mStepMax = GetDogSaveData(dog)->mWalkStepMax;
    gWalkMap->mMapFrames = 0;
    gWalkMap->mScrollFrames = 0;
    gWalkMap->mBlinkToggle = 0;
    gWalkMap->mIsRewinding = 0;
    gWalkMap->mRewindTimer = 0;
    gWalkMap->mRewindCount = 0;
    gWalkMap->mIsEventReady = 0;
    gWalkMap->mIsPageLocked = 0;
    gWalkMap->mQuitButtonTimer = 0;
    gWalkMap->mResetButtonTimer = 0;
    gWalkMap->mStepProgress = 0;
    gWalkMap->mRoadItemId = -1;
    gWalkMap->mRoute->mIsStopped = 0;
    StartRoadProgress();
    gWalkMap->mTrailIndex = 0;
    for (i = 0; i < 6; i++) {
        gWalkMap->mTrailTimers[i] = 0;
    }
    if (gWalkRun->mIsFirstPass == 0) {
        gWalkMap->mState = WALK_MAP_STATE_WALK;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &gWalkMap->mRoute->mScreen, 0x2000);
        gWalkMap->mWalkerX = (s16) (gWalkMap->mRoute->mTileX * 8 - gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY = (s16) (gWalkMap->mRoute->mTileY * 8 - gWalkMap->mRoute->mScrollY);
        if (gWalkMap->mRoute->mIsAfterMeet != 0) {
            gWalkMap->mRoute->mIsAfterMeet = 0;
        } else {
            PlayMusicEx(0x1b, 0x7f, 0);
            SetMusicMode(2);
        }
    } else {
        ResetWalkRoute();
        gWalkMap->mRoute->mWalkedSteps = 0;
        gWalkMap->mRoute->mItemBoxStates[4] = -1;
        gWalkMap->mRoute->mRoadItemStates[8] = -1;
        gWalkMap->mRoute->mMeetIndex = -1;
        gWalkMap->mRoute->mMarkStopIndex = -1;
        gWalkMap->mRoute->mStepGain = 5;
        gWalkMap->mRoute->mMarkCount = 0;
        gWalkMap->mRoute->mIsAfterMeet = 0;
        PlayMusicEx(0x1b, 0x7f, 0);
        gWalkMap->mRoute->mIsFacingLeft = 1;
        gWalkMap->mRoute->mUntouchedEffectBalance = 0;
        gWalkMap->mRoute->mUntouchedTotalBalance = 0;
    }
    NNS_GfdDoVramTransfer();
    if (IsRoadLoaded() != 0) {
        SetupRoadArea(GetWalkMapRoadArea());
    }
}

static inline u16 PickWalkRandomStops_inline(s32 range) {
    struct WalkMap *map;
    s32 seed;

    map = gWalkMap;
    seed = map->mRandomSeed * 0x10dcd + 1;
    map->mRandomSeed = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline u16 InitWalkSpots_inline3(const s32 *range) {
    struct WalkMap *map;
    s32 seed;

    map = gWalkMap;
    seed = map->mRandomSeed * 0x10dcd + 1;
    map->mRandomSeed = seed;
    return (u32) ((u16) *range * (u16) seed) >> 0x10;
}

static inline s32 InitWalkSpots_inline2(const s8 *used, s32 count) {
    s32 pick;
    s32 found;

    found = 0;
    do {
        pick = PickWalkRandomStops_inline((u16) count);
        if (used[pick] == 0) {
            found = 1;
        }
    } while (found == 0);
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
    s32 chosen;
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
                entry = &((&gWalkMap->mBlockScreenMap0)[screen]->mData + j * 0x20)[k];
                tile = *entry;
                for (kind = 0; kind < tileCount; kind++) {
                    if (tile == gWalkMap->mTypeTiles[WALK_TILE_SPOT][kind]) {
                        if (gWalkRun->mIsFirstPass != 0) {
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
    if (gWalkRun->mIsFirstPass == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        for (slot = 0; slot < 0x14; slot++) {
            used[slot] = 0;
        }
        if (i < 4) {
            pick = InitWalkSpots_inline3(&findCounts[i]);
            used[pick] = 1;
            gWalkMap->mRoute->mItemBoxSpots[i].mX = positions[i][pick][0];
            gWalkMap->mRoute->mItemBoxSpots[i].mY = positions[i][pick][1];
            gWalkMap->mRoute->mItemBoxStates[i] = 1;
        }
        for (k = 0; k < 2; k++) {
            chosen = 0;
            count = findCounts[i];
            do {
                pick = PickWalkRandomStops_inline((u16) count);
                if (((const s8 *) used)[pick] == 0) {
                    chosen = 1;
                }
            } while (chosen == 0);
            used[pick] = 1;
            (&gWalkMap->mRoute->mRoadItemSpots[i * 2])[k].mX = positions[i][pick][0];
            (&gWalkMap->mRoute->mRoadItemSpots[i * 2])[k].mY = positions[i][pick][1];
            gWalkMap->mRoute->mRoadItemPresentPairs[i][k] = 1;
            gWalkMap->mRoute->mRoadItemStatePairs[i][k] = 0;
        }
        if (i < 8) {
            pick = InitWalkSpots_inline2(used, count);
            used[pick] = 1;
            gWalkMap->mRoute->mMeetSpots[i].mX = positions[i][pick][0];
            gWalkMap->mRoute->mMeetSpots[i].mY = positions[i][pick][1];
            if (gWalkMeetNpcs[gWalkMap->mRoute->mTimeSlot].mNpcs[i] >= 0) {
                gWalkMap->mRoute->mMeetStates[i] = 1;
            } else {
                gWalkMap->mRoute->mMeetStates[i] = -1;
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
                entry = &((&gWalkMap->mBlockScreenMap0)[i]->mData + j * 0x20)[k];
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
        offset =
            (s32) (markX < 0x20 ? markY < 0x20 ? markX + (markY << 5) << 1 : (markX + (markY - 0x20 << 5) << 1) + 0x1000
                   : markY < 0x20 ? (markX - 0x20 + (markY << 5) << 1) + 0x800
                                  : (markX - 0x20 + (markY - 0x20 << 5) << 1) + 0x1800) >>
            1;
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
                entry = &((&gWalkMap->mBlockScreenMap0)[i]->mData + j * 0x20)[k];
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

void ResetWalkRoute(void) {
    struct WalkMap *map;
    s32 column;
    const u8 *pageRef;
    s16 *scrollRef;
    s32 rowValue;
    struct WalkMap *map2;
    s32 columnValue;
    s16 *scrollGoal;
    u8 *page;
    s32 rowValue2;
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
        map2 = gWalkMap;
        columnValue = map2->mPageCol;
        scrollGoal = &map2->mScrollGoalX;
        page = &map2->mPageCol;
        switch (columnValue) {
            default:
                if (columnValue == 2) {
                    *scrollGoal = 0xf0;
                }
                break;
            case 0:
                *scrollGoal = 0;
                break;
            case 1:
                *scrollGoal = 0x78;
                break;
        }
        rowValue2 = page[1];
        switch (rowValue2) {
            default:
                if (rowValue2 == 2) {
                    scrollGoal[1] = 0xc0;
                }
                break;
            case 0:
                scrollGoal[1] = 0;
                break;
            case 1:
                scrollGoal[1] = 0x60;
                break;
        }
        map3 = gWalkMap;
        map3->mScrollStartX = map3->mRoute->mScrollX;
        map4 = gWalkMap;
        map4->mScrollStartY = map4->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
    } else {
        pageRef = &map->mPageCol;
        scrollRef = &map->mRoute->mScrollX;
        column = *pageRef;
        switch (column) {
            default:
                if (column == 2) {
                    *scrollRef = 0xf0;
                }
                break;
            case 0:
                *scrollRef = 0;
                break;
            case 1:
                *scrollRef = 0x78;
                break;
        }
        rowValue = pageRef[1];
        switch (rowValue) {
            default:
                if (rowValue == 2) {
                    scrollRef[1] = 0xc0;
                }
                break;
            case 0:
                scrollRef[1] = 0;
                break;
            case 1:
                scrollRef[1] = 0x60;
                break;
        }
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
    gWalkMap->mIsDrawing = 0;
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

BOOL MoveWalkMapPageToRoute(s32 apply) {
    s32 origin;
    s32 pos;
    s32 needed = 0;
    s32 axis;
    struct WalkMap *map;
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
        map = gWalkMap;
        axisMap = (struct WalkMap *) ((u8 *) map + axis);
        page = axisMap->mPageCol;
        switch (page) {
            case 0:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&map->mRoute->mTileX)[axis];
                if (pos >= size + origin - 3 && pos < origin + (size + (size >> 1)) - 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 1;
                    }
                    needed = 1;
                } else if (pos >= origin + (size + (size >> 1)) - 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 2;
                    }
                    needed = 1;
                }
                break;
            case 1:
                origin = origins[axis];
                size = sizes[axis];
                half = size >> 1;
                pos = (&map->mRoute->mTileX)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 0;
                    }
                    needed = 1;
                } else if (pos >= origin + (size + half) - 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 2;
                    }
                    needed = 1;
                }
                break;
            case 2:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&map->mRoute->mTileX)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 0;
                    }
                    needed = 1;
                } else if (pos < size + origin + 3) {
                    if (apply != 0) {
                        axisMap->mPageCol = 1;
                    }
                    needed = 1;
                }
                break;
        }
    }
    return needed;
}

void RewindWalkRouteStep(void) {
    s32 i;
    struct WalkMap *map;
    struct WalkRoute *route;
    struct WalkMap *map2;
    struct WalkMap *map3;
    struct WalkRoute *route2;
    s32 count;
    struct WalkMap *map4;
    struct WalkRoute *route3;
    struct WalkMap *map5;
    s32 column;
    s16 *scrollGoal;
    u8 *page;
    s32 rowValue;
    struct WalkMap *map6;
    struct WalkMap *map7;
    struct WalkMap *map8;
    struct WalkMap *map9;
    struct WalkMap *map10;
    struct WalkMap *map11;

    for (i = 0; i < 1; i++) {
        map = gWalkMap;
        route = map->mRoute;
        if (route->mStepCount == 0) {
            route->mTileX = map->mStartX;
            map2 = gWalkMap;
            map2->mRoute->mTileY = map2->mStartY;
            break;
        }
        RemoveWalkRouteStep();
        if (i == 0) {
            map3 = gWalkMap;
            route2 = map3->mRoute;
            count = route2->mStepCount;
            if (count == 0) {
                route2->mTileX = map3->mStartX;
                map4 = gWalkMap;
                map4->mRoute->mTileY = map4->mStartY;
            } else {
                route2->mTileX = (route2->mSteps - 1)[count][0];
                route3 = gWalkMap->mRoute;
                route3->mTileY = (route3->mSteps - 1)[route3->mStepCount][1];
            }
        }
    }
    if ((gTouchState.mFlags & 1) == 0 && MoveWalkMapPageToRoute(1) != 0) {
        map5 = gWalkMap;
        column = map5->mPageCol;
        scrollGoal = &map5->mScrollGoalX;
        page = &map5->mPageCol;
        switch (column) {
            default:
                if (column == 2) {
                    *scrollGoal = 0xf0;
                }
                break;
            case 0:
                *scrollGoal = 0;
                break;
            case 1:
                *scrollGoal = 0x78;
                break;
        }
        rowValue = page[1];
        switch (rowValue) {
            default:
                if (rowValue == 2) {
                    scrollGoal[1] = 0xc0;
                }
                break;
            case 0:
                scrollGoal[1] = 0;
                break;
            case 1:
                scrollGoal[1] = 0x60;
                break;
        }
        map6 = gWalkMap;
        map6->mScrollStartX = map6->mRoute->mScrollX;
        map7 = gWalkMap;
        map7->mScrollStartY = map7->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
    }
    map8 = gWalkMap;
    map8->mPrevTileX = map8->mRoute->mTileX;
    map9 = gWalkMap;
    map9->mPrevTileY = map9->mRoute->mTileY;
    map10 = gWalkMap;
    if (map10->mRewindCount < 1) {
        map10->mRewindTimer = 6;
    } else {
        map10->mRewindTimer = 0;
    }
    map11 = gWalkMap;
    map11->mRewindCount++;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
}

static inline s32 GetWalkMapRoadArea_inline(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
           : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                      : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 EndWalkMarkStop_inline(u32 x, u32 y) {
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

static inline u16 CanWalkRouteEnterPlace_inline2(s32 offset) {
    return *(u16 *) (G2S_GetBG2ScrPtr() + offset);
}

BOOL CanWalkRouteEnterPlace(u8 x, u8 y) {
    s32 kind;
    s32 placeKind;
    s32 entry;

    placeKind = -1;
    for (kind = 1; kind < 5; kind++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][kind] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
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

static inline s32 DrawWalkRouteTile_inline2(u16 tile) {
    s32 i;

    for (i = 0; i < gWalkTileCounts.mCounts[WALK_TILE_BLOCKED]; i++) {
        if ((tile & 0x3ff) == (gWalkMap->mTypeTiles[WALK_TILE_BLOCKED][i] & 0x3ff)) {
            return 0;
        }
    }
    return 1;
}

static inline void RemoveWalkRouteStep_inline2(u16 tile, s32 offset) {
    u32 entry = offset >> 1;

    gWalkMap->mRoute->mScreen[entry] = tile;
}

BOOL DrawWalkRouteTile(s32 x, s32 y, s32 routeTile) {
    struct WalkRouteTileTable joinTable = gWalkRouteJoinTiles;
    s32 tileType;
    s32 i;
    s32 k;
    u16 tile;

    tile = *(u16 *) (G2S_GetBG2ScrPtr() + GetWalkMapRoadArea_inline(x, y));
    tileType = 10;
    if (DrawWalkRouteTile_inline2(tile) == 0) {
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
        RemoveWalkRouteStep_inline2(gWalkMap->mRouteTiles[routeTile], GetWalkMapRoadArea_inline(x, y));
    } else if (tileType == WALK_TILE_PLACE) {
        RemoveWalkRouteStep_inline2(gWalkMap->mRouteTiles[28], GetWalkMapRoadArea_inline(x, y));
    } else {
        RemoveWalkRouteStep_inline2(gWalkMap->mRouteTiles[(joinTable.mTiles - 2)[tileType][routeTile]],
                                    GetWalkMapRoadArea_inline(x, y));
    }
    return TRUE;
}

static inline s32 AddWalkRouteStep_inline5(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? x + (y * 32) << 1 : (x + ((y - 0x20) * 32) << 1) + 0x1000
           : y < 0x20 ? (x - 0x20 + (y * 32) << 1) + 0x800
                      : (x - 0x20 + ((y - 0x20) * 32) << 1) + 0x1800;
}

static inline u16 AddWalkRouteStep_inline2(s32 offset) {
    u32 entry = offset >> 1;

    return gWalkMap->mRoute->mScreen[entry];
}

static inline s32 AddWalkRouteStep_inline3(u16 tile) {
    s32 i;

    for (i = 0; i < 0x1d; i++) {
        if (tile == gWalkMap->mRouteTiles[i]) {
            return i;
        }
    }
    return 0;
}

static inline void AddWalkRouteStep_inline4(u32 x, u32 y, const u8 *corners) {
    DrawWalkRouteTile(x, y,
                      corners[AddWalkRouteStep_inline3(AddWalkRouteStep_inline2(AddWalkRouteStep_inline5(x, y)))]);
}

static inline void AddWalkRouteStep_inline7(u8 x, u32 y, const u8 *corners) {
    DrawWalkRouteTile(x, y,
                      corners[AddWalkRouteStep_inline3(AddWalkRouteStep_inline2(AddWalkRouteStep_inline5(x, y)))]);
}

static inline void AddWalkRouteStep_inline8(u32 x, u8 y, const u8 *corners) {
    DrawWalkRouteTile(x, y,
                      corners[AddWalkRouteStep_inline3(AddWalkRouteStep_inline2(AddWalkRouteStep_inline5(x, y)))]);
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
                AddWalkRouteStep_inline2(GetWalkMapRoadArea_inline((u8) nearX, (u8) nearY));
        }
    }
    route = gWalkMap->mRoute;
    route->mSteps[route->mStepCount][0] = x;
    gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mStepCount][1] = y;
    placeKind = -1;
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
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
                AddWalkRouteStep_inline7(leftX, y, cornerTiles.mTiles[3]);
                AddWalkRouteStep_inline8(x, upY, cornerTiles.mTiles[0]);
            }
        }
        if (prevX == leftX) {
            downY = y + 1;
            if (prevY == downY) {
                AddWalkRouteStep_inline7(leftX, y, cornerTiles.mTiles[1]);
                AddWalkRouteStep_inline8(x, downY, cornerTiles.mTiles[2]);
            }
        }
        rightX = x + 1;
        if (prevX == rightX) {
            upY2 = y - 1;
            if (prevY == upY2) {
                AddWalkRouteStep_inline7(rightX, y, cornerTiles.mTiles[2]);
                AddWalkRouteStep_inline8(x, upY2, cornerTiles.mTiles[1]);
            }
        }
        if (prevX == rightX) {
            downY2 = y + 1;
            if (prevY == downY2) {
                AddWalkRouteStep_inline7(rightX, y, cornerTiles.mTiles[0]);
                AddWalkRouteStep_inline8(x, downY2, cornerTiles.mTiles[3]);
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
            RemoveWalkRouteStep_inline2(gWalkMap->mSavedTiles[gWalkMap->mRoute->mStepCount][i],
                                        GetWalkMapRoadArea_inline((u8) nearX, (u8) nearY));
        }
    }
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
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
    struct WalkMap *map;
    struct WalkMap *map2;
    struct WalkMap *map3;
    struct WalkMap *map4;
    struct WalkMap *map5;

    route = gWalkMap->mRoute;
    count = route->mStepCount;
    prevX = (route->mSteps - 2)[count][0];
    prevY = (route->mSteps - 2)[count][1];
    if (count > 1 && (x == prevX - 1 || x == prevX + 1) && (y == prevY - 1 || y == prevY + 1)) {
        RemoveWalkRouteStep();
    }
    AddWalkRouteStep(x, y);
    map = gWalkMap;
    map->mTrailTimers[map->mTrailIndex] = 0x30;
    map2 = gWalkMap;
    map2->mTrailTiles[map2->mTrailIndex].mX = x;
    map3 = gWalkMap;
    map3->mTrailTiles[map3->mTrailIndex].mY = y;
    map4 = gWalkMap;
    (map4->mTrailIndex)++;
    map5 = gWalkMap;
    if (map5->mTrailIndex >= 6) {
        map5->mTrailIndex = 0;
    }
}

static inline s32 UpdateWalkAlongRoute_inline2(u8 x, u8 y) {
    if (x < 0x20) {
        if (y < 0x20) {
            return (x + y * 0x20) * 2;
        } else {
            return (x + (y - 0x20) * 0x20) * 2 + 0x1000;
        }
    } else {
        if (y < 0x20) {
            return (x - 0x20 + y * 0x20) * 2 + 0x800;
        } else {
            return (x - 0x20 + (y - 0x20) * 0x20) * 2 + 0x1800;
        }
    }
}

static inline BOOL ExtendWalkRouteTo_inline2(u8 x, u8 y, s32 tileCount) {
    s32 offset = UpdateWalkAlongRoute_inline2(x, y);
    u16 tile = CanWalkRouteEnterPlace_inline2(offset);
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
        slope = (deltaY << 12) / deltaX;
    } else {
        slope = (deltaX << 12) / deltaY;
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
            if (!ExtendWalkRouteTo_inline2(goalX, goalY, tileCount)) {
                return;
            }
            if (CanWalkRouteEnterPlace(goalX, goalY) == 0) {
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
        if (ExtendWalkRouteTo_inline2(*x, *y, tileCount) && CanWalkRouteEnterPlace(*x, *y) != 0) {
            StepWalkRouteTo(*x, *y);
        } else if (*x != prevX && *y != prevY) {
            if (deltaX > deltaY) {
                if (ExtendWalkRouteTo_inline2(*x, prevY, tileCount) && CanWalkRouteEnterPlace(*x, prevY) != 0) {
                    *y = prevY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (ExtendWalkRouteTo_inline2(prevX, *y, tileCount) && CanWalkRouteEnterPlace(prevX, *y) != 0) {
                    *x = prevX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                *x = prevX;
                *y = prevY;
                return;
            } else {
                if (ExtendWalkRouteTo_inline2(prevX, *y, tileCount) && CanWalkRouteEnterPlace(prevX, *y) != 0) {
                    *x = prevX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (ExtendWalkRouteTo_inline2(*x, prevY, tileCount) && CanWalkRouteEnterPlace(*x, prevY) != 0) {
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
                if (ExtendWalkRouteTo_inline2(*x, *y + signY, tileCount) &&
                    CanWalkRouteEnterPlace(*x, *y + signY) != 0) {
                    *y += signY;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (ExtendWalkRouteTo_inline2(prevX, *y + signY, tileCount) &&
                    CanWalkRouteEnterPlace(prevX, *y + signY) != 0) {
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
                if (ExtendWalkRouteTo_inline2(*x + signX, *y, tileCount) &&
                    CanWalkRouteEnterPlace(*x + signX, *y) != 0) {
                    *x += signX;
                    StepWalkRouteTo(*x, *y);
                    return;
                }
                if (ExtendWalkRouteTo_inline2(*x + signX, prevY, tileCount) &&
                    CanWalkRouteEnterPlace(*x + signX, prevY) != 0) {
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
    s32 changed;
    s32 keys;
    struct WalkMap *map;
    s32 column;
    s32 keys2;
    struct WalkMap *map2;
    u32 column2;
    s32 keys3;
    struct WalkMap *map3;
    s32 row;
    s32 keys4;
    struct WalkMap *map4;
    u32 row2;

    changed = 0;
    keys = gKeyState.mDown;
    if ((u16) (keys & 0x20) != 0 || (u16) (keys & 0x800) != 0) {
        map = gWalkMap;
        column = map->mPageCol;
        if (column != 0) {
            map->mPageCol = column - 1;
            changed = 1;
        }
    }
    keys2 = gKeyState.mDown;
    if ((u16) (keys2 & 0x10) != 0 || (u16) (keys2 & 1) != 0) {
        map2 = gWalkMap;
        column2 = map2->mPageCol;
        if (column2 < 2) {
            map2->mPageCol = column2 + 1;
            changed = 1;
        }
    }
    keys3 = gKeyState.mDown;
    if ((u16) (keys3 & 0x40) != 0 || (u16) (keys3 & 0x400) != 0) {
        map3 = gWalkMap;
        row = map3->mPageRow;
        if (row != 0) {
            map3->mPageRow = row - 1;
            changed = 1;
        }
    }
    keys4 = gKeyState.mDown;
    if ((u16) (keys4 & 0x80) == 0 && (u16) (keys4 & 2) == 0) {
        return changed;
    }
    map4 = gWalkMap;
    row2 = map4->mPageRow;
    if (row2 < 2) {
        map4->mPageRow = row2 + 1;
        changed = 1;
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
    s32 valid;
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
    stat = GetDogStat(dog, 3);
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
        valid = 1;
        step = PickWalkRandomStops_inline((u16) gWalkMap->mRoute->mStepCount);
        x = gWalkMap->mRoute->mSteps[step][0];
        y = gWalkMap->mRoute->mSteps[step][1];
        if (x < 0x20) {
            if (y < 0x20) {
                offset = x + (y << 5) << 1;
            } else {
                offset = (x + (y - 0x20 << 5) << 1) + 0x1000;
            }
        } else if (y < 0x20) {
            offset = (x - 0x20 + (y << 5) << 1) + 0x800;
        } else {
            offset = (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
        }
        tile = CanWalkRouteEnterPlace_inline2(offset) & 0x3ff;
        map = gWalkMap;
        for (kind = 0; kind < 5; kind++) {
            if (tile == (map->mTypeTiles[WALK_TILE_PLACE][kind] & 0x3ff)) {
                valid = 0;
            }
        }
        pointCount = map->mMarkPointCount;
        for (j = 0; j < pointCount; j++) {
            pointY = map->mMarkPoints[j][1];
            if (x == map->mMarkPoints[j][0] && y == pointY) {
                valid = 0;
            }
        }
        if (valid != 0) {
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
        gWalkMap->mRoute->mMarkHighlights[i] = 0;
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
                    gWalkMap->mRoute->mMarkHighlights[slot] = 1;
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
    s32 isOpen;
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
                tile = CanWalkRouteEnterPlace_inline2(GetWalkMapRoadArea_inline((u8) tileX, (u8) tileY)) & 0x3ff;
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
                isOpen = 0;
                tile = CanWalkRouteEnterPlace_inline2(GetWalkMapRoadArea_inline((u8) tileX, (u8) tileY)) & 0x3ff;
                for (j = 0; j < openCount; j++) {
                    if (tile == (gWalkMap->mAreaTiles[1][j] & 0x3ff)) {
                        isOpen = 1;
                    }
                }
                if (isOpen == 0) {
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

static inline u32 QueueWalkRouteTiles_inline(u32 x, u32 y) {
    return x < 0x20   ? y < 0x20 ? y << 6 : (y - 0x20 << 6) + 0x1000
           : y < 0x20 ? (y << 6) + 0x800
                      : (y - 0x20 << 6) + 0x1800;
}

static inline void QueueWalkRouteTiles_inline2(u32 offset, u32 size) {
    s32 entry = offset >> 1;

    NNS_GfdRegisterNewVramTransferTask(0x19, offset, &gWalkMap->mRoute->mScreen[entry], size);
}

void QueueWalkRouteTiles(void) {
    struct WalkMap *map;
    struct WalkRoute *route;
    u32 maxX;
    u32 x;
    u32 maxY;
    u32 minX;
    u32 y;
    u32 minY;
    u32 offset;
    u32 offset2;

    map = gWalkMap;
    route = map->mRoute;
    maxX = map->mPrevTileX;
    x = route->mTileX;
    maxY = map->mPrevTileY;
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
            offset = QueueWalkRouteTiles_inline(0, minY);
            offset2 = QueueWalkRouteTiles_inline(0x20, minY);
            QueueWalkRouteTiles_inline2(offset, 0x20 - minY << 6);
            QueueWalkRouteTiles_inline2(offset2, 0x20 - minY << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1000, gWalkMap->mRoute->mScreenBlock2, maxY - 0x1f << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1800, gWalkMap->mRoute->mScreenBlock3, maxY - 0x1f << 6);
        } else {
            offset = QueueWalkRouteTiles_inline(0, minY);
            offset2 = QueueWalkRouteTiles_inline(0x20, minY);
            QueueWalkRouteTiles_inline2(offset, maxY - minY + 1 << 6);
            QueueWalkRouteTiles_inline2(offset2, maxY - minY + 1 << 6);
        }
    } else {
        if (minY < 0x20 && maxY >= 0x20) {
            offset = QueueWalkRouteTiles_inline(0, minY);
            offset2 = 0x1000;
            if (minX >= 0x20) {
                offset = QueueWalkRouteTiles_inline(0x20, minY);
                offset2 = 0x1800;
            }
            QueueWalkRouteTiles_inline2(offset, 0x20 - minY << 6);
            QueueWalkRouteTiles_inline2(offset2, maxY - 0x1f << 6);
        } else {
            offset = QueueWalkRouteTiles_inline(0, minY);
            if (minX >= 0x20) {
                offset = QueueWalkRouteTiles_inline(0x20, minY);
            }
            QueueWalkRouteTiles_inline2(offset, maxY - minY + 1 << 6);
        }
    }
}

static inline void UpdateWalkRouteConfirm_inline2(u8 *page, s16 *scroll) {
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
        case 2:
            scroll[1] = 0xc0;
            break;
    }
}

void UpdateWalkRouteDraw(void) {
    s32 touchX;
    s32 tileX;
    s32 tileY;
    s32 touchY;
    s32 changed;
    s32 button;
    s16 i;
    s32 tempX;
    s32 tempY;
    s32 countOrAtEdge;
    s32 step;
    s32 nearest;
    s32 onStep;
    s32 adjacent;
    struct WalkRoute *route;
    struct TouchState *touch = &gTouchState;

    tileX = -1;
    tileY = -1;
    touchX = touch->mX;
    touchY = touch->mY;
    changed = 0;
    button = -1;
    for (i = 0; i < 1; i++) {
        if (GetFieldControl(i) != 0) {
            i = 1;
        }
    }
    if (gWalkMap->mEvent == 0) {
        if (gWalkMap->mQuitButtonTimer == 0) {
            gWalkMap->mIsEventReady = 1;
        }
        return;
    }
    if (gWalkMap->mResetButtonTimer != 0) {
        return;
    }
    if (touch->mFlags & 1) {
        button = RectTableFindContaining(gWalkMap->mRects, touchX, touchY);
    }
    if ((touch->mFlags & 2) && button == 0) {
        ResetWalkRoute();
        gWalkMap->mResetButtonTimer = 20;
        PlayAreaSound(2);
        return;
    }
    if ((touch->mFlags & 2) && button == 1) {
        gWalkMap->mEvent = 0;
        gWalkMap->mQuitButtonTimer = 20;
        PlayCommonSound(4);
        return;
    }
    if (touch->mFlags & 1) {
        tileX = (touchX + gWalkMap->mRoute->mScrollX) >> 3;
        tileY = (touchY + gWalkMap->mRoute->mScrollY) >> 3;
        if (!(touch->mFlags & 2)) {
            tempX = touchX & 7;
            if (tempX <= 1 && tileX == gWalkMap->mRoute->mTileX + 1) {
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
    if (touch->mFlags & 2) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mTileX);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mTileY);
        if (tempX <= 1 && tempY <= 1) {
            gWalkMap->mIsDrawing = 1;
        }
    }
    if (!(touch->mFlags & 1)) {
        if (gWalkMap->mIsDrawing != 0) {
            gWalkMap->mIsPageLocked = 0;
        }
        gWalkMap->mIsDrawing = 0;
    }
    if (tileX != -1 && tileY != -1 && gWalkMap->mIsDrawing != 0) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mTileX);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mTileY);
        if (tempX != 0 || tempY != 0) {
            countOrAtEdge = gWalkMap->mRoute->mStepCount;
            ExtendWalkRouteTo(&gWalkMap->mRoute->mTileX, &gWalkMap->mRoute->mTileY, tileX, tileY);
            if (gWalkMap->mRoute->mStepCount > countOrAtEdge) {
                PlayDragSound(gWalkMap->mRoute->mStepCount - countOrAtEdge, touchX);
            }
        }
    }
    if (gWalkMap->mRewindTimer > 0) {
        gWalkMap->mRewindTimer--;
    }
    if (!(touch->mFlags & 1)) {
        gWalkMap->mRewindTimer = 0;
    }
    if (tileX != -1 && tileY != -1 && gWalkMap->mIsDrawing == 0) {
        if (((touch->mFlags & 2) || gWalkMap->mIsRewinding != 0) && gWalkMap->mRewindTimer == 0) {
            countOrAtEdge = gWalkMap->mRoute->mStepCount;
            if (countOrAtEdge > 0) {
                onStep = 0;
                adjacent = 0;
                nearest = -1;
                for (step = 0; step < gWalkMap->mRoute->mStepCount; step++) {
                    tempX = GetAbsValue_inline(tileX - gWalkMap->mRoute->mSteps[step][0]);
                    tempY = GetAbsValue_inline(tileY - gWalkMap->mRoute->mSteps[step][1]);
                    tempX += tempY;
                    if (tempX == 0) {
                        nearest = step;
                        onStep = 1;
                    } else if (tempX == 1 && onStep == 0) {
                        nearest = step;
                        adjacent = 1;
                    } else if (tempX == 2 && onStep == 0 && adjacent == 0) {
                        nearest = step;
                    }
                }
                if (nearest != -1 && (nearest != countOrAtEdge - 1 || nearest == 0)) {
                    RewindWalkRouteStep();
                    gWalkMap->mIsRewinding = 1;
                    if (gWalkMap->mRoute->mStepCount == 0) {
                        gWalkMap->mIsDrawing = 1;
                        gWalkMap->mIsRewinding = 0;
                    }
                    PlayAreaSoundIfNotPlaying(1);
                    return;
                }
                gWalkMap->mIsRewinding = 0;
                if (nearest == gWalkMap->mRoute->mStepCount - 1) {
                    gWalkMap->mIsDrawing = 1;
                    gWalkMap->mIsRewinding = 0;
                }
            }
        }
        if ((touch->mFlags & 1) && gWalkMap->mIsRewinding != 0) {
            return;
        }
        if (gWalkMap->mIsRewinding != 0) {
            gWalkMap->mIsPageLocked = 0;
        }
        gWalkMap->mIsRewinding = 0;
    } else {
        if (gWalkMap->mIsRewinding != 0) {
            gWalkMap->mIsPageLocked = 0;
        }
        gWalkMap->mIsRewinding = 0;
    }
    if (!(touch->mFlags & 1) && gWalkMap->mIsPageLocked == 0) {
        changed = MoveWalkMapPageToRoute(1);
        if (changed != 0) {
            gWalkMap->mIsPageLocked = 0;
        }
    }
    if (changed == 0 && gWalkMap->mIsDrawing == 0 && gWalkMap->mIsRewinding == 0 && (touch->mFlags & 2)) {
        tempX = touchX >> 3;
        tempY = touchY >> 3;
        countOrAtEdge = 0;
        if (tempX < 5) {
            if (gWalkMap->mPageCol != 0) {
                gWalkMap->mPageCol--;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempX >= 29) {
            if (gWalkMap->mPageCol < 2) {
                gWalkMap->mPageCol++;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempY < 3) {
            if (gWalkMap->mPageRow != 0) {
                gWalkMap->mPageRow--;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempY >= 21) {
            if (gWalkMap->mPageRow < 2) {
                gWalkMap->mPageRow++;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (changed != 0 || countOrAtEdge != 0) {
            gWalkMap->mIsPageLocked = 1;
        } else if (MoveWalkMapPageToRoute(0) != 0) {
            MoveWalkMapPageToRoute(1);
            changed = 1;
            gWalkMap->mIsPageLocked = 0;
        }
    }
    if (gWalkMap->mIsDrawing == 0 && gWalkMap->mIsRewinding == 0 && changed == 0) {
        changed = MoveWalkMapPageByKeys();
        if (changed != 0) {
            gWalkMap->mIsPageLocked = 1;
        }
    }
    if (changed != 0) {
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
        gWalkMap->mIsDrawing = 0;
        return;
    }
    route = gWalkMap->mRoute;
    if (route->mStepCount > 1 && route->mTileX == gWalkMap->mStartX && route->mTileY == gWalkMap->mStartY) {
        gWalkMap->mIsConfirmScrolling = 0;
        gWalkMap->mState = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mAnswer = 0;
        return;
    }
}

void UpdateWalkMapPageScroll(void) {
    struct WalkMap *map;
    struct WalkMap *map2;
    s32 frames;
    s32 done;
    struct WalkMap *map3;
    s32 rate;
    struct WalkMap *map4;
    s32 scrollY;
    s32 scrollX;
    struct WalkMap *map5;
    struct WalkRoute *route;

    map = gWalkMap;
    map->mScrollFrames++;
    map2 = gWalkMap;
    frames = map2->mScrollFrames;
    if (frames >= 0x1e) {
        done = 1;
        map2->mRoute->mScrollX = map2->mScrollGoalX;
        map3 = gWalkMap;
        map3->mRoute->mScrollY = map3->mScrollGoalY;
    } else {
        rate = FX_Div(frames << 0xc, 0x1e000);
        map4 = gWalkMap;
        done = 0;
        scrollY =
            MUL_FIXED12_ROUNDED(rate, map4->mScrollGoalY - map4->mScrollStartY << 0xc) + (map4->mScrollStartY << 0xc);
        scrollX =
            MUL_FIXED12_ROUNDED(rate, map4->mScrollGoalX - map4->mScrollStartX << 0xc) + (map4->mScrollStartX << 0xc);
        map4->mRoute->mScrollX = scrollX + 0x800 >> 0xc;
        gWalkMap->mRoute->mScrollY = scrollY + 0x800 >> 0xc;
    }
    if (done == 0) {
        return;
    }
    gWalkMap->mIsDrawing = 0;
    map5 = gWalkMap;
    route = map5->mRoute;
    if (route->mStepCount > 0 && route->mTileX == map5->mStartX && route->mTileY == map5->mStartY) {
        map5->mIsConfirmScrolling = 0;
        gWalkMap->mState = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mAnswer = 0;
        return;
    }
    map5->mState = WALK_MAP_STATE_DRAW;
}

static inline u16 UpdateWalkAlongRoute_inline(u16 range) {
    s32 seed = gWalkMap->mRandomSeed * 0x10dcd + 1;

    gWalkMap->mRandomSeed = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline BOOL UpdateWalkAlongRoute_inline5(s32 frames) {
    s32 rate;
    s32 scrollY;
    s32 scrollX;

    gWalkMap->mScrollFrames++;
    if (gWalkMap->mScrollFrames >= frames) {
        gWalkMap->mRoute->mScrollX = gWalkMap->mScrollGoalX;
        gWalkMap->mRoute->mScrollY = gWalkMap->mScrollGoalY;
        return TRUE;
    }
    rate = FX_Div(gWalkMap->mScrollFrames << 0xc, frames << 0xc);
    scrollX = MUL_FIXED12_ROUNDED_S64(rate, gWalkMap->mScrollGoalX - gWalkMap->mScrollStartX << 0xc) +
              (gWalkMap->mScrollStartX << 0xc);
    scrollY = MUL_FIXED12_ROUNDED_S64(rate, gWalkMap->mScrollGoalY - gWalkMap->mScrollStartY << 0xc) +
              (gWalkMap->mScrollStartY << 0xc);
    gWalkMap->mRoute->mScrollX = scrollX + 0x800 >> 0xc;
    gWalkMap->mRoute->mScrollY = scrollY + 0x800 >> 0xc;
    return FALSE;
}

void UpdateWalkRouteConfirm(void) {
    if (gWalkMap->mAnswer == 1) {
        struct DogObject *dog;
        s32 band;

        gWalkMap->mEvent = -1;
        gWalkMap->mWalkerX = (s16) ((gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY = (s16) ((gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY);
        gWalkMap->mPageCol = 1;
        gWalkMap->mPageRow = 1;
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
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

            band = GetDogStat(dog, 4) / 300;
            if (band > 5) {
                band = 5;
            }
            if (IsAltWalkMarkRangeUsed() != 0) {
                gWalkMap->mRoute->mMarkMax =
                    altRanges.mRanges[band][0] +
                    UpdateWalkAlongRoute_inline(altRanges.mRanges[band][1] - altRanges.mRanges[band][0] + 1);
            } else {
                gWalkMap->mRoute->mMarkMax =
                    ranges.mRanges[band][0] +
                    UpdateWalkAlongRoute_inline(ranges.mRanges[band][1] - ranges.mRanges[band][0] + 1);
            }
        }
        PickWalkMarkStops();
        PickWalkRandomStops();
        SetMusicMode(1);
        return;
    }
    if (gWalkMap->mAnswer == 2) {
        RemoveWalkRouteStep();
        gWalkMap->mRoute->mTileX = (gWalkMap->mRoute->mSteps - 1)[gWalkMap->mRoute->mStepCount][0];
        gWalkMap->mRoute->mTileY = (gWalkMap->mRoute->mSteps - 1)[gWalkMap->mRoute->mStepCount][1];
        gWalkMap->mIsDrawing = 0;
        gWalkMap->mPrevTileX = gWalkMap->mRoute->mTileX;
        gWalkMap->mPrevTileY = gWalkMap->mRoute->mTileY;
        gWalkMap->mPageCol = 1;
        gWalkMap->mPageRow = 1;
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        if (gWalkMap->mRoute->mScrollX == gWalkMap->mScrollGoalX &&
            gWalkMap->mRoute->mScrollY == gWalkMap->mScrollGoalY) {
            gWalkMap->mState = WALK_MAP_STATE_DRAW;
        } else {
            gWalkMap->mScrollFrames = 0;
            gWalkMap->mState = WALK_MAP_STATE_PAGE_SCROLL;
        }
        gWalkMap->mEvent = -1;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mRoute->mScreen, 0x2000);
        return;
    }
    if (gWalkMap->mIsConfirmScrolling == 0) {
        if (MoveWalkMapPageByKeys() == 0) {
            return;
        }
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mPageCol, &gWalkMap->mScrollGoalX);
        gWalkMap->mScrollStartX = gWalkMap->mRoute->mScrollX;
        gWalkMap->mScrollStartY = gWalkMap->mRoute->mScrollY;
        gWalkMap->mScrollFrames = 0;
        gWalkMap->mIsConfirmScrolling = 1;
        return;
    }
    if (UpdateWalkAlongRoute_inline5(0x1e)) {
        gWalkMap->mIsConfirmScrolling = 0;
    }
}

void UpdateWalkStartScroll(void) {
    struct WalkMap *map;
    struct WalkMap *map2;
    s32 frames;
    s32 done;
    struct WalkMap *map3;
    s32 rate;
    struct WalkMap *map4;
    s32 scrollY;
    s32 scrollX;
    struct WalkMap *map5;
    struct WalkRoute *route;
    struct WalkMap *map6;
    struct WalkRoute *route2;

    map = gWalkMap;
    map->mScrollFrames++;
    map2 = gWalkMap;
    frames = map2->mScrollFrames;
    if (frames >= 0x1e) {
        done = 1;
        map2->mRoute->mScrollX = map2->mScrollGoalX;
        map3 = gWalkMap;
        map3->mRoute->mScrollY = map3->mScrollGoalY;
    } else {
        rate = FX_Div(frames << 0xc, 0x1e000);
        map4 = gWalkMap;
        done = 0;
        scrollY =
            MUL_FIXED12_ROUNDED(rate, map4->mScrollGoalY - map4->mScrollStartY << 0xc) + (map4->mScrollStartY << 0xc);
        scrollX =
            MUL_FIXED12_ROUNDED(rate, map4->mScrollGoalX - map4->mScrollStartX << 0xc) + (map4->mScrollStartX << 0xc);
        map4->mRoute->mScrollX = scrollX + 0x800 >> 0xc;
        gWalkMap->mRoute->mScrollY = scrollY + 0x800 >> 0xc;
    }
    if (done == 0) {
        return;
    }
    map5 = gWalkMap;
    route = map5->mRoute;
    map5->mWalkerX = (s16) ((route->mTileX << 3) - route->mScrollX);
    map6 = gWalkMap;
    route2 = map6->mRoute;
    map6->mWalkerY = (s16) ((route2->mTileY << 3) - route2->mScrollY);
    gWalkMap->mState = WALK_MAP_STATE_WALK;
}

static inline void UpdateWalkAlongRoute_inline4(void) {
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

void UpdateWalkAlongRoute(void) {
    s32 handled = 0;
    void *dog = GetDogObject(gWalkRun->mDogIndex);
    s32 i;
    s32 j;

    if ((gWalkMap->mMapFrames & 0x1f) == 0) {
        for (i = 0; i < 0x40; i++) {
            if (gWalkMap->mRoute->mMarkHighlights[i] == 1) {
                s32 tileIndex = -1;
                struct DogMapMark *mark = GetDogMapMark(dog, (s16) i);
                s32 offset = UpdateWalkAlongRoute_inline2(mark->mX, mark->mY);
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
    if (gWalkMap->mEvent != -1) {
        return;
    }
    if (IsRoadLoaded() != 0) {
        gWalkMap->mStepProgress = UpdateRoadStepProgress();
    }
    if (gWalkMap->mRoute->mWalkedSteps < gWalkMap->mRoute->mStepCount) {
        s32 fromX = gWalkMap->mRoute->mTileX << 3;
        s32 fromY = gWalkMap->mRoute->mTileY << 3;
        s32 toX = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][0] << 3;
        s32 toY = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][1] << 3;

        gWalkMap->mWalkerX =
            (s16) ((fromX * (0x1000 - gWalkMap->mStepProgress) + toX * gWalkMap->mStepProgress >> 0xc) -
                   gWalkMap->mRoute->mScrollX);
        gWalkMap->mWalkerY =
            (s16) ((fromY * (0x1000 - gWalkMap->mStepProgress) + toY * gWalkMap->mStepProgress >> 0xc) -
                   gWalkMap->mRoute->mScrollY);
    }
    if (gWalkMap->mStepProgress == 0x1000 && gWalkMap->mRoute->mIsStopped == 0) {
        u8 x = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][0];
        u8 y = gWalkMap->mRoute->mSteps[gWalkMap->mRoute->mWalkedSteps][1];
        s32 stepOffset;
        s32 stepTile;

        gWalkMap->mRoute->mTileX = x;
        gWalkMap->mRoute->mTileY = y;
        stepOffset = UpdateWalkAlongRoute_inline2(x, y);
        stepTile = CanWalkRouteEnterPlace_inline2(stepOffset) & 0x3ff;
        for (i = 0; i < 5; i++) {
            if (stepTile == (gWalkMap->mTypeTiles[WALK_TILE_PLACE][i] & 0x3ff)) {
                switch (i) {
                    case 0:
                        SetDogAction(dog, 0x54, 1);
                        gWalkMap->mEvent = 1;
                        UpdateWalkAlongRoute_inline4();
                        if (gWalkMap->mRoute->mStepGain < 1) {
                            gWalkMap->mRoute->mStepGain = 1;
                        }
                        if (gWalkMap->mRoute->mStepGain > 0xf) {
                            gWalkMap->mRoute->mStepGain = 0xf;
                        }
                        AddDogStat(dog, 0, (s16) - (gWalkMap->mRoute->mWalkedSteps * 0x2710 / gWalkMap->mStepMax));
                        SetDogStat(dog, 2, 0x7d0);
                        AddDogStat(dog, 3, 0x64);
                        AddDogStat(dog, 4, 0x1f4);
                        SetDogStat(dog, 1, 0x2710);
                        SetDogStat(dog, 5, 0);
                        SetDogStat(dog, 6, 0);
                        AddDogStat(dog, 7, (s16) (-gWalkMap->mRoute->mWalkedSteps * 2));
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
                        handled = 1;
                        break;
                    case 1:
                        SetDogAction(dog, 0x54, 1);
                        gWalkMap->mEvent = 4;
                        handled = 1;
                        break;
                    case 2:
                        SetDogAction(dog, 0x54, 2);
                        gWalkMap->mEvent = 3;
                        handled = 1;
                        break;
                    case 3:
                        gWalkMap->mRoute->mPairIndex = 0;
                    case 4:
                        if (i == 4) {
                            gWalkMap->mRoute->mPairIndex = 1;
                        }
                        SetDogAction(dog, 0x54, 2);
                        gWalkMap->mEvent = 2;
                        handled = 1;
                        break;
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mRoute->mItemBoxStates[i] == 1) {
                    s32 giftDx = gWalkMap->mRoute->mItemBoxSpots[i].mX - x;
                    s32 giftDy = gWalkMap->mRoute->mItemBoxSpots[i].mY - y;

                    if (GetAbsValue_inline(giftDx) <= 1 && GetAbsValue_inline(giftDy) <= 1) {
                        gWalkMap->mRoute->mItemBoxStates[4] = i;
                        gWalkMap->mFindKind = 0;
                        gWalkMap->mRoute->mIsStopped = 1;
                        StopRoadProgress();
                        if (GetAbsValue_inline(gWalkMap->mStartX - gWalkMap->mRoute->mItemBoxSpots[i].mX) < 0xd &&
                            GetAbsValue_inline(gWalkMap->mStartY - gWalkMap->mRoute->mItemBoxSpots[i].mY) < 0xd) {
                            gWalkMap->mFoundItem = *PickRandomItem(0, 0, 0);
                        } else {
                            gWalkMap->mFoundItem = *PickRandomItem(GetDogPoints(dog), 0, 0);
                        }
                        SetDogAction(dog, 0x53, 1);
                        MoveMusicVolumeEx(0, 0x96);
                        i = 4;
                        handled = 1;
                    }
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 8; i++) {
                if (gWalkMap->mRoute->mRoadItemPresent[i] == 1) {
                    s32 itemDx = gWalkMap->mRoute->mRoadItemSpots[i].mX - x;
                    s32 itemDy = gWalkMap->mRoute->mRoadItemSpots[i].mY - y;

                    if (GetAbsValue_inline(itemDx) <= 1 && GetAbsValue_inline(itemDy) <= 1) {
                        gWalkMap->mRoute->mRoadItemStates[8] = i;
                        gWalkMap->mFindKind = 1;
                        gWalkMap->mRoute->mIsStopped = 1;
                        StopRoadProgress();
                        handled = 1;
                        i = 8;
                        if (UpdateWalkAlongRoute_inline(2) == 0) {
                            struct WalkMap *map = gWalkMap;

                            if (GetAbsValue_inline(gWalkMap->mStartX - gWalkMap->mRoute->mRoadItemSpots[i].mX) < 0xd &&
                                GetAbsValue_inline(gWalkMap->mStartY - gWalkMap->mRoute->mRoadItemSpots[i].mY) < 0xd) {
                                map->mFoundItem = *PickRandomItem(0, 0, 2);
                            } else {
                                map->mFoundItem = *PickRandomItem(GetDogPoints(dog), 0, 2);
                            }
                            map->mRoadItemId = 0x70;
                        } else {
                            gWalkMap->mRoadItemId = UpdateWalkAlongRoute_inline(3) + 0x72;
                        }
                    }
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mRoute->mMeetStates[i] == 1) {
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
                                SetDogAction(dog, 0x54, 3);
                                break;
                            case 1:
                                SetDogAction(dog, 0x54, 1);
                                break;
                            case 2:
                                SetDogAction(dog, 0x54, 2);
                                break;
                        }
                        gWalkMap->mEvent = 5;
                        gWalkMap->mRoute->mIsStopped = 1;
                        StopRoadProgress();
                        gWalkMap->mRoute->mIsAfterMeet = 1;
                        i = 4;
                        handled = 1;
                    }
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 7; i++) {
                if (gWalkMap->mRoute->mWalkedSteps == gWalkMap->mRoute->mMarkStops[i]) {
                    StartDogWalkStop(dog, WALK_STOP_NEW_MARK);
                    gWalkMap->mRoute->mMarkStopIndex = i;
                    gWalkMap->mRoute->mIsStopped = 1;
                    StopRoadProgress();
                    handled = 1;
                    SetMusicMode(4);
                    i = 7;
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 3; i++) {
                if (gWalkMap->mRoute->mWalkedSteps == gWalkMap->mRoute->mRandomStops[i]) {
                    StartDogWalkStop(dog, WALK_STOP_RANDOM);
                    gWalkMap->mRoute->mIsStopped = 1;
                    StopRoadProgress();
                    handled = 1;
                    SetMusicMode(3);
                    i = 7;
                }
            }
        }
        if (handled == 0) {
            u32 screenIndex = UpdateWalkAlongRoute_inline2(x, y) >> 1;
            u16 markTile = gWalkMap->mMarkScreen[screenIndex];
            for (i = 1; i < 4; i++) {
                if (markTile == gWalkMap->mMarkTiles[i]) {
                    StartDogWalkStop(dog, WALK_STOP_OLD_MARK);
                    gWalkMap->mRoute->mIsStopped = 1;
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
    UpdateWalkAlongRoute_inline5(8);
}

void UpdateWalkMap(void) {
    struct WalkMap *map;
    struct WalkMap *map2;
    struct WalkMap *map3;
    struct WalkMap *map4;
    u32 frame;
    s32 blink;
    s32 state;
    s32 i;
    struct WalkMap *map5;
    s32 timer;

    map = gWalkMap;
    map->mPrevTileX = map->mRoute->mTileX;
    map2 = gWalkMap;
    map2->mPrevTileY = map2->mRoute->mTileY;
    map3 = gWalkMap;
    map3->mMapFrames++;
    map4 = gWalkMap;
    frame = map4->mMapFrames;
    if (frame % 0x1e == 0) {
        blink = map4->mBlinkToggle == 0;
        map4->mBlinkToggle = blink;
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
        map5 = gWalkMap;
        timer = map5->mTrailTimers[i];
        if (timer > 0) {
            map5->mTrailTimers[i] = timer - 1;
        }
    }
}

struct WalkNpcLevels gWalkNpcLevels = {{0, 0, 0, 0, 1, 1, 2, 2}};
const struct WalkMeetNpcs gWalkMeetNpcs[6] = {
    {{4, 5, 2, 3}}, {{4, 5, 6, 3}}, {{0, 5, 6, 7}}, {{0, 1, 6, 7}}, {{0, 1, 2, 7}}, {{4, 1, 2, 3}},
};

void DrawWalkRouteHead(void) {
    struct CellState entry = {1, 1, 0, 0, 0};
    u32 nextXOrBob;
    s32 cell;
    u32 prevXOrFrame;
    struct WalkRoute *route;
    s32 step;

    if (gWalkMap->mState == WALK_MAP_STATE_WALK) {
        cell = 0x20;
        if (gWalkMap->mStepProgress >= 0x19a && gWalkMap->mStepProgress < 0x1000) {
            route = gWalkMap->mRoute;
            prevXOrFrame = gWalkMap->mStartX;
            step = route->mWalkedSteps;
            nextXOrBob = route->mSteps[step][0];
            if (step > 0) {
                prevXOrFrame = (route->mSteps - 1)[step][0];
            }
            if (nextXOrBob > prevXOrFrame) {
                route->mIsFacingLeft = 0;
            } else if (nextXOrBob < prevXOrFrame) {
                route->mIsFacingLeft = 1;
            }
        }
        if (gWalkMap->mBlinkToggle != 0) {
            if (gWalkMap->mRoute->mIsFacingLeft == 0) {
                cell = 0x22;
            }
        } else {
            cell = gWalkMap->mRoute->mIsFacingLeft != 0 ? 0x21 : 0x23;
        }
        entry.mOffsetX = gWalkMap->mWalkerX + 4;
        entry.mOffsetY = gWalkMap->mWalkerY + 4;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, cell);
        return;
    }
    if (gWalkMap->mIsRewinding != 0) {
        entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 4;
        entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY + 4;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0, 0xe);
        return;
    }
    entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 0xe;
    entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY - 3;
    if (gWalkMap->mRoute->mStepCount == 0) {
        struct CellState hintEntry = {1, 1, 0, 0, 0};

        prevXOrFrame = gWalkMap->mMapFrames;
        nextXOrBob = prevXOrFrame % 60 * 4 / 30;
        if (nextXOrBob >= 4) {
            nextXOrBob = 8 - nextXOrBob;
        }
        hintEntry.mOffsetX = entry.mOffsetX - 0x12;
        hintEntry.mOffsetY = entry.mOffsetY - 0xc + nextXOrBob;
        DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &hintEntry, 0, 0xd);
    }
    DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0,
                   gWalkMap->mBlinkToggle != 0 ? 0xb : 0xc);
    if (gWalkMap->mIsDrawing == 0) {
        return;
    }
    entry.mOffsetX = (gWalkMap->mRoute->mTileX << 3) - gWalkMap->mRoute->mScrollX + 4;
    entry.mOffsetY = (gWalkMap->mRoute->mTileY << 3) - gWalkMap->mRoute->mScrollY + 4;
    DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &entry, 0,
                   gWalkMap->mBlinkToggle != 0 ? 9 : 0xa);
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
                if (gWalkMap->mBlinkToggle != 0) {
                    cell = 6;
                }
                x = gWalkMap->mPairSpots[i][j][0];
                otherX = gWalkMap->mPairSpots[i][1 - j][0];
                if (x < otherX) {
                    cell = 7;
                    if (gWalkMap->mBlinkToggle != 0) {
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
    struct WalkMap *map;
    s32 cell;
    struct WalkMap *map2;
    struct WalkRoute *route;
    struct WalkRoute *route2;
    s32 j;
    struct WalkMap *map3;
    struct WalkRoute *route3;
    s32 cell2;
    struct WalkRoute *route4;
    s32 status;

    for (i = 0; i < 4; i++) {
        map = gWalkMap;
        if (map->mRoute->mItemBoxStates[i] != -1) {
            struct WalkCellState wrapper = {{1, 1, 0, 0, 0}};
            cell = 0;
            if (map->mBlinkToggle != 0) {
                cell = 1;
            }
            map2 = gWalkMap;
            route = map2->mRoute;
            wrapper.mCell.mOffsetX = (route->mItemBoxSpots[i].mX << 3) - route->mScrollX + 4;
            route2 = map2->mRoute;
            wrapper.mCell.mOffsetY = (route2->mItemBoxSpots[i].mY << 3) - route2->mScrollY + 4;
            if (map2->mRoute->mItemBoxStates[i] == 0) {
                cell = 2;
            }
            DrawLayoutCell(gWalkMap->mNceData, gWalkMap->mCellLayout, gFieldWork->mSubOam, &wrapper, 0, cell);
        }
    }
    for (j = 0; j < 8; j++) {
        map3 = gWalkMap;
        if (map3->mRoute->mRoadItemPresent[j] != -1) {
            struct CellState entry = {1, 1, 0, 0, 0};

            route3 = map3->mRoute;
            cell2 = 2;
            entry.mOffsetX = (route3->mRoadItemSpots[j].mX << 3) - route3->mScrollX + 4;
            route4 = map3->mRoute;
            entry.mOffsetY = (route4->mRoadItemSpots[j].mY << 3) - route4->mScrollY + 4;
            status = map3->mRoute->mRoadItemStates[j];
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
    struct WalkMap *map;
    s32 barScaled;
    s16 barPos;
    struct WalkMap *map2;
    s32 baseScaled;
    s16 basePos;
    s32 i;
    struct WalkMap *map3;
    u32 stateOffset;
    struct WalkMap *map4;
    s32 timer;
    struct WalkMap *map5;
    struct WalkMap *map6;
    s32 timer2;
    struct WalkMap *map7;
    struct WalkMap *map8;

    map = gWalkMap;
    barScaled = 0x12c - (map->mStepMax - map->mRoute->mStepCount) << 7;
    barPos = barScaled / 0x12c;
    map->mCellStates[20].mOffsetY = barPos;
    gWalkMap->mCellStates[21].mOffsetY = barPos;
    gWalkMap->mCellStates[22].mOffsetY = barPos;
    gWalkMap->mCellStates[23].mOffsetY = barPos;
    map2 = gWalkMap;
    baseScaled = 0x12c - map2->mStepMax << 7;
    basePos = baseScaled / 0x12c;
    map2->mCellStates[16].mOffsetY = basePos;
    gWalkMap->mCellStates[17].mOffsetY = basePos;
    gWalkMap->mCellStates[18].mOffsetY = basePos;
    gWalkMap->mCellStates[19].mOffsetY = basePos;
    {
        s32 cellIds[17] = {0xf,  0x18, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x10,
                           0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x19};

        for (i = 0; i < 0x11; i++) {
            map3 = gWalkMap;
            stateOffset = (s8) (map3->mState - WALK_MAP_STATE_CONFIRM) & 0xff;
            if (stateOffset <= 2) {
                map3->mCellStates[cellIds[i]].mVisible = 0;
            } else {
                map3->mCellStates[cellIds[i]].mVisible = 1;
            }
        }
    }
    map4 = gWalkMap;
    if ((u8) map4->mState <= WALK_MAP_STATE_PAGE_SCROLL) {
        timer = map4->mQuitButtonTimer;
        if (timer != 0) {
            map4->mQuitButtonTimer = timer - 1;
        }
        map5 = gWalkMap;
        if (map5->mQuitButtonTimer < 0xa) {
            if (map5->mBlinkToggle != 0) {
                map5->mCellStates[29].mVisible = 0;
                gWalkMap->mCellStates[30].mVisible = 1;
            } else {
                map5->mCellStates[29].mVisible = 1;
                gWalkMap->mCellStates[30].mVisible = 0;
            }
            gWalkMap->mCellStates[31].mVisible = 0;
        } else {
            map5->mCellStates[31].mVisible = 1;
            gWalkMap->mCellStates[29].mVisible = 0;
            gWalkMap->mCellStates[30].mVisible = 0;
        }
        map6 = gWalkMap;
        timer2 = map6->mResetButtonTimer;
        if (timer2 != 0) {
            map6->mResetButtonTimer = timer2 - 1;
        }
        map7 = gWalkMap;
        if (map7->mResetButtonTimer < 0xa) {
            if (map7->mBlinkToggle != 0) {
                map7->mCellStates[26].mVisible = 1;
                gWalkMap->mCellStates[27].mVisible = 0;
            } else {
                map7->mCellStates[26].mVisible = 0;
                gWalkMap->mCellStates[27].mVisible = 1;
            }
            gWalkMap->mCellStates[28].mVisible = 0;
        } else {
            map7->mCellStates[28].mVisible = 1;
            gWalkMap->mCellStates[26].mVisible = 0;
            gWalkMap->mCellStates[27].mVisible = 0;
        }
    }
    map8 = gWalkMap;
    DrawCellLayout(map8->mNceData, map8->mCellLayout, gFieldWork->mSubOam, map8->mCellStates, 0);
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
        if (gWalkMap->mRoute->mMeetStates[i] != -1) {
            struct CellState meetEntry = {1, 1, 0, 0, 0};

            cell = 0;
            if (gWalkMap->mBlinkToggle != 0) {
                cell = 1;
            }
            meetEntry.mOffsetX = (gWalkMap->mRoute->mMeetSpots[i].mX << 3) - gWalkMap->mRoute->mScrollX + 4;
            meetEntry.mOffsetY = (gWalkMap->mRoute->mMeetSpots[i].mY << 3) - gWalkMap->mRoute->mScrollY + 4;
            if (gWalkMap->mRoute->mMeetStates[i] == 0) {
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
    *(volatile s32 *) 0x4001014 = (route->mScrollX & 0x1ff) | (0x1ff0000 & (route->mScrollY << 0x10));
    route2 = gWalkMap->mRoute;
    *(volatile s32 *) 0x4001018 = (route2->mScrollX & 0x1ff) | (0x1ff0000 & (route2->mScrollY << 0x10));
    route3 = gWalkMap->mRoute;
    scroll = (route3->mScrollX & 0x1ff) | (0x1ff0000 & (route3->mScrollY << 0x10));
    *(volatile s32 *) 0x400101c = scroll;
    return scroll;
}

void ClearWalkMarkHighlights(void) {
    struct WalkMap *map2;
    s32 j;
    s32 i;
    u32 y;
    void *dog;
    struct DogMapMark *mark;
    s32 tile;
    s32 offset;
    u32 x;
    struct WalkMap *map;
    s32 entry;
    s32 tileIndex;

    dog = GetDogObject(gWalkRun->mDogIndex);
    for (i = 0; i < 0x40; i++) {
        gWalkMap->mRoute->mMarkHighlights[i] = 0;
        tileIndex = -1;
        mark = GetDogMapMark(dog, (s16) i);
        x = mark->mX;
        y = mark->mY;
        offset = x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
                 : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                            : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
        map = gWalkMap;
        entry = offset >> 1;
        tile = map->mMarkScreen[entry];
        for (j = 0; j < 8; j++) {
            if (tile == map->mMarkTiles[j]) {
                tileIndex = j;
            }
        }
        if (tileIndex >= 4) {
            map2 = gWalkMap;
            map2->mMarkScreen[entry] = map2->mMarkTileBase[tileIndex];
        }
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, gWalkMap->mMarkScreen, 0x2000);
}

s32 GetWalkReadyEvent(void) {
    struct WalkMap *map;

    map = gWalkMap;
    return map->mIsEventReady != 0 ? map->mEvent : -1;
}

s32 GetWalkMeetNpc(u8 *npc, s32 *level) {
    struct WalkRoute *route;
    s32 value;

    route = gWalkMap->mRoute;
    *npc = gWalkMeetNpcs[route->mTimeSlot].mNpcs[route->mMeetIndex];
    value = gWalkMap->mRoute->mMeetLevel;
    *level = value;
    return value;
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
    s32 entry;
    struct WalkNpcLevels levels;

    route = gWalkMap->mRoute;
    *npc = gWalkPairNpcs[route->mTimeSlot][route->mPairIndex][slot];
    entry = *npc;
    if (entry == -1) {
        return;
    }
    levels = gWalkNpcLevels;
    *level = levels.mLevels[entry];
}

s32 GetWalkMapRoadAreaWrapper(void) {
    return GetWalkMapRoadArea();
}

BOOL IsWalkRouteClosed(void) {
    return gWalkMap->mState == WALK_MAP_STATE_CONFIRM;
}

void ConfirmWalkRoute(void) {
    struct WalkMap *map;

    map = gWalkMap;
    if (map->mState == WALK_MAP_STATE_CONFIRM) {
        map->mAnswer = 1;
    }
}

void RejectWalkRoute(void) {
    struct WalkMap *map;

    map = gWalkMap;
    if (map->mState == WALK_MAP_STATE_CONFIRM) {
        map->mAnswer = 2;
    }
}

struct ItemPickEntry *GetWalkFoundItem(void) {
    return &gWalkMap->mFoundItem;
}

void CollectWalkFind(void) {
    struct WalkRoute *route;
    s32 gift;
    s32 item;
    struct WalkRoute *route2;

    route = gWalkMap->mRoute;
    gift = route->mItemBoxStates[4];
    if (gift >= 0) {
        route->mItemBoxStates[gift] = 0;
        gWalkMap->mRoute->mItemBoxStates[4] = -1;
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
    gWalkMap->mRoute->mIsStopped = 0;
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
    gWalkMap->mRoute->mIsStopped = 0;
    StartRoadProgress();
}

void EndWalkNpcMeet(void) {
    struct WalkRoute *route;

    route = gWalkMap->mRoute;
    route->mMeetStates[route->mMeetIndex] = 0;
    gWalkMap->mRoute->mMeetIndex = -1;
    gWalkMap->mRoute->mIsStopped = 0;
    StartRoadProgress();
    ClearWalkMarkHighlights();
}

void EndWalkMarkStop(s32 leaveMark) {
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
    struct WalkMap *map;
    struct WalkRoute *route2;

    if (leaveMark != 0) {
        route = gWalkMap->mRoute;
        x = route->mSteps[route->mMarkStops[route->mMarkStopIndex]][0];
        y = route->mSteps[route->mMarkStops[route->mMarkStopIndex]][1];
        offset = EndWalkMarkStop_inline(x, y);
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
                if (((struct DogMapMark *) GetDogMapMark(dog, (s16) j))->mStrength == 0) {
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
        map = gWalkMap;
        map->mMarkScreen[tileIndex] = map->mMarkTiles[markTile];
        NNS_GfdRegisterNewVramTransferTask(0x1b, offset, &gWalkMap->mMarkScreen[tileIndex], 2);
        SetDogSavePending(dog);
        route2 = gWalkMap->mRoute;
        (route2->mMarkCount)++;
    } else {
        PickWalkMarkStops();
    }
    gWalkMap->mRoute->mMarkStopIndex = -1;
    gWalkMap->mRoute->mIsStopped = 0;
    StartRoadProgress();
}

void ResumeWalkFromOldMark(void) {
    gWalkMap->mRoute->mIsStopped = 0;
    StartRoadProgress();
}

void ResumeWalkFromRandomStop(void) {
    gWalkMap->mRoute->mIsStopped = 0;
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
    gWalkMap->mIsEventReady = 1;
}

void SetWalkDogAction81(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), 0x51, 1);
}

void SetWalkDogAction82(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), 0x52, 1);
}

void SetWalkDogAction80(void) {
    SetDogAction(GetDogObject(gWalkRun->mDogIndex), 0x50, 1);
}

BOOL HasWalkedMinSteps(void) {
    s32 needed;
    struct WalkMap *map;
    s32 stepMax;
    s32 half;

    needed = 0x32;
    map = gWalkMap;
    stepMax = map->mStepMax;
    half = stepMax / 2;
    if (half < 0x32) {
        needed = half;
    }
    return map->mRoute->mWalkedSteps >= needed;
}

s32 GetWalkStepGain(void) {
    return (u16) gWalkMap->mRoute->mStepGain;
}

struct WalkMap *gWalkMap;
