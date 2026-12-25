#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0203b934_108;
struct FieldModeWork;
struct NetConnectModeWork;
struct BathOrBrushingModeWork;
struct BathOrBrushingFieldArgs;
struct WalkModeWork;
struct Unk020e85f4B;

struct BathOrBrushingModeWork {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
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
    /* 0c */ s32 mDone;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mNextActivity;
};

extern u16 gEmptyNetConnectText[];

void UpdateMapFieldState(struct Unk0203b934_108 *control);
struct FieldModeWork *CreateNetConnectModeWork(NNSFndHeapHandle heap, void *args);
void UpdateNetConnectModeWork(struct NetConnectModeWork *work);
void UpdateNetConnectSearch(struct NetConnectModeWork *work);
void ApplyNetPartnerData(struct NetConnectModeWork *work);
u16 *GetNetConnectMessageInsert(s32 tag, s32 variant);
void NopNetConnectModeWork(void);
void UpdateNetConnectFieldState(struct Unk0203b934_108 *control);
struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(NNSFndHeapHandle heap, void *args);
void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work);
void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work);
void NopBathOrBrushingModeWork(void);
struct FieldModeWork *CreateWalkModeWork(NNSFndHeapHandle heap);
void UpdateWalkModeWork(struct WalkModeWork *work);
