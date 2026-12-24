#pragma once

#include "types.h"
#include "code_0209be34.h"
#include "code_02002e40.h"

struct Unk02007344;
struct Unk0207d42cB;
struct Unk020bad7c;
struct Unk02085e88;
struct Unkov014_0215a4c4Z;

struct Unkov014_0215a4c4Z {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ void *mUnk_04;
    /* 008 */ struct Unk020bad7c *mUnk_08;
    /* 00c */ struct Unk020cb9f8 mUnk_0c;
    /* 038 */ struct Unk020cbf5c mUnk_38;
    /* 398 */ struct Unk02007344 *mUnk_398;
    /* 39c */ u16 mUnk_39c[1];
};

extern u16 data_ov014_0215a800[];
extern struct Unkov014_0215a4c4Z *data_ov014_0215a840;

s32 func_ov014_0215a0a0(void);
void func_ov014_0215a170(void);
void func_ov014_0215a1b8(void);
void func_ov014_0215a4c4(void);
void *func_ov014_0215a71c(struct Unk0207d42cB **a0);
void func_ov014_0215a7ec(void);
