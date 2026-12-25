#pragma once

#include "graphic_resource_unpack.h"
#include "code_02085d14.h"

struct DogObject;

struct AgiMap {
    /* 000 */ u8 mMarkCount;
    /* 001 */ u8 mUnk_01[20][2];
    /* 029 */ u8 pad_29[0x1];
    /* 02a */ s16 mBlinkFrames[20];
    /* 052 */ s8 mMarkKinds[20];
    /* 066 */ s8 mMarkOrders[20][2];
    /* 08e */ s8 mNumberSides[20][2];
    /* 0b6 */ s16 mMarkPos[20][2];
    /* 106 */ u8 mIconCells[20];
    /* 11a */ u8 mNumberCells[20][2];
    /* 142 */ u8 mMarkDirections[20];
    /* 156 */ u8 pad_156[0x2];
    /* 158 */ struct CellLayout *mCellLayout;
    /* 15c */ NceData *mObjCellData;
    /* 160 */ void *mObjPaletteFile;
    /* 164 */ void *mBgCharsFile;
    /* 168 */ void *mBgPaletteFile;
    /* 16c */ void *mBgScreenMapFile;
    /* 170 */ NNSG2dPaletteData *mObjPalette;
    /* 174 */ struct NNSG2dCharacterData *mBgChars;
    /* 178 */ NNSG2dPaletteData *mBgPalette;
    /* 17c */ struct ScreenMapData *mBgScreenMap;
    /* 180 */ BOOL mGraphicsEnabled;
    /* 184 */ BOOL mVisible;
};

extern const u8 gAgiMapObstacleCells[][8];
extern const s8 gAgiMapNumberOffsets[][8][2][2];
extern void *gAgiMapPrefix;

void EnterDogState1255(struct DogObject *dog);
void EnterDogState1256(struct DogObject *dog);
void EnterDogState1257(struct DogObject *dog);
void EnterDogState1258(struct DogObject *dog);
void EnterDogState1259(struct DogObject *dog);
void EnterDogState1260(struct DogObject *dog);
void EnterDogState1261(struct DogObject *dog);
void EnterDogState1262(struct DogObject *dog);
void EnterDogState1263(struct DogObject *dog);
void InitAgiMap(s32 *heap);
struct AgiMap **ClearAgiMapPointer(void);
void DrawAgiMap(void);
void QueueAgiMapGraphics(void);
void SetupAgiMapMarks(void);
