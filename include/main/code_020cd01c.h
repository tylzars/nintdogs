#pragma once

#include "types.h"
#include "main/code_020a2428.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02088dd0.h"
#include "main/code_020a2428.h"
#include "main/code_020d21e4.h"
#include "main/code_020cd9f0.h"

struct Unk020cd6bc;
struct RTCTime;
struct ContestRecord;
struct Unk020cd974;
struct Unk020ce0a8;
struct Unk020ce118;
struct Unk020ce1d4;
struct OptionSettings;
struct Unk020ceb98;
struct FriendProfile;
struct Unk020cf098;
struct Unk02159e38B;

struct ContestRecord {
    /* 00 */ u16 mDogBreed;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u16 mDogName[8];
    /* 14 */ s16 mPlace;
    /* 16 */ s16 mScore;
    /* 18 */ s16 mTime;
    /* 1a */ u8 pad_1a[0x2];
};

struct Unk020cd974 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct FriendProfile mRecords[0x32];
    /* 200c */ u8 pad_200c[0x6];
    /* 2012 */ u16 mDirtyFlags;
};

struct Unk020ce0a8 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct Unk02154228 mUnk_04;
    /* 4e3c */ u8 pad_4e3c[0x6];
    /* 4e42 */ u16 mDirtyFlags;
};

struct OptionSettings {
    /* 00 */ struct Unk020cd6bc mUnk_00;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ s16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s8 mShowClock;
    /* 27 */ s8 mUnk_27;
    /* 28 */ s8 mUnk_28;
    /* 29 */ s8 mUnk_29;
    /* 2a */ s8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x1];
    /* 2c */ struct Unk020cd6bc mUnk_2c;
    /* 40 */ u8 pad_40[0x14];
};

struct Unk020ceb98 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

struct Unk020ce118 {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ struct OwnerProfile mUnk_04;
    /* 060 */ struct OptionSettings mUnk_60;
    /* 0b4 */ s8 mWalkData[0x4];
    /* 0b8 */ struct Unk020ce154B mUnk_b8[8];
    /* 0f8 */ struct ContestRecord mContestRecords[3][4];
    /* 248 */ struct Unk020ceb98 mUnk_248[0xc8];
    /* 568 */ struct Unk020ce1d4 mUnk_568[0x14];
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ u8 pad_6ac[0x2];
    /* 6ae */ u16 mDirtyFlags;
};

struct Unk02159e38B {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s16 mUnk_04;
    /* 0006 */ s16 mUnk_06;
    /* 0008 */ s16 mUnk_08;
    /* 000a */ u8 pad_0a[0x2];
    /* 000c */ struct SaveEntry mUnk_0c[0x100];
    union {
        /* 140c */ struct SaveArea mUnk_140c;
        struct {
            /* 140c */ u8 pad_140c[0x10];
            /* 141c */ struct Unk020ce118 *mMainData;
        };
    };
    union {
        /* 1424 */ struct SaveArea mUnk_1424;
        struct {
            /* 1424 */ u8 pad_1424[0x10];
            /* 1434 */ struct Unk020cd974 *mRecordData;
        };
    };
    /* 143c */ struct SaveArea mUnk_143c[6];
    union {
        /* 14cc */ struct SaveArea mUnk_14cc;
        struct {
            /* 14cc */ u8 pad_14cc[0x10];
            /* 14dc */ struct Unk020ce0a8 *mUnk_14dc;
        };
    };
    /* 14e4 */ struct SaveArea mUnk_14e4[5];
    /* 155c */ struct SaveArea mUnk_155c[4];
};

extern const s32 gDaysInMonth[];
extern struct Unk02159e38B *data_02159e38;
extern struct RTCTime data_02159e40;
extern struct RTCDate data_02159e4c;

s64 func_020cd01c(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2);
s32 func_020cd418(struct RTCDate *a0, struct RTCDate *a1);
void func_020cd624(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2);
s32 func_020cd6bc(struct Unk020cd6bc *a0);
void func_020cd76c(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s16 a5);
s32 func_020cd884(struct ContestRecord *a0, s32 a1, s32 a2, s32 a3, s16 a4);
struct ContestRecord *func_020cd92c(s32 a0, s32 a1);
void func_020cd974(s32 a0);
struct FriendProfile *func_020cd9cc(s32 a0);
