#pragma once

#include "graphic_resource_unpack.h"
#include "cell_data_unpack.h"

// lead modes: draw ahead of the touch by the last move or by the average of the recent ones
#define OBJ_TEST_LEAD_NONE 0
#define OBJ_TEST_LEAD_LAST 1
#define OBJ_TEST_LEAD_AVERAGE 2
#define OBJ_TEST_LEAD_COUNT 3
#define OBJ_TEST_HISTORY_COUNT 5

struct ObjTestPoint {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct ObjTest {
    /* 00 */ BOOL mSelectFlag;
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

void NopObjTestCallback(void);
struct ObjTest *CreateObjTest(void *heap);
void InitObjTest(void);
void ComputeAverageMotion(struct ObjTestPoint *average, struct ObjTestPoint *newest, struct ObjTestPoint *history,
                          s32 count);
void UpdateObjTest(void);
void UploadObjTestOam(void);
s32 RunObjTest(void);
