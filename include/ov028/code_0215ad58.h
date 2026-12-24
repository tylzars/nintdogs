#pragma once

#include "types.h"
#include "file_archive_access.h"
#include "ov028/code_0215a0a0_ov028.h"

struct Unk020bd8fc;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0278;
struct Unk020c02d0;
struct Unkov028_0215afa0;
struct Unkov028_0215b32cY;
struct Unkov028_0215b32cZ;
struct Unkov028_0215bfa8;
struct Unkov028_0215bfb4;
struct Unkov028_0215c030;

struct Unkov028_0215afa0 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov028_0215b32cY {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 pad_04[8];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[3];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

struct Unkov028_0215b32cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

extern const struct Unkov028_0215be08 data_ov028_0215bf24;
extern u16 data_ov028_0215bfc0[0x38];
extern struct Unkov028_0215c030 *data_ov028_0215c030;

void func_ov028_0215ad58(void);
void func_ov028_0215ad8c(void);
s32 func_ov028_0215add8(void);
void func_ov028_0215ae28(struct Unkov028_0215bfa8 *a0, s32 a1);
void *func_ov028_0215ae44(void);
void func_ov028_0215ae88(s32 *a0, void *a1, s32 a2);
void func_ov028_0215af9c(void);
void func_ov028_0215afa0(struct Unkov028_0215afa0 *a0);
void func_ov028_0215b088(s32 a0);
void func_ov028_0215b0cc(struct Unk020bd8fc *a0);
void func_ov028_0215b180(struct Unk020be218 *a0);
void func_ov028_0215b2f4(struct Unk020bfbe8 *a0);
void func_ov028_0215b32c(struct Unkov028_0215b32cZ *a0);
void func_ov028_0215b4b4(struct Unk020bfe18 *a0);
void func_ov028_0215b650(void);
void func_ov028_0215b654(struct Unk020c0278 *a0);
void func_ov028_0215b684(struct Unk020c02d0 *a0);
void func_ov028_0215b6b4(void (*a0)());
void *func_ov028_0215b6c8(void (*a0)());
void func_ov028_0215b6dc(void *a0, u16 a1);
s32 func_ov028_0215b77c(void);
s32 func_ov028_0215b790(void);
s32 func_ov028_0215b7a4(void);
s32 func_ov028_0215b7ec(void);
s32 func_ov028_0215b7f8(void);
void func_ov028_0215b80c(void);
s32 func_ov028_0215b964(void);

static inline void func_ov028_0215b32c_inline(u16 a0, u16 a1) {
    if (data_ov028_0215c030->mUnk_28 == 1) {
        return;
    }
    data_ov028_0215c030->mUnk_28 = 1;
    data_ov028_0215c030->mUnk_24 = a0;
    data_ov028_0215c030->mUnk_26 = a1;
}

static inline void func_ov028_0215b32c_inline2(void) {
    if (data_ov028_0215c030->mUnk_2c == 0) {
        data_ov028_0215c030->mUnk_2c = 1;
    }
}

static inline u16 func_ov028_0215b32c_inline3(u16 a0) {
    s32 v1;
    u16 b0;

    v1 = func_020bfa64();
    if (v1 == 0x8000) {
        return 3;
    }
    if (v1 == 0) {
        return 0x15;
    }
    while (((1 << (a0 - 1)) & v1) == 0) {
        a0++;
        if (a0 > 0x10) {
            return 0x16;
        }
    }
    func_020bfa74((void (*)()) func_ov028_0215b32c, a0, &b0);
    return b0;
}

static inline void func_ov028_0215b32c_inline4(void) {
    u16 v1;

    data_ov028_0215c030->mUnk_38 = 0;
    data_ov028_0215c030->mUnk_3a = 0x65;
    v1 = func_ov028_0215b32c_inline3(1);
    if (v1 == 0x16) {
        func_ov028_0215b32c_inline(v1, 0x1e);
        return;
    }
    if (v1 == 2) {
        return;
    }
    func_ov028_0215b32c_inline(v1, 0x1e);
}
