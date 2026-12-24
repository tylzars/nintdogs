#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "code_0200347c.h"
#include "code_020080c8.h"

struct Unk0200cf88;
struct Unk020145e8;
struct Unk0201d580Z;
struct Unk02025bfc;
struct Unk02073888B;
struct Unk02085ce8;
struct Unk02085ce8B;
struct Unk0215a028;
struct Unk020dc250;
struct Unk020dc574Y;
struct Unk020ed2fcZ;
struct Unk020f107cY;
struct Unk020fd6e4Y;
struct Unk020f107cZ;
struct Unk020cb9f8;
struct Unk02145f98B;
struct Unk020ff1b4Y;
struct Unk020ff5e8Y;
struct Unk020ff1b4Z;
struct Unk02102340Z;
struct Unk02102c34X;
struct Unk02102c34Y;
struct Unk02102c34Z;
struct Unk0210309cY;
struct Unk0210309cZ;
struct RectTable;

struct Unk0201d580Z {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk0200db3c mUnk_08;
};

struct Unk02085ce8B {
    /* 00 */ s16 mUnk_00 : 12;
    /* 00 */ u16 mUnk_00_c : 2;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ s16 mUnk_02 : 12;
    /* 02 */ u16 mUnk_02_c : 2;
    /* 02 */ u16 mUnk_02_e : 2;
    /* 04 */ s8 mUnk_04;
    /* 05 */ s8 mUnk_05;
    /* 06 */ u16 mUnk_06 : 8;
    /* 06 */ u16 mUnk_06_8 : 4;
    /* 06 */ u16 mUnk_06_c : 4;
    /* 08 */ u8 pad_08[0x4];
};

struct Unk02085ce8 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ struct Unk02085ce8B mUnk_08;
};

struct Unk020f107cZ {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x12];
};

struct Unk020f107cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[17];
    /* 6c */ struct Unk020f107cZ mUnk_6c[1];
};

struct Unk020ed2fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 mUnk_10[1];
    /* 14 */ u16 *mUnk_14;
    /* 18 */ struct Unk020fd6e4Y *mUnk_18;
};

struct Unk02102340Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ struct Unk02073888B *mUnk_10;
};

struct Unk0201ca60B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ void (*mUnk_1c)(void *);
};

struct Unk020ed688Z {
    /* 00 */ s32 mUnk_00[5];
};

struct Unk020ed688Y {
    /* 00 */ struct Unk020ed688Z mUnk_00;
    /* 14 */ struct Unk020ed688Z mUnk_14;
    /* 28 */ s32 mUnk_28;
};

struct Unk020dc250 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020dc574Y *mUnk_1c;
    /* 20 */ u8 pad_20[0x7c];
    /* 9c */ u8 mUnk_9c[0x4];
    /* a0 */ u8 pad_a0[0x18];
    /* b8 */ u16 mUnk_b8;
    /* ba */ u8 pad_ba[0xc];
    /* c6 */ s16 mUnk_c6[1];
    /* c8 */ u8 pad_c8[0x4];
    /* cc */ s16 mUnk_cc;
    /* ce */ u8 pad_ce[0x2];
    /* d0 */ struct Unk020285d8B mUnk_d0[3];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
    /* fc */ s32 mUnk_fc;
};

struct Unk020ff1b4Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ struct Unk020ff1b4Z *mUnk_50;
};

struct Unk020ff1b4Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unk02102c34Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02102c34Y {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ struct Unk02102c34Z mUnk_0c[1];
};

struct Unk0210309cZ {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ u16 mUnk_1e;
};

struct Unk0210309cY {
    /* 0 */ struct Unk0210309cZ mUnk_00[1];
};

extern struct Unk020dc250 *data_0214da80;
extern struct Unk0215a028 *data_02159eb4;

void func_0201ca60(struct Unk0200cf88 *a0);
void func_0201cb34(struct Unk0200cf88 *a0);
void func_0201cc00(struct Unk0200cf88 *a0);
void func_0201cc84(struct Unk0200cf88 *a0);
void func_0201cd0c(struct Unk0200cf88 *a0);
void func_0201cdd4(struct Unk0200cf88 *a0);
void func_0201cea4(struct Unk0200cf88 *a0);
void func_0201cf28(struct Unk0200cf88 *a0);
void func_0201cfb0(void *a0);
void func_0201d030(void *a0);
void func_0201d0b0(void *a0);
void func_0201d0ec(void *a0);
void func_0201d128(void *a0);
void func_0201d164(void *a0);
void func_0201d1a0(void *a0);
void func_0201d1dc(void);
void func_0201d1e0(void *a0);
void func_0201d370(struct Unk02025bfc *a0);
void func_0201d3f0(struct Unk02025bfc *a0);
void func_0201d424(struct Unk02025bfc *a0);
void func_0201d474(struct Unk02025bfc *a0);
void func_0201d4c4(struct Unk02025bfc *a0);
void func_0201d528(struct Unk02025bfc *a0);
void func_0201d580(void *a0);
void func_0201d630(struct Unk02025bfc *a0);
