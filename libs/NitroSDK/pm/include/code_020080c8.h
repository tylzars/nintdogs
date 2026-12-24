#pragma once

#include "types.h"

struct Unk020080c8;
struct Unk020080c8C;
struct Unk020080c8X;
struct Unk020080c8Y;
struct Unk020080c8Z;
struct Unk02008240;
struct Unk02008240C;
struct Unk02008240Z;
struct Unk02008510;
struct Unk02008510C;
struct Unk02008510Z;
struct Unk020086cc;
struct Unk020086ccC;
struct Unk020086ccY;
struct Unk020086ccZ;
struct Unk020087e8;
struct Unk020087e8C;
struct Unk020087e8Y;
struct Unk020087e8Z;
struct Unk02008904;
struct Unk02008904C;
struct Unk02008904Y;
struct Unk02008904Z;
struct Unk02008bc4;
struct Unk02008bc4C;
struct Unk02008c54;
struct Unk02008c54C;
struct Unk02008c54Y;
struct Unk02008c54Z;
struct Unk02008ce4;
struct Unk02008ce4C;
struct Unk02008ce4Y;
struct Unk02008ce4Z;
struct Unk020090bc;
struct Unk020090bcB;
struct Unk020090bcD;
struct Unk020285d8B;
struct Unk021384bc;
struct Unk021384bcB;
struct Unk021384d4;
struct Unk021384ec;
struct Unkov003_0218927c;
struct Unkov003_0218927cY;

struct Unk020080c8 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020080c8C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk020080c8C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020080c8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020080c8X {
    /* 0 */ struct Unk020080c8Z mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020080c8Y {
    /* 000 */ s32 pad_00[186];
    /* 2e8 */ struct Unk020080c8Z mUnk_2e8;
};

struct Unk02008240 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008240C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

struct Unk02008240C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008240Z {
    /* 000 */ s32 pad_00[177];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 pad_2d0[3];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ s32 pad_2e8[24];
    /* 348 */ s32 mUnk_348;
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
};

struct Unk02008510 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008510C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0xc];
    /* 54 */ s32 mUnk_54;
};

struct Unk02008510C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008510Z {
    /* 000 */ s32 pad_00[177];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 pad_2d0[3];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ s32 pad_2e8[24];
    /* 348 */ s32 mUnk_348;
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
};

struct Unk020086cc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020086ccC **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
};

struct Unk020086ccC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020086ccZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020086ccY {
    /* 000 */ s32 pad_00[222];
    /* 378 */ struct Unk020086ccZ mUnk_378;
};

struct Unk020087e8 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020087e8C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
};

struct Unk020087e8C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020087e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020087e8Y {
    /* 000 */ s32 pad_00[222];
    /* 378 */ struct Unk020087e8Z mUnk_378;
};

struct Unk02008904 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008904C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
};

struct Unk02008904C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008904Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02008904Y {
    /* 000 */ s32 pad_00[222];
    /* 378 */ struct Unk02008904Z mUnk_378;
};

struct Unk02008bc4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008bc4C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02008bc4C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008c54 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008c54C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02008c54C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008c54Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02008c54Y {
    /* 000 */ s32 pad_00[204];
    /* 330 */ struct Unk02008c54Z mUnk_330;
};

struct Unk02008ce4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008ce4C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02008ce4C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008ce4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02008ce4Y {
    /* 000 */ s32 pad_00[204];
    /* 330 */ struct Unk02008ce4Z mUnk_330;
};

struct Unk020090bc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020090bcD **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk021384bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov003_0218927cY *mUnk_04;
    /* 8 */ struct Unkov003_0218927cY *mUnk_08;
};

struct Unk020090bcB {
    /* 0 */ struct Unk021384bcB mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020090bcD {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020285d8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk021384bc {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384d4 {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384ec {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unkov003_0218927c {
    /* 0 */ u8 mUnk_00[0xc];
};

struct Unkov003_0218927cY {
    /* 0 */ struct Unkov003_0218927c mUnk_00;
};

extern struct Unk021384bc data_021384bc;
extern struct Unk021384d4 data_021384d4;
extern struct Unk021384ec data_021384ec;

void func_020080c8(struct Unk020080c8 *a0);
void func_02008168(struct Unk02008240 *a0);
void func_02008180(struct Unk02008240 *a0);
void func_02008198(struct Unk02008240 *a0);
void func_020081b0(struct Unk02008240 *a0);
void func_020081c8(struct Unk02008240 *a0);
void func_020081e0(struct Unk02008240 *a0);
void func_020081f8(struct Unk02008240 *a0);
void func_02008210(struct Unk02008240 *a0);
void func_02008228(struct Unk02008240 *a0);
void func_02008240(s32 a0, s32 a1, struct Unk02008240 *a2);
void func_02008438(struct Unk02008510 *a0);
void func_02008450(struct Unk02008510 *a0);
void func_02008468(struct Unk02008510 *a0);
void func_02008480(struct Unk02008510 *a0);
void func_02008498(struct Unk02008510 *a0);
void func_020084b0(struct Unk02008510 *a0);
void func_020084c8(struct Unk02008510 *a0);
void func_020084e0(struct Unk02008510 *a0);
void func_020084f8(struct Unk02008510 *a0);
void func_02008510(s32 a0, s32 a1, struct Unk02008510 *a2);
void func_020086cc(struct Unk020086cc *a0);
void func_020087e8(struct Unk020087e8 *a0);
void func_02008904(struct Unk02008904 *a0);
void func_02008a20(struct Unk020090bc *a0);
void func_02008a34(struct Unk020090bc *a0);
void func_02008a48(struct Unk020090bc *a0);
void func_02008a5c(s32 a0, struct Unk020090bc *a1);
void func_02008aac(struct Unk020090bc *a0);
void func_02008ac0(struct Unk020090bc *a0);
void func_02008ad4(struct Unk020090bc *a0);
void func_02008ae8(s32 a0, struct Unk020090bc *a1);
void func_02008b38(struct Unk020090bc *a0);
void func_02008b4c(struct Unk020090bc *a0);
void func_02008b60(struct Unk020090bc *a0);
void func_02008b74(s32 a0, struct Unk020090bc *a1);
void func_02008bc4(struct Unk02008bc4 *a0);
void func_02008c54(struct Unk02008c54 *a0);
void func_02008ce4(struct Unk02008ce4 *a0);
