#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02009688.h"

struct Unk02067cbc;
struct Unk020a561c;
struct Unk020b2d2c;
struct Unk020b31c4;
struct Unk020b777cB;
struct Unk020b9954X;
struct Unk020b9954Y;
struct Unk020b9954Z;
struct Unk020b9d20Z;
struct Unk020ba058Z;
struct Unk020ba0b0B;
struct Unk020ba0b0C;
struct Unk020ba0b0W;
struct Unk020ba0b0X;
struct Unk020ba16c;
struct Unk020ba16cB;
struct Unk021399dc;
struct Unk0213eee8;
struct Unk02155638;
struct Unk0215563c;

struct Unk020b9954X {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unk020b9954Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unk020b9954Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unk020b9d20Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk020ba058Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unk020b777cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk020ba0b0B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk020ba0b0C {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk020ba0b0W {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ struct Unk020b777cB mUnk_18;
    /* 20 */ s32 mUnk_20;
};

struct Unk020ba0b0X {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ Vec3 mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk0213eee8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020ba0b0B mUnk_0c;
    /* 18 */ struct Unk020ba0b0C mUnk_18;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk0215563c {
    /* 00 */ struct Unk02067cbc mUnk_00;
    /* 0c */ struct Unk021399dc mUnk_0c;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern s32 data_0213eee0;
extern s32 data_0213eee4;
extern struct Unk0213eee8 data_0213eee8;
extern s32 data_02155634;
extern struct Unk02155638 *data_02155638;
extern struct Unk0215563c data_0215563c;

void func_020b970c();
void func_020b9900(u8 *a0, s32 a1);
void func_020b993c(u8 *a0, struct Unk020a561c *a1);
void func_020b9954(struct Unk02155638 *a0, struct Unk020a561c *a1);
void func_020b9d20(struct Unk02155638 *a0, struct Unk020a561c *a1);
void func_020ba058();
void func_020ba0b0(struct Unk020ba0b0X *a0, struct Unk020ba0b0W *a1);
void func_020ba108(struct Unk0215563c *a0, struct Unk020b2d2c *a1);
s32 func_020ba164(void *a0, s32 a1);
void func_020ba16c(struct Unk020ba16c *a0, struct Unk020ba16cB *a1, struct Unk020b31c4 *a2, s32 a3, s32 a4, s32 a5);
