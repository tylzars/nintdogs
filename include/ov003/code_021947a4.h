#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02027f7c;
struct Unk021399dc;
struct Unkov003_021949dcW;
struct Unkov003_021949dcX;
struct Unkov003_021949dcY;
struct Unkov003_021949dcZ;
struct Unkov003_02194c60;
struct Unkov003_02194c60U;
struct Unkov003_02194c60V;
struct Unkov003_02194c60W;
struct Unkov003_02194c60X;
struct Unkov003_02194c60Y;
struct Unkov003_02194c60Z;

struct Unkov003_021949dcW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_021949dcZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_021949dcX {
    /* 0 */ struct Unkov003_021949dcZ mUnk_00;
};

struct Unkov003_021949dcY {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_021949dcZ mUnk_bc;
    /* c8 */ s32 pad_c8[6];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_02194c60 {
    /* 000 */ u8 pad_00[0xa0];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x58];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x170];
    /* 26c */ struct Unk021399dc mUnk_26c;
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ struct Unk021399dc mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x1b8];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x20];
    /* 488 */ s32 mUnk_488;
};

struct Unkov003_02194c60U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_02194c60V {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_02194c60Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unkov003_02194c60W {
    /* 0 */ struct Unkov003_02194c60Z mUnk_00;
};

struct Unkov003_02194c60X {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[15];
};

struct Unkov003_02194c60Y {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ s16 mUnk_96;
    /* 98 */ s32 pad_98[9];
    /* bc */ struct Unkov003_02194c60Z mUnk_bc;
};

extern u8 data_02139e27[];

void func_ov003_021947a4(void *a0);
void func_ov003_021949ac(struct Unk02027f7c *a0);
void func_ov003_021949b8(struct Unk02027f7c *a0);
void func_ov003_021949c4(struct Unk02027f7c *a0);
void func_ov003_021949d0(struct Unk02027f7c *a0);
void func_ov003_021949dc(struct Unk02027f7c *a0);
void func_ov003_02194c18(struct Unkov003_02194c60 *a0);
void func_ov003_02194c24(struct Unkov003_02194c60 *a0);
void func_ov003_02194c30(struct Unkov003_02194c60 *a0);
void func_ov003_02194c3c(struct Unkov003_02194c60 *a0);
void func_ov003_02194c48(struct Unkov003_02194c60 *a0);
void func_ov003_02194c54(struct Unkov003_02194c60 *a0);
void func_ov003_02194c60(struct Unkov003_02194c60 *a0);
void func_ov003_021950a8(struct Unk02027f7c *a0);
void func_ov003_021952e4(struct Unk02027f7c *a0);
void func_ov003_021952f0(struct Unk02027f7c *a0);
void func_ov003_021952fc(struct Unk02027f7c *a0);
void func_ov003_02195308(struct Unk02027f7c *a0);
void func_ov003_02195314(struct Unk02027f7c *a0);
void func_ov003_02195320(struct Unk02027f7c *a0);
