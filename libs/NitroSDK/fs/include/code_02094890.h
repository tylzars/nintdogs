#pragma once

#include "types.h"
#include "code_02093e00.h"
#include "code_0207d4dc.h"

struct Unk02094bb8;
struct Unk02093bc4;
struct Unk02094bb8B;
struct Unk021545d8;
struct Unk02154664B;
struct Unk02154688;

struct Unk02094bb8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02094bb8 {
    /* 00 */ struct Unk02094bb8B mUnk_00[8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk02154664B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02094bb8 mUnk_08;
    /* 90 */ struct Unk021545d8 *mUnk_90;
    /* 94 */ struct Unk021545d8 mUnk_94[1];
};

struct Unk02154688 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern u32 data_0213d16c;
extern s32 data_0213d180[];
extern u32 data_0213d188[];
extern u32 data_0213d190[];
extern u32 data_0213d198[];
extern NNSFndHeapHandle data_021545e0;
extern struct Unk021545d8 *data_021545d8;
extern s32 data_021545dc;
extern s16 data_021545f4;
extern s16 *data_02154604;
extern s32 data_02154610;
extern s16 *data_0215461c;
extern s32 data_02154624;
extern s32 data_02154650;
extern s32 data_02154658;
extern s16 *data_0215465c;
extern struct Unk02154664B *data_02154664[];
extern struct Unk02154664B *data_0215467c[];
extern struct Unk02154688 data_02154688;

struct Unk02094bb8 *func_02094890(struct Unk021545d8 *a0, struct Unk02154664B *a1);
void func_02094bb4(s32 a0);
void func_02094bb8(struct Unk02094bb8 *a0);
void func_02094bf0(struct Unk02154664B **a0, u32 a1);
void func_02094c80(struct Unk02154664B **a0);
s32 func_02094c90(struct Unk02154664B **a0, u32 a1);
void func_02094d24(void *a0, u32 a1);

struct Unk02094bb8;

extern s32 data_0213d170;
extern s32 data_0213d17c;
extern s32 data_02154670[];
extern struct Unk02094bb8 data_021546a4[];
extern s32 data_027c00dc[];
extern s32 data_027c03e0[];
extern s32 data_027c05e0[];

struct Unk02094bb8;

extern s32 data_02154614;
extern s16 *data_02154618;
extern s32 data_02154620;
extern u32 data_0215463c;
extern u32 data_02154640;
extern s32 data_02154644;
extern s32 data_02154648;
extern s32 data_02154654;
extern s16 data_021545f8;
extern s16 data_021545fc;
extern struct Unk02094bb8 data_0215483c[];

struct NNSSndSeqPlayer;

struct Unk02097a2c;

extern s32 data_0213d178;
extern s8 data_021545e4;
extern u8 data_021545e8;
extern s8 data_021545ec;
extern s16 data_02154600;
extern struct Unk02097a2c *data_02154608;
extern struct NNSSndSeqPlayer *data_0215460c;
extern s32 data_02154638;
extern u32 data_0215464c;

#include "code_02001fb8.h"

struct Unk021549e4;
struct Unk02154a30;
struct Unk02158ac4;

struct Unk021549e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02154a30 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06[501];
};

extern u32 data_0213d174;
extern u8 data_0213d1a0;
extern s32 data_0213d1a4;
extern s16 data_021545f0;
extern s32 data_02154628;
extern s16 *data_0215462c;
extern s32 data_02154630;
extern s32 data_02154634;
extern s32 data_02154660;
extern s16 *data_021549d4;
extern s32 data_021549d8;
extern s16 *data_021549dc;
extern s32 data_021549e0;
extern struct Unk021549e4 data_021549e4;
extern u8 data_021549f0[];
extern u8 data_02154a00;
extern s16 *data_02154a04;
extern s32 data_02154a08;
extern s32 data_02154a0c;
extern s32 data_02154a10;
extern MICAutoParam data_02154a14;
extern struct Unk02154a30 data_02154a30;

extern s32 data_027c07e0[32];
struct Unk02154664B;
struct Unk02094bb8;
struct Unk021545d8;
void func_02094d24(void *a0, u32 a1);
s32 func_02094c90(struct Unk02154664B **a0, u32 a1);
void func_02094c80(struct Unk02154664B **a0);
void func_02094bf0(struct Unk02154664B **a0, u32 a1);
void func_02094bb8(struct Unk02094bb8 *a0);
void func_02094bb4(s32 a0);
struct Unk02094bb8 *func_02094890(struct Unk021545d8 *a0, struct Unk02154664B *a1);
