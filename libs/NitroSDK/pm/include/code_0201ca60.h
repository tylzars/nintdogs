#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0200cf88;
struct Unk020145e8;
struct Unk0201d370Y;
struct Unk0201d580Z;
struct Unk02025bfc;
struct Unk02073888B;
struct Unk02085ce8;
struct Unk02085ce8B;
struct Unk0209d824Y;
struct Unk0209f304_108;
struct Unk020dc250;
struct Unk020ed2fcZ;
struct Unk020f107cY;
struct Unk020f107cZ;
struct Unk020f8f04Y;
struct Unk020ff1b4Y;
struct Unk020ff1b4Z;
struct Unk02102340Y;
struct Unk02102340Z;
struct Unk02102c34X;
struct Unk02102c34Y;
struct Unk02102c34Z;
struct Unk0210309cX;
struct Unk0210309cY;
struct Unk0210309cZ;
struct Unk0211e344S;
struct Unk0211e344T;
struct Unk0211e344U;
struct Unk0211e344V;
struct Unk0211e344W;
struct Unk0211e344_108;
struct Unk0211e344_109;
struct Unk0211e344_110;
struct Unk0211e344_111;
struct Unk0211e344_112;

struct Unk0201d370Y {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[9];
    /* e0 */ s32 mUnk_e0;
};

struct Unk0201d580Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk02085ce8B {
    /* 00 */ u16 mUnk_00 : 12;
    /* 00 */ u16 mUnk_00_c : 2;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ u16 mUnk_02 : 12;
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

struct Unk0209d824Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk020f107cZ {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x12];
};

struct Unk020f107cY {
    /* 00 */ struct Unk020ff1b4Y *mUnk_00;
    /* 04 */ s32 pad_04[26];
    /* 6c */ struct Unk020f107cZ mUnk_6c[1];
};

struct Unk020f8f04Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02102c34X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ struct Unk02102c34Y *mUnk_08;
    /* 0c */ Unk02085d14 *mUnk_0c;
    /* 10 */ struct Unk02073888B *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ NNSG2dBinaryFileHeader *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 pad_24[0x270];
};

struct Unk02102340Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ struct Unk02073888B *mUnk_10;
};

struct Unk020ed2fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 mUnk_10[1];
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

struct Unk0209f304_108 {
    /* 00000 */ s32 pad_00[42];
    /* 000a8 */ s32 mUnk_a8;
    /* 000ac */ s32 mUnk_ac;
    /* 000b0 */ s32 mUnk_b0;
    /* 000b4 */ s32 mUnk_b4;
    /* 000b8 */ s32 mUnk_b8;
    /* 000bc */ s32 mUnk_bc;
    /* 000c0 */ struct Unk0201ca60B *mUnk_c0;
    /* 000c4 */ struct Unk020f107cY mUnk_c4;
    /* 00150 */ s32 pad_150[106];
    /* 002f8 */ s32 mUnk_2f8;
    /* 002fc */ s32 mUnk_2fc;
    /* 00300 */ s32 pad_300[13];
    /* 00334 */ s16 mUnk_334;
    /* 00336 */ u8 pad_336[0x6da];
    /* 00a10 */ s32 mUnk_a10;
    /* 00a14 */ s32 pad_a14[1207];
    /* 01cf0 */ s32 mUnk_1cf0;
    /* 01cf4 */ s32 pad_1cf4[6];
    /* 01d0c */ struct Unk020f8f04Y mUnk_1d0c;
    /* 01d14 */ s32 mUnk_1d14;
    /* 01d18 */ s32 mUnk_1d18;
    /* 01d1c */ s32 mUnk_1d1c;
    /* 01d20 */ s32 mUnk_1d20;
    /* 01d24 */ s32 mUnk_1d24;
    /* 01d28 */ s32 pad_1d28[2];
    /* 01d30 */ s32 mUnk_1d30;
    /* 01d34 */ s32 pad_1d34[6];
    /* 01d4c */ s16 mUnk_1d4c;
    /* 01d4e */ u8 pad_1d4e[0x6];
    /* 01d54 */ s32 mUnk_1d54;
    /* 01d58 */ s32 pad_1d58[1];
    /* 01d5c */ s32 mUnk_1d5c;
    /* 01d60 */ s32 pad_1d60[3];
    /* 01d6c */ u16 mUnk_1d6c;
    /* 01d6e */ u8 pad_1d6e[0x2];
    /* 01d70 */ s32 mUnk_1d70;
    /* 01d74 */ s32 pad_1d74[3];
    /* 01d80 */ s32 mUnk_1d80;
    /* 01d84 */ struct Unk0209d824Y mUnk_1d84;
    /* 01d90 */ s32 pad_1d90[3];
    /* 01d9c */ s32 mUnk_1d9c;
    /* 01da0 */ s32 pad_1da0[3];
    /* 01dac */ s16 mUnk_1dac;
    /* 01dae */ u8 pad_1dae[0x16];
    /* 01dc4 */ s32 mUnk_1dc4;
    /* 01dc8 */ s32 pad_1dc8[7];
    /* 01de4 */ struct Unk0210309cX *mUnk_1de4;
    /* 01de8 */ struct Unk0210309cX *mUnk_1de8;
    /* 01dec */ struct Unk02102c34X mUnk_1dec[1];
    /* 02080 */ struct Unk02102340Y mUnk_2080;
    /* 02094 */ s32 pad_2094[161];
    /* 02318 */ struct Unk0211e344_112 *mUnk_2318;
    /* 0231c */ s32 pad_231c[4];
    /* 0232c */ struct Unk02085ce8 *mUnk_232c;
    /* 02330 */ s32 pad_2330[2];
    /* 02338 */ struct Unk020ed2fcZ mUnk_2338;
    /* 0234c */ s32 pad_234c[2];
    /* 02354 */ void *mUnk_2354;
    /* 02358 */ s32 pad_2358[148];
    /* 025a8 */ struct Unk02102340Z mUnk_25a8;
    /* 025bc */ s32 pad_25bc[2208];
    /* 0483c */ s32 mUnk_483c;
    /* 04840 */ s32 mUnk_4840;
    /* 04844 */ s32 mUnk_4844;
    /* 04848 */ s32 mUnk_4848;
    /* 0484c */ s64 mUnk_484c;
    /* 04854 */ s32 mUnk_4854;
    /* 04858 */ s32 mUnk_4858;
    /* 0485c */ s32 mUnk_485c;
    /* 04860 */ s32 mUnk_4860;
    /* 04864 */ s32 pad_4864[1];
    /* 04868 */ s32 mUnk_4868;
    /* 0486c */ s32 mUnk_486c;
    /* 04870 */ s32 mUnk_4870;
    /* 04874 */ s32 mUnk_4874;
    /* 04878 */ s32 pad_4878[3];
    /* 04884 */ s32 mUnk_4884;
    /* 04888 */ s32 pad_4888[11];
    /* 048b4 */ s16 mUnk_48b4;
    /* 048b6 */ s16 mUnk_48b6;
    /* 048b8 */ s32 mUnk_48b8;
    /* 048bc */ s32 mUnk_48bc;
    /* 048c0 */ s32 mUnk_48c0;
    /* 048c4 */ s32 mUnk_48c4;
    /* 048c8 */ s32 pad_48c8[472];
    /* 05028 */ u8 mUnk_5028[0x4];
    /* 0502c */ s32 pad_502c[1];
    /* 05030 */ s32 mUnk_5030;
    /* 05034 */ s32 mUnk_5034;
    /* 05038 */ s32 pad_5038[21];
    /* 0508c */ s32 mUnk_508c;
    /* 05090 */ s32 pad_5090[217];
    /* 053f4 */ struct Unk020ed688Y mUnk_53f4;
    /* 05420 */ s32 pad_5420[7430];
    /* 0c838 */ s32 mUnk_c838;
    /* 0c83c */ s32 mUnk_c83c;
    /* 0c840 */ s32 pad_c840[1];
    /* 0c844 */ s32 mUnk_c844;
    /* 0c848 */ s32 pad_c848[4676];
    /* 11158 */ s32 mUnk_11158;
    /* 1115c */ s32 mUnk_1115c;
    /* 11160 */ u16 mUnk_11160;
    /* 11162 */ u16 mUnk_11162;
    /* 11164 */ u8 pad_11164[0x4];
    /* 11168 */ s32 mUnk_11168;
};

struct Unk020dc250 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ void *mUnk_1c;
    /* 20 */ u8 pad_20[0x7c];
    /* 9c */ u8 mUnk_9c[0x4];
    /* a0 */ u8 pad_a0[0x18];
    /* b8 */ u16 mUnk_b8;
    /* ba */ u8 pad_ba[0xc];
    /* c6 */ s16 mUnk_c6[1];
    /* c8 */ u8 pad_c8[0x4];
    /* cc */ s16 mUnk_cc;
    /* ce */ u8 pad_ce[0x26];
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

struct Unk0210309cX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk0210309cY *mUnk_04;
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

struct Unk0211e344S {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344T {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344U {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344_108 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344_109 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344_110 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344_111 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ struct Unk0211e344V mUnk_06;
    /* 0c */ struct Unk0211e344U mUnk_0c;
    /* 12 */ struct Unk0211e344T mUnk_12;
    /* 18 */ struct Unk0211e344W mUnk_18;
    /* 1e */ struct Unk0211e344S mUnk_1e;
    /* 24 */ struct Unk0211e344_108 mUnk_24;
    /* 2a */ struct Unk0211e344_109 mUnk_2a;
    /* 30 */ struct Unk0211e344_110 mUnk_30;
};

struct Unk0211e344_112 {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0211e344_111 mUnk_08;
};

extern struct Unk020dc250 *data_0214da80;
extern struct Unk0209f304_108 *data_02159eb4;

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
void func_0201d1e0(struct Unk020145e8 *a0);
void func_0201d370(struct Unk02025bfc *a0);
void func_0201d3f0(struct Unk02025bfc *a0);
void func_0201d424(struct Unk02025bfc *a0);
void func_0201d474(struct Unk02025bfc *a0);
void func_0201d4c4(struct Unk02025bfc *a0);
void func_0201d528(struct Unk02025bfc *a0);
void func_0201d580(void *a0);
void func_0201d630(struct Unk02025bfc *a0);
