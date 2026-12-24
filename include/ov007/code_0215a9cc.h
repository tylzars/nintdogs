#pragma once

#include "types.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "file_archive_access.h"

struct Unk020bde30;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0410;
struct Unkov007_0215a9ccY;
struct Unkov007_0215b140Y;
struct Unkov007_0215b140Z;
struct Unkov007_0215b2ecZ;

struct Unkov007_0215a9ccY {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 (*mUnk_20)();
    /* 24 */ s32 (*mUnk_24)();
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 pad_3a[0xa];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 pad_4c[1];
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
};

struct Unkov007_0215b140Y {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 pad_04[11];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[3];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s32 mUnk_48;
};

struct Unkov007_0215b2ecZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[3];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s32 mUnk_48;
};

void func_ov007_0215b140(struct Unkov007_0215b140Z *a0);

static inline u16 func_ov007_0215b140_inline(u16 a0) {
    u16 v1;
    s32 v2;
    u16 b0;

    v1 = a0;
    v2 = func_020bfa64();
    if (v2 == 0x8000) {
        return 3;
    }
    if (v2 == 0) {
        return 0x15;
    }
    if (((1 << v1 - 1) & v2) == 0) {
        while (TRUE) {
            v1++;
            if (v1 > 16) {
                return 0x16;
            }
            if ((1 << v1 - 1) & v2) {
                break;
            }
        }
    }
    func_020bfa74(func_ov007_0215b140, v1, &b0);
    return b0;
}

static inline void func_ov007_0215a9cc_inline(u16 a0, u16 a1) {
    if (data_ov007_0215e7e0->mUnk_34 == 1) {
        return;
    }
    data_ov007_0215e7e0->mUnk_34 = 1;
    data_ov007_0215e7e0->mUnk_30 = a0;
    data_ov007_0215e7e0->mUnk_32 = a1;
}

void func_ov007_0215a9cc(struct Unk020bde30 *a0);
void func_ov007_0215ae5c(struct Unk020be218 *a0);
void func_ov007_0215b0f4(struct Unk020bfbe8 *a0);
void func_ov007_0215b140(struct Unkov007_0215b140Z *a0);
void func_ov007_0215b2ec(struct Unk020bfe18 *a0);
void func_ov007_0215b544(void);
void func_ov007_0215b548(struct Unk020c0410 *a0);
