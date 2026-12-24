#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk02045da4W;
struct Unk02045da4X;
struct Unk02045da4Z;
struct Unk0204d5d4;
struct Unk0204d5d4B;
struct Unk0206ab00;

struct Unk02045da4W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02045da4X {
    /* 0 */ struct Unk02045da4Z mUnk_00;
};

struct Unk0204d5d4B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0204d5d4 {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ u8 mUnk_18c[0xc];
    /* 198 */ struct Unk0206ab00 mUnk_198;
    /* 1e0 */ u8 pad_1e0[0x1d4];
    /* 3b4 */ struct Unk0204d5d4B mUnk_3b4;
    /* 3b5 */ u8 pad_3b5[0xaf];
    /* 464 */ s32 mUnk_464;
};

void func_02045414(struct Unk02025bfc *a0);
void func_020455bc(struct Unk0200cf88 *a0);
void func_0204567c(struct Unk0200cf88 *a0);
struct Unk02027f7c *func_0204573c(struct Unk0200cf88 *a0);
void func_020458ac(struct Unk0200cf88 *a0);
void func_02045990(struct Unk0200cf88 *a0);
void func_02045a74(void *a0);
void func_02045aa8(void *a0);
void func_02045adc(struct Unk0200cf88 *a0);
void func_02045b20(struct Unk0200cf88 *a0);
void func_02045b64(struct Unk0200cf88 *a0);
void func_02045ba8(struct Unk0200cf88 *a0);
void func_02045bec(struct Unk0200cf88 *a0);
void func_02045c38(struct Unk0200cf88 *a0);
void func_02045c84(struct Unk0200cf88 *a0);
void func_02045cd0(struct Unk0200cf88 *a0);
void func_02045d1c(struct Unk0200cf88 *a0);
void func_02045da4(struct Unk0200cf88 *a0, s32 a1, s32 a2, Vec3 *a3, s32 a4, s32 a5);
void func_02045f94(void *a0);
void func_02045fa4(void *a0);
