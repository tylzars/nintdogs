#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk02027f7c;
struct Unk0202a610;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk0208bad4;
struct Unk0208bad4C;
struct Unk020a6df8Z;
struct Unk020a7124;
struct Unk020a72f0;
struct Unk020a7400;
struct Unk020a7470;
struct Unk020a7490;
struct Unk020a74b8U;
struct Unk020a74b8V;
struct Unk020a74b8W;
struct Unk020a74b8X;
struct Unk020a74b8Y;
struct Unk020a74b8Z;
struct Unk020c38e4;
struct Unk020c471c;
struct Unk020c471cB;
struct Unk020c8354;
struct Unk020c8354B;
struct Unk0210d178;
struct Unk0210d178B;
struct Unk0210d178C;
struct Unk0210dbb4;
struct Unk0210ed0cB;
struct Unk0210ed0cD;
struct Unk021249c8;
struct Unk0212c170;
struct Unk0213e71c;
struct Unk0213e71cB;
struct Unk0215a070;
struct Unk027c0bbc;

struct Unk0208bad4C {
    /* 0 */ u8 pad_00[0x4];
};

struct Unk0208bad4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[3];
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ struct Unk0208bad4C mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk0213e71cB {
    /* 0 */ s32 (*mUnk_00[4])();
};

struct Unk020a6df8Z {
    /* 00 */ struct Unk0213e71cB mUnk_00;
    /* 10 */ s32 pad_10[113];
};

struct Unk020a7124 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ s32 (*mUnk_210)();
};

struct Unk020a7400 {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x44];
    /* 074 */ struct Unk020c471c *mUnk_74;
    /* 078 */ u8 pad_78[0x4];
    /* 07c */ struct Unk020c471cB *mUnk_7c;
    /* 080 */ u8 pad_80[0x8];
    /* 088 */ s16 mUnk_88;
    /* 08a */ s16 mUnk_8a;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x6];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0x4];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 mUnk_108[0x18];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x48];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x1c];
    /* 18c */ struct Unk0210d178 *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210d178B *mUnk_214;
};

struct Unk020a7470 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x1e];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x2];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x54];
    /* 084 */ u16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x6];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x8];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0xc];
    /* 0bc */ u8 mUnk_bc[0xc];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x34];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x68];
    /* 18c */ struct Unk0210ed0cB *mUnk_18c;
    /* 190 */ struct Unk0208bad4 mUnk_190;
    /* 1b8 */ u8 pad_1b8[0x5c];
    /* 214 */ struct Unk0210dbb4 *mUnk_214;
};

struct Unk020a7490 {
    /* 000 */ u8 pad_00[0x20c];
    /* 20c */ s32 (*mUnk_20c)();
};

struct Unk020a74b8Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020a74b8Y {
    /* 0 */ s32 pad_00[12];
};

struct Unk020a74b8X {
    /* 0 */ struct Unk020a74b8Z mUnk_00;
};

struct Unk020a74b8U {
    /* 000 */ s32 pad_00[7];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[4];
    /* 030 */ struct Unk020a74b8Z mUnk_30;
    /* 03c */ struct Unk020a74b8Y mUnk_3c;
    /* 06c */ s32 pad_6c[7];
    /* 088 */ s16 mUnk_88;
    /* 08a */ s16 mUnk_8a;
    /* 08c */ s16 mUnk_8c;
    /* 08e */ s16 mUnk_8e;
    /* 090 */ s16 mUnk_90;
    /* 092 */ u16 mUnk_92;
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ u16 mUnk_98;
    /* 09a */ u16 mUnk_9a;
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8[0x4];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 pad_b0[3];
    /* 0bc */ struct Unk020a74b8X mUnk_bc;
    /* 0c8 */ struct Unk020a74b8Y mUnk_c8;
    /* 0f8 */ s32 pad_f8[29];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ struct Unk020a74b8X mUnk_170;
    /* 17c */ s32 pad_17c[4];
    /* 18c */ struct Unk020a74b8V *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x20];
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ s32 (*mUnk_1fc)();
    /* 200 */ s32 (*mUnk_200)();
    /* 204 */ s32 (*mUnk_204)();
};

struct Unk020a74b8W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a74b8V {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unk020a74b8W mUnk_24;
    /* 30 */ struct Unk020a74b8Z mUnk_30;
};

struct Unk020c38e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unk020c471c {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unk020c471cB {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk020c8354B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0xe];
};

struct Unk020c8354 {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ struct Unk020c8354B mUnk_168[1];
};

struct Unk0210d178C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210d178 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk0210d178C mUnk_24;
};

struct Unk0210d178B {
    /* 00 */ struct Unk020c38e4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0215a070 *mUnk_18;
};

struct Unk0210dbb4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unk0210ed0cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210ed0cB {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unk0210ed0cD mUnk_24;
};

struct Unk0212c170 {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk0213e71c {
    /* 0 */ struct Unk0213e71cB mUnk_00;
};

struct Unk027c0bbc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern s16 data_0212c05c[];
extern struct Unk0212c170 data_0212c170[];
extern struct Unk0213e71c data_0213e71c;
extern struct Unk027c0bbc data_027c0bbc;

s32 func_020a6d78(s32 a0);
void func_020a6df8(void);
void func_020a6ff8(s32 a0, s32 (*a1)());
void func_020a7108(s32 (*a0)(), void (*a1)());
s32 func_020a7124(struct Unk020a7124 *a0, s32 a1);
s32 func_020a7150(s32 a0);
s32 func_020a71f0(void *a0, struct Unk0202a610 *a1);
s32 func_020a7248(struct Unk02027f7c *a0, s32 a1);
s32 func_020a72bc(void *a0, struct Unk021249c8 *a1);
void func_020a72f0(struct Unk020a72f0 *a0);
s32 func_020a73dc(struct Unk021249c8 *a0);
void func_020a7400(struct Unk020a7400 *a0);
s32 func_020a742c(struct Unk021249c8 *a0, s32 a1, s32 a2, s32 a3);
void func_020a7460(struct Unk021249c8 *a0);
s32 func_020a7470(struct Unk020a7470 *a0);
void func_020a7490(struct Unk020a7490 *a0);
void func_020a74b8(struct Unk020a74b8U *a0);
void func_020a78ac(struct Unk021249c8 *a0, struct Unk021249c8 *a1);
