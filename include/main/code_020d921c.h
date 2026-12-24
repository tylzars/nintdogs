#pragma once

#include "types.h"
#include "main/code_020e11cc.h"

struct Unk0207d42cB;
struct Unk020d927c;
struct Unk020d92fc;
struct Unk020d9440;
struct Unk020d9518;
struct Unk020d97d0;
struct Unk020d9938;
struct Unk020d9938B;
struct Unk020d9b88;
struct Unk02159e7cB;

struct Unk020d927c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020d92fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk020d9440 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020d9518 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d97d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ struct Unk020e3708B mUnk_18[4];
};

struct Unk020d9938 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d9938B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

void func_020d921c(s32 a0, s32 a1);
void func_020d927c(struct Unk020d927c *a0, s32 a1, s32 a2);
void func_020d92fc(struct Unk020d92fc *a0, s32 a1, s32 a2);
void func_020d9380(s32 a0);
void func_020d93e0(s32 a0);
struct Unk020d9440 *func_020d9440(struct Unk020d9440 *a0);
void func_020d9464(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020d94d0(s32 a0, s32 a1, s32 a2);
void func_020d9518(struct Unk020d9518 *a0, s32 a1);
void func_020d9598(void *a0, s32 a1, s32 a2);
void func_020d9624(struct Unk020d97d0 *a0, s32 a1, s32 a2);
void func_020d96b8(void *a0, s32 a1, s32 a2);
void func_020d9744(void *a0, s32 a1, s32 a2);
void func_020d97d0(struct Unk020d97d0 *a0);
void func_020d9844(s32 a0);
void func_020d9938(struct Unk020d9938 *a0, struct Unk020d9938B *a1);
void func_020d9a10(void);
struct Unk02159e7cB *func_020d9a3c(struct Unk0207d42cB **a0);
void func_020d9a6c(struct Unk02159e7cB *a0, s32 a1);
void func_020d9b88(struct Unk020d9b88 *a0, s16 a1, s32 a2, s32 a3);
void func_020d9bb0(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_020d9c28(s32 a0);
void func_020d9c3c(void);
void func_020d9c50(struct Unk0207d42cB **a0);
void func_020d9cb4(void);
