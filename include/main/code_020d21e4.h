#pragma once

#include "types.h"
#include "code_02006fd8.h"

struct Unk0207d42cB;
struct MessageWindow;
struct SaveArea;
struct OwnerProfile;
struct Unk020d2394Y;
struct Unk020cf098;
struct SaveEntry;
struct OverlayEntry;
struct Unk02085e88;

struct OwnerProfile {
    union {
        /* 00 */ struct Unk020c8d14 mUnk_00;
        /* 00 */ u8 mUnk_00B[8];
    };
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mNickName[11];
    union {
        /* 22 */ u16 mComment[27];
        struct {
            /* 22 */ u16 pad_22[13];
            /* 3c */ u16 mUnk_3c[13];
        };
    };
    union {
        /* 58 */ u16 mIconNo;
        /* 58 */ s16 mUnk_58B;
    };
    /* 5a */ u8 mBirthMonth;
    /* 5b */ u8 mBirthDay;
};

struct FriendDog {
    /* 00 */ u16 mBreed;
    /* 02 */ u8 mVariant;
    /* 03 */ u8 mMarkKind;
    /* 04 */ u16 mName[8];
};

struct FriendProfile {
    /* 00 */ struct OwnerProfile mUnk_00;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u8 mUnk_60[0x8];
    /* 68 */ struct FriendDog mUnk_68[3];
};

struct Unk020d2394Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct SaveEntry {
    /* 00 */ s32 mOffset;
    /* 04 */ void *mData;
    /* 08 */ void *mMirrorData;
    /* 0c */ s32 mSize;
    /* 10 */ s32 mHasChecksum;
};

struct OverlayEntry {
    /* 0 */ s32 mOverlayId;
    /* 4 */ s32 (*mUnk_04)();
};

extern const struct OverlayEntry gOverlayEntries[30];
extern s32 gLoadedOverlayIndex;
extern char *data_02143c64[2];
extern char *data_02143c6c[2];
extern char *data_02143c74[2];
extern struct Unk02085e88 *data_02159e5c;
extern s32 data_02159e60;

void func_020d21e4(struct OwnerProfile *a0);
void func_020d2394(struct Unk020cf098 *a0, s32 *a1, s32 a2);
s32 func_020d25ac(s32 a0);
void func_020d28b0(s32 a0, void *a1, s32 a2, void (*a3)(void *), void *a4);
struct SaveArea *func_020d28d8(s32 a0, s32 a1);
void *func_020d29d4(struct SaveArea *a0, s32 a1);
void *func_020d29e4(struct SaveArea *a0, s32 a1);
void func_020d29f4(s32 *a0, s32 a1, s32 a2);
void func_020d2aa8(void);
void func_020d2afc(s32 a0);
s32 func_020d2b28(s32 a0, void *a1);
void func_020d2b80(struct Unk0207d42cB **a0);
void func_020d2c10(void);
void func_020d2c38(void);
struct MessageWindow *func_020d2c64(s32 a0, s32 a1, s32 a2, u16 *(*a3)(s32, s32), s32 a4);
void func_020d2d20(void);
