#include "ov006/code_02162b8c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020d6808.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "vram_transfer_queue.h"
#include "registers.h"

const s8 data_ov006_02163d84[5][8][2][2] = {{{{0, -10}, {0, 10}},
                                             {{0, -10}, {0, 10}},
                                             {{-8, 0}, {8, 0}},
                                             {{0, 10}, {0, -10}},
                                             {{0, 10}, {0, -10}},
                                             {{0, 10}, {0, -10}},
                                             {{8, 0}, {-8, 0}},
                                             {{0, -10}, {0, 10}}},
                                            {{{-3, -13}, {3, 13}},
                                             {{-3, -13}, {3, 13}},
                                             {{-8, -4}, {8, 4}},
                                             {{-3, 13}, {3, -13}},
                                             {{-3, 13}, {3, -13}},
                                             {{3, 13}, {-3, -13}},
                                             {{8, 4}, {-8, -4}},
                                             {{3, -13}, {-3, 13}}},
                                            {{{4, -6}, {32, 22}},
                                             {{4, -5}, {28, -5}},
                                             {{-5, -8}, {24, -32}},
                                             {{-7, -4}, {-7, -28}},
                                             {{-4, 6}, {-32, -22}},
                                             {{-4, 5}, {-28, -5}},
                                             {{5, 8}, {-24, 32}},
                                             {{7, 4}, {7, 28}}},
                                            {{{-4, -14}, {4, 14}},
                                             {{-4, -14}, {4, 14}},
                                             {{-12, -7}, {12, -7}},
                                             {{-4, 14}, {4, -14}},
                                             {{-4, 14}, {4, -14}},
                                             {{4, 14}, {-4, -14}},
                                             {{12, -7}, {-12, -7}},
                                             {{4, -14}, {-4, 14}}},
                                            {{{-5, -20}, {5, 20}},
                                             {{-5, -20}, {5, 20}},
                                             {{-5, -20}, {5, 20}},
                                             {{-5, 20}, {5, -20}},
                                             {{-5, 20}, {5, -20}},
                                             {{5, 20}, {-5, -20}},
                                             {{-5, 20}, {5, -20}},
                                             {{5, -20}, {-5, 20}}}};
const u8 data_ov006_02163d5c[5][8] = {{0, 1, 2, 3, 0, 1, 2, 3},
                                      {9, 9, 8, 7, 7, 9, 8, 7},
                                      {0xf, 0x10, 0x11, 0x12, 0x13, 0xc, 0xd, 0xe},
                                      {6, 6, 5, 4, 4, 6, 5, 4},
                                      {0xa, 0xa, 0xa, 0xb, 0xb, 0xa, 0xb, 0xb}};
void *data_ov006_02164024 = "NAM";

void func_ov006_021637fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mWinkKind = 2;
    SetDogTurnMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_021637c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_0216377c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mSwingKind = 6;
    SetDogWalkMotion(a0);
    SetDogWideCollisionPriority1(a0);
    a0->mCollisionMask &= ~1;
    a0->mStep = 1;
}

void func_ov006_02163748(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mWinkKind = 2;
    SetDogTurnMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163714(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_021636b8(struct DogObject *a0) {
    u8 *v1;

    a0->mNextAnimIds[0] = 0x11;
    a0->mIsDecayForced = 1;
    a0->mGravity = -0x290;
    SetDogWalkMotion(a0);
    SetDogCollision66Priority1(a0);
    v1 = &a0->mCollisionMask;
    *v1 = a0->mCollisionMask | 8;
    *v1 = a0->mCollisionMask & ~1;
}

void func_ov006_02163678(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mWinkKind = 2;
    a0->mIsDecayForced = 1;
    SetDogTurnMotion(a0);
    SetDogCollision66Priority1(a0);
}

void func_ov006_02163634(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    AgilitySetDogCollision100Priority1(a0);
    a0->mStep = 1;
    a0->mStateValue4 = -1;
}

void func_ov006_02163600(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mWinkKind = 2;
    SetDogTurnMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_0216341c(s32 *a0) {
    FSArchive *v1;
    struct AgiMap *v2;
    struct AgiMap *v3;
    struct AgiMap *v4;
    struct AgiMap *v5;
    char b0[64];

    gAgiMap = HeapAlloc(a0, 0x188);
    v1 = LoadArchiveToHeap(a0, data_ov006_02164024, "/AgilityObj/map.narc");
    snprintf(b0, 0x40, "%s:ag_map.bncl", data_ov006_02164024);
    gAgiMap->mCellLayout = ArchiveFileGetAddress(b0);
    snprintf(b0, 0x40, "%s:ag_map_obj.nce.bncd", data_ov006_02164024);
    gAgiMap->mObjCellData = ArchiveFileGetAddress(b0);
    snprintf(b0, 0x40, "%s:ag_map_obj.NCLR", data_ov006_02164024);
    gAgiMap->mObjPaletteFile = ArchiveFileGetAddress(b0);
    snprintf(b0, 0x40, "%s:ag_map_bg.NCGR", data_ov006_02164024);
    gAgiMap->mBgCharsFile = ArchiveFileGetAddress(b0);
    snprintf(b0, 0x40, "%s:ag_map_bg.NCLR", data_ov006_02164024);
    gAgiMap->mBgPaletteFile = ArchiveFileGetAddress(b0);
    snprintf(b0, 0x40, "%s:ag_map_bg.NSCR", data_ov006_02164024);
    gAgiMap->mBgScreenMapFile = ArchiveFileGetAddress(b0);
    ArchiveUnload(v1);
    v2 = gAgiMap;
    GetUnpackedPaletteData(v2->mObjPaletteFile, &v2->mObjPalette);
    v3 = gAgiMap;
    GetUnpackedCharData(v3->mBgCharsFile, &v3->mBgChars);
    v4 = gAgiMap;
    GetUnpackedPaletteData(v4->mBgPaletteFile, &v4->mBgPalette);
    v5 = gAgiMap;
    NNS_G2dGetUnpackedScreenData(v5->mBgScreenMapFile, &v5->mBgScreenMap);
    gAgiMap->mMarkCount = 0;
    gAgiMap->mGraphicsEnabled = 0;
    gAgiMap->mVisible = 0;
}

struct AgiMap **func_ov006_02163408(void) {
    gAgiMap = 0;
    return &gAgiMap;
}

static inline s32 func_ov006_02163050_inline(const struct FieldControl *a0) {
    return a0->mNextObstacleOrder;
}

void func_ov006_02163050(void) {
    struct AgiMap *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v7;
    struct FieldControl *v9;
    void *v15;
    struct Field *v16;
    struct AgiMap *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v23;
    struct AgiMap *v24;
    s32 v28;
    s32 v30;
    struct AgiMap *v31;
    struct CellState b16;
    Vec3 b32;

    v1 = gAgiMap;
    v2 = -1;
    v3 = -1;
    if (v1->mVisible == 0) {
        return;
    }
    if (gFieldWork->mCompeClass != 0) {
        for (v4 = 0; v4 < gAgiMap->mMarkCount; v4++) {
            v7 = 1;
            for (v8 = 0; v8 < 2; v8++) {
                v9 = gFieldControl;
                if (v9->mCourseResult != 1) {
                    if (gAgiMap->mMarkOrders[v4][v8] == func_ov006_02163050_inline(v9)) {
                        v2 = v4;
                        v3 = v8;
                        v7 = 0;
                        gAgiMap->mBlinkFrames[v4]++;
                    }
                }
            }
            if (v7 != 0) {
                gAgiMap->mBlinkFrames[v4] = 0;
            }
        }
    }
    for (v4 = 0; v4 < 3; v4++) {
        v15 = GetDogObject((s16) v4);
        if (v15 != 0) {
            GetDogPos(v15, &b32);
            v16 = gField;
            b16.mOffsetX = b32.x * 0x84 / v16->mRadius + 0x80;
            v17 = gAgiMap;
            v18 = b32.z * 0x64 / v16->mRadius + 0x60;
            b16.mVisible = 1;
            b16.mShiftX = 0;
            b16.mShiftY = 0;
            b16.mPriority = 1;
            b16.mOffsetY = v18;
            DrawLayoutCell(v17->mObjCellData, v17->mCellLayout, gConsole->mSubOamBuffer, &b16, 0, 0x28);
        }
    }
    if (gFieldWork->mCompeClass != 0 && (v19 = gAgiMap->mMarkCount - 1) >= 0) {
        do {
            for (v20 = 0; v20 < 2; v20++) {
                v24 = gAgiMap;
                if (v24->mMarkOrders[v19][v20] >= 0) {
                    if (v19 == v2 && v20 == v3) {
                        v23 = ((v24->mBlinkFrames[v19] >> 4) & 1) == 0;
                        b16.mVisible = v23;
                    } else {
                        b16.mVisible = 1;
                    }
                    v24 = gAgiMap;
                    b16.mOffsetX = v24->mMarkPos[v19][0] +
                                   data_ov006_02163d84[v24->mMarkKinds[v19]][v24->mMarkDirections[v19]]
                                                      [v24->mNumberSides[v19][v20]][0];
                    b16.mOffsetY = v24->mMarkPos[v19][1] +
                                   data_ov006_02163d84[v24->mMarkKinds[v19]][v24->mMarkDirections[v19]]
                                                      [v24->mNumberSides[v19][v20]][1];
                    b16.mShiftX = 0;
                    b16.mShiftY = 0;
                    b16.mPriority = 1;
                    DrawLayoutCell(v24->mObjCellData, v24->mCellLayout, gConsole->mSubOamBuffer, &b16, 0,
                                   v24->mNumberCells[v19][v20]);
                }
            }
            v19--;
        } while (v19 >= 0);
    }
    for (v28 = gAgiMap->mMarkCount - 1; v28 >= 0; v28--) {
        if (v28 == v2) {
            v30 = ((gAgiMap->mBlinkFrames[v28] >> 4) & 1) == 0;
            b16.mVisible = v30;
        } else {
            b16.mVisible = 1;
        }
        v31 = gAgiMap;
        b16.mOffsetX = v31->mMarkPos[v28][0];
        b16.mOffsetY = v31->mMarkPos[v28][1];
        b16.mShiftX = 0;
        b16.mShiftY = 0;
        b16.mPriority = 1;
        DrawLayoutCell(v31->mObjCellData, v31->mCellLayout, gConsole->mSubOamBuffer, &b16, 0, v31->mIconCells[v28]);
    }
}

void func_ov006_02162ef8(void) {
    s32 v1;
    struct ScreenMapData *v2;
    struct NNSG2dCharacterData *v3;

    if (gAgiMap->mGraphicsEnabled == 0) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    v1 = GetLayoutObjDataSize(gAgiMap->mObjCellData);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gAgiMap->mObjCellData), v1);
    v2 = gAgiMap->mBgScreenMap;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, &v2->mData, v2->mDataSize);
    v3 = gAgiMap->mBgChars;
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, v3->mRawData, v3->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, gAgiMap->mObjPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, gAgiMap->mBgPalette->mRawData, 0x1c0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1200;
    reg_GXS_DB_DISPCNT &= ~0xc00;
    reg_G2S_DB_BLDCNT = 0;
    reg_G2S_DB_BG1OFS = 0;
}

void func_ov006_02162b8c(void) {
    s32 v1;
    s32 v5;
    s32 v4;
    s32 v13;
    struct MapToolEntry *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct MapToolEntry *v20;
    s32 v21;

    v5 = gMapToolData->mEntryGroups[9].mCount;
    gAgiMap->mMarkCount = 0;
    for (v1 = 0; v1 < 0x14; v1++) {
        gAgiMap->mUnk_01[v1][0] = 0;
        gAgiMap->mUnk_01[v1][1] = 0;
        gAgiMap->mBlinkFrames[v1] = 0;
        gAgiMap->mMarkOrders[v1][0] = -1;
        gAgiMap->mMarkOrders[v1][1] = -1;
    }
    for (v4 = 0; v4 < v5; v4++) {
        v14 = GetMapToolEntry(9, (s16) v4);
        for (v13 = 0; v13 < 2; v13++) {
            v15 = 0;
            v16 = 0;
            if (v13 == 1) {
                v16 = 1;
            }
            v17 = (&v14->mUnk_20)[v16];
            if (v17 >= 0) {
                v18 = v14->mKind;
                v20 = GetMapToolEntry(v18, (s16) v14->mKindIndex);
                v21 = -1;
                gAgiMap->mMarkOrders[gAgiMap->mMarkCount][v13] = v17;
                gAgiMap->mNumberCells[gAgiMap->mMarkCount][v13] = GetAgiMapNumberCell(v17);
                if (v13 == 0) {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][v13] = v14->mIsReversed;
                } else {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][v13] = v14->mIsSecondReversed;
                }
                if (v18 == 3 && v20->mUnk_24 == 1) {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][v13] =
                        1 - gAgiMap->mNumberSides[gAgiMap->mMarkCount][v13];
                }
                gAgiMap->mMarkPos[gAgiMap->mMarkCount][0] = v20->mPos.x * 0x84 / gField->mRadius + 0x80;
                gAgiMap->mMarkPos[gAgiMap->mMarkCount][1] = v20->mPos.z * 0x64 / gField->mRadius + 0x60;
                switch (v18) {
                    case 1:
                        v21 = 0;
                        break;
                    case 2:
                        v21 = 1;
                        break;
                    case 3:
                        v21 = 2;
                        break;
                    case 4:
                        v21 = 3;
                        break;
                    case 5:
                        v21 = 4;
                        break;
                }
                gAgiMap->mMarkDirections[gAgiMap->mMarkCount] = (u32) (v20->mRotY + 0xfa5 << 0x10) >> 0x1d;
                gAgiMap->mIconCells[gAgiMap->mMarkCount] =
                    data_ov006_02163d5c[v21][gAgiMap->mMarkDirections[gAgiMap->mMarkCount]];
                gAgiMap->mMarkKinds[gAgiMap->mMarkCount] = v21;
                v15 = 1;
            }
            if (v15 != 0) {
                gAgiMap->mMarkCount++;
            }
        }
    }
}
