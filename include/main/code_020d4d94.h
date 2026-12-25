#pragma once

#include "types.h"
#include "code_02006fd8.h"

struct Unk0207d42cB;
struct MessageWindow;
struct Unk02159e68B;
struct Unk02159e6c;

struct Unk02159e68B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cd6bc mUnk_10;
};

struct Unk02159e6c {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern s32 data_0214427c;
extern struct Unk02159e68B *data_02159e68;
extern struct Unk02159e6c *data_02159e6c;

void func_020d4d94(struct MessageWindow *a0);
void func_020d4e8c(struct MessageWindow *a0);
s32 *func_020d5040(void);
s32 *func_020d5054(void);
s64 func_020d5068(void);
void func_020d50a4(void);
void func_020d5430(void);
void func_020d5610(struct Unk0207d42cB **a0);
void func_020d5698(void);
void func_020d569c(void *a0, s32 a1);
void func_020d56f0(void);
void func_020d5730(void);
void func_020d57d4(void);
s32 func_020d57f4(struct Unk02159e6c *a0);
void func_020d5978(struct Unk0207d42cB **a0, void *a1, s32 a2);
void func_020d59e0(void);
