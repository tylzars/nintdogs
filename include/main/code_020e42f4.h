#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e4538;
struct BathOrBrushingModeWork;
struct Unk020e4e08;
struct WalkModeWork;
struct Unk020e85f4B;

struct BathOrBrushingModeWork {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ struct Unk020e4e08 *mArgs;
    /* 20 */ s32 mStartStat7;
};

struct Unk020e4e08 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mRaisedStat7;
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
struct Unk020dc008 *CreateNetConnectModeWork(struct Unk0207d42cB **heap, void *args);
void UpdateNetConnectModeWork(struct Unk020e4538 *work);
void UpdateNetConnectSearch(struct Unk020e4538 *work);
void ApplyNetPartnerData(struct Unk020e4538 *work);
u16 *GetNetConnectMessageInsert(s32 tag, s32 variant);
void NopNetConnectModeWork(void);
void UpdateNetConnectFieldState(struct Unk0203b934_108 *control);
struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(struct Unk0207d42cB **heap, void *args);
void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work);
void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work);
void NopBathOrBrushingModeWork(void);
struct Unk020dc008 *CreateWalkModeWork(struct Unk0207d42cB **heap);
void UpdateWalkModeWork(struct WalkModeWork *work);
