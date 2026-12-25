#include "ov006/code_02162b8c.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020c78f4.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162a30.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ee564.h"
#include "code_02006fd8.h"

const s8 gAgiMapNumberOffsets[5][8][2][2] = {{{{0, -10}, {0, 10}},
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
const u8 gAgiMapObstacleCells[5][8] = {{0, 1, 2, 3, 0, 1, 2, 3},
                                       {9, 9, 8, 7, 7, 9, 8, 7},
                                       {0xf, 0x10, 0x11, 0x12, 0x13, 0xc, 0xd, 0xe},
                                       {6, 6, 5, 4, 4, 6, 5, 4},
                                       {0xa, 0xa, 0xa, 0xb, 0xb, 0xa, 0xb, 0xb}};
void *gAgiMapPrefix = "NAM";

void EnterDogAgilityHurdleWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityTunnelApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityTunnelInside(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mCollisionMask &= ~DOG_COLLIDE_BOXES;
    dog->mStep = 1;
}

void EnterDogAgilityTunnelWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilitySeesawApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilitySeesawCross(struct DogObject *dog) {
    u8 *mask;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mIsDecayForced = TRUE;
    dog->mGravity = -0x290;
    SetDogWalkMotion(dog);
    SetDogCollision66Priority1(dog);
    mask = &dog->mCollisionMask;
    *mask = dog->mCollisionMask | DOG_COLLIDE_SEESAWS;
    *mask = dog->mCollisionMask & ~DOG_COLLIDE_BOXES;
}

void EnterDogAgilitySeesawWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    dog->mIsDecayForced = TRUE;
    SetDogTurnMotion(dog);
    SetDogCollision66Priority1(dog);
}

void EnterDogAgilityBarBWeave(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    AgilitySetDogCollision100Priority1(dog);
    dog->mStep = 1;
    dog->mStateValue4 = -1;
}

void EnterDogAgilityBarBWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void InitAgiMap(s32 *heap) {
    FSArchive *archive;
    struct AgiMap *objPaletteWork;
    struct AgiMap *charWork;
    struct AgiMap *bgPaletteWork;
    struct AgiMap *screenWork;
    char path[64];

    gAgiMap = HeapAlloc(heap, 0x188);
    archive = LoadArchiveToHeap(heap, gAgiMapPrefix, "/AgilityObj/map.narc");
    snprintf(path, 0x40, "%s:ag_map.bncl", gAgiMapPrefix);
    gAgiMap->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:ag_map_obj.nce.bncd", gAgiMapPrefix);
    gAgiMap->mObjCellData = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:ag_map_obj.NCLR", gAgiMapPrefix);
    gAgiMap->mObjPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:ag_map_bg.NCGR", gAgiMapPrefix);
    gAgiMap->mBgCharsFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:ag_map_bg.NCLR", gAgiMapPrefix);
    gAgiMap->mBgPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:ag_map_bg.NSCR", gAgiMapPrefix);
    gAgiMap->mBgScreenMapFile = ArchiveFileGetAddress(path);
    ArchiveUnload(archive);
    objPaletteWork = gAgiMap;
    GetUnpackedPaletteData(objPaletteWork->mObjPaletteFile, &objPaletteWork->mObjPalette);
    charWork = gAgiMap;
    GetUnpackedCharData(charWork->mBgCharsFile, &charWork->mBgChars);
    bgPaletteWork = gAgiMap;
    GetUnpackedPaletteData(bgPaletteWork->mBgPaletteFile, &bgPaletteWork->mBgPalette);
    screenWork = gAgiMap;
    NNS_G2dGetUnpackedScreenData(screenWork->mBgScreenMapFile, &screenWork->mBgScreenMap);
    gAgiMap->mMarkCount = 0;
    gAgiMap->mGraphicsEnabled = FALSE;
    gAgiMap->mVisible = FALSE;
}

struct AgiMap **ClearAgiMapPointer(void) {
    gAgiMap = NULL;
    return &gAgiMap;
}

static inline s32 GetAgiMapNextOrder(const struct FieldControl *control) {
    return control->mNextObstacleOrder;
}

void DrawAgiMap(void) {
    struct AgiMap *map;
    s32 blinkMark;
    s32 blinkSide;
    s32 index;
    s32 side;
    BOOL noneNext;
    struct FieldControl *control;
    void *dog;
    struct Field *field;
    struct AgiMap *dogMap;
    s32 screenY;
    s32 mark;
    s32 markSide;
    BOOL isShown;
    struct AgiMap *numberMap;
    s32 icon;
    BOOL iconShown;
    struct AgiMap *iconMap;
    struct CellState cell;
    Vec3 pos;

    map = gAgiMap;
    blinkMark = -1;
    blinkSide = -1;
    if (!map->mVisible) {
        return;
    }
    if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE) {
        for (index = 0; index < gAgiMap->mMarkCount; index++) {
            noneNext = TRUE;
            for (side = 0; side < 2; side++) {
                control = gFieldControl;
                if (control->mCourseResult != AGILITY_END_COURSE_DONE) {
                    if (gAgiMap->mMarkOrders[index][side] == GetAgiMapNextOrder(control)) {
                        blinkMark = index;
                        blinkSide = side;
                        noneNext = FALSE;
                        gAgiMap->mBlinkFrames[index]++;
                    }
                }
            }
            if (noneNext) {
                gAgiMap->mBlinkFrames[index] = 0;
            }
        }
    }
    for (index = 0; index < 3; index++) {
        dog = GetDogObject((s16) index);
        if (dog != NULL) {
            GetDogPos(dog, &pos);
            field = gField;
            cell.mOffsetX = pos.x * 0x84 / field->mRadius + 0x80;
            dogMap = gAgiMap;
            screenY = pos.z * 0x64 / field->mRadius + 0x60;
            cell.mVisible = TRUE;
            cell.mShiftX = 0;
            cell.mShiftY = 0;
            cell.mPriority = 1;
            cell.mOffsetY = screenY;
            DrawLayoutCell(dogMap->mObjCellData, dogMap->mCellLayout, gConsole->mSubOamBuffer, &cell, 0, 0x28);
        }
    }
    if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE && (mark = gAgiMap->mMarkCount - 1) >= 0) {
        do {
            for (markSide = 0; markSide < 2; markSide++) {
                numberMap = gAgiMap;
                if (numberMap->mMarkOrders[mark][markSide] >= 0) {
                    if (mark == blinkMark && markSide == blinkSide) {
                        isShown = ((numberMap->mBlinkFrames[mark] >> 4) & 1) == 0;
                        cell.mVisible = isShown;
                    } else {
                        cell.mVisible = TRUE;
                    }
                    numberMap = gAgiMap;
                    cell.mOffsetX = numberMap->mMarkPos[mark][0] +
                                    gAgiMapNumberOffsets[numberMap->mMarkKinds[mark]][numberMap->mMarkDirections[mark]]
                                                        [numberMap->mNumberSides[mark][markSide]][0];
                    cell.mOffsetY = numberMap->mMarkPos[mark][1] +
                                    gAgiMapNumberOffsets[numberMap->mMarkKinds[mark]][numberMap->mMarkDirections[mark]]
                                                        [numberMap->mNumberSides[mark][markSide]][1];
                    cell.mShiftX = 0;
                    cell.mShiftY = 0;
                    cell.mPriority = 1;
                    DrawLayoutCell(numberMap->mObjCellData, numberMap->mCellLayout, gConsole->mSubOamBuffer, &cell, 0,
                                   numberMap->mNumberCells[mark][markSide]);
                }
            }
            mark--;
        } while (mark >= 0);
    }
    for (icon = gAgiMap->mMarkCount - 1; icon >= 0; icon--) {
        if (icon == blinkMark) {
            iconShown = ((gAgiMap->mBlinkFrames[icon] >> 4) & 1) == 0;
            cell.mVisible = iconShown;
        } else {
            cell.mVisible = TRUE;
        }
        iconMap = gAgiMap;
        cell.mOffsetX = iconMap->mMarkPos[icon][0];
        cell.mOffsetY = iconMap->mMarkPos[icon][1];
        cell.mShiftX = 0;
        cell.mShiftY = 0;
        cell.mPriority = 1;
        DrawLayoutCell(iconMap->mObjCellData, iconMap->mCellLayout, gConsole->mSubOamBuffer, &cell, 0,
                       iconMap->mIconCells[icon]);
    }
}

void QueueAgiMapGraphics(void) {
    s32 size;
    struct ScreenMapData *screen;
    struct NNSG2dCharacterData *chars;

    if (!gAgiMap->mGraphicsEnabled) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    size = GetLayoutObjDataSize(gAgiMap->mObjCellData);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gAgiMap->mObjCellData), size);
    screen = gAgiMap->mBgScreenMap;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, screen->mData, screen->mDataSize);
    chars = gAgiMap->mBgChars;
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, chars->mRawData, chars->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, gAgiMap->mObjPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, gAgiMap->mBgPalette->mRawData, 0x1c0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1200;
    reg_GXS_DB_DISPCNT &= ~0xc00;
    reg_G2S_DB_BLDCNT = 0;
    reg_G2S_DB_BG1OFS = 0;
}

void SetupAgiMapMarks(void) {
    s32 slot;
    s32 count;
    s32 obstacleIndex;
    s32 side;
    struct MapToolEntry *obstacle;
    BOOL isAdded;
    s32 orderSlot;
    s32 order;
    s32 kind;
    struct MapToolEntry *kindEntry;
    s32 markKind;

    count = gMapToolData->mEntryGroups[9].mCount;
    gAgiMap->mMarkCount = 0;
    for (slot = 0; slot < 0x14; slot++) {
        gAgiMap->mUnk_01[slot][0] = 0;
        gAgiMap->mUnk_01[slot][1] = 0;
        gAgiMap->mBlinkFrames[slot] = 0;
        gAgiMap->mMarkOrders[slot][0] = -1;
        gAgiMap->mMarkOrders[slot][1] = -1;
    }
    for (obstacleIndex = 0; obstacleIndex < count; obstacleIndex++) {
        obstacle = GetMapToolEntry(MAP_GROUP_OBSTACLES, (s16) obstacleIndex);
        for (side = 0; side < 2; side++) {
            isAdded = FALSE;
            orderSlot = 0;
            if (side == 1) {
                orderSlot = 1;
            }
            order = (&obstacle->mParam)[orderSlot];
            if (order >= 0) {
                kind = obstacle->mKind;
                kindEntry = GetMapToolEntry(kind, (s16) obstacle->mKindIndex);
                markKind = -1;
                gAgiMap->mMarkOrders[gAgiMap->mMarkCount][side] = order;
                gAgiMap->mNumberCells[gAgiMap->mMarkCount][side] = GetAgiMapNumberCell(order);
                if (side == 0) {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][side] = obstacle->mIsReversed;
                } else {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][side] = obstacle->mIsSecondReversed;
                }
                if (kind == 3 && kindEntry->mSecondParam == 1) {
                    gAgiMap->mNumberSides[gAgiMap->mMarkCount][side] =
                        1 - gAgiMap->mNumberSides[gAgiMap->mMarkCount][side];
                }
                gAgiMap->mMarkPos[gAgiMap->mMarkCount][0] = kindEntry->mPos.x * 0x84 / gField->mRadius + 0x80;
                gAgiMap->mMarkPos[gAgiMap->mMarkCount][1] = kindEntry->mPos.z * 0x64 / gField->mRadius + 0x60;
                switch (kind) {
                    case 1:
                        markKind = 0;
                        break;
                    case 2:
                        markKind = 1;
                        break;
                    case 3:
                        markKind = 2;
                        break;
                    case 4:
                        markKind = 3;
                        break;
                    case 5:
                        markKind = 4;
                        break;
                }
                gAgiMap->mMarkDirections[gAgiMap->mMarkCount] = (u32) (kindEntry->mRotY + 0xfa5 << 0x10) >> 0x1d;
                gAgiMap->mIconCells[gAgiMap->mMarkCount] =
                    gAgiMapObstacleCells[markKind][gAgiMap->mMarkDirections[gAgiMap->mMarkCount]];
                gAgiMap->mMarkKinds[gAgiMap->mMarkCount] = markKind;
                isAdded = TRUE;
            }
            if (isAdded) {
                gAgiMap->mMarkCount++;
            }
        }
    }
}
