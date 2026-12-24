#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "ov003/code_02175210.h"

struct Unk0200cf88;
struct Unk0206ab00;
struct Unk021399dc;
struct Unkov003_02177348;
struct Unkov003_02177348Z;
struct Unkov003_02177408;
struct Unkov003_02177408Z;
struct Unkov003_0217758c;
struct Unkov003_02177a60;
struct Unkov003_02177a60B;
struct Unkov003_02177a60Y;
struct Unkov003_02177ba8Z;

struct Unkov003_02177348 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unkov003_02177348Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_02177408 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x28];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unkov003_02177408Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_0217758c {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x54];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x50];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ u8 pad_1ec[0xb4];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0xb4];
    /* 468 */ s32 mUnk_468;
};

struct Unkov003_02177a60Y {
    /* 0 */ struct Unkov003_02177a60B mUnk_00;
};

struct Unkov003_02177ba8Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_ov003_02177348(struct Unkov003_02177348 *a0);
void func_ov003_02177408(struct Unkov003_02177408 *a0);
void func_ov003_021774c8(void);
void func_ov003_021774cc(struct Unk0200cf88 *a0);
void func_ov003_0217758c(struct Unkov003_0217758c *a0);
void func_ov003_021778b0(struct Unk0200cf88 *a0);
s32 func_ov003_02177a60(struct Unkov003_02177a60 *a0);
void func_ov003_02177ba8(struct Unk0200cf88 *a0);
