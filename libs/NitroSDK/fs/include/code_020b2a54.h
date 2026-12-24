#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"

struct Unk020b8774B;
struct Unk020b2c40;
struct Unk0200cf88;
void func_020b2ea8(struct Unk020b8774B *a0, s32 a1);
void func_020b2e1c(struct Unk020b8774B *a0, u16 a1);
void func_020b2da0(struct Unk020b8774B *a0, u16 a1);
void func_020b2d2c(struct Unk020b8774B *a0, s32 a1, u16 a2, s32 a3);
s32 func_020b2c40(struct Unk020b2c40 *a0);
void func_020b2b3c(s16 *a0, s16 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4);
s32 func_020b2af4(s32 a0);
void func_020b2a54(struct Unk0200cf88 *a0, Vec3 *a1);

#include "code_0200cb28.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"

struct Unk020b8774B;
struct Unk0206ab00;
struct Unk020b313c;
struct Unk020b31c4;
struct Unk020b34c8Z;
struct Unk020b35b4;
struct Unk020b35b4Z;
struct Unk020b382cW;
struct Unk020b3a08Y;
struct Unk020b3b60;
struct Unk020b3b60B;
struct Unk020b3b60Y;
struct Unk020b3b60Z;
struct Unk020b89fc;
struct Unk0210f094;
struct Unkov006_0216018c;

struct Unk020b313c {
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
};

struct Unk020b31c4 {
    /* 00 */ struct Unk020b8774B mUnk_00;
    /* 28 */ s32 pad_28[1];
};

struct Unk020b34c8Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ Vec3 mUnk_08;
};

struct Unk020b35b4 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x26];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x18];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x128];
    /* 214 */ struct Unk0210f094 *mUnk_214;
};

struct Unk020b35b4Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[4];
};

struct Unk020b382cW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b3a08Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b3b60Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[15];
};

struct Unk020b3b60Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ struct Unk020b3b60B mUnk_08;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
};

struct Unk0210f094 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov006_0216018c {
    /* 0 */ Vec3 mUnk_00;
};

extern s32 data_0213ec48;
extern s32 data_0213ec60;
extern s32 data_0213ec64;
extern s32 data_0213ec68;
extern s32 data_0213ec6c;
extern s32 data_0213ec70;
extern s32 data_0213ec74;
extern s32 data_0213ec78;
extern s32 data_0213ec7c;
extern s32 data_0213ec80;
extern s32 data_0213ec88;
extern s32 data_0213ec8c;
extern s32 data_0213ec90;
extern s32 data_0213ec94;
extern s32 data_0213ec98;
extern s32 data_0213ec9c;
extern s32 data_0213eca0;
extern s32 data_0213eca4;
extern s32 data_0213eca8;
extern s32 data_0213ecac;
extern s32 data_0213ecb0;
extern s32 data_0213ecb4;
extern s32 data_0213ecb8;
extern s32 data_0213ecbc;
extern s32 data_0213ecc0;
extern s32 data_0213ecc4;
extern s32 data_0213ecc8;
extern s32 data_0213eccc;
extern s32 data_0213ecd0;
extern s32 data_0213ecd4;
extern s32 data_0213ecd8;
extern s32 data_0213ecdc;
extern s32 data_0213ece0;
extern s32 data_0213ece4;
extern s32 data_0213ece8;
extern s32 data_0213ecec;
extern s32 data_0213ecf0;
extern s32 data_0213ecf4;
extern s32 data_0213ecf8;
extern s32 data_0213ed00;
extern s32 data_0213ed04;
extern s32 data_0213edfc;
extern s32 data_02155628;
extern s32 data_0215562c;

void func_020b300c(struct Unk020b8774B *a0, s32 a1);
void func_020b313c(struct Unk020b313c *a0);
void func_020b31c4(struct Unk020b31c4 *a0, s32 a1);
void func_020b33ac(struct Unk020b8774B *a0, s32 a1);
void func_020b34c8(struct Unk020b8774B *a0, s32 a1);
void func_020b35b4(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1);
void func_020b3708(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1);
void func_020b382c(struct Unk020b31c4 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b3a08(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b3b60(struct Unk020b3b60 *a0, s32 a1, s32 a2);

struct Unk020b8774B;
struct Unk0206ab00;
struct Unk020b3cd8W;
struct Unk020b3cd8X;
struct Unk020b3cd8Y;
struct Unk020b3cd8Z;
struct Unk020b3ea4Z;
struct Unk020b43d0Y;
struct Unk020b450cY;
struct Unk020b4754Y;
struct Unk020b47fcV;
struct Unk020b47fcW;
struct Unk020b47fcX;
struct Unk020b47fcY;
struct Unk020b47fcZ;
struct Unk020b89fc;

struct Unk020b3cd8W {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020b3cd8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b3cd8X {
    /* 0 */ struct Unk020b3cd8Z mUnk_00;
};

struct Unk020b3cd8Y {
    /* 00 */ s32 pad_00[47];
    /* bc */ struct Unk020b3cd8Z mUnk_bc;
};

struct Unk020b3ea4Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[15];
};

struct Unk020b43d0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b450cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b4754Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b47fcY {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b47fcV {
    /* 00 */ s32 pad_00[47];
    /* bc */ struct Unk020b47fcY mUnk_bc;
};

struct Unk020b47fcZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b47fcW {
    /* 0 */ struct Unk020b47fcZ mUnk_00;
};

struct Unk020b47fcX {
    /* 00 */ struct Unk020b47fcZ mUnk_00;
    /* 0c */ struct Unk020b47fcY mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern s32 data_0213ed08;
extern s32 data_0213ed0c;
extern s32 data_0213ed10;
extern s32 data_0213ed14;
extern s32 data_0213ed18;
extern s32 data_0213ed1c;
extern s32 data_0213ed20;
extern s32 data_0213ed24;
extern s32 data_0213ed28;
extern s32 data_0213ed2c;
extern s32 data_0213ed30;
extern s32 data_0213ed34;
extern s32 data_0213ed38;
extern s32 data_0213ed3c;
extern s32 data_0213eeb8;
extern u16 data_0215561c;
extern u16 data_02155620;
extern s32 data_02155624;
extern s32 data_02155630;

void func_020b3cd8(void *a0, s32 a1, struct Unk020b3cd8Y *a2, s32 a3);
void func_020b3dac(void);
void func_020b3ea4(struct Unk020b8774B *a0, void *a1, s32 a2, void *a3, s32 a4, struct Unk020b8774B *a5, s32 a6, s32 a7,
                   s32 a8);
void func_020b410c(struct Unk020b8774B *a0, s32 a1);
void func_020b4230(void);
void func_020b4310(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b43d0(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b450c(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2);
void func_020b4754(struct Unk020b8774B *a0, struct Unk0206ab00 *a1);
void func_020b47fc(struct Unk020b47fcX *a0, struct Unk020b47fcW *a1, struct Unk020b47fcV *a2);

struct Unk020b8774B;
struct Unk0206ab00;

extern s32 data_0213ed40;
extern s32 data_0213ed44;
extern s32 data_0213ed48;
extern s32 data_0213ed4c;
extern s32 data_0213ed50;
extern s32 data_0213ed54;
extern s32 data_0213ed58;
extern s32 data_0213ed5c;
extern s32 data_0213ed60;
extern s32 data_0213ed64;
extern s32 data_0213ed68;
extern s32 data_0213ed6c;
extern s32 data_0213ed70;
extern s32 data_0213ed74;
extern s32 data_0213ed78;
extern s32 data_0213ed7c;
extern s32 data_0213ed80;
extern s32 data_0213ed84;
extern s32 data_0213ed88;
extern s32 data_0213ed8c;
extern s32 data_0213ed90;
extern s32 data_0213ed94;
extern s32 data_0213ed98;
extern s32 data_0213ed9c;
extern s32 data_0213eda0;
extern s32 data_0213eda4;
extern s32 data_0213eda8;
extern s32 data_0213edac;
extern s32 data_0213edb0;
extern s32 data_0213edb4;
extern s32 data_0213edb8;
extern s32 data_0213edbc;
extern s32 data_0213edc0;

void func_020b4840(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b4a64(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b4c88(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b4eac(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b50d0(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b52f4(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);

struct Unk020b8774B;
struct Unk0206ab00;

extern s32 data_0213ec84;
extern s32 data_0213ecfc;
extern s32 data_0213edc4;
extern s32 data_0213edc8;
extern s32 data_0213edcc;
extern s32 data_0213edd0;
extern s32 data_0213edd4;
extern s32 data_0213edd8;
extern s32 data_0213eddc;
extern s32 data_0213ede0;
extern s32 data_0213ede4;
extern s32 data_0213ede8;
extern s32 data_0213edec;
extern s32 data_0213edf0;
extern s32 data_0213edf4;
extern s32 data_0213edf8;
extern s32 data_0213ee00;
extern s32 data_0213ee04;
extern s32 data_0213ee08;
extern s32 data_0213ee0c;
extern s32 data_0213ee10;
extern s32 data_0213ee14;
extern s32 data_0213ee18;
extern s32 data_0213ee1c;
extern s32 data_0213ee20;
extern s32 data_0213ee24;
extern s32 data_0213ee28;
extern s32 data_0213ee2c;
extern s32 data_0213ee30;
extern s32 data_0213ee34;
extern s32 data_0213ee38;
extern s32 data_0213ee3c;
extern s32 data_0213ee40;
extern s32 data_0213ee44;
extern s32 data_0213ee48;
extern s32 data_0213ee4c;

void func_020b53fc(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b5620(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b5844(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b5a68(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b5c8c(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b5eb0(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
