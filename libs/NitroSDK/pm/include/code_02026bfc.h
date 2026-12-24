#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "matrix_4x3_basic_2.h"

struct Unk01ff9428;
struct Unk01ff9428B;
struct Unk01ff9600;
struct Unk01ff9600B;
struct Unk01ffac04;
struct Unk01ffada4;
struct Unk01ffada4B;
struct Unk01ffada4X;
struct Unk01ffada4Y;
struct Unk01ffb044B;
struct Unk01ffdfe4;
struct Unk01ffdfe4B;
struct Unk01ffe160;
struct Unk01ffe160B;
struct Unk01ffe160C;
struct Unk01ffe160D;
struct Unk01ffe160E;
struct Unk01ffe160F;
struct Unk01ffe160G;
struct Unk01ffe160H;
struct Unk01ffe32cB;
struct Unk01ffe32cC;
struct Unk0200cf88;
struct Unk020138fc;
struct Unk02014188;
struct Unk02025bfc;
struct Unk02026da8;
struct Unk02026db0;
struct Unk02026fb8;
struct Unk02026ff0;
struct Unk02027168;
struct Unk020273e0;
struct Unk020273e0B;
struct Unk02027418;
struct Unk02027438;
struct Unk02027458;
struct Unk02027478;
struct Unk02027484X;
struct Unk02027484Y;
struct Unk02027494;
struct Unk020274b8;
struct Unk020274d8;
struct Unk020274e0;
struct Unk020274f0;
struct Unk020274f0B;
struct Unk02027528;
struct Unk02027530;
struct Unk02027540;
struct Unk0202755c;
struct Unk0202755cB;
struct Unk0202755cC;
struct Unk02027590;
struct Unk02027590B;
struct Unk02027590C;
struct Unk020275a4;
struct Unk020275b8X;
struct Unk020275b8Y;
struct Unk020275b8Z;
struct Unk020275ccX;
struct Unk020275ccZ;
struct Unk020275e0;
struct Unk020275e0B;
struct Unk020275e0C;
struct Unk020275f4X;
struct Unk020275f4Y;
struct Unk020275f4Z;
struct Unk02027608X;
struct Unk02027608Y;
struct Unk02027608Z;
struct Unk0202761cX;
struct Unk0202761cY;
struct Unk0202761cZ;
struct Unk02027630X;
struct Unk02027630Z;
struct Unk02027644X;
struct Unk02027644Y;
struct Unk02027658;
struct Unk0202766c;
struct Unk02027694;
struct Unk020276a4Y;
struct Unk020276a4Z;
struct Unk02027884;
struct Unk02027884C;
struct Unk02027f7c;
struct Unk02036224B;
struct Unk0206a6fc;
struct Unk0206ab00;
struct Unk0206ccc0B;
struct Unk020772c0;
struct Unk02077434;
struct Unk02079c6c;
struct Unk02079c6cB;
struct Unk020a8df4B;
struct Unk020dc448;
struct Unk0210fff0;
struct Unk021249c8;
struct Unk021390a8;
struct Unk021399dc;
struct Unk02139e4c;
struct Unk0213aa2c;
struct Unk0213aa2e;
struct Unk0213aa2f;
struct Unk0213aa70;
struct Unk0215a054;
struct Unkov003_02187774;

struct Unk01ff9428 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk01ff9428B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ff9600 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk01ff9600B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffac04 {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffada4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffada4X {
    /* 0 */ s32 pad_00[12];
};

struct Unk01ffada4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffb044B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk020772c0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02077434 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ struct Unk02079c6c *mUnk_30;
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
};

struct Unk02026bfcC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unk02026bfcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02026bfcC *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffdfe4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk020772c0 mUnk_04;
    /* 54 */ u8 pad_54[0x8];
    /* 5c */ struct Unk02026bfcB *mUnk_5c;
    /* 60 */ MtxFx43 *mUnk_60;
};

struct Unk01ffdfe4B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk01ffe160E {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 *mUnk_10;
    /* 14 */ u8 mUnk_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unk01ffe160 {
    /* 0 */ struct Unk01ffe160E mUnk_00[1];
};

struct Unk01ffe160F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
};

struct Unk01ffe160B {
    /* 0 */ struct Unk01ffe160F mUnk_00[1];
};

struct Unk01ffe160G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
};

struct Unk01ffe160C {
    /* 0 */ struct Unk01ffe160G mUnk_00[1];
};

struct Unk01ffe160H {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
};

struct Unk01ffe160D {
    /* 0 */ struct Unk01ffe160H mUnk_00[1];
};

struct Unk01ffe32cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0206ccc0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0206a6fc {
    /* 00 */ struct Unk0206ccc0B mUnk_00;
    /* 24 */ struct Unk01ffe32cB mUnk_24;
};

struct Unk01ffe32cC {
    /* 0 */ struct Unk0206a6fc mUnk_00[1];
};

struct Unk02026da8 {
    /* 00 */ u8 pad_00[0xb9];
    /* b9 */ s8 mUnk_b9;
};

struct Unk02026db0 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x398];
    /* 484 */ s32 mUnk_484;
};

struct Unk02026fb8 {
    /* 00 */ u8 pad_00[0xaa];
    /* aa */ u8 mUnk_aa;
};

struct Unk02026ff0 {
    /* 000 */ u8 pad_00[0x13e];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x80c];
    /* 94c */ s32 mUnk_94c;
};

struct Unk020a8df4B {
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
};

struct Unk02027168 {
    /* 0 */ struct Unk020a8df4B mUnk_00;
};

struct Unk020273e0 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020273e0B *mUnk_9e8;
};

struct Unk020273e0B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct Unk02027418 {
    /* 000 */ struct Unk01ff9600 mUnk_00[2];
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unk01ffdfe4 *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ struct Unk01ffdfe4B mUnk_3c;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ s16 mUnk_6e;
    /* 070 */ s16 mUnk_70;
    /* 072 */ s16 mUnk_72;
    /* 074 */ struct Unk01ffe160 *mUnk_74;
    /* 078 */ struct Unk01ffe160B *mUnk_78;
    /* 07c */ struct Unk01ffe160C *mUnk_7c;
    /* 080 */ struct Unk01ffe160D *mUnk_80;
    /* 084 */ u16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ u8 pad_88[0x7];
    /* 08f */ s8 mUnk_8f[2];
    /* 091 */ s8 mUnk_91;
    /* 092 */ u8 pad_92[0x1];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x1];
    /* 095 */ s8 mUnk_95;
    /* 096 */ u8 pad_96[0x3];
    /* 099 */ s8 mUnk_99;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u8 pad_a4[0x4];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ s16 mUnk_dc;
    /* 0de */ u8 pad_de[0x50];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x5c];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x3c];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x4];
    /* 214 */ struct Unk0210fff0 *mUnk_214;
    /* 218 */ u8 pad_218[0x6c];
    /* 284 */ s32 mUnk_284;
    /* 288 */ u8 pad_288[0x3c];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ u8 pad_2e8[0xc];
    /* 2f4 */ struct Unk01ff9428 mUnk_2f4[6];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344;
    /* 348 */ u8 mUnk_348[0x18];
    /* 360 */ u8 mUnk_360[0x24];
    /* 384 */ u8 mUnk_384[0x18];
    /* 39c */ u8 mUnk_39c[0xc];
    /* 3a8 */ u8 mUnk_3a8[0x48];
    /* 3f0 */ struct Unk01ffada4 mUnk_3f0[6];
    /* 438 */ s32 mUnk_438[2];
    /* 440 */ s32 mUnk_440[2];
    /* 448 */ s32 mUnk_448[2];
    /* 450 */ s32 mUnk_450;
    /* 454 */ void *mUnk_454;
    /* 458 */ u8 pad_458[0x4];
    /* 45c */ void *mUnk_45c;
    /* 460 */ u8 pad_460[0x3c];
    /* 49c */ u8 mUnk_49c[0x30];
    /* 4cc */ u8 mUnk_4cc[0x90];
    /* 55c */ u8 mUnk_55c[0x30];
    /* 58c */ struct Unk01ff9600B mUnk_58c[2];
    /* 5ec */ struct Unk01ff9428B mUnk_5ec[2];
    /* 64c */ struct Unk01ffb044B mUnk_64c[2];
    /* 6ac */ struct Unk01ffada4B mUnk_6ac[2];
    /* 70c */ struct Unk01ffac04 mUnk_70c[4];
    /* 7cc */ u8 mUnk_7cc[0xc];
    /* 7d8 */ s32 mUnk_7d8;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 mUnk_7e4[0xc];
    /* 7f0 */ u8 mUnk_7f0[0x28];
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[0x1cc];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk02027438 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk02027458 {
    /* 000 */ u8 pad_00[0x91];
    /* 091 */ s8 mUnk_91[335];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x1e0];
    /* 3f0 */ struct Unk01ffada4Y mUnk_3f0[6];
    /* 438 */ s32 pad_438[2];
    /* 440 */ s32 mUnk_440[155];
    /* 6ac */ struct Unk01ffada4X mUnk_6ac[1];
    /* 6dc */ s32 pad_6dc[195];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk02027478 {
    /* 000 */ u8 pad_00[0x122];
    /* 122 */ u16 mUnk_122;
};

struct Unk02027494 {
    /* 00 */ u8 pad_00[0xb1];
    /* b1 */ s8 mUnk_b1;
};

struct Unk020274b8 {
    /* 000 */ u8 pad_00[0x490];
    /* 490 */ struct Unk021399dc mUnk_490;
};

struct Unk020274d8 {
    /* 000 */ u8 pad_00[0x484];
    /* 484 */ s32 mUnk_484;
};

struct Unk020274e0 {
    /* 000 */ u8 pad_00[0x484];
    /* 484 */ s32 mUnk_484;
};

struct Unk020274f0 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020274f0B *mUnk_9e8;
};

struct Unk020274f0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02027528 {
    /* 000 */ u8 pad_00[0x91c];
    /* 91c */ s32 mUnk_91c;
};

struct Unk02027540 {
    /* 000 */ u8 pad_00[0x260];
    /* 260 */ struct Unk021399dc mUnk_260;
};

struct Unk0202755cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0xc];
};

struct Unk0202755c {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unk0202755cC mUnk_3c;
};

struct Unk0202755cB {
    /* 0 */ struct Unk0202755cC mUnk_00;
};

struct Unk02027590C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02027590 {
    /* 000 */ u8 pad_00[0x330];
    /* 330 */ struct Unk02027590C mUnk_330;
};

struct Unk02027590B {
    /* 0 */ struct Unk02027590C mUnk_00;
};

struct Unk020275a4 {
    /* 000 */ u8 pad_00[0x324];
    /* 324 */ struct Unk02027590C mUnk_324;
};

struct Unk020275b8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020275b8X {
    /* 0 */ struct Unk020275b8Z mUnk_00;
};

struct Unk020275b8Y {
    /* 000 */ s32 pad_00[219];
    /* 36c */ struct Unk020275b8Z mUnk_36c;
};

struct Unk020275ccX {
    /* 0 */ struct Unk020275ccZ mUnk_00;
};

struct Unk020275e0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020275e0 {
    /* 000 */ u8 pad_00[0x33c];
    /* 33c */ struct Unk020275e0C mUnk_33c;
};

struct Unk020275e0B {
    /* 0 */ struct Unk020275e0C mUnk_00;
};

struct Unk020275f4Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020275f4X {
    /* 0 */ struct Unk020275f4Z mUnk_00;
};

struct Unk020275f4Y {
    /* 000 */ s32 pad_00[210];
    /* 348 */ struct Unk020275f4Z mUnk_348;
};

struct Unk02027608Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027608X {
    /* 0 */ struct Unk02027608Z mUnk_00;
};

struct Unk02027608Y {
    /* 000 */ s32 pad_00[177];
    /* 2c4 */ struct Unk02027608Z mUnk_2c4;
};

struct Unk0202761cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk0202761cX {
    /* 0 */ struct Unk0202761cZ mUnk_00;
};

struct Unk0202761cY {
    /* 000 */ s32 pad_00[180];
    /* 2d0 */ struct Unk0202761cZ mUnk_2d0;
};

struct Unk02027630Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027630X {
    /* 0 */ struct Unk02027630Z mUnk_00;
};

struct Unk0202766c {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ struct Unk021399dc mUnk_18c;
};

struct Unk02027694 {
    /* 00 */ u8 pad_00[0xb4];
    /* b4 */ u8 mUnk_b4;
};

struct Unk020276a4Y {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x63];
};

struct Unk020276a4Z {
    /* 000 */ u8 pad_00[0xb3];
    /* 0b3 */ u8 mUnk_b3;
    /* 0b4 */ s32 pad_b4[41];
    /* 158 */ u16 mUnk_158;
    /* 15a */ u8 pad_15a[0x88e];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk02027884 {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0xa3];
    /* 132 */ s16 mUnk_132[1115];
    /* 9e8 */ struct Unk02027884C *mUnk_9e8;
};

struct Unk02027884C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x1];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ u8 mUnk_14;
};

struct Unk02036224B {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[127];
    /* 2e8 */ struct Unk02027630Z mUnk_2e8;
    /* 2f4 */ s32 pad_2f4[405];
    /* 948 */ s32 mUnk_948;
};

struct Unk02079c6cB {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk02077434 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x5];
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x5];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ struct Unk02079c6cB mUnk_40;
};

struct Unk02079c6c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020dc448 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk0210fff0 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
};

struct Unk021390a8 {
    /* 0 */ s32 mUnk_00[15];
};

struct Unk02139e4c {
    /* 0 */ u16 mUnk_00[6];
    /* c */ u16 mUnk_0c;
};

struct Unk0213aa2c {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x63];
};

struct Unk0213aa2e {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x63];
};

struct Unk0213aa2f {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x63];
};

struct Unk0213aa70 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x60];
};

void MI_Copy48B(const void *a0, void *a1);
void MTX_Identity43_(MtxFx43 *a0);
extern struct Unk021390a8 data_021390a8[];
extern struct Unk02139e4c data_02139e4c;
extern struct Unk0213aa2c data_0213aa2c[];
extern struct Unk0213aa2e data_0213aa2e[];
extern struct Unk0213aa2f data_0213aa2f[];
extern struct Unk0213aa70 data_0213aa70[];
extern u16 data_ov003_02198808[];

void func_02026bfc(struct Unk02025bfc *a0);
void func_02026c14(struct Unk02025bfc *a0);
s32 func_02026c30(struct Unk02027f7c *a0, struct Unk021249c8 *a1);
s32 func_02026d2c(struct Unk020138fc *a0);
s32 func_02026da8(struct Unk02026da8 *a0);
s32 func_02026db0(struct Unk02026db0 *a0, s32 a1);
s32 func_02026de0(struct Unk0200cf88 *a0);
s32 func_02026e58(void *a0);
void func_02026fb8(struct Unk02026fb8 *a0);
s32 func_02026fc8(void);
s32 func_02026fd0(struct Unk0200cf88 *a0);
s32 func_02026ff0(struct Unk02026ff0 *a0);
s32 func_02027050(struct Unk02027f7c *a0);
void func_0202706c(struct Unk0200cf88 *a0, s32 a1);
void func_02027168(s32 a0, struct Unk02027168 *a1, s32 a2);
void func_020271a8(s32 a0, void *a1, s32 a2);
void func_020271d8(s32 a0, void *a1, s32 a2);
s32 func_020273e0(struct Unk020273e0 *a0);
s32 func_02027418(struct Unk02027418 *a0);
s32 func_02027438(struct Unk02027438 *a0);
s32 func_02027458(struct Unk02027458 *a0);
s32 func_02027478(struct Unk02027478 *a0);
void func_02027484(struct Unk02027484Y *a0, struct Unk02027484X *a1);
s32 func_02027494(struct Unk02027494 *a0);
void func_0202749c(struct Unk02014188 *a0, s32 a1);
void func_020274a8(struct Unk0200cf88 *a0, struct Unk0215a054 *a1);
void func_020274b8(struct Unk020274b8 *a0, struct Unk0206ab00 *a1);
s32 func_020274c8(struct Unkov003_02187774 *a0);
void func_020274d8(struct Unk020274d8 *a0, s32 a1);
void func_020274e0(struct Unk020274e0 *a0, s32 a1);
void func_020274e8(struct Unk0200cf88 *a0, s32 a1);
s32 func_020274f0(struct Unk020274f0 *a0);
s32 func_02027528(struct Unk02027528 *a0);
struct Unk02027530 *func_02027530(struct Unk0200cf88 *a0);
void func_02027540(struct Unk02027540 *a0, struct Unk0206ab00 *a1);
s32 func_02027554(struct Unk0200cf88 *a0);
void func_0202755c(struct Unk0202755c *a0, struct Unk0202755cB *a1);
void func_02027590(struct Unk02027590 *a0, struct Unk02027590B *a1);
void func_020275a4(struct Unk020275a4 *a0, struct Unk02027590B *a1);
void func_020275b8(struct Unk020275b8Y *a0, struct Unk020275b8X *a1);
void func_020275cc(struct Unk02027f7c *a0, struct Unk020275ccX *a1);
void func_020275e0(struct Unk020275e0 *a0, struct Unk020275e0B *a1);
void func_020275f4(struct Unk020275f4Y *a0, struct Unk020275f4X *a1);
void func_02027608(struct Unk02027608Y *a0, struct Unk02027608X *a1);
void func_0202761c(struct Unk0202761cY *a0, struct Unk0202761cX *a1);
void func_02027630(struct Unk02036224B *a0, struct Unk02027630X *a1);
void func_02027644(struct Unk02027644Y *a0, struct Unk02027644X *a1);
void func_02027658(struct Unk0200cf88 *a0, struct Unk02027658 *a1);
void func_0202766c(struct Unk0202766c *a0, struct Unk0206ab00 *a1);
void func_02027680(struct Unk02027f7c *a0, struct Unk0206ab00 *a1);
void func_02027694(struct Unk02027694 *a0);
void func_020276a4(struct Unk020276a4Z *a0, s32 a1);
s32 func_020276f8(struct Unk0200cf88 *a0);
s32 func_02027700(void *a0, void *a1);
s32 func_0202774c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1);
