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
    s32 seed = gWalkMap->mUnk_36c0 * 0x10dcd + 1;

    gWalkMap->mUnk_36c0 = seed;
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
    s32 k;
    s32 row;
    s32 found;
    s16 pick;
    long entry;

    dog = GetDogObject(gWalkRun->mDogIndex);
    gWalkMap = HeapAlloc(heap, 0x36d0);
    gWalkMap->mUnk_36bc = heap;
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc808;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcc08;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd808;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1e00;
    reg_G2S_DB_BLDCNT = 0;
    gWalkMap->mUnk_36c0 = OS_GetTick();
    gWalkMap->mUnk_36c4 = (struct Unkov004_0215b5a4 *) ((u8 *) gWalkRun + 8);
    {
        struct WalkBlockNames blockNames = {
            {{data_ov004_0216df00, data_ov004_0216def8, data_ov004_0216dec0, data_ov004_0216dee0},
             {data_ov004_0216df28, data_ov004_0216ded0, data_ov004_0216df20, data_ov004_0216df08},
             {data_ov004_0216def0, data_ov004_0216df30, data_ov004_0216dee8, data_ov004_0216df38},
             {data_ov004_0216ded8, data_ov004_0216dec8, data_ov004_0216df18, data_ov004_0216df10}}};
        u8 breedUsed[22];
        u8 npcUsed[32];
        struct Unk020ce174 walkData;

        gWalkMap->mUnk_33d0 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map_obj.bnbl");
        gWalkMap->mUnk_33d4 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map_obj.bncl");
        gWalkMap->mUnk_33d8 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map_obj.nce.bncd");
        gWalkMap->mUnk_33dc = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map_obj.NCLR");
        CopyWalkData(&walkData);
        if (walkData.mUnk_00[0] == -1) {
            for (i = 0; i < 4; i++) {
                walkData.mUnk_00[i] = InitWalkMap_inline(4);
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
                    walkData.mUnk_04[entry].mNpcDogIndex = 0x1f;
                } else {
                    while (found == 0) {
                        pick = InitWalkMap_inline(0x1f);
                        if (npcUsed[pick] == 0 && breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] == 0) {
                            npcUsed[pick] = 1;
                            breedUsed[((struct NpcDogEntry *) gNpcDogs)[pick].mBreed] = 1;
                            walkData.mUnk_04[entry].mNpcDogIndex = pick;
                            found = 1;
                        }
                    }
                }
            }
            SetWalkData(&walkData);
        }
        for (i = 0; i < 4; i++) {
            snprintf(path, 0x40, "TakeWalk/Map2D/block_map%s.NSCR", blockNames.mNames[i][walkData.mUnk_00[i]]);
            gWalkMap->mUnk_33e8[i] = LoadFileToHeap(gWalkMap->mUnk_36bc, path);
        }
    }
    gWalkMap->mUnk_33f8 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map_mark.NSCR");
    gWalkMap->mUnk_33e0 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map.NCGR");
    gWalkMap->mUnk_33e4 = LoadFileToHeap(gWalkMap->mUnk_36bc, "TakeWalk/Map2D/block_map.NCLR");
    GetUnpackedPaletteData(gWalkMap->mUnk_33dc, &gWalkMap->mUnk_33fc);
    for (i = 0; i < 4; i++) {
        NNS_G2dGetUnpackedScreenData(gWalkMap->mUnk_33e8[i], (&gWalkMap->mUnk_3408 + i));
    }
    NNS_G2dGetUnpackedScreenData(gWalkMap->mUnk_33f8, &gWalkMap->mUnk_3418);
    GetUnpackedCharData(gWalkMap->mUnk_33e0, &gWalkMap->mUnk_3400);
    GetUnpackedPaletteData(gWalkMap->mUnk_33e4, &gWalkMap->mUnk_3404);
    i = GetLayoutObjDataSize(gWalkMap->mUnk_33d8);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gWalkMap->mUnk_33d8), i);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWalkMap->mUnk_3408->mUnk_0c, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x800, gWalkMap->mUnk_340c->mUnk_0c, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x600, gWalkMap->mUnk_3410->mUnk_0c, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1000, (u8 *) gWalkMap->mUnk_3410->mUnk_0c + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0xe00, gWalkMap->mUnk_3414->mUnk_0c, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1800, (u8 *) gWalkMap->mUnk_3414->mUnk_0c + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, gWalkMap->mUnk_3400->mUnk_14, gWalkMap->mUnk_3400->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, gWalkMap->mUnk_33fc->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, gWalkMap->mUnk_3404->mRawData, 0x1c0);
    for (i = 0; i < 29; i++) {
        gWalkMap->mUnk_be0[i] = gWalkMap->mUnk_3418->mUnk_0c[i];
    }
    for (i = 0; i < 8; i++) {
        gWalkMap->mUnk_1384[i] = (gWalkMap->mUnk_3418->mUnk_0c + 0x20)[i];
    }
    for (i = 0; i < 10; i++) {
        row = i + 2;
        if (i != 0) {
            row += 2;
        }
        for (j = 0; j < gWalkTileCounts.mCounts[i]; j++) {
            gWalkMap->mUnk_c1a[i][j] = (gWalkMap->mUnk_3418->mUnk_0c + row * 0x20)[j];
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < gWalkAreaTileCounts[i]; j++) {
            gWalkMap->mUnk_11ba[i][j] = (gWalkMap->mUnk_3418->mUnk_0c + (i + 0x10) * 0x20)[j];
        }
    }
    if (gWalkRun->mIsFirstPass != 0) {
        gWalkMap->mUnk_36c4->mUnk_2305 = gClockAndTouch->mUnk_2c.mHour >> 2;
        if (gWalkMap->mUnk_36c4->mUnk_2305 >= 6) {
            gWalkMap->mUnk_36c4->mUnk_2305 = 5;
        }
    }
    InitWalkSpots();
    InitWalkMarkLayer();
    ReadWalkPairSpots();
    for (i = 0; i < 0x2a; i++) {
        gWalkMap->mUnk_341c[i].mVisible = 0;
        gWalkMap->mUnk_341c[i].mOffsetX = 0;
        gWalkMap->mUnk_341c[i].mOffsetY = 0;
        gWalkMap->mUnk_341c[i].mShiftX = 0;
        gWalkMap->mUnk_341c[i].mShiftY = 0;
        gWalkMap->mUnk_341c[i].mPriority = 1;
    }
    gWalkMap->mUnk_36c8 = -1;
    gWalkMap->mUnk_20 = 0;
    gWalkMap->mUnk_10 = 1;
    gWalkMap->mUnk_11 = 1;
    gWalkMap->mUnk_1c = 0x20;
    gWalkMap->mUnk_1d = 0x17;
    gWalkMap->mUnk_00 = WALK_MAP_STATE_DRAW;
    gWalkMap->mUnk_24 = GetDogSaveData(dog)->mWalkStepMax;
    gWalkMap->mUnk_04 = 0;
    gWalkMap->mUnk_08 = 0;
    gWalkMap->mUnk_0c = 0;
    gWalkMap->mUnk_12f4 = 0;
    gWalkMap->mUnk_12f8 = 0;
    gWalkMap->mUnk_12fc = 0;
    gWalkMap->mUnk_33cd = 0;
    gWalkMap->mUnk_12ec = 0;
    gWalkMap->mUnk_33b8 = 0;
    gWalkMap->mUnk_33b9 = 0;
    gWalkMap->mUnk_339c = 0;
    gWalkMap->mUnk_33ac = -1;
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
    gWalkMap->mUnk_33ba = 0;
    for (i = 0; i < 6; i++) {
        gWalkMap->mUnk_33bb[i] = 0;
    }
    if (gWalkRun->mIsFirstPass == 0) {
        gWalkMap->mUnk_00 = WALK_MAP_STATE_WALK;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &gWalkMap->mUnk_36c4->mUnk_264, 0x2000);
        gWalkMap->mUnk_3394 = (s16) (gWalkMap->mUnk_36c4->mUnk_00 * 8 - gWalkMap->mUnk_36c4->mUnk_02);
        gWalkMap->mUnk_3398 = (s16) (gWalkMap->mUnk_36c4->mUnk_01 * 8 - gWalkMap->mUnk_36c4->mUnk_04);
        if (gWalkMap->mUnk_36c4->mUnk_2316 != 0) {
            gWalkMap->mUnk_36c4->mUnk_2316 = 0;
        } else {
            PlayMusicEx(0x1b, 0x7f, 0);
            SetMusicMode(2);
        }
    } else {
        ResetWalkRoute();
        gWalkMap->mUnk_36c4->mUnk_2264 = 0;
        gWalkMap->mUnk_36c4->mUnk_2270[4] = -1;
        gWalkMap->mUnk_36c4->mUnk_228d[8] = -1;
        gWalkMap->mUnk_36c4->mUnk_22a2 = -1;
        gWalkMap->mUnk_36c4->mUnk_22c4 = -1;
        gWalkMap->mUnk_36c4->mUnk_2314 = 5;
        gWalkMap->mUnk_36c4->mUnk_22a5 = 0;
        gWalkMap->mUnk_36c4->mUnk_2316 = 0;
        PlayMusicEx(0x1b, 0x7f, 0);
        gWalkMap->mUnk_36c4->mUnk_2317 = 1;
        gWalkMap->mUnk_36c4->mUnk_2318 = 0;
        gWalkMap->mUnk_36c4->mUnk_2319 = 0;
    }
    NNS_GfdDoVramTransfer();
    if (IsRoadLoaded() != 0) {
        SetupRoadArea(GetWalkMapRoadArea());
    }
}

static inline u16 PickWalkRandomStops_inline(s32 range) {
    struct Unkov004_0216e3c0B *map;
    s32 seed;

    map = gWalkMap;
    seed = map->mUnk_36c0 * 0x10dcd + 1;
    map->mUnk_36c0 = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline u16 InitWalkSpots_inline3(const s32 *range) {
    struct Unkov004_0216e3c0B *map;
    s32 seed;

    map = gWalkMap;
    seed = map->mUnk_36c0 * 0x10dcd + 1;
    map->mUnk_36c0 = seed;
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
                entry = &((&gWalkMap->mUnk_3408)[screen]->mUnk_0c + j * 0x20)[k];
                tile = *entry;
                for (kind = 0; kind < tileCount; kind++) {
                    if (tile == gWalkMap->mUnk_c1a[WALK_TILE_SPOT][kind]) {
                        if (gWalkRun->mIsFirstPass != 0) {
                            found = findCounts[kind];
                            positions[kind][found][0] = k + gWalkMapBlockOrigins[screen].mX;
                            positions[kind][found][1] = j + gWalkMapBlockOrigins[screen].mY;
                            findCounts[kind]++;
                        }
                        *entry = gWalkMap->mUnk_c1a[WALK_TILE_PLAIN][0];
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
            gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_00 = positions[i][pick][0];
            gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_01 = positions[i][pick][1];
            gWalkMap->mUnk_36c4->mUnk_2270[i] = 1;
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
            (&gWalkMap->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_00 = positions[i][pick][0];
            (&gWalkMap->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_01 = positions[i][pick][1];
            gWalkMap->mUnk_36c4->mUnk_2285B[i][k] = 1;
            gWalkMap->mUnk_36c4->mUnk_228dB[i][k] = 0;
        }
        if (i < 8) {
            pick = InitWalkSpots_inline2(used, count);
            used[pick] = 1;
            gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_00 = positions[i][pick][0];
            gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_01 = positions[i][pick][1];
            if (gWalkMeetNpcs[gWalkMap->mUnk_36c4->mUnk_2305].mNpcs[i] >= 0) {
                gWalkMap->mUnk_36c4->mUnk_229e[i] = 1;
            } else {
                gWalkMap->mUnk_36c4->mUnk_229e[i] = -1;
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

    gWalkMap->mUnk_1300 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                entry = &((&gWalkMap->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                if (gWalkMap->mUnk_c1a[WALK_TILE_MARK_POINT][0] == *entry) {
                    gWalkMap->mUnk_1304[gWalkMap->mUnk_1300][0] = k + gWalkMapBlockOrigins[i].mX;
                    gWalkMap->mUnk_1304[gWalkMap->mUnk_1300][1] = j + gWalkMapBlockOrigins[i].mY;
                    gWalkMap->mUnk_1300++;
                    *entry = gWalkMap->mUnk_c1a[WALK_TILE_PLAIN][0];
                }
            }
        }
    }
    for (i = 0; i < 0x1000; i++) {
        gWalkMap->mUnk_1394[i] = gWalkMap->mUnk_1384[0];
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
        gWalkMap->mUnk_1394[offset] = gWalkMap->mUnk_1384[gWalkMarkTiles[mark->mStrength]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, gWalkMap->mUnk_1394, 0x2000);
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
                entry = &((&gWalkMap->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                tile = *entry;
                for (kind = 0; kind < tileCount; kind++) {
                    if (tile == gWalkMap->mUnk_c1a[WALK_TILE_PAIR][kind]) {
                        gWalkMap->mUnk_33b0[kind][found[kind]][0] = k + gWalkMapBlockOrigins[i].mX;
                        gWalkMap->mUnk_33b0[kind][found[kind]][1] = j + gWalkMapBlockOrigins[i].mY;
                        found[kind]++;
                        *entry = gWalkMap->mUnk_c1a[WALK_TILE_BLOCKED][0];
                    }
                }
            }
        }
    }
}

void ResetWalkRoute(void) {
    struct Unkov004_0216e3c0B *map;
    s32 column;
    const u8 *pageRef;
    s16 *scrollRef;
    s32 rowValue;
    struct Unkov004_0216e3c0B *map2;
    s32 columnValue;
    s16 *scrollGoal;
    u8 *page;
    s32 rowValue2;
    struct Unkov004_0216e3c0B *map3;
    struct Unkov004_0216e3c0B *map4;
    s32 i;
    struct Unkov004_0216e3c0B *map5;
    struct Unkov004_0216e3c0B *map6;
    struct Unkov004_0216e3c0B *map7;
    struct Unkov004_0216e3c0B *map8;
    struct Unkov004_0216e3c0B *map9;
    s32 step;
    s32 tile;
    struct Unkov004_0216e3c0B *map10;
    u16 clearTile;

    map = gWalkMap;
    if (map->mUnk_10 != 1 || map->mUnk_11 != 1) {
        map->mUnk_10 = 1;
        gWalkMap->mUnk_11 = 1;
        map2 = gWalkMap;
        columnValue = map2->mUnk_10;
        scrollGoal = &map2->mUnk_16;
        page = &map2->mUnk_10;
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
        map3->mUnk_12 = map3->mUnk_36c4->mUnk_02;
        map4 = gWalkMap;
        map4->mUnk_14 = map4->mUnk_36c4->mUnk_04;
        gWalkMap->mUnk_08 = 0;
        gWalkMap->mUnk_00 = WALK_MAP_STATE_PAGE_SCROLL;
    } else {
        pageRef = &map->mUnk_10;
        scrollRef = &map->mUnk_36c4->mUnk_02;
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
    gWalkMap->mUnk_36c4->mUnk_08 = 0;
    map5 = gWalkMap;
    map5->mUnk_36c4->mUnk_00 = map5->mUnk_1c;
    map6 = gWalkMap;
    map6->mUnk_36c4->mUnk_01 = map6->mUnk_1d;
    map7 = gWalkMap;
    map7->mUnk_1a = map7->mUnk_36c4->mUnk_00;
    map8 = gWalkMap;
    map8->mUnk_1b = map8->mUnk_36c4->mUnk_01;
    gWalkMap->mUnk_20 = 0;
    for (i = 0; i < 5; i++) {
        gWalkMap->mUnk_12da[i].mUnk_02 = -1;
    }
    map9 = gWalkMap;
    *(u16 *) &clearTile = map9->mUnk_be0[0];
    MIi_CpuClear16(*(u16 *) &clearTile, map9->mUnk_36c4->mUnk_264, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mUnk_36c4->mUnk_264, 0x2000);
    for (step = 0; step < 0x12c; step++) {
        for (tile = 0; tile < 5; tile++) {
            map10 = gWalkMap;
            map10->mUnk_28[step][tile] = map10->mUnk_be0[0];
        }
    }
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mUnk_36c4->mUnk_264, 0x2000);
}

BOOL MoveWalkMapPageToRoute(s32 apply) {
    s32 origin;
    s32 pos;
    s32 needed = 0;
    s32 axis;
    struct Unkov004_0216e3c0B *map;
    s32 page;
    s32 size;
    struct Unkov004_0216e3c0B *axisMap;
    s32 half;
    s32 *sizes;
    s32 *origins;
    s32 sizeTable[2] = {0x1e, 0x18};
    s32 originTable[2] = {2, 0};

    sizes = sizeTable;
    origins = originTable;
    for (axis = 0; axis < 2; axis++) {
        map = gWalkMap;
        axisMap = (struct Unkov004_0216e3c0B *) ((u8 *) map + axis);
        page = axisMap->mUnk_10;
        switch (page) {
            case 0:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&map->mUnk_36c4->mUnk_00)[axis];
                if (pos >= size + origin - 3 && pos < origin + (size + (size >> 1)) - 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 1;
                    }
                    needed = 1;
                } else if (pos >= origin + (size + (size >> 1)) - 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 2;
                    }
                    needed = 1;
                }
                break;
            case 1:
                origin = origins[axis];
                size = sizes[axis];
                half = size >> 1;
                pos = (&map->mUnk_36c4->mUnk_00)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 0;
                    }
                    needed = 1;
                } else if (pos >= origin + (size + half) - 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 2;
                    }
                    needed = 1;
                }
                break;
            case 2:
                origin = origins[axis];
                size = sizes[axis];
                pos = (&map->mUnk_36c4->mUnk_00)[axis];
                if (pos < origin + (size >> 1) + 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 0;
                    }
                    needed = 1;
                } else if (pos < size + origin + 3) {
                    if (apply != 0) {
                        axisMap->mUnk_10 = 1;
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
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0216e3c0B *map2;
    struct Unkov004_0216e3c0B *map3;
    struct Unkov004_0215b5a4 *route2;
    s32 count;
    struct Unkov004_0216e3c0B *map4;
    struct Unkov004_0215b5a4 *route3;
    struct Unkov004_0216e3c0B *map5;
    s32 column;
    s16 *scrollGoal;
    u8 *page;
    s32 rowValue;
    struct Unkov004_0216e3c0B *map6;
    struct Unkov004_0216e3c0B *map7;
    struct Unkov004_0216e3c0B *map8;
    struct Unkov004_0216e3c0B *map9;
    struct Unkov004_0216e3c0B *map10;
    struct Unkov004_0216e3c0B *map11;

    for (i = 0; i < 1; i++) {
        map = gWalkMap;
        route = map->mUnk_36c4;
        if (route->mUnk_08 == 0) {
            route->mUnk_00 = map->mUnk_1c;
            map2 = gWalkMap;
            map2->mUnk_36c4->mUnk_01 = map2->mUnk_1d;
            break;
        }
        RemoveWalkRouteStep();
        if (i == 0) {
            map3 = gWalkMap;
            route2 = map3->mUnk_36c4;
            count = route2->mUnk_08;
            if (count == 0) {
                route2->mUnk_00 = map3->mUnk_1c;
                map4 = gWalkMap;
                map4->mUnk_36c4->mUnk_01 = map4->mUnk_1d;
            } else {
                route2->mUnk_00 = (route2->mUnk_0c - 1)[count][0];
                route3 = gWalkMap->mUnk_36c4;
                route3->mUnk_01 = (route3->mUnk_0c - 1)[route3->mUnk_08][1];
            }
        }
    }
    if ((gTouchState.mFlags & 1) == 0 && MoveWalkMapPageToRoute(1) != 0) {
        map5 = gWalkMap;
        column = map5->mUnk_10;
        scrollGoal = &map5->mUnk_16;
        page = &map5->mUnk_10;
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
        map6->mUnk_12 = map6->mUnk_36c4->mUnk_02;
        map7 = gWalkMap;
        map7->mUnk_14 = map7->mUnk_36c4->mUnk_04;
        gWalkMap->mUnk_08 = 0;
        gWalkMap->mUnk_00 = WALK_MAP_STATE_PAGE_SCROLL;
    }
    map8 = gWalkMap;
    map8->mUnk_1a = map8->mUnk_36c4->mUnk_00;
    map9 = gWalkMap;
    map9->mUnk_1b = map9->mUnk_36c4->mUnk_01;
    map10 = gWalkMap;
    if (map10->mUnk_12fc < 1) {
        map10->mUnk_12f8 = 6;
    } else {
        map10->mUnk_12f8 = 0;
    }
    map11 = gWalkMap;
    map11->mUnk_12fc++;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mUnk_36c4->mUnk_264, 0x2000);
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
        if ((gWalkMap->mUnk_c1a[WALK_TILE_PLACE][kind] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
            placeKind = (s8) kind;
            kind = 5;
        }
    }
    if (placeKind != -1) {
        for (entry = 0; entry < 5; entry++) {
            if (placeKind == gWalkMap->mUnk_12da[entry].mUnk_02 && x == gWalkMap->mUnk_12da[entry].mUnk_00 &&
                y == gWalkMap->mUnk_12da[entry].mUnk_01) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

static inline s32 DrawWalkRouteTile_inline2(u16 tile) {
    s32 i;

    for (i = 0; i < gWalkTileCounts.mCounts[WALK_TILE_BLOCKED]; i++) {
        if ((tile & 0x3ff) == (gWalkMap->mUnk_c1a[WALK_TILE_BLOCKED][i] & 0x3ff)) {
            return 0;
        }
    }
    return 1;
}

static inline void RemoveWalkRouteStep_inline2(u16 tile, s32 offset) {
    u32 entry = offset >> 1;

    gWalkMap->mUnk_36c4->mUnk_264[entry] = tile;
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
                 (tile & 0x3ff) == (gWalkMap->mUnk_c1a[i][k] & 0x3ff)) ||
                tile == gWalkMap->mUnk_c1a[i][k]) {
                tileType = i;
                k = 72;
            }
        }
        if (tileType != 10) {
            i = 10;
        }
    }
    if (tileType == WALK_TILE_PLAIN) {
        RemoveWalkRouteStep_inline2(gWalkMap->mUnk_be0[routeTile], GetWalkMapRoadArea_inline(x, y));
    } else if (tileType == WALK_TILE_PLACE) {
        RemoveWalkRouteStep_inline2(gWalkMap->mUnk_be0[28], GetWalkMapRoadArea_inline(x, y));
    } else {
        RemoveWalkRouteStep_inline2(gWalkMap->mUnk_be0[(joinTable.mTiles - 2)[tileType][routeTile]],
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

    return gWalkMap->mUnk_36c4->mUnk_264[entry];
}

static inline s32 AddWalkRouteStep_inline3(u16 tile) {
    s32 i;

    for (i = 0; i < 0x1d; i++) {
        if (tile == gWalkMap->mUnk_be0[i]) {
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
    struct Unkov004_0215b5a4 *route;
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
            gWalkMap->mUnk_28[gWalkMap->mUnk_36c4->mUnk_08][i] =
                AddWalkRouteStep_inline2(GetWalkMapRoadArea_inline((u8) nearX, (u8) nearY));
        }
    }
    route = gWalkMap->mUnk_36c4;
    route->mUnk_0c[route->mUnk_08][0] = x;
    gWalkMap->mUnk_36c4->mUnk_0c[gWalkMap->mUnk_36c4->mUnk_08][1] = y;
    placeKind = -1;
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mUnk_c1a[WALK_TILE_PLACE][i] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
            placeKind = i;
            i = 5;
        }
    }
    if (placeKind != -1) {
        s8 placeX = x;
        s8 placeY = y;

        for (i = 0; i < 5; i++) {
            if (gWalkMap->mUnk_12da[i].mUnk_02 == -1) {
                gWalkMap->mUnk_12da[i].mUnk_00 = placeX;
                gWalkMap->mUnk_12da[i].mUnk_01 = placeY;
                gWalkMap->mUnk_12da[i].mUnk_02 = placeKind;
                i = 5;
            }
        }
    }
    DrawWalkRouteTile(x, y, 1);
    gWalkMap->mUnk_36c4->mUnk_08++;
    {
        struct Unkov004_0216e164 cornerTiles = {
            {{2, 6, 2, 8, 12, 6, 6, 16, 8, 8, 16, 6, 12, 16, 12, 6, 16, 16, 16, 6, 2, 8, 12, 2, 2, 8, 12, 16, 28},
             {3, 7, 9, 3, 7, 13, 17, 7, 9, 9, 17, 17, 17, 13, 17, 13, 17, 17, 7, 17, 9, 3, 13, 3, 9, 3, 17, 13, 28},
             {4, 7, 14, 7, 4, 10, 18, 7, 18, 7, 10, 10, 14, 7, 14, 18, 18, 7, 18, 18, 4, 10, 4, 14, 14, 18, 4, 10, 28},
             {5,  6, 6,  15, 11, 5,  6, 19, 6,  19, 11, 11, 15, 15, 19,
              15, 6, 19, 19, 19, 11, 5, 5,  15, 19, 15, 11, 5,  28}}};

        prevX = gWalkMap->mUnk_1c;
        count = gWalkMap->mUnk_36c4->mUnk_08;
        prevY = gWalkMap->mUnk_1d;
        if (count >= 2) {
            prevX = (gWalkMap->mUnk_36c4->mUnk_0c - 2)[count][0];
            prevY = (gWalkMap->mUnk_36c4->mUnk_0c - 2)[count][1];
        }
        leftX = x - 1;
        if (prevX == leftX) {
            upY = y - 1;
            if (prevY == upY) {
                AddWalkRouteStep_inline7(leftX, y, cornerTiles.mUnk_00[3]);
                AddWalkRouteStep_inline8(x, upY, cornerTiles.mUnk_00[0]);
            }
        }
        if (prevX == leftX) {
            downY = y + 1;
            if (prevY == downY) {
                AddWalkRouteStep_inline7(leftX, y, cornerTiles.mUnk_00[1]);
                AddWalkRouteStep_inline8(x, downY, cornerTiles.mUnk_00[2]);
            }
        }
        rightX = x + 1;
        if (prevX == rightX) {
            upY2 = y - 1;
            if (prevY == upY2) {
                AddWalkRouteStep_inline7(rightX, y, cornerTiles.mUnk_00[2]);
                AddWalkRouteStep_inline8(x, upY2, cornerTiles.mUnk_00[1]);
            }
        }
        if (prevX == rightX) {
            downY2 = y + 1;
            if (prevY == downY2) {
                AddWalkRouteStep_inline7(rightX, y, cornerTiles.mUnk_00[0]);
                AddWalkRouteStep_inline8(x, downY2, cornerTiles.mUnk_00[3]);
            }
        }
    }
}

void RemoveWalkRouteStep(void) {
    s32 i;
    struct Unkov004_0215b5a4 *route;
    s32 count;
    s32 placeKind;
    u32 x;
    u32 y;
    s32 nearX;
    s32 nearY;
    s32 entry;

    placeKind = -1;
    route = gWalkMap->mUnk_36c4;
    count = route->mUnk_08;
    x = (route->mUnk_0c - 1)[count][0];
    y = (route->mUnk_0c - 1)[count][1];
    route->mUnk_08 = count - 1;
    for (i = 0; i < 5; i++) {
        nearX = x + gWalkRouteTileOffsets[i].mX;
        nearY = y + gWalkRouteTileOffsets[i].mY;
        if (nearX >= 0 && nearX < 0x40 && nearY >= 0 && nearY < 0x30) {
            RemoveWalkRouteStep_inline2(gWalkMap->mUnk_28[gWalkMap->mUnk_36c4->mUnk_08][i],
                                        GetWalkMapRoadArea_inline((u8) nearX, (u8) nearY));
        }
    }
    for (i = 1; i < 5; i++) {
        if ((gWalkMap->mUnk_c1a[WALK_TILE_PLACE][i] & 0x3ff) ==
            (CanWalkRouteEnterPlace_inline2(EndWalkMarkStop_inline(x, y)) & 0x3ff)) {
            placeKind = (s8) i;
            i = 5;
        }
    }
    if (placeKind == -1) {
        return;
    }
    for (entry = 0; entry < 5; entry++) {
        if (placeKind == gWalkMap->mUnk_12da[entry].mUnk_02 && x == gWalkMap->mUnk_12da[entry].mUnk_00 &&
            y == gWalkMap->mUnk_12da[entry].mUnk_01) {
            gWalkMap->mUnk_12da[entry].mUnk_02 = -1;
            entry = 5;
        }
    }
}

void StepWalkRouteTo(u8 x, u8 y) {
    struct Unkov004_0215b5a4 *route;
    s32 count;
    s32 prevX;
    s32 prevY;
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0216e3c0B *map2;
    struct Unkov004_0216e3c0B *map3;
    struct Unkov004_0216e3c0B *map4;
    struct Unkov004_0216e3c0B *map5;

    route = gWalkMap->mUnk_36c4;
    count = route->mUnk_08;
    prevX = (route->mUnk_0c - 2)[count][0];
    prevY = (route->mUnk_0c - 2)[count][1];
    if (count > 1 && (x == prevX - 1 || x == prevX + 1) && (y == prevY - 1 || y == prevY + 1)) {
        RemoveWalkRouteStep();
    }
    AddWalkRouteStep(x, y);
    map = gWalkMap;
    map->mUnk_33bb[map->mUnk_33ba] = 0x30;
    map2 = gWalkMap;
    map2->mUnk_33c1[map2->mUnk_33ba].mUnk_00 = x;
    map3 = gWalkMap;
    map3->mUnk_33c1[map3->mUnk_33ba].mUnk_01 = y;
    map4 = gWalkMap;
    (map4->mUnk_33ba)++;
    map5 = gWalkMap;
    if (map5->mUnk_33ba >= 6) {
        map5->mUnk_33ba = 0;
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
        if ((tile & 0x3ff) == (gWalkMap->mUnk_c1a[WALK_TILE_BLOCKED][i] & 0x3ff)) {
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
        if (gWalkMap->mUnk_36c4->mUnk_08 >= gWalkMap->mUnk_24) {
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
    struct Unkov004_0216e3c0B *map;
    s32 column;
    s32 keys2;
    struct Unkov004_0216e3c0B *map2;
    u32 column2;
    s32 keys3;
    struct Unkov004_0216e3c0B *map3;
    s32 row;
    s32 keys4;
    struct Unkov004_0216e3c0B *map4;
    u32 row2;

    changed = 0;
    keys = gKeyState.mDown;
    if ((u16) (keys & 0x20) != 0 || (u16) (keys & 0x800) != 0) {
        map = gWalkMap;
        column = map->mUnk_10;
        if (column != 0) {
            map->mUnk_10 = column - 1;
            changed = 1;
        }
    }
    keys2 = gKeyState.mDown;
    if ((u16) (keys2 & 0x10) != 0 || (u16) (keys2 & 1) != 0) {
        map2 = gWalkMap;
        column2 = map2->mUnk_10;
        if (column2 < 2) {
            map2->mUnk_10 = column2 + 1;
            changed = 1;
        }
    }
    keys3 = gKeyState.mDown;
    if ((u16) (keys3 & 0x40) != 0 || (u16) (keys3 & 0x400) != 0) {
        map3 = gWalkMap;
        row = map3->mUnk_11;
        if (row != 0) {
            map3->mUnk_11 = row - 1;
            changed = 1;
        }
    }
    keys4 = gKeyState.mDown;
    if ((u16) (keys4 & 0x80) == 0 && (u16) (keys4 & 2) == 0) {
        return changed;
    }
    map4 = gWalkMap;
    row2 = map4->mUnk_11;
    if (row2 < 2) {
        map4->mUnk_11 = row2 + 1;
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
        gWalkMap->mUnk_36c4->mUnk_22a8[i] = -1;
    }
    for (i = gWalkMap->mUnk_36c4->mUnk_2264; i < gWalkMap->mUnk_36c4->mUnk_08; i++) {
        j = 0;
        x = gWalkMap->mUnk_36c4->mUnk_0c[i][0];
        y = gWalkMap->mUnk_36c4->mUnk_0c[i][1];
        for (; j < gWalkMap->mUnk_1300; j++) {
            pointX = gWalkMap->mUnk_1304[j][0];
            pointY = gWalkMap->mUnk_1304[j][1];
            if (pointX == x && pointY == y && found < gWalkMap->mUnk_36c4->mUnk_22a4 - gWalkMap->mUnk_36c4->mUnk_22a5) {
                gWalkMap->mUnk_36c4->mUnk_22a8[found] = i;
                found++;
                j = gWalkMap->mUnk_1300;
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
    struct Unkov004_0216e3c0B *map;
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
        gWalkMap->mUnk_36c4->mUnk_2308[slot] = -1;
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
    count = gWalkMap->mUnk_36c4->mUnk_08;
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
        step = PickWalkRandomStops_inline((u16) gWalkMap->mUnk_36c4->mUnk_08);
        x = gWalkMap->mUnk_36c4->mUnk_0c[step][0];
        y = gWalkMap->mUnk_36c4->mUnk_0c[step][1];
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
            if (tile == (map->mUnk_c1a[WALK_TILE_PLACE][kind] & 0x3ff)) {
                valid = 0;
            }
        }
        pointCount = map->mUnk_1300;
        for (j = 0; j < pointCount; j++) {
            pointY = map->mUnk_1304[j][1];
            if (x == map->mUnk_1304[j][0] && y == pointY) {
                valid = 0;
            }
        }
        if (valid != 0) {
            tries = 0;
            map->mUnk_36c4->mUnk_2308[chosen] = step;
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
        gWalkMap->mUnk_36c4->mUnk_22c5[i] = 0;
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
                    gWalkMap->mUnk_36c4->mUnk_22c5[slot] = 1;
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
            tileX = gWalkMap->mUnk_36c4->mUnk_00 + x;
            tileY = gWalkMap->mUnk_36c4->mUnk_01 + y;
            if (tileX >= 0 && tileX <= 0x3f && tileY >= 0 && tileY <= 0x2f &&
                (GetAbsValue_inline(x) < 2 || GetAbsValue_inline(y) < 2)) {
                tile = CanWalkRouteEnterPlace_inline2(GetWalkMapRoadArea_inline((u8) tileX, (u8) tileY)) & 0x3ff;
                for (i = 2; i < 8; i++) {
                    for (j = 0; j < gWalkAreaTileCounts[i]; j++) {
                        if (tile == (gWalkMap->mUnk_11ba[i][j] & 0x3ff)) {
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
            tileX = gWalkMap->mUnk_36c4->mUnk_00 + x;
            tileY = gWalkMap->mUnk_36c4->mUnk_01 + y;
            if (tileX >= 0 && tileX <= 0x3f && tileY >= 0 && tileY <= 0x2f) {
                isOpen = 0;
                tile = CanWalkRouteEnterPlace_inline2(GetWalkMapRoadArea_inline((u8) tileX, (u8) tileY)) & 0x3ff;
                for (j = 0; j < openCount; j++) {
                    if (tile == (gWalkMap->mUnk_11ba[1][j] & 0x3ff)) {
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

    NNS_GfdRegisterNewVramTransferTask(0x19, offset, &gWalkMap->mUnk_36c4->mUnk_264[entry], size);
}

void QueueWalkRouteTiles(void) {
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0215b5a4 *route;
    u32 maxX;
    u32 x;
    u32 maxY;
    u32 minX;
    u32 y;
    u32 minY;
    u32 offset;
    u32 offset2;

    map = gWalkMap;
    route = map->mUnk_36c4;
    maxX = map->mUnk_1a;
    x = route->mUnk_00;
    maxY = map->mUnk_1b;
    if (x < maxX) {
        minX = x;
    } else {
        minX = maxX;
        maxX = x;
    }
    y = route->mUnk_01;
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
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1000, gWalkMap->mUnk_36c4->mUnk_1264, maxY - 0x1f << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1800, gWalkMap->mUnk_36c4->mUnk_1a64, maxY - 0x1f << 6);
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
    struct Unkov004_0215b5a4 *route;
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
    if (gWalkMap->mUnk_36c8 == 0) {
        if (gWalkMap->mUnk_33b8 == 0) {
            gWalkMap->mUnk_33cd = 1;
        }
        return;
    }
    if (gWalkMap->mUnk_33b9 != 0) {
        return;
    }
    if (touch->mFlags & 1) {
        button = RectTableFindContaining(gWalkMap->mUnk_33d0, touchX, touchY);
    }
    if ((touch->mFlags & 2) && button == 0) {
        ResetWalkRoute();
        gWalkMap->mUnk_33b9 = 20;
        PlayAreaSound(2);
        return;
    }
    if ((touch->mFlags & 2) && button == 1) {
        gWalkMap->mUnk_36c8 = 0;
        gWalkMap->mUnk_33b8 = 20;
        PlayCommonSound(4);
        return;
    }
    if (touch->mFlags & 1) {
        tileX = (touchX + gWalkMap->mUnk_36c4->mUnk_02) >> 3;
        tileY = (touchY + gWalkMap->mUnk_36c4->mUnk_04) >> 3;
        if (!(touch->mFlags & 2)) {
            tempX = touchX & 7;
            if (tempX <= 1 && tileX == gWalkMap->mUnk_36c4->mUnk_00 + 1) {
                tileX = gWalkMap->mUnk_36c4->mUnk_00;
            }
            if (tempX >= 6 && tileX == gWalkMap->mUnk_36c4->mUnk_00 - 1) {
                tileX = gWalkMap->mUnk_36c4->mUnk_00;
            }
            tempX = touchY & 7;
            if (tempX <= 1 && tileY == gWalkMap->mUnk_36c4->mUnk_01 + 1) {
                tileY = gWalkMap->mUnk_36c4->mUnk_01;
            }
            if (tempX >= 6 && tileY == gWalkMap->mUnk_36c4->mUnk_01 - 1) {
                tileY = gWalkMap->mUnk_36c4->mUnk_01;
            }
        }
    }
    if (tileX - (gWalkMap->mUnk_36c4->mUnk_02 >> 3) < 2) {
        tileX = (gWalkMap->mUnk_36c4->mUnk_02 >> 3) + 2;
    }
    if (touch->mFlags & 2) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mUnk_36c4->mUnk_00);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mUnk_36c4->mUnk_01);
        if (tempX <= 1 && tempY <= 1) {
            gWalkMap->mUnk_20 = 1;
        }
    }
    if (!(touch->mFlags & 1)) {
        if (gWalkMap->mUnk_20 != 0) {
            gWalkMap->mUnk_12ec = 0;
        }
        gWalkMap->mUnk_20 = 0;
    }
    if (tileX != -1 && tileY != -1 && gWalkMap->mUnk_20 != 0) {
        tempX = GetAbsValue_inline(tileX - gWalkMap->mUnk_36c4->mUnk_00);
        tempY = GetAbsValue_inline(tileY - gWalkMap->mUnk_36c4->mUnk_01);
        if (tempX != 0 || tempY != 0) {
            countOrAtEdge = gWalkMap->mUnk_36c4->mUnk_08;
            ExtendWalkRouteTo(&gWalkMap->mUnk_36c4->mUnk_00, &gWalkMap->mUnk_36c4->mUnk_01, tileX, tileY);
            if (gWalkMap->mUnk_36c4->mUnk_08 > countOrAtEdge) {
                PlayDragSound(gWalkMap->mUnk_36c4->mUnk_08 - countOrAtEdge, touchX);
            }
        }
    }
    if (gWalkMap->mUnk_12f8 > 0) {
        gWalkMap->mUnk_12f8--;
    }
    if (!(touch->mFlags & 1)) {
        gWalkMap->mUnk_12f8 = 0;
    }
    if (tileX != -1 && tileY != -1 && gWalkMap->mUnk_20 == 0) {
        if (((touch->mFlags & 2) || gWalkMap->mUnk_12f4 != 0) && gWalkMap->mUnk_12f8 == 0) {
            countOrAtEdge = gWalkMap->mUnk_36c4->mUnk_08;
            if (countOrAtEdge > 0) {
                onStep = 0;
                adjacent = 0;
                nearest = -1;
                for (step = 0; step < gWalkMap->mUnk_36c4->mUnk_08; step++) {
                    tempX = GetAbsValue_inline(tileX - gWalkMap->mUnk_36c4->mUnk_0c[step][0]);
                    tempY = GetAbsValue_inline(tileY - gWalkMap->mUnk_36c4->mUnk_0c[step][1]);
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
                    gWalkMap->mUnk_12f4 = 1;
                    if (gWalkMap->mUnk_36c4->mUnk_08 == 0) {
                        gWalkMap->mUnk_20 = 1;
                        gWalkMap->mUnk_12f4 = 0;
                    }
                    PlayAreaSoundIfNotPlaying(1);
                    return;
                }
                gWalkMap->mUnk_12f4 = 0;
                if (nearest == gWalkMap->mUnk_36c4->mUnk_08 - 1) {
                    gWalkMap->mUnk_20 = 1;
                    gWalkMap->mUnk_12f4 = 0;
                }
            }
        }
        if ((touch->mFlags & 1) && gWalkMap->mUnk_12f4 != 0) {
            return;
        }
        if (gWalkMap->mUnk_12f4 != 0) {
            gWalkMap->mUnk_12ec = 0;
        }
        gWalkMap->mUnk_12f4 = 0;
    } else {
        if (gWalkMap->mUnk_12f4 != 0) {
            gWalkMap->mUnk_12ec = 0;
        }
        gWalkMap->mUnk_12f4 = 0;
    }
    if (!(touch->mFlags & 1) && gWalkMap->mUnk_12ec == 0) {
        changed = MoveWalkMapPageToRoute(1);
        if (changed != 0) {
            gWalkMap->mUnk_12ec = 0;
        }
    }
    if (changed == 0 && gWalkMap->mUnk_20 == 0 && gWalkMap->mUnk_12f4 == 0 && (touch->mFlags & 2)) {
        tempX = touchX >> 3;
        tempY = touchY >> 3;
        countOrAtEdge = 0;
        if (tempX < 5) {
            if (gWalkMap->mUnk_10 != 0) {
                gWalkMap->mUnk_10--;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempX >= 29) {
            if (gWalkMap->mUnk_10 < 2) {
                gWalkMap->mUnk_10++;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempY < 3) {
            if (gWalkMap->mUnk_11 != 0) {
                gWalkMap->mUnk_11--;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (tempY >= 21) {
            if (gWalkMap->mUnk_11 < 2) {
                gWalkMap->mUnk_11++;
                changed = 1;
            } else {
                countOrAtEdge = 1;
            }
        }
        if (changed != 0 || countOrAtEdge != 0) {
            gWalkMap->mUnk_12ec = 1;
        } else if (MoveWalkMapPageToRoute(0) != 0) {
            MoveWalkMapPageToRoute(1);
            changed = 1;
            gWalkMap->mUnk_12ec = 0;
        }
    }
    if (gWalkMap->mUnk_20 == 0 && gWalkMap->mUnk_12f4 == 0 && changed == 0) {
        changed = MoveWalkMapPageByKeys();
        if (changed != 0) {
            gWalkMap->mUnk_12ec = 1;
        }
    }
    if (changed != 0) {
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mUnk_10, &gWalkMap->mUnk_16);
        gWalkMap->mUnk_12 = gWalkMap->mUnk_36c4->mUnk_02;
        gWalkMap->mUnk_14 = gWalkMap->mUnk_36c4->mUnk_04;
        gWalkMap->mUnk_08 = 0;
        gWalkMap->mUnk_00 = WALK_MAP_STATE_PAGE_SCROLL;
        gWalkMap->mUnk_20 = 0;
        return;
    }
    route = gWalkMap->mUnk_36c4;
    if (route->mUnk_08 > 1 && route->mUnk_00 == gWalkMap->mUnk_1c && route->mUnk_01 == gWalkMap->mUnk_1d) {
        gWalkMap->mUnk_12f0 = 0;
        gWalkMap->mUnk_00 = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mUnk_36cc = 0;
        return;
    }
}

void UpdateWalkMapPageScroll(void) {
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0216e3c0B *map2;
    s32 frames;
    s32 done;
    struct Unkov004_0216e3c0B *map3;
    s32 rate;
    struct Unkov004_0216e3c0B *map4;
    s32 scrollY;
    s32 scrollX;
    struct Unkov004_0216e3c0B *map5;
    struct Unkov004_0215b5a4 *route;

    map = gWalkMap;
    map->mUnk_08++;
    map2 = gWalkMap;
    frames = map2->mUnk_08;
    if (frames >= 0x1e) {
        done = 1;
        map2->mUnk_36c4->mUnk_02 = map2->mUnk_16;
        map3 = gWalkMap;
        map3->mUnk_36c4->mUnk_04 = map3->mUnk_18;
    } else {
        rate = FX_Div(frames << 0xc, 0x1e000);
        map4 = gWalkMap;
        done = 0;
        scrollY = MUL_FIXED12_ROUNDED(rate, map4->mUnk_18 - map4->mUnk_14 << 0xc) + (map4->mUnk_14 << 0xc);
        scrollX = MUL_FIXED12_ROUNDED(rate, map4->mUnk_16 - map4->mUnk_12 << 0xc) + (map4->mUnk_12 << 0xc);
        map4->mUnk_36c4->mUnk_02 = scrollX + 0x800 >> 0xc;
        gWalkMap->mUnk_36c4->mUnk_04 = scrollY + 0x800 >> 0xc;
    }
    if (done == 0) {
        return;
    }
    gWalkMap->mUnk_20 = 0;
    map5 = gWalkMap;
    route = map5->mUnk_36c4;
    if (route->mUnk_08 > 0 && route->mUnk_00 == map5->mUnk_1c && route->mUnk_01 == map5->mUnk_1d) {
        map5->mUnk_12f0 = 0;
        gWalkMap->mUnk_00 = WALK_MAP_STATE_CONFIRM;
        gWalkMap->mUnk_36cc = 0;
        return;
    }
    map5->mUnk_00 = WALK_MAP_STATE_DRAW;
}

static inline u16 UpdateWalkAlongRoute_inline(u16 range) {
    s32 seed = gWalkMap->mUnk_36c0 * 0x10dcd + 1;

    gWalkMap->mUnk_36c0 = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

static inline BOOL UpdateWalkAlongRoute_inline5(s32 frames) {
    s32 rate;
    s32 scrollY;
    s32 scrollX;

    gWalkMap->mUnk_08++;
    if (gWalkMap->mUnk_08 >= frames) {
        gWalkMap->mUnk_36c4->mUnk_02 = gWalkMap->mUnk_16;
        gWalkMap->mUnk_36c4->mUnk_04 = gWalkMap->mUnk_18;
        return TRUE;
    }
    rate = FX_Div(gWalkMap->mUnk_08 << 0xc, frames << 0xc);
    scrollX = MUL_FIXED12_ROUNDED_S64(rate, gWalkMap->mUnk_16 - gWalkMap->mUnk_12 << 0xc) + (gWalkMap->mUnk_12 << 0xc);
    scrollY = MUL_FIXED12_ROUNDED_S64(rate, gWalkMap->mUnk_18 - gWalkMap->mUnk_14 << 0xc) + (gWalkMap->mUnk_14 << 0xc);
    gWalkMap->mUnk_36c4->mUnk_02 = scrollX + 0x800 >> 0xc;
    gWalkMap->mUnk_36c4->mUnk_04 = scrollY + 0x800 >> 0xc;
    return FALSE;
}

void UpdateWalkRouteConfirm(void) {
    if (gWalkMap->mUnk_36cc == 1) {
        struct DogObject *dog;
        s32 band;

        gWalkMap->mUnk_36c8 = -1;
        gWalkMap->mUnk_3394 = (s16) ((gWalkMap->mUnk_36c4->mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02);
        gWalkMap->mUnk_3398 = (s16) ((gWalkMap->mUnk_36c4->mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04);
        gWalkMap->mUnk_10 = 1;
        gWalkMap->mUnk_11 = 1;
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mUnk_10, &gWalkMap->mUnk_16);
        gWalkMap->mUnk_12 = gWalkMap->mUnk_36c4->mUnk_02;
        gWalkMap->mUnk_14 = gWalkMap->mUnk_36c4->mUnk_04;
        if (gWalkMap->mUnk_36c4->mUnk_02 == gWalkMap->mUnk_16 && gWalkMap->mUnk_36c4->mUnk_04 == gWalkMap->mUnk_18) {
            gWalkMap->mUnk_00 = WALK_MAP_STATE_WALK;
        } else {
            gWalkMap->mUnk_08 = 0;
            gWalkMap->mUnk_00 = WALK_MAP_STATE_START_SCROLL;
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
                gWalkMap->mUnk_36c4->mUnk_22a4 =
                    altRanges.mRanges[band][0] +
                    UpdateWalkAlongRoute_inline(altRanges.mRanges[band][1] - altRanges.mRanges[band][0] + 1);
            } else {
                gWalkMap->mUnk_36c4->mUnk_22a4 =
                    ranges.mRanges[band][0] +
                    UpdateWalkAlongRoute_inline(ranges.mRanges[band][1] - ranges.mRanges[band][0] + 1);
            }
        }
        PickWalkMarkStops();
        PickWalkRandomStops();
        SetMusicMode(1);
        return;
    }
    if (gWalkMap->mUnk_36cc == 2) {
        RemoveWalkRouteStep();
        gWalkMap->mUnk_36c4->mUnk_00 = (gWalkMap->mUnk_36c4->mUnk_0c - 1)[gWalkMap->mUnk_36c4->mUnk_08][0];
        gWalkMap->mUnk_36c4->mUnk_01 = (gWalkMap->mUnk_36c4->mUnk_0c - 1)[gWalkMap->mUnk_36c4->mUnk_08][1];
        gWalkMap->mUnk_20 = 0;
        gWalkMap->mUnk_1a = gWalkMap->mUnk_36c4->mUnk_00;
        gWalkMap->mUnk_1b = gWalkMap->mUnk_36c4->mUnk_01;
        gWalkMap->mUnk_10 = 1;
        gWalkMap->mUnk_11 = 1;
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mUnk_10, &gWalkMap->mUnk_16);
        gWalkMap->mUnk_12 = gWalkMap->mUnk_36c4->mUnk_02;
        gWalkMap->mUnk_14 = gWalkMap->mUnk_36c4->mUnk_04;
        if (gWalkMap->mUnk_36c4->mUnk_02 == gWalkMap->mUnk_16 && gWalkMap->mUnk_36c4->mUnk_04 == gWalkMap->mUnk_18) {
            gWalkMap->mUnk_00 = WALK_MAP_STATE_DRAW;
        } else {
            gWalkMap->mUnk_08 = 0;
            gWalkMap->mUnk_00 = WALK_MAP_STATE_PAGE_SCROLL;
        }
        gWalkMap->mUnk_36c8 = -1;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, gWalkMap->mUnk_36c4->mUnk_264, 0x2000);
        return;
    }
    if (gWalkMap->mUnk_12f0 == 0) {
        if (MoveWalkMapPageByKeys() == 0) {
            return;
        }
        UpdateWalkRouteConfirm_inline2(&gWalkMap->mUnk_10, &gWalkMap->mUnk_16);
        gWalkMap->mUnk_12 = gWalkMap->mUnk_36c4->mUnk_02;
        gWalkMap->mUnk_14 = gWalkMap->mUnk_36c4->mUnk_04;
        gWalkMap->mUnk_08 = 0;
        gWalkMap->mUnk_12f0 = 1;
        return;
    }
    if (UpdateWalkAlongRoute_inline5(0x1e)) {
        gWalkMap->mUnk_12f0 = 0;
    }
}

void UpdateWalkStartScroll(void) {
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0216e3c0B *map2;
    s32 frames;
    s32 done;
    struct Unkov004_0216e3c0B *map3;
    s32 rate;
    struct Unkov004_0216e3c0B *map4;
    s32 scrollY;
    s32 scrollX;
    struct Unkov004_0216e3c0B *map5;
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0216e3c0B *map6;
    struct Unkov004_0215b5a4 *route2;

    map = gWalkMap;
    map->mUnk_08++;
    map2 = gWalkMap;
    frames = map2->mUnk_08;
    if (frames >= 0x1e) {
        done = 1;
        map2->mUnk_36c4->mUnk_02 = map2->mUnk_16;
        map3 = gWalkMap;
        map3->mUnk_36c4->mUnk_04 = map3->mUnk_18;
    } else {
        rate = FX_Div(frames << 0xc, 0x1e000);
        map4 = gWalkMap;
        done = 0;
        scrollY = MUL_FIXED12_ROUNDED(rate, map4->mUnk_18 - map4->mUnk_14 << 0xc) + (map4->mUnk_14 << 0xc);
        scrollX = MUL_FIXED12_ROUNDED(rate, map4->mUnk_16 - map4->mUnk_12 << 0xc) + (map4->mUnk_12 << 0xc);
        map4->mUnk_36c4->mUnk_02 = scrollX + 0x800 >> 0xc;
        gWalkMap->mUnk_36c4->mUnk_04 = scrollY + 0x800 >> 0xc;
    }
    if (done == 0) {
        return;
    }
    map5 = gWalkMap;
    route = map5->mUnk_36c4;
    map5->mUnk_3394 = (s16) ((route->mUnk_00 << 3) - route->mUnk_02);
    map6 = gWalkMap;
    route2 = map6->mUnk_36c4;
    map6->mUnk_3398 = (s16) ((route2->mUnk_01 << 3) - route2->mUnk_04);
    gWalkMap->mUnk_00 = WALK_MAP_STATE_WALK;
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

    if ((gWalkMap->mUnk_04 & 0x1f) == 0) {
        for (i = 0; i < 0x40; i++) {
            if (gWalkMap->mUnk_36c4->mUnk_22c5[i] == 1) {
                s32 tileIndex = -1;
                struct DogMapMark *mark = GetDogMapMark(dog, (s16) i);
                s32 offset = UpdateWalkAlongRoute_inline2(mark->mX, mark->mY);
                s32 entry = offset >> 1;
                u16 tile = gWalkMap->mUnk_1394[entry];

                for (j = 0; j < 8; j++) {
                    if (tile == gWalkMap->mUnk_1384[j]) {
                        tileIndex = j;
                    }
                }
                if (tileIndex < 4) {
                    gWalkMap->mUnk_1394[entry] = (gWalkMap->mUnk_1384 + 4)[tileIndex];
                } else {
                    gWalkMap->mUnk_1394[entry] = (gWalkMap->mUnk_1384 - 4)[tileIndex];
                }
                NNS_GfdRegisterNewVramTransferTask(0x1b, offset, &gWalkMap->mUnk_1394[entry], 2);
            }
        }
    }
    if (gWalkMap->mUnk_36c8 != -1) {
        return;
    }
    if (IsRoadLoaded() != 0) {
        gWalkMap->mUnk_339c = UpdateRoadStepProgress();
    }
    if (gWalkMap->mUnk_36c4->mUnk_2264 < gWalkMap->mUnk_36c4->mUnk_08) {
        s32 fromX = gWalkMap->mUnk_36c4->mUnk_00 << 3;
        s32 fromY = gWalkMap->mUnk_36c4->mUnk_01 << 3;
        s32 toX = gWalkMap->mUnk_36c4->mUnk_0c[gWalkMap->mUnk_36c4->mUnk_2264][0] << 3;
        s32 toY = gWalkMap->mUnk_36c4->mUnk_0c[gWalkMap->mUnk_36c4->mUnk_2264][1] << 3;

        gWalkMap->mUnk_3394 = (s16) ((fromX * (0x1000 - gWalkMap->mUnk_339c) + toX * gWalkMap->mUnk_339c >> 0xc) -
                                     gWalkMap->mUnk_36c4->mUnk_02);
        gWalkMap->mUnk_3398 = (s16) ((fromY * (0x1000 - gWalkMap->mUnk_339c) + toY * gWalkMap->mUnk_339c >> 0xc) -
                                     gWalkMap->mUnk_36c4->mUnk_04);
    }
    if (gWalkMap->mUnk_339c == 0x1000 && gWalkMap->mUnk_36c4->mUnk_2315 == 0) {
        u8 x = gWalkMap->mUnk_36c4->mUnk_0c[gWalkMap->mUnk_36c4->mUnk_2264][0];
        u8 y = gWalkMap->mUnk_36c4->mUnk_0c[gWalkMap->mUnk_36c4->mUnk_2264][1];
        s32 stepOffset;
        s32 stepTile;

        gWalkMap->mUnk_36c4->mUnk_00 = x;
        gWalkMap->mUnk_36c4->mUnk_01 = y;
        stepOffset = UpdateWalkAlongRoute_inline2(x, y);
        stepTile = CanWalkRouteEnterPlace_inline2(stepOffset) & 0x3ff;
        for (i = 0; i < 5; i++) {
            if (stepTile == (gWalkMap->mUnk_c1a[WALK_TILE_PLACE][i] & 0x3ff)) {
                switch (i) {
                    case 0:
                        SetDogAction(dog, 0x54, 1);
                        gWalkMap->mUnk_36c8 = 1;
                        UpdateWalkAlongRoute_inline4();
                        if (gWalkMap->mUnk_36c4->mUnk_2314 < 1) {
                            gWalkMap->mUnk_36c4->mUnk_2314 = 1;
                        }
                        if (gWalkMap->mUnk_36c4->mUnk_2314 > 0xf) {
                            gWalkMap->mUnk_36c4->mUnk_2314 = 0xf;
                        }
                        AddDogStat(dog, 0, (s16) - (gWalkMap->mUnk_36c4->mUnk_2264 * 0x2710 / gWalkMap->mUnk_24));
                        SetDogStat(dog, 2, 0x7d0);
                        AddDogStat(dog, 3, 0x64);
                        AddDogStat(dog, 4, 0x1f4);
                        SetDogStat(dog, 1, 0x2710);
                        SetDogStat(dog, 5, 0);
                        SetDogStat(dog, 6, 0);
                        AddDogStat(dog, 7, (s16) (-gWalkMap->mUnk_36c4->mUnk_2264 * 2));
                        AddDogAndTrainerPoints(dog, (u16) (gWalkMap->mUnk_36c4->mUnk_2264 / 2));
                        if (gWalkMap->mUnk_36c4->mUnk_2319 < 0) {
                            AddTrainerPoints(-0xa);
                        }
                        j = gWalkMap->mUnk_36c4->mUnk_2314 + GetDogSaveData(dog)->mWalkStepMax;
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
                        gWalkMap->mUnk_36c8 = 4;
                        handled = 1;
                        break;
                    case 2:
                        SetDogAction(dog, 0x54, 2);
                        gWalkMap->mUnk_36c8 = 3;
                        handled = 1;
                        break;
                    case 3:
                        gWalkMap->mUnk_36c4->mUnk_2306 = 0;
                    case 4:
                        if (i == 4) {
                            gWalkMap->mUnk_36c4->mUnk_2306 = 1;
                        }
                        SetDogAction(dog, 0x54, 2);
                        gWalkMap->mUnk_36c8 = 2;
                        handled = 1;
                        break;
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mUnk_36c4->mUnk_2270[i] == 1) {
                    s32 giftDx = gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_00 - x;
                    s32 giftDy = gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_01 - y;

                    if (GetAbsValue_inline(giftDx) <= 1 && GetAbsValue_inline(giftDy) <= 1) {
                        gWalkMap->mUnk_36c4->mUnk_2270[4] = i;
                        gWalkMap->mUnk_33a8 = 0;
                        gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                        StopRoadProgress();
                        if (GetAbsValue_inline(gWalkMap->mUnk_1c - gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_00) < 0xd &&
                            GetAbsValue_inline(gWalkMap->mUnk_1d - gWalkMap->mUnk_36c4->mUnk_2268[i].mUnk_01) < 0xd) {
                            gWalkMap->mUnk_33a0 = *PickRandomItem(0, 0, 0);
                        } else {
                            gWalkMap->mUnk_33a0 = *PickRandomItem(GetDogPoints(dog), 0, 0);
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
                if (gWalkMap->mUnk_36c4->mUnk_2285[i] == 1) {
                    s32 itemDx = gWalkMap->mUnk_36c4->mUnk_2275[i].mUnk_00 - x;
                    s32 itemDy = gWalkMap->mUnk_36c4->mUnk_2275[i].mUnk_01 - y;

                    if (GetAbsValue_inline(itemDx) <= 1 && GetAbsValue_inline(itemDy) <= 1) {
                        gWalkMap->mUnk_36c4->mUnk_228d[8] = i;
                        gWalkMap->mUnk_33a8 = 1;
                        gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                        StopRoadProgress();
                        handled = 1;
                        i = 8;
                        if (UpdateWalkAlongRoute_inline(2) == 0) {
                            struct Unkov004_0216e3c0B *map = gWalkMap;

                            if (GetAbsValue_inline(gWalkMap->mUnk_1c - gWalkMap->mUnk_36c4->mUnk_2275[i].mUnk_00) <
                                    0xd &&
                                GetAbsValue_inline(gWalkMap->mUnk_1d - gWalkMap->mUnk_36c4->mUnk_2275[i].mUnk_01) <
                                    0xd) {
                                map->mUnk_33a0 = *PickRandomItem(0, 0, 2);
                            } else {
                                map->mUnk_33a0 = *PickRandomItem(GetDogPoints(dog), 0, 2);
                            }
                            map->mUnk_33ac = 0x70;
                        } else {
                            gWalkMap->mUnk_33ac = UpdateWalkAlongRoute_inline(3) + 0x72;
                        }
                    }
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 4; i++) {
                if (gWalkMap->mUnk_36c4->mUnk_229e[i] == 1) {
                    s32 meetDx = gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_00 - x;
                    s32 meetDy = gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_01 - y;

                    if (GetAbsValue_inline(meetDx) <= 1 && GetAbsValue_inline(meetDy) <= 1) {
                        gWalkMap->mUnk_36c4->mUnk_22a2 = i;
                        j = HighlightWalkMarksAt(gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_00,
                                                 gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_01);
                        {
                            struct WalkNpcLevels levels = gWalkNpcLevels;
                            s32 level = levels.mLevels[gWalkMeetNpcs[gWalkMap->mUnk_36c4->mUnk_2305].mNpcs[i]];

                            gWalkMap->mUnk_36c4->mUnk_22a3 = level + j;
                        }
                        if (gWalkMap->mUnk_36c4->mUnk_22a3 >= 3) {
                            gWalkMap->mUnk_36c4->mUnk_22a3 = 2;
                        }
                        switch (gWalkMap->mUnk_36c4->mUnk_22a3) {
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
                        gWalkMap->mUnk_36c8 = 5;
                        gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                        StopRoadProgress();
                        gWalkMap->mUnk_36c4->mUnk_2316 = 1;
                        i = 4;
                        handled = 1;
                    }
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 7; i++) {
                if (gWalkMap->mUnk_36c4->mUnk_2264 == gWalkMap->mUnk_36c4->mUnk_22a8[i]) {
                    StartDogWalkStop(dog, WALK_STOP_NEW_MARK);
                    gWalkMap->mUnk_36c4->mUnk_22c4 = i;
                    gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                    StopRoadProgress();
                    handled = 1;
                    SetMusicMode(4);
                    i = 7;
                }
            }
        }
        if (handled == 0) {
            for (i = 0; i < 3; i++) {
                if (gWalkMap->mUnk_36c4->mUnk_2264 == gWalkMap->mUnk_36c4->mUnk_2308[i]) {
                    StartDogWalkStop(dog, WALK_STOP_RANDOM);
                    gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                    StopRoadProgress();
                    handled = 1;
                    SetMusicMode(3);
                    i = 7;
                }
            }
        }
        if (handled == 0) {
            u32 screenIndex = UpdateWalkAlongRoute_inline2(x, y) >> 1;
            u16 markTile = gWalkMap->mUnk_1394[screenIndex];
            for (i = 1; i < 4; i++) {
                if (markTile == gWalkMap->mUnk_1384[i]) {
                    StartDogWalkStop(dog, WALK_STOP_OLD_MARK);
                    gWalkMap->mUnk_36c4->mUnk_2315 = 1;
                    StopRoadProgress();
                    i = 4;
                }
            }
        }
        RequestRoadArea(GetWalkMapRoadArea());
        gWalkMap->mUnk_36c4->mUnk_2264++;
    }
    gWalkMap->mUnk_12 = gWalkMap->mUnk_36c4->mUnk_02;
    gWalkMap->mUnk_14 = gWalkMap->mUnk_36c4->mUnk_04;
    gWalkMap->mUnk_16 = gWalkMap->mUnk_36c4->mUnk_02;
    gWalkMap->mUnk_18 = gWalkMap->mUnk_36c4->mUnk_04;
    if (gWalkMap->mUnk_3394 <= 0x38) {
        gWalkMap->mUnk_16 = gWalkMap->mUnk_3394 - 0x38 + gWalkMap->mUnk_36c4->mUnk_02;
    }
    if (gWalkMap->mUnk_3394 >= 0xc0) {
        gWalkMap->mUnk_16 = gWalkMap->mUnk_3394 - 0xc0 + gWalkMap->mUnk_36c4->mUnk_02;
    }
    if (gWalkMap->mUnk_3398 <= 0x28) {
        gWalkMap->mUnk_18 = gWalkMap->mUnk_3398 - 0x28 + gWalkMap->mUnk_36c4->mUnk_04;
    }
    if (gWalkMap->mUnk_3398 >= 0x90) {
        gWalkMap->mUnk_18 = gWalkMap->mUnk_3398 - 0x90 + gWalkMap->mUnk_36c4->mUnk_04;
    }
    if (gWalkMap->mUnk_16 < 0) {
        gWalkMap->mUnk_16 = 0;
    }
    if (gWalkMap->mUnk_16 > 0x100) {
        gWalkMap->mUnk_16 = 0x100;
    }
    if (gWalkMap->mUnk_18 < 0) {
        gWalkMap->mUnk_18 = 0;
    }
    if (gWalkMap->mUnk_18 > 0xc0) {
        gWalkMap->mUnk_18 = 0xc0;
    }
    gWalkMap->mUnk_08 = 0;
    UpdateWalkAlongRoute_inline5(8);
}

void UpdateWalkMap(void) {
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0216e3c0B *map2;
    struct Unkov004_0216e3c0B *map3;
    struct Unkov004_0216e3c0B *map4;
    u32 frame;
    s32 blink;
    s32 state;
    s32 i;
    struct Unkov004_0216e3c0B *map5;
    s32 timer;

    map = gWalkMap;
    map->mUnk_1a = map->mUnk_36c4->mUnk_00;
    map2 = gWalkMap;
    map2->mUnk_1b = map2->mUnk_36c4->mUnk_01;
    map3 = gWalkMap;
    map3->mUnk_04++;
    map4 = gWalkMap;
    frame = map4->mUnk_04;
    if (frame % 0x1e == 0) {
        blink = map4->mUnk_0c == 0;
        map4->mUnk_0c = blink;
    }
    state = gWalkMap->mUnk_00;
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
        timer = map5->mUnk_33bb[i];
        if (timer > 0) {
            map5->mUnk_33bb[i] = timer - 1;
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
    struct Unkov004_0215b5a4 *route;
    s32 step;

    if (gWalkMap->mUnk_00 == WALK_MAP_STATE_WALK) {
        cell = 0x20;
        if (gWalkMap->mUnk_339c >= 0x19a && gWalkMap->mUnk_339c < 0x1000) {
            route = gWalkMap->mUnk_36c4;
            prevXOrFrame = gWalkMap->mUnk_1c;
            step = route->mUnk_2264;
            nextXOrBob = route->mUnk_0c[step][0];
            if (step > 0) {
                prevXOrFrame = (route->mUnk_0c - 1)[step][0];
            }
            if (nextXOrBob > prevXOrFrame) {
                route->mUnk_2317 = 0;
            } else if (nextXOrBob < prevXOrFrame) {
                route->mUnk_2317 = 1;
            }
        }
        if (gWalkMap->mUnk_0c != 0) {
            if (gWalkMap->mUnk_36c4->mUnk_2317 == 0) {
                cell = 0x22;
            }
        } else {
            cell = gWalkMap->mUnk_36c4->mUnk_2317 != 0 ? 0x21 : 0x23;
        }
        entry.mOffsetX = gWalkMap->mUnk_3394 + 4;
        entry.mOffsetY = gWalkMap->mUnk_3398 + 4;
        DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0, cell);
        return;
    }
    if (gWalkMap->mUnk_12f4 != 0) {
        entry.mOffsetX = (gWalkMap->mUnk_36c4->mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 4;
        entry.mOffsetY = (gWalkMap->mUnk_36c4->mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04 + 4;
        DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0, 0xe);
        return;
    }
    entry.mOffsetX = (gWalkMap->mUnk_36c4->mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 0xe;
    entry.mOffsetY = (gWalkMap->mUnk_36c4->mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04 - 3;
    if (gWalkMap->mUnk_36c4->mUnk_08 == 0) {
        struct CellState hintEntry = {1, 1, 0, 0, 0};

        prevXOrFrame = gWalkMap->mUnk_04;
        nextXOrBob = prevXOrFrame % 60 * 4 / 30;
        if (nextXOrBob >= 4) {
            nextXOrBob = 8 - nextXOrBob;
        }
        hintEntry.mOffsetX = entry.mOffsetX - 0x12;
        hintEntry.mOffsetY = entry.mOffsetY - 0xc + nextXOrBob;
        DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &hintEntry, 0, 0xd);
    }
    DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0,
                   gWalkMap->mUnk_0c != 0 ? 0xb : 0xc);
    if (gWalkMap->mUnk_20 == 0) {
        return;
    }
    entry.mOffsetX = (gWalkMap->mUnk_36c4->mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 4;
    entry.mOffsetY = (gWalkMap->mUnk_36c4->mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04 + 4;
    DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0,
                   gWalkMap->mUnk_0c != 0 ? 9 : 0xa);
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
            npc = gWalkPairNpcs[gWalkMap->mUnk_36c4->mUnk_2305][i][j];
            if (npc != -1) {
                struct CellState entry = {1, 1, 0, 0, 0};

                cell = 5;
                if (gWalkMap->mUnk_0c != 0) {
                    cell = 6;
                }
                x = gWalkMap->mUnk_33b0[i][j][0];
                otherX = gWalkMap->mUnk_33b0[i][1 - j][0];
                if (x < otherX) {
                    cell = 7;
                    if (gWalkMap->mUnk_0c != 0) {
                        cell = 8;
                    }
                }
                entry.mOffsetX = (x << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 4;
                entry.mOffsetY = (gWalkMap->mUnk_33b0[i][j][1] << 3) - gWalkMap->mUnk_36c4->mUnk_04 + 4;
                DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0, cell);
            }
        }
    }
}

void DrawWalkFindSpots(void) {
    s32 i;
    struct Unkov004_0216e3c0B *map;
    s32 cell;
    struct Unkov004_0216e3c0B *map2;
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0215b5a4 *route2;
    struct Unkov004_0216e3c0B *v9;
    s32 j;
    struct Unkov004_0216e3c0B *map3;
    struct Unkov004_0215b5a4 *route3;
    s32 cell2;
    struct Unkov004_0215b5a4 *route4;
    s32 status;

    for (i = 0; i < 4; i++) {
        map = gWalkMap;
        if (map->mUnk_36c4->mUnk_2270[i] != -1) {
            struct WalkCellState wrapper = {{1, 1, 0, 0, 0}};
            cell = 0;
            if (map->mUnk_0c != 0) {
                cell = 1;
            }
            map2 = gWalkMap;
            route = map2->mUnk_36c4;
            wrapper.mCell.mOffsetX = (route->mUnk_2268[i].mUnk_00 << 3) - route->mUnk_02 + 4;
            route2 = map2->mUnk_36c4;
            wrapper.mCell.mOffsetY = (route2->mUnk_2268[i].mUnk_01 << 3) - route2->mUnk_04 + 4;
            if (map2->mUnk_36c4->mUnk_2270[i] == 0) {
                cell = 2;
            }
            DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &wrapper, 0, cell);
        }
    }
    for (j = 0; j < 8; j++) {
        map3 = gWalkMap;
        if (map3->mUnk_36c4->mUnk_2285[j] != -1) {
            struct CellState entry = {1, 1, 0, 0, 0};

            route3 = map3->mUnk_36c4;
            cell2 = 2;
            entry.mOffsetX = (route3->mUnk_2275[j].mUnk_00 << 3) - route3->mUnk_02 + 4;
            route4 = map3->mUnk_36c4;
            entry.mOffsetY = (route4->mUnk_2275[j].mUnk_01 << 3) - route4->mUnk_04 + 4;
            status = map3->mUnk_36c4->mUnk_228d[j];
            if (status != 0) {
                if (status == 2) {
                    cell2 = 3;
                }
                DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &entry, 0, cell2);
            }
        }
    }
}

const struct WalkTileOffset gWalkRouteTileOffsets[5] = {{0, 0}, {-1, 0}, {1, 0}, {0, -1}, {0, 1}};

void DrawWalkMapLayout(void) {
    struct Unkov004_0216e3c0B *map;
    s32 barScaled;
    s16 barPos;
    struct Unkov004_0216e3c0B *map2;
    s32 baseScaled;
    s16 basePos;
    s32 i;
    struct Unkov004_0216e3c0B *map3;
    u32 stateOffset;
    struct Unkov004_0216e3c0B *map4;
    s32 timer;
    struct Unkov004_0216e3c0B *map5;
    struct Unkov004_0216e3c0B *map6;
    s32 timer2;
    struct Unkov004_0216e3c0B *map7;
    struct Unkov004_0216e3c0B *map8;

    map = gWalkMap;
    barScaled = 0x12c - (map->mUnk_24 - map->mUnk_36c4->mUnk_08) << 7;
    barPos = barScaled / 0x12c;
    map->mUnk_341c[20].mOffsetY = barPos;
    gWalkMap->mUnk_341c[21].mOffsetY = barPos;
    gWalkMap->mUnk_341c[22].mOffsetY = barPos;
    gWalkMap->mUnk_341c[23].mOffsetY = barPos;
    map2 = gWalkMap;
    baseScaled = 0x12c - map2->mUnk_24 << 7;
    basePos = baseScaled / 0x12c;
    map2->mUnk_341c[16].mOffsetY = basePos;
    gWalkMap->mUnk_341c[17].mOffsetY = basePos;
    gWalkMap->mUnk_341c[18].mOffsetY = basePos;
    gWalkMap->mUnk_341c[19].mOffsetY = basePos;
    {
        s32 cellIds[17] = {0xf,  0x18, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x10,
                           0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x19};

        for (i = 0; i < 0x11; i++) {
            map3 = gWalkMap;
            stateOffset = (s8) (map3->mUnk_00 - WALK_MAP_STATE_CONFIRM) & 0xff;
            if (stateOffset <= 2) {
                map3->mUnk_341c[cellIds[i]].mVisible = 0;
            } else {
                map3->mUnk_341c[cellIds[i]].mVisible = 1;
            }
        }
    }
    map4 = gWalkMap;
    if ((u8) map4->mUnk_00 <= WALK_MAP_STATE_PAGE_SCROLL) {
        timer = map4->mUnk_33b8;
        if (timer != 0) {
            map4->mUnk_33b8 = timer - 1;
        }
        map5 = gWalkMap;
        if (map5->mUnk_33b8 < 0xa) {
            if (map5->mUnk_0c != 0) {
                map5->mUnk_341c[29].mVisible = 0;
                gWalkMap->mUnk_341c[30].mVisible = 1;
            } else {
                map5->mUnk_341c[29].mVisible = 1;
                gWalkMap->mUnk_341c[30].mVisible = 0;
            }
            gWalkMap->mUnk_341c[31].mVisible = 0;
        } else {
            map5->mUnk_341c[31].mVisible = 1;
            gWalkMap->mUnk_341c[29].mVisible = 0;
            gWalkMap->mUnk_341c[30].mVisible = 0;
        }
        map6 = gWalkMap;
        timer2 = map6->mUnk_33b9;
        if (timer2 != 0) {
            map6->mUnk_33b9 = timer2 - 1;
        }
        map7 = gWalkMap;
        if (map7->mUnk_33b9 < 0xa) {
            if (map7->mUnk_0c != 0) {
                map7->mUnk_341c[26].mVisible = 1;
                gWalkMap->mUnk_341c[27].mVisible = 0;
            } else {
                map7->mUnk_341c[26].mVisible = 0;
                gWalkMap->mUnk_341c[27].mVisible = 1;
            }
            gWalkMap->mUnk_341c[28].mVisible = 0;
        } else {
            map7->mUnk_341c[28].mVisible = 1;
            gWalkMap->mUnk_341c[26].mVisible = 0;
            gWalkMap->mUnk_341c[27].mVisible = 0;
        }
    }
    map8 = gWalkMap;
    DrawCellLayout(map8->mUnk_33d8, map8->mUnk_33d4, data_02159e74->mUnk_10, map8->mUnk_341c, 0);
}

const u8 gWalkAreaTileCounts[8] = {0, 5, 9, 9, 6, 0x12, 4, 7};

void DrawWalkMap(void) {
    s32 i;
    s32 cell;

    DrawWalkMapLayout();
    DrawWalkRouteHead();
    for (i = 0; i < 6; i++) {
        struct CellState trailEntry = {1, 1, 0, 0, 0};

        if (gWalkMap->mUnk_33bb[i] > 0) {
            cell = 0x30 - gWalkMap->mUnk_33bb[i] >> 3;
            if (cell >= 6) {
                cell = 5;
            }
            trailEntry.mOffsetX = (gWalkMap->mUnk_33c1[i].mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 4;
            trailEntry.mOffsetY = (gWalkMap->mUnk_33c1[i].mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04 + 4;
            DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &trailEntry, 0,
                           cell + 0x24);
        }
    }
    for (i = 0; i < 4; i++) {
        if (gWalkMap->mUnk_36c4->mUnk_229e[i] != -1) {
            struct CellState meetEntry = {1, 1, 0, 0, 0};

            cell = 0;
            if (gWalkMap->mUnk_0c != 0) {
                cell = 1;
            }
            meetEntry.mOffsetX = (gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_00 << 3) - gWalkMap->mUnk_36c4->mUnk_02 + 4;
            meetEntry.mOffsetY = (gWalkMap->mUnk_36c4->mUnk_2296[i].mUnk_01 << 3) - gWalkMap->mUnk_36c4->mUnk_04 + 4;
            if (gWalkMap->mUnk_36c4->mUnk_229e[i] == 0) {
                cell = 4;
            }
            DrawLayoutCell(gWalkMap->mUnk_33d8, gWalkMap->mUnk_33d4, data_02159e74->mUnk_10, &meetEntry, 0, cell);
        }
    }
    DrawWalkPairSpots();
    DrawWalkFindSpots();
}

s32 SetWalkMapBgScroll(void) {
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0215b5a4 *route2;
    struct Unkov004_0215b5a4 *route3;
    s32 scroll;

    route = gWalkMap->mUnk_36c4;
    *(volatile s32 *) 0x4001014 = (route->mUnk_02 & 0x1ff) | (0x1ff0000 & (route->mUnk_04 << 0x10));
    route2 = gWalkMap->mUnk_36c4;
    *(volatile s32 *) 0x4001018 = (route2->mUnk_02 & 0x1ff) | (0x1ff0000 & (route2->mUnk_04 << 0x10));
    route3 = gWalkMap->mUnk_36c4;
    scroll = (route3->mUnk_02 & 0x1ff) | (0x1ff0000 & (route3->mUnk_04 << 0x10));
    *(volatile s32 *) 0x400101c = scroll;
    return scroll;
}

void ClearWalkMarkHighlights(void) {
    struct Unkov004_0216e3c0B *map2;
    s32 j;
    s32 i;
    u32 y;
    void *dog;
    struct DogMapMark *mark;
    s32 tile;
    s32 offset;
    u32 x;
    struct Unkov004_0216e3c0B *map;
    s32 entry;
    s32 tileIndex;

    dog = GetDogObject(gWalkRun->mDogIndex);
    for (i = 0; i < 0x40; i++) {
        gWalkMap->mUnk_36c4->mUnk_22c5[i] = 0;
        tileIndex = -1;
        mark = GetDogMapMark(dog, (s16) i);
        x = mark->mX;
        y = mark->mY;
        offset = x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
                 : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                            : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
        map = gWalkMap;
        entry = offset >> 1;
        tile = map->mUnk_1394[entry];
        for (j = 0; j < 8; j++) {
            if (tile == map->mUnk_1384[j]) {
                tileIndex = j;
            }
        }
        if (tileIndex >= 4) {
            map2 = gWalkMap;
            map2->mUnk_1394[entry] = map2->mUnk_137c[tileIndex];
        }
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, gWalkMap->mUnk_1394, 0x2000);
}

s32 GetWalkReadyEvent(void) {
    struct Unkov004_0216e3c0B *map;

    map = gWalkMap;
    return map->mUnk_33cd != 0 ? map->mUnk_36c8 : -1;
}

s32 GetWalkMeetNpc(u8 *npc, s32 *level) {
    struct Unkov004_0215b5a4 *route;
    s32 value;

    route = gWalkMap->mUnk_36c4;
    *npc = gWalkMeetNpcs[route->mUnk_2305].mNpcs[route->mUnk_22a2];
    value = gWalkMap->mUnk_36c4->mUnk_22a3;
    *level = value;
    return value;
}

void AddWalkMeetStepGain(s32 result) {
    struct WalkMeetStepGains gains = gWalkMeetStepGains;
    struct WalkNpcLevels levels = gWalkNpcLevels;
    struct Unkov004_0215b5a4 *route;

    route = gWalkMap->mUnk_36c4;
    route->mUnk_2314 += gains.mGains[levels.mLevels[gWalkMeetNpcs[route->mUnk_2305].mNpcs[route->mUnk_22a2]]][result];
}

void GetWalkPairNpc(s32 slot, s8 *npc, s32 *level) {
    struct Unkov004_0215b5a4 *route;
    s32 entry;
    struct WalkNpcLevels levels;

    route = gWalkMap->mUnk_36c4;
    *npc = gWalkPairNpcs[route->mUnk_2305][route->mUnk_2306][slot];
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
    return gWalkMap->mUnk_00 == WALK_MAP_STATE_CONFIRM;
}

void ConfirmWalkRoute(void) {
    struct Unkov004_0216e3c0B *map;

    map = gWalkMap;
    if (map->mUnk_00 == WALK_MAP_STATE_CONFIRM) {
        map->mUnk_36cc = 1;
    }
}

void RejectWalkRoute(void) {
    struct Unkov004_0216e3c0B *map;

    map = gWalkMap;
    if (map->mUnk_00 == WALK_MAP_STATE_CONFIRM) {
        map->mUnk_36cc = 2;
    }
}

struct ItemPickEntry *GetWalkFoundItem(void) {
    return &gWalkMap->mUnk_33a0;
}

void CollectWalkFind(void) {
    struct Unkov004_0215b5a4 *route;
    s32 gift;
    s32 item;
    struct Unkov004_0215b5a4 *route2;

    route = gWalkMap->mUnk_36c4;
    gift = route->mUnk_2270[4];
    if (gift >= 0) {
        route->mUnk_2270[gift] = 0;
        gWalkMap->mUnk_36c4->mUnk_2270[4] = -1;
    } else {
        item = route->mUnk_228d[8];
        if (item >= 0) {
            route->mUnk_2285[item] = 0;
            route2 = gWalkMap->mUnk_36c4;
            route2->mUnk_228d[route2->mUnk_228d[8]] = 1;
            gWalkMap->mUnk_36c4->mUnk_228d[8] = -1;
            gWalkMap->mUnk_33ac = -1;
        }
    }
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
}

s32 GetWalkRoadItemId(void) {
    return gWalkMap->mUnk_33ac;
}

s32 GetWalkFindKind(void) {
    return gWalkMap->mUnk_33a8;
}

void LoseWalkRoadItem(void) {
    struct Unkov004_0215b5a4 *route;
    s32 item;

    route = gWalkMap->mUnk_36c4;
    item = route->mUnk_228d[8];
    if (item >= 0) {
        route->mUnk_2285[item] = 0;
        gWalkMap->mUnk_36c4->mUnk_228d[8] = -1;
        gWalkMap->mUnk_33ac = -1;
    }
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
}

void EndWalkNpcMeet(void) {
    struct Unkov004_0215b5a4 *route;

    route = gWalkMap->mUnk_36c4;
    route->mUnk_229e[route->mUnk_22a2] = 0;
    gWalkMap->mUnk_36c4->mUnk_22a2 = -1;
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
    ClearWalkMarkHighlights();
}

void EndWalkMarkStop(s32 leaveMark) {
    struct Unkov004_0215b5a4 *route;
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
    struct Unkov004_0216e3c0B *map;
    struct Unkov004_0215b5a4 *route2;

    if (leaveMark != 0) {
        route = gWalkMap->mUnk_36c4;
        x = route->mUnk_0c[route->mUnk_22a8[route->mUnk_22c4]][0];
        y = route->mUnk_0c[route->mUnk_22a8[route->mUnk_22c4]][1];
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
        map->mUnk_1394[tileIndex] = map->mUnk_1384[markTile];
        NNS_GfdRegisterNewVramTransferTask(0x1b, offset, &gWalkMap->mUnk_1394[tileIndex], 2);
        SetDogSavePending(dog);
        route2 = gWalkMap->mUnk_36c4;
        (route2->mUnk_22a5)++;
    } else {
        PickWalkMarkStops();
    }
    gWalkMap->mUnk_36c4->mUnk_22c4 = -1;
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
}

void ResumeWalkFromOldMark(void) {
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
}

void ResumeWalkFromRandomStop(void) {
    gWalkMap->mUnk_36c4->mUnk_2315 = 0;
    StartRoadProgress();
}

void AddUntouchedRoadEffect(void) {
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0215b5a4 *route2;

    route = gWalkMap->mUnk_36c4;
    route->mUnk_2318--;
    route2 = gWalkMap->mUnk_36c4;
    route2->mUnk_2319--;
}

void RemoveUntouchedRoadEffect(void) {
    struct Unkov004_0215b5a4 *route;
    struct Unkov004_0215b5a4 *route2;

    route = gWalkMap->mUnk_36c4;
    route->mUnk_2318++;
    route2 = gWalkMap->mUnk_36c4;
    route2->mUnk_2319++;
}

BOOL HasUntouchedRoadEffect(void) {
    return gWalkMap->mUnk_36c4->mUnk_2318 < 0;
}

void ClearUntouchedRoadEffects(void) {
    gWalkMap->mUnk_36c4->mUnk_2318 = 0;
}

void SetWalkRoadItemReached(void) {
    struct Unkov004_0215b5a4 *route;
    s32 item;
    struct Unkov004_0215b5a4 *route2;

    route = gWalkMap->mUnk_36c4;
    item = route->mUnk_228d[8];
    if (item >= 0) {
        route->mUnk_228d[item] = 2;
    }
    route2 = gWalkMap->mUnk_36c4;
    route2->mUnk_2314 -= 3;
    PlayAreaSound(0xa);
}

void SetWalkEventReady(void) {
    gWalkMap->mUnk_33cd = 1;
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
    struct Unkov004_0216e3c0B *map;
    s32 stepMax;
    s32 half;

    needed = 0x32;
    map = gWalkMap;
    stepMax = map->mUnk_24;
    half = stepMax / 2;
    if (half < 0x32) {
        needed = half;
    }
    return map->mUnk_36c4->mUnk_2264 >= needed;
}

s32 GetWalkStepGain(void) {
    return (u16) gWalkMap->mUnk_36c4->mUnk_2314;
}

struct Unkov004_0216e3c0B *gWalkMap;
