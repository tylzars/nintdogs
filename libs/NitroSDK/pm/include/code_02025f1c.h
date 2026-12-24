#pragma once

#include "types.h"
#include "code_0200d7d0.h"

struct Unk0200e890;
struct Unk0201e570;
struct Unk02025964;
struct Unk02025bfc;
struct Unk02025f3c;
struct Unk02025f3cB;
struct Unk0202644c;
struct Unk02026b58;
struct Unk02027658;
struct Unkov003_0216c940;
struct Unkov003_021908d0B;
struct Unkov003_02192fe8;
struct Unkov003_02192fe8B;

struct Unkov003_02192fe8B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov003_02192fe8 {
    /* 0 */ struct Unkov003_02192fe8B mUnk_00;
};

struct Unk02025f3c {
    /* 000 */ u8 pad_00[0xa0];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x19f];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0xc];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov003_02192fe8 mUnk_26c;
    /* 278 */ struct Unkov003_02192fe8B mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_02192fe8B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x628];
    /* 9e8 */ struct Unk02025f3cB *mUnk_9e8;
};

struct Unk02025f3cB {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov003_021908d0B {
    /* 0 */ struct Unk02027658 mUnk_00;
};

struct Unk02026b58 {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x54];
    /* 152 */ u16 mUnk_152;
    /* 154 */ s32 pad_154[59];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[4];
    /* 26c */ struct Unk02027658 mUnk_26c;
    /* 278 */ struct Unk02027658 mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ struct Unkov003_021908d0B mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[50];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 pad_48c[343];
    /* 9e8 */ struct Unkov003_0216c940 *mUnk_9e8;
};

struct Unkov003_0216c940 {
    /* 00 */ s32 pad_00[28];
    /* 70 */ u16 mUnk_70;
};

void func_02025f1c(struct Unk02025964 *a0);
void func_02025f3c(struct Unk02025f3c *a0);
void func_02026048(struct Unk02025f3c *a0);
void func_0202614c(struct Unk02025964 *a0);
void func_02026348(struct Unk02025964 *a0);
void func_0202644c(struct Unk0202644c *a0);
void func_02026468(struct Unk02025bfc *a0);
void func_02026484(struct Unk02025bfc *a0);
void func_020264a0(struct Unk02025bfc *a0);
void func_020264c4(struct Unk02025bfc *a0);
void func_020264e4(struct Unk02025bfc *a0);
void func_02026504(struct Unk0200e890 *a0);
void func_02026568(struct Unk02025bfc *a0);
void func_020265c8(struct Unk02025bfc *a0);
void func_02026628(struct Unk0201e570 *a0);
void func_02026688(struct Unk02025bfc *a0);
void func_020266e8(struct Unk02025bfc *a0);
void func_0202674c(struct Unk02025bfc *a0);
void func_020267a8(struct Unk02025bfc *a0);
void func_020267cc(struct Unk02025bfc *a0);
void func_020267f0(struct Unk02025bfc *a0);
void func_02026810(struct Unk02025bfc *a0);
void func_0202686c(struct Unk02025bfc *a0);
void func_020268cc(struct Unk02025bfc *a0);
void func_02026928(struct Unk02025bfc *a0);
void func_02026984(struct Unk02025bfc *a0);
void func_02026a9c(struct Unk02025bfc *a0);
void func_02026af8(struct Unk02025bfc *a0);
void func_02026b58(struct Unk02026b58 *a0);
void func_02026b78(struct Unk02025bfc *a0);
void func_02026b9c(struct Unk02025bfc *a0);
void func_02026bc0(struct Unk02025bfc *a0);
void func_02026bdc(struct Unk02025bfc *a0);
