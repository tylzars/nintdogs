#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk020138fc;
struct Unk02025bfc;
struct Unk02037130;
struct Unk021399dc;
struct Unkov003_02179cf4Z;
struct Unkov003_0217a4d4;
struct Unkov003_0217a4d4B;
struct Unkov003_0217a4d4C;
struct Unkov003_0217a53c;
struct Unkov003_0217a53cB;
struct Unkov003_0217a53cC;

struct Unkov003_02179cf4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_0217a4d4B {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_0217a4d4C {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_0217a4d4 {
    /* 000 */ u8 pad_00[0x278];
    /* 278 */ struct Unkov003_0217a4d4B mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_0217a4d4C mUnk_3b4;
};

struct Unkov003_0217a53cB {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_0217a53cC {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_0217a53c {
    /* 000 */ u8 pad_00[0x278];
    /* 278 */ struct Unkov003_0217a53cB mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_0217a53cC mUnk_3b4;
};

void func_ov003_02179cf4(struct Unk020138fc *a0, s32 a1);
void func_ov003_0217a190(struct Unk0200cf88 *a0);
void func_ov003_0217a268(void *a0);
void func_ov003_0217a29c(void *a0);
void func_ov003_0217a2d0(void *a0);
void func_ov003_0217a300(void *a0);
void func_ov003_0217a330(struct Unk0200cf88 *a0);
void func_ov003_0217a41c(void *a0);
void func_ov003_0217a44c(void *a0);
void func_ov003_0217a47c(void *a0);
void func_ov003_0217a4a8(void *a0);
void func_ov003_0217a4d4(struct Unkov003_0217a4d4 *a0);
void func_ov003_0217a53c(struct Unkov003_0217a53c *a0);
void func_ov003_0217a5ec(struct Unk02037130 *a0);
void func_ov003_0217a6a8(struct Unk02025bfc *a0);
void func_ov003_0217a790(struct Unk0200cf88 *a0);
void func_ov003_0217a7f0(struct Unk0200cf88 *a0);
void func_ov003_0217a83c(struct Unk0200cf88 *a0);
