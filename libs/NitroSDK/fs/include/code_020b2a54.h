#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ItemObject;
struct Unk020b8774B;
struct DogObject;
void func_020b2ea8(struct Unk020b8774B *a0, s32 a1);
void func_020b2e1c(struct Unk020b8774B *a0, u16 a1);
void func_020b2da0(struct Unk020b8774B *a0, u16 a1);
void func_020b2d2c(struct Unk020b8774B *a0, s32 a1, u16 a2, s32 a3);
s32 func_020b2c40(Vec3 *a0);
void func_020b2b3c(s16 *a0, s16 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4);
s32 func_020b2af4(s32 a0);
void func_020b2a54(struct DogObject *a0, Vec3 *a1);

#include "code_020a54c0.h"
#include "code_020a5ee4.h"

struct Motion;
struct Unk020b3b60;
struct Unk020b3b60Z;
struct Unk020b89fc;
struct Unk0210f094;
struct Unk020b3b60Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
};

struct Unk0210f094 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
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
void func_020b313c(struct Unk020b8774B *a0);
void func_020b31c4(struct Unk020b8774B *a0, s32 a1);
void func_020b33ac(struct Unk020b8774B *a0, s32 a1);
void func_020b34c8(struct Unk020b8774B *a0, s32 a1);
void func_020b35b4(struct Unk020b8774B *a0, struct ItemObject *a1);
void func_020b3708(struct Unk020b8774B *a0, struct ItemObject *a1);
void func_020b382c(struct Unk020b8774B *a0, struct Motion *a1, s32 a2, s32 a3);
void func_020b3a08(struct Unk020b8774B *a0, struct Motion *a1, s32 a2, s32 a3);
void func_020b3b60(struct Unk020b8774B *a0, s32 a1, s32 a2);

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

void func_020b3cd8(void *a0, s32 a1, struct ItemObject *a2, s32 a3);
void func_020b3dac(void);
void func_020b3ea4(struct Unk020b8774B *a0, void *a1, s32 a2, void *a3, s32 a4, struct Unk020b8774B *a5, s32 a6, s32 a7,
                   s32 a8);
void func_020b410c(struct Unk020b8774B *a0, s32 a1);
void func_020b4230(void);
void func_020b4310(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b43d0(struct Unk020b8774B *a0, Vec3 *a1, s32 a2, s32 a3);
void func_020b450c(struct Unk020b8774B *a0, Vec3 *a1, s32 a2);
void func_020b4754(struct Unk020b8774B *a0, struct Motion *a1);
void func_020b47fc(struct Unk020b8774B *a0, Vec3 *a1, struct ItemObject *a2);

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
