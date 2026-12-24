#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0207d42cB;
struct Unk02081174;
struct Unk020a7470;
struct Unk020a7924;
struct Unk020b2748;
struct Unk021249c8;
struct Unk021399dc;
struct Unk0215a070;
struct Unkov005_02164100B;
struct Unkov005_02164100C;
struct Unkov005_02164100D;
struct Unkov005_02164100E;
struct Unkov005_02164100G;
struct Unkov005_02164100T;
struct Unkov005_02164100U;
struct Unkov005_02164100V;
struct Unkov005_02164100W;
struct Unkov005_02164100X;
struct Unkov005_02164100Y;
struct Unkov005_02164100Z;
struct Unkov005_021646c8Y;
struct Unkov005_021646c8Z;
struct Unkov005_0216483cB;
struct Unkov005_0216483cZ;
struct Unkov005_02164960;
struct Unkov005_02164960B;
struct Unkov005_021649e0;
struct Unkov005_021649e0B;
struct Unkov005_02164a3cC;
struct Unkov005_02164b18Y;
struct Unkov005_02164b18Z;
struct Unkov005_02164c20Z;
struct Unkov005_02165f50;
struct Unkov005_02165f50B;

struct Unkov005_02164100C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov005_02164100D {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov005_02164100B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unkov005_02164100C mUnk_04;
    /* 05 */ u8 pad_05[0xb];
    /* 10 */ struct Unkov005_02164100D mUnk_10;
    /* 11 */ u8 pad_11[0xb];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Unkov005_02164100E *mUnk_20;
};

struct Unkov005_02164100E {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov005_02164100G **mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unkov005_02164100G {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov005_02164100T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_02164100U {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02164100V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02164100W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02164100X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02164100Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02164100Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_02165f50B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_021646c8Y {
    /* 0 */ struct Unkov005_02165f50B mUnk_00;
};

struct Unkov005_021646c8Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_0216483cB {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x1a];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Unk02081174 *mUnk_20;
};

struct Unkov005_0216483cZ {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk0215a070 *mUnk_04;
    /* 8 */ struct Unk0215a070 *mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_021649e0 {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ struct Unkov005_021649e0B *mUnk_214;
};

struct Unkov005_021649e0B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unkov005_02164a3cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x1a];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
};

struct Unkov005_02164b18Y {
    /* 0 */ s32 mUnk_00[12];
};

struct Unkov005_02164b18Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov005_02164c20Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_02165f50 {
    /* 0 */ struct Unkov005_02165f50B mUnk_00;
};

extern u8 data_ov005_02165e48[];
extern u8 data_ov005_02165e58[];
extern s32 data_ov005_02165f38;
extern s32 data_ov005_02165f3c;
extern s32 data_ov005_02165f40;
extern s32 data_ov005_02165f44;
extern s32 data_ov005_02165f48;
extern s32 data_ov005_02165f4c;
extern struct Unkov005_02165f50 data_ov005_02165f50;
extern u8 data_ov005_02165f5c[];
extern u8 data_ov005_02165f70[];
extern u8 data_ov005_02165f78[];
extern s32 data_ov005_02165f7c;
extern s32 data_ov005_02165f80;
extern s32 data_ov005_02165f84;
extern s32 data_ov005_02165fa8;

void func_ov005_02164100(struct Unk020b2748 *a0);
void func_ov005_021646c8(struct Unk020b2748 *a0);
void func_ov005_0216483c(struct Unk020a7470 *a0);
s32 func_ov005_02164960(struct Unk021249c8 *a0, struct Unkov005_02164960 *a1, struct Unkov005_02164960B *a2);
void func_ov005_021649e0(struct Unkov005_021649e0 *a0, s32 a1, s32 a2);
void func_ov005_02164a3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_ov005_02164b18(s32 a0);
void func_ov005_02164c20(struct Unk020b2748 *a0);
