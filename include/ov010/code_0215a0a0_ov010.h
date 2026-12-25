#pragma once

#include "types.h"
#include "code_02093754.h"

struct SlotGraphView;

struct SlotGraphView {
    /* 0000 */ s32 mUnk_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mPenSize;
    /* 000c */ s32 mPenExtraWidth;
    /* 0010 */ s32 mPenExtraHeight;
    /* 0014 */ u16 mColor;
    /* 0016 */ u8 pad_16[0x2];
    /* 0018 */ u32 mPixels[0x1800];
    /* 6018 */ u16 mPalette[16];
    /* 6038 */ u16 mScreenMap[768];
    /* 6638 */ s32 mMicRunning;
    /* 663c */ s32 mMicMode;
    /* 6640 */ u16 *mSlotUpper[20];
    /* 6690 */ u16 *mSlotLower[20];
    /* 66e0 */ u16 *mCurrentUpper;
    /* 66e4 */ u16 *mCurrentLower;
    /* 66e8 */ s32 mSliceCounts[20];
    /* 6738 */ s32 mSelectedSlot;
    /* 673c */ s32 mVariant;
    /* 6740 */ s32 mPointCount;
    /* 6744 */ s32 mPointSpacing;
    /* 6748 */ s32 mCurrentShift;
    /* 674c */ s32 mShowSlotCurves;
    /* 6750 */ s32 mShowCurrentCurves;
    /* 6754 */ struct VoicePattern mSlotRecords[3][20];
};

extern struct SlotGraphView *gSlotGraphView;

s32 RunSlotGraphScreen(void);
void UploadSlotGraph(void);
