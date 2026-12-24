#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02024f08;
struct Unkov003_021752ccZ;
struct Unkov003_021758dcZ;
struct Unkov003_021759e8;
struct Unkov003_021759e8Z;
struct Unkov003_02175aa4;
struct Unkov003_02175aa4Z;
struct Unkov003_02177a60;
struct Unkov003_02177a60B;

struct Unkov003_021752ccZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_021758dcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_021759e8 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unkov003_021759e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_02175aa4 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unkov003_02175aa4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_02177a60B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unkov003_02177a60 {
    /* 000 */ u8 pad_00[0x278];
    /* 278 */ struct Unkov003_02177a60B mUnk_278;
    /* 284 */ u8 pad_284[0x64];
    /* 2e8 */ u8 mUnk_2e8[0xcc];
    /* 3b4 */ struct Unkov003_02177a60B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x90];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
};

void func_ov003_02175210(void *a0);
void func_ov003_02175250(void *a0);
void func_ov003_02175290(void *a0);
void func_ov003_021752cc(void *a0);
void func_ov003_021758dc(struct Unk0200cf88 *a0);
void func_ov003_021759e8(struct Unkov003_021759e8 *a0);
void func_ov003_02175aa4(struct Unkov003_02175aa4 *a0);
void func_ov003_02175b98(struct Unk02024f08 *a0);
