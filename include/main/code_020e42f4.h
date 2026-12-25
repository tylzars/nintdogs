#pragma once

#include "code_02071e20.h"

struct FieldControl;

struct BathOrBrushingModeWork {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ struct BathOrBrushingFieldArgs *mArgs;
    /* 20 */ s32 mStartStat7;
};

struct WalkModeWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mNextActivity;
};

struct NetConnectModeWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mNextActivity;
    /* 1c */ struct NetFieldArgs *mArgs;
    /* 20 */ s16 mStep;
};

extern u16 gEmptyNetConnectText[];

void UpdateWalkModeWork(struct WalkModeWork *work);
struct FieldModeWork *CreateWalkModeWork(NNSFndHeapHandle heap);
void NopBathOrBrushingModeWork(void);
void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work);
void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work);
struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(NNSFndHeapHandle heap, void *args);
void UpdateNetConnectFieldState(struct FieldControl *control);
void NopNetConnectModeWork(void);
u16 *GetNetConnectMessageInsert(s32 tag, s32 variant);
void ApplyNetPartnerData(struct NetConnectModeWork *work);
void UpdateNetConnectSearch(struct NetConnectModeWork *work);
void UpdateNetConnectModeWork(struct NetConnectModeWork *work);
struct FieldModeWork *CreateNetConnectModeWork(NNSFndHeapHandle heap, void *args);
void UpdateMapFieldState(struct FieldControl *control);
