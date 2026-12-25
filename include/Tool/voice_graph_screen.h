#pragma once

#include "Trick/voice_envelope_scoring.h"

#define SLOT_GRAPH_MIC_IDLE 0
#define SLOT_GRAPH_MIC_RECORD 1
#define SLOT_GRAPH_MIC_LISTEN 2

#define SLOT_GRAPH_SLOT_COUNT 20

struct SlotGraphView {
    /* 0000 */ s32 mPenX[1];
    /* 0004 */ s32 mPenY;
    /* 0008 */ s32 mPenSize;
    /* 000c */ s32 mPenExtraWidth;
    /* 0010 */ s32 mPenExtraHeight;
    /* 0014 */ u16 mColor;
    /* 0016 */ u8 pad_16[0x2];
    /* 0018 */ u32 mPixels[0x1800];
    /* 6018 */ u16 mPalette[16];
    /* 6038 */ u16 mScreenMap[768];
    /* 6638 */ BOOL mMicRunning;
    /* 663c */ s32 mMicMode;
    /* 6640 */ u16 *mSlotUpper[SLOT_GRAPH_SLOT_COUNT];
    /* 6690 */ u16 *mSlotLower[SLOT_GRAPH_SLOT_COUNT];
    /* 66e0 */ u16 *mCurrentUpper;
    /* 66e4 */ u16 *mCurrentLower;
    /* 66e8 */ s32 mSliceCounts[SLOT_GRAPH_SLOT_COUNT];
    /* 6738 */ s32 mSelectedSlot;
    /* 673c */ s32 mVariant;
    /* 6740 */ s32 mPointCount;
    /* 6744 */ s32 mPointSpacing;
    /* 6748 */ s32 mCurrentShift;
    /* 674c */ BOOL mShowSlotCurves;
    /* 6750 */ BOOL mShowCurrentCurves;
    /* 6754 */ struct VoicePattern mSlotRecords[3][SLOT_GRAPH_SLOT_COUNT];
};

extern struct SlotGraphView *gSlotGraphView;

void UploadSlotGraph(void);
s32 RunSlotGraphScreen(void);
