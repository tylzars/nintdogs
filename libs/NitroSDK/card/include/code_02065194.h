#pragma once

#include "types.h"

struct Unk0206520cY;
struct Unk0206520cZ;
struct Unk0206563cZ;
struct Unk0206582c;
struct Unk02065eb0B;
struct Unk0207ff40;
struct Unk0214ea80;
struct Unk0214ec20;
struct Unk02153e8c;

struct Unk0206520cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk0206520cY {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[39];
    /* d4 */ struct Unk0206520cZ mUnk_d4;
};

struct Unk0206563cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0206582c {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02065eb0B {
    /* 000 */ s32 mUnk_00[128];
    /* 200 */ u8 mUnk_200[0x4];
};

struct Unk0207ff40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk0207ff40 *mUnk_10;
};

struct Unk0214ea80 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0206582c *mUnk_0c;
    /* 10 */ struct Unk0206582c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02153e8c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk02153e8c *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk0207ff40 *mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 *mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
};

struct Unk0214ec20 {
    /* 00 */ struct Unk0214ea80 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02065eb0B *mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 (*mUnk_30)();
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk02153e8c mUnk_3c;
    /* d0 */ struct Unk02153e8c *mUnk_d0;
    /* d4 */ u16 mUnk_d4;
    /* d6 */ u8 pad_d6[0xa];
    /* e0 */ struct Unk0206582c mUnk_e0;
};

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a0);
extern s32 data_0214ea60;
extern struct Unk0206563cZ *gAccessState;

s32 func_02065194(s32 a0);
s32 func_020651dc(void);
s32 func_020651f0(void);
s32 func_0206520c(void);
void func_02065268(s32 a0);
