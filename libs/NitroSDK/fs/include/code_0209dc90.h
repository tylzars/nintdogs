#pragma once

#include "types.h"

struct Unk0209dc90W;
struct Unk0209dc90X;
struct Unk0209dc90Y;
struct Unk0209e134;

struct Unk0209ff1cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209fea8 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unk0209ff1cY mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18[16];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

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
    /* 0000 */ struct Unk0209fea8 mUnk_00;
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

void func_0209dc90(struct Unk0209dc90W *a0);
void func_0209e134(struct Unk0209e134 *a0);
void func_0209e178(void);
