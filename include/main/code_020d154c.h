#pragma once

#include "types.h"

struct SaveArea;
struct BlockInfo;
struct BlockFooter;
struct OwnerProfile;

struct BlockInfo {
    /* 0 */ const char *mName;
    /* 4 */ s32 mSize;
    /* 8 */ u16 mCount;
    /* a */ u8 pad_0a[0x2];
};

struct BlockFooter {
    /* 0 */ s32 mMagic;
    /* 4 */ u16 mChecksum;
    /* 6 */ u16 mFlags;
};

extern const struct BlockInfo data_02130e50[];

s32 func_020d154c(struct SaveArea *a0);
s32 func_020d17a8(struct SaveArea *a0, s32 *a1, s32 a2, s32 a3);
s32 func_020d18ac(struct SaveArea *a0, s32 a1, s32 a2);
void func_020d19c4(struct SaveArea *a0, s32 a1, s32 a2);
void func_020d19f0(s32 a0);
void func_020d1b24(s32 a0);
void func_020d1b74(s32 a0);
void func_020d1bc4(s32 a0, s32 a1, s32 a2);
void func_020d1bd4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020d1cdc(struct SaveArea *a0, s32 a1, s32 a2);
void func_020d1db0(struct SaveArea *a0, s32 a1);
void func_020d218c(void);
