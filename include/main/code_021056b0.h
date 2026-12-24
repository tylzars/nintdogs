#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk021056b0Y;
struct Unk021056b0Z;
struct Unk0210581cY;
struct Unk0210581cZ;
struct Unk02105ac0;
struct Unk02105c24X;
struct Unk02105c24Y;
struct Unk02107018Z;
struct Unk02107b64;
struct Unk0214cf5cB;

struct Unk021056b0Y {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk021056b0Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[188];
    /* 2f4 */ s32 mUnk_2f4;
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ s32 mUnk_300;
};

struct Unk0210581cY {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
};

struct Unk0210581cZ {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[5];
    /* 0018 */ u8 mUnk_18[0x3c];
    /* 0054 */ u8 mUnk_54[0x1e0];
    /* 0234 */ u8 mUnk_234[0x20];
    /* 0254 */ u8 mUnk_254[0x20];
    /* 0274 */ u8 mUnk_274[0x20];
    /* 0294 */ u8 mUnk_294[0x20];
    /* 02b4 */ u8 mUnk_2b4[0x20];
    /* 02d4 */ u8 mUnk_2d4[0x20];
    /* 02f4 */ s32 mUnk_2f4;
    /* 02f8 */ s32 mUnk_2f8;
    /* 02fc */ s32 mUnk_2fc;
    /* 0300 */ s32 pad_300[1646];
    /* 1cb8 */ s16 mUnk_1cb8;
};

struct Unk02105ac0 {
    /* 000 */ u8 pad_00[0x2f4];
    /* 2f4 */ s32 mUnk_2f4;
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ s32 mUnk_300;
    /* 304 */ s32 mUnk_304;
};

struct Unk02105c24X {
    /* 000 */ s32 pad_00[30];
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x5c6];
    /* 640 */ s32 mUnk_640;
    /* 644 */ s32 mUnk_644;
};

struct Unk02105c24Y {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ struct Unk02107b64 mUnk_18;
    /* 0054 */ struct Unk02107b64 mUnk_54;
    /* 0090 */ struct Unk02107b64 mUnk_90;
    /* 00cc */ struct Unk02107b64 mUnk_cc;
    /* 0108 */ u8 mUnk_108[0x3c];
    /* 0144 */ u8 mUnk_144[0x3c];
    /* 0180 */ struct Unk02107b64 mUnk_180;
    /* 01bc */ struct Unk02107b64 mUnk_1bc;
    /* 01f8 */ struct Unk02107b64 mUnk_1f8;
    /* 0234 */ s32 pad_234[1698];
    /* 1cbc */ s32 mUnk_1cbc;
};

struct Unk02107018Z {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x3c];
    /* 0054 */ u8 mUnk_54[0x240];
    /* 0294 */ u8 mUnk_294[0x20];
    /* 02b4 */ u8 mUnk_2b4[0x20];
    /* 02d4 */ u8 mUnk_2d4[0x19e4];
    /* 1cb8 */ s16 mUnk_1cb8;
};

void func_021056b0(struct Unk021056b0Z *a0);
void func_0210581c(struct Unk0210581cZ *a0);
void func_02105abc(void);
void func_02105ac0(struct Unk02105ac0 *a0);
void func_02105c24(struct Unk02105c24Y *a0);
void func_02106218(s32 *a0);
void func_0210625c(s32 a0);
