#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200cb28.h"
#include "code_020a54c0.h"

struct Unk0200db3c;
struct Unk020285d8B;
struct Unk02067cbcB;
struct Unk0206ab00;
struct Unk020b313c;
struct Unk020b31c4;
struct Unk020b33ac;
struct Unk020b34c8;
struct Unk020b34c8Z;
struct Unk020b35b4;
struct Unk020b35b4X;
struct Unk020b35b4Y;
struct Unk020b35b4Z;
struct Unk020b3708X;
struct Unk020b3708Z;
struct Unk020b382cW;
struct Unk020b382cY;
struct Unk020b382cZ;
struct Unk020b3a08;
struct Unk020b3a08Y;
struct Unk020b3a08Z;
struct Unk020b3b60;
struct Unk020b3b60B;
struct Unk020b3b60Y;
struct Unk020b3b60Z;
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk0210f094;
struct Unk021399dc;
struct Unkov003_0218927cY;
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
    /* 8 */ struct Unk020285d8B mUnk_08;
};

struct Unk020b35b4 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x26];
    /* 0bc */ struct Unk020285d8B mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x18];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x128];
    /* 214 */ struct Unk0210f094 *mUnk_214;
};

struct Unk020b35b4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b35b4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b35b4Z {
    /* 0 */ struct Unk020285d8B mUnk_00;
    /* c */ s32 pad_0c[4];
};

struct Unk020b382cW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b382cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b382cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b3a08 {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020b3a08Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b3a08Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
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
    /* 0 */ struct Unk0200db3c mUnk_00;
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
extern struct Unkov003_0218927cY *data_0213ecc4;
extern struct Unkov003_0218927cY *data_0213ecc8;
extern struct Unkov003_0218927cY *data_0213eccc;
extern s32 data_0213ece0;
extern s32 data_0213ece4;
extern struct Unkov003_0218927cY *data_0213ece8;
extern s32 data_0213ecec;
extern s32 data_0213ecf0;
extern struct Unkov003_0218927cY *data_0213ecf4;
extern s32 data_0213ecf8;
extern s32 data_0213ed00;
extern struct Unkov003_0218927cY *data_0213ed04;
extern s32 data_0213edfc;
extern s32 data_02155628;
extern s32 data_0215562c;

void func_020b300c(struct Unk02067cbcB *a0, struct Unk020b89fc *a1);
void func_020b313c(struct Unk020b313c *a0);
void func_020b31c4(struct Unk020b31c4 *a0, struct Unk020b89fc *a1);
void func_020b33ac(struct Unk020b33ac *a0, s32 a1);
void func_020b34c8(struct Unk020b34c8 *a0, s32 a1);
void func_020b35b4(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1);
void func_020b3708(struct Unk020b3708Z *a0, struct Unk020b3708X *a1);
void func_020b382c(struct Unk020b31c4 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b3a08(struct Unk020b3a08 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b3b60(struct Unk020b3b60 *a0, s32 a1, s32 a2);
