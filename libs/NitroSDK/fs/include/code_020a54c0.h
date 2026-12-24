#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_020b970c.h"

struct Unk020285d8B;
struct Unk02067cbc;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk020a561c;
struct Unk020b2d2c;
struct Unk020b33ac;
struct Unk020b34c8;
struct Unk020b3b60;
struct Unk020b3b60B;
struct Unk020b777cB;
struct Unk020b8708;
struct Unk020b8708Z;
struct Unk020b8774;
struct Unk020b8774B;
struct Unk020b88b4Z;
struct Unk020b892c;
struct Unk020b89fc;
struct Unk020b89fcY;
struct Unk020b89fcZ;
struct Unk020b96d8;
struct Unk020ba16cB;
struct Unk020ba42cB;
struct Unk020bac9c;
struct Unk020bad7c;
struct Unk020bad7cB;
struct Unk020bae4c;
struct Unk020bd1d8;
struct Unk020bd200;
struct Unk020bd5e4;
struct Unk020bd5f0;
struct Unk020bd648;
struct Unk020c2d2c;
struct Unk020c9e1cX;
struct Unk020c9e1cY;
struct Unk020c9e1cZ;
struct Unk02124f64;
struct Unk021399dc;
struct Unk021555f4;
struct Unk02155638;

struct Unk020b2d2c {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ struct Unk02067cbc mUnk_0c;
    /* 18 */ struct Unk021399dc mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk020b777cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk020ba42cB {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ Vec3 mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk02155638 {
    /* 00 */ struct Unk020bad7c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020ba42cB mUnk_10;
    /* 38 */ struct Unk020bae4c *mUnk_38;
};

struct Unk020b8774 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020b8774B mUnk_04;
    /* 2c */ struct Unk02155638 mUnk_2c;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk020b3b60B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b3b60 {
    /* 00 */ struct Unk020b3b60B mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk020b34c8 {
    /* 00 */ struct Unk020285d8B mUnk_00;
    /* 0c */ struct Unk020285d8B mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bd200 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk020b34c8 mUnk_08;
    /* 30 */ struct Unk020b34c8 mUnk_30;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
};

struct Unk020c2d2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020b2d2c mUnk_04;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 pad_2d[0x3];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s16 mUnk_40;
    /* 42 */ s16 mUnk_42;
    /* 44 */ s32 mUnk_44;
};

struct Unk020ba16cB {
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
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
};

struct Unk020a561c {
    /* 000 */ s32 pad_00[9];
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 pad_26[0xa];
    /* 030 */ struct Unk020b2d2c mUnk_30;
    /* 058 */ s32 pad_58[2];
    /* 060 */ u8 mUnk_60[0xc];
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u8 pad_70[0x12];
    /* 082 */ s16 mUnk_82;
    /* 084 */ s16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ struct Unk020b89fc mUnk_88;
    /* 100 */ struct Unk020b777cB mUnk_100;
    /* 108 */ u8 mUnk_108[0x3c];
    /* 144 */ struct Unk020b8774 mUnk_144;
    /* 1b4 */ struct Unk02155638 mUnk_1b4;
    /* 1f0 */ struct Unk020b3b60 mUnk_1f0;
    /* 21c */ struct Unk020bd200 mUnk_21c;
    /* 27c */ struct Unk020c2d2c mUnk_27c;
    /* 2c4 */ struct Unk020ba16cB mUnk_2c4;
    /* 2f0 */ u8 mUnk_2f0[0x28];
    /* 318 */ u8 mUnk_318[0x4];
};

struct Unk020b33ac {
    /* 00 */ struct Unk02067cbc mUnk_00;
    /* 0c */ struct Unk02067cbc mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bac9c {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk020b8708 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk021399dc mUnk_04;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ struct Unk020bac9c mUnk_2c;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk020b8708Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2a];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[3];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk020b88b4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04[0x28];
    /* 2c */ u8 mUnk_2c[0x38];
    /* 64 */ struct Unk020bad7c *mUnk_64;
    /* 68 */ struct Unk020bae4c *mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk020b892c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2a];
    /* 2c */ struct Unk02155638 mUnk_2c;
    /* 68 */ struct Unk020bad7c *mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk020b89fcZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
};

struct Unk020b89fcY {
    /* 00 */ struct Unk020b89fcZ mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u8 pad_66[0x2];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
};

struct Unk020b96d8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2c];
    /* 34 */ s32 mUnk_34;
};

struct Unk020bad7cB {
    /* 00 */ struct Unk020ba42cB mUnk_00;
    /* 28 */ s32 mUnk_28;
};

struct Unk020bad7c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ struct Unk020bad7cB mUnk_20;
};

struct Unk020bae4c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ struct Unk0213eee8 mUnk_20[1];
};

struct Unk020bd1d8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk021399dc mUnk_08;
};

struct Unk020bd5e4 {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ s32 mUnk_58;
};

struct Unk020bd5f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ struct Unk020b33ac mUnk_30;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s16 mUnk_5c;
};

struct Unk020bd648 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk020b34c8 mUnk_08;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s16 mUnk_5c;
};

struct Unk020c9e1cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk020c9e1cY {
    /* 0 */ s32 pad_00[1];
};

struct Unk020c9e1cX {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x8];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unk020c9e1cZ mUnk_48;
    /* 4c */ s32 pad_4c[2];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk020c9e1cY mUnk_60;
    /* 64 */ s32 pad_64[2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
};

struct Unk02124f64 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s16 mUnk_c4;
    /* c6 */ s16 mUnk_c6;
};

struct Unk021555f4 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x8];
    /* 024 */ u16 mUnk_24;
    /* 026 */ u16 mUnk_26;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u16 mUnk_2a;
    /* 02c */ s16 mUnk_2c;
    /* 02e */ s16 mUnk_2e;
    /* 030 */ struct Unk021399dc mUnk_30;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u8 pad_60[0xc];
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u16 mUnk_6e;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u16 mUnk_80;
    /* 082 */ u16 mUnk_82;
    /* 084 */ s16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ struct Unk020b89fc mUnk_88;
    /* 100 */ u8 mUnk_100[0x8];
    /* 108 */ u8 mUnk_108[0x3c];
    /* 144 */ struct Unk020b8708 mUnk_144;
    /* 184 */ u8 pad_184[0x30];
    /* 1b4 */ struct Unk020bac9c mUnk_1b4;
    /* 1c0 */ u8 pad_1c0[0x30];
    /* 1f0 */ u8 mUnk_1f0[0x2c];
    /* 21c */ struct Unk020bd1d8 mUnk_21c;
    /* 230 */ u8 pad_230[0x4c];
    /* 27c */ struct Unk020c2d2c mUnk_27c;
    /* 2c4 */ u8 mUnk_2c4[0x28];
    /* 2ec */ u16 mUnk_2ec;
    /* 2ee */ u8 pad_2ee[0x2];
    /* 2f0 */ u8 mUnk_2f0[0x28];
    /* 318 */ u8 mUnk_318[0x4];
};

extern struct Unk02124f64 data_02124f64;
extern u16 data_0213e718;
extern struct Unk021555f4 *data_021555f4;

void func_020a54c0(void);
void func_020a561c(struct Unk020a561c *a0);
void func_020a5828(void);
void func_020a5844(void);
void func_020a5860(void);
void func_020a587c(s32 a0);
void func_020a58e4(void);
void func_020a5900(s32 a0);
void func_020a5920(void);
void func_020a5940(void);
void func_020a5960(s32 a0);
s32 func_020a59c8(void);
void func_020a59e4(void);
void func_020a5a00(void);
void func_020a5a1c(s32 a0, s32 a1);
void func_020a5bf0(void);
void func_020a5c0c(s32 a0);
void func_020a5c2c(struct Unk0206ab00 *a0);
s32 func_020a5d1c(void);
s32 func_020a5d38(void);
s32 func_020a5d54(void);
s32 func_020a5dcc(void);
void func_020a5de0(s32 a0);
void func_020a5ec8(void);
struct Unk021555f4 *func_020a5ee4(struct Unk0207d42cB **a0);
s32 func_020a5fcc(void);
void func_020a5fdc(void);
s32 func_020a6080(s32 a0, s32 a1, s32 a2);
