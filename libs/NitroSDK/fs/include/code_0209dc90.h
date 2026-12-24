#pragma once

#include "types.h"

struct Unk0209dc90W;
struct Unk0209dc90X;
struct Unk0209dc90Y;
struct Unk0209e134;
struct Unk0209fea8;

struct Unk0209dc90P {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209dc90Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[7];
};

struct Unk0209dc90X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
};

struct Unk0209dc90W {
    /* 0000 */ u8 pad_00[0x48];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 pad_4c[7];
    /* 0068 */ struct Unk0209dc90Y mUnk_68[70];
    /* 0928 */ s32 pad_928[1];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ s32 pad_930[2];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ u16 mUnk_93c;
    /* 093e */ u8 pad_93e[0x12da];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ s32 pad_1c1c[41];
    /* 1cc0 */ struct Unk0209dc90X mUnk_1cc0;
    /* 1cdc */ u8 pad_1cdc[0xe];
    /* 1cea */ u16 mUnk_1cea[3];
};

struct Unk0209e134 {
    /* 0000 */ u8 pad_00[0x92c];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x8];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ u8 pad_93c[0x1384];
    /* 1cc0 */ s32 mUnk_1cc0;
};

struct Unk0209fea8 {
    /* 0000 */ s32 (*mUnk_00)();
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u16 mUnk_18[16];
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ s32 mUnk_5c;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 pad_68[1];
    /* 006c */ s32 mUnk_6c;
    /* 0070 */ s32 mUnk_70;
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ s32 mUnk_78;
    /* 007c */ s32 mUnk_7c[4];
    /* 008c */ u16 mUnk_8c[50];
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 pad_f4[1801];
    /* 1d18 */ s32 mUnk_1d18;
};

void func_0209dc90(struct Unk0209dc90W *a0);
void func_0209e134(struct Unk0209e134 *a0);
void func_0209e178(void);
