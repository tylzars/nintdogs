#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "cell_data_unpack.h"

// lead modes: draw ahead of the touch by the last move or by the average of the recent ones
#define OBJ_TEST_LEAD_LAST 1
#define OBJ_TEST_LEAD_AVERAGE 2
#define OBJ_TEST_HISTORY_COUNT 5
struct OamBuffer;
struct NNSG2dCharacterData;
struct ObjTest;
struct ObjTestPoint;

struct ObjTestPoint {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct ObjTest {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mLeadMode;
    /* 08 */ struct OamBuffer *mOam;
    /* 0c */ NNSG2dCellDataBank *mCellBank;
    /* 10 */ struct NNSG2dCharacterData *mChars;
    /* 14 */ NNSG2dPaletteData *mPalette;
    /* 18 */ NNSG2dCellDataWithBR *mCell;
    /* 1c */ struct ObjTestPoint mPositions[6];
};

extern char gClockNcerName[];
extern char gClockNcgrName[];
extern char gClockNclrName[];
extern struct ObjTest *gObjTest;

s32 RunObjTest(void);
void UploadObjTestOam(void);
void UpdateObjTest(void);
void ComputeAverageMotion(struct ObjTestPoint *average, struct ObjTestPoint *newest, struct ObjTestPoint *history,
                          s32 count);
void InitObjTest(void);
struct ObjTest *CreateObjTest(void *heap);
void NopObjTestCallback(void);
