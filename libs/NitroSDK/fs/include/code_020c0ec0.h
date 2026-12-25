#pragma once

#include "types.h"

struct Unk020c1028;
struct Unk020c1388Z;
struct Unk02156ec0;

struct Unk020c1028 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ union {
        u8 mUnk_14_u8;
        s16 mUnk_14_s16;
        u32 mUnk_14_u32;
    } mUnk_14;
};

struct Unk020c1388Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mUnk_08;
};

extern u8 data_02140b9c[];
extern struct Unk02156ec0 *data_02156ec0;
extern s64 data_02156ec4;
extern s32 data_02156ecc[];

u8 func_020c0ec0(u8 a0);
u8 func_020c0f74(u8 a0);
void func_020c1028(struct Unk020c1028 *a0);
void func_020c136c(void);
void func_020c1388(struct Unk020c1388Z *a0);
void func_020c16b0(s32 a0, u8 *a1, s32 a2);
s32 func_020c1750(void);
s32 func_020c1780(void);
s32 func_020c1794(void);
s32 func_020c17a8(void);
s32 func_020c1824(void);
s32 func_020c1848(void);
s32 func_020c186c(void);
s32 func_020c189c(void);
s32 func_020c1964(void);
s32 func_020c1988(void);
void func_020c19ac(void);
s32 func_020c19f4(void);
s32 func_020c1a70(void);
void func_020c1b0c(s32 *a0, s32 a1);
void func_020c1b28(struct Unk02156ec0 *a0);
void func_020c1b3c(void);

#include "code_020be950.h"

static inline s32 IsBlockP2pLinkError20_inline(void) {
    if (func_020c189c() == 5) {
        switch (func_020bee8c()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}
