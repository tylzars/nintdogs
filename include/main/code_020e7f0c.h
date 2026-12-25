#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0200562c;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct WalkMeetModeWork;
struct NetItemModeWork;
struct Unk020e85f4C;
struct NetPartnerData;

struct WalkMeetModeWork {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mState;
    /* 6 */ u16 mStateFrames;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mDone;
};

struct NetItemModeWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020e85f4C *mArgs;
};

struct Unk020e85f4C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk020e85f4B mItem;
};

struct NetPartnerData {
    /* 0000 */ u8 mDog[0x85c];
    /* 085c */ u8 mTrickVoices[20][0x13c];
    /* 210c */ u8 mTrickPatterns[20][0x40];
    /* 260c */ struct Unk020e85f4B mItem;
};

extern const u8 data_02131644[8];
extern u16 gEmptyInsertText[];
extern struct NetPartnerData *gNetPartnerData;

void InitSaveScreen(void);
