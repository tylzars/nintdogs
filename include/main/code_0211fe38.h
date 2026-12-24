#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "main/code_020c665c.h"

struct Unk020edc34;
struct Unk0211fe38Z;
struct Unk0211ffc0V;
struct Unk0211ffc0Y;
struct Unk0211ffc0Z;
struct Unk02120804;
struct Unk02120888Z;
struct Unk02145f98B;

struct Unk0211fe38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0211ffc0V {
    /* 00 */ s32 pad_00[22];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
};

struct Unk0211ffc0Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0211ffc0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk0211ffc0Z mUnk_14[8];
    /* 0034 */ struct Unk02107b64 mUnk_34;
    /* 0070 */ u8 mUnk_70;
    /* 0071 */ u8 pad_71[0x3];
    /* 0074 */ struct Unk0211ffc0V mUnk_74;
    /* 00d0 */ struct Unk020c6c18Z mUnk_d0[8];
    /* 0130 */ u8 pad_130[0x1b70];
    /* 1ca0 */ s32 mUnk_1ca0;
};

struct Unk02120804 {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s8 mUnk_64;
    /* 65 */ u8 pad_65[0x53];
    /* b8 */ u8 mUnk_b8[0x4];
};

struct Unk02120888Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern const u8 data_021319c4[];
extern const u8 data_021319c8[];
extern const u8 data_021319cc[];
extern const u8 data_021319d4[];
extern const u8 data_021319dc[];
extern const u8 data_021319e4[];
extern u8 data_0214b818[];
extern u8 data_0214b828[];
extern u8 data_0214b838[];
extern u8 data_0214b854[];
extern u8 data_0214b864[];
extern u8 data_0214b87c[];
extern u8 data_0214b894[];
extern u8 data_0214b8ac[];
extern u8 data_0214b8c4[];
extern struct Unk02145f98B data_0214b7e4;

void func_0211fe38(struct Unk0211fe38Z *a0);
void func_0211ffc0(struct Unk0211ffc0Y *a0);
void func_02120414(void);
void func_02120418(void);
void func_0212041c(struct Unk0211ffc0Y *a0);
struct Unk020edc34 *func_02120804(struct Unk02120804 *a0);
void func_02120844(void);
void func_02120848(void);
void func_02120874(void);
void func_02120884(void);
void func_02120888(struct Unk02120888Z *a0);
