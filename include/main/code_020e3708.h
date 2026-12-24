#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk02159ea0B;
struct Unk020d9b88;
struct Unk020e3708;

struct Unk02159ea0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk020e3708 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
};

extern s32 data_02159ea4;
extern u16 data_021445a8;
extern u16 data_021445ac;
extern u16 data_021445b0;
extern u16 data_021445b4;
extern u16 data_021445b8;
extern u16 data_021445bc;
extern u16 data_021445c0;
extern u16 data_021445c4;
extern u16 data_021445c8;
extern u16 data_021445cc;
extern u16 data_021445d0;
extern u16 data_021445d4;

void func_020e3708(struct Unk020e3708 *a0);
void func_020e3c2c(void);
void func_020e3c30(void);
struct Unk02159ea0B **func_020e3c5c(void);
void func_020e3c70(void *a0);
s32 func_020e3a7c(struct Unk020d9b88 *a0, s16 a1, s16 a2);
void func_020e3d00(struct Unk02159ea0B *a0, s32 a1, s32 a2);
