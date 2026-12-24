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
void func_02094bb4();
void func_02094bb8(struct Unk02094bb8 *a0);
void func_02094bf0(struct Unk02154664B **a0, u32 a1);
void func_02094c80(struct Unk02154664B **a0);
s32 func_02094c90(struct Unk02154664B **a0, u32 a1);
void func_02094d24(void *a0, u32 a1);
s32 func_02094d9c(s32 a0);
s32 func_02094db4(s32 a0);
s32 func_02094e54(s32 a0, struct Unk02093bc4 *a1);
void func_02094f1c(s32 a0, s32 a1);
s32 func_02094f74(s16 *a0, s32 *a1, s32 a2);

struct Unk02094bb8;

extern s32 data_0213d170;
extern s32 data_0213d17c;
extern s32 data_02154670[];
extern struct Unk02094bb8 data_021546a4[];
extern s32 data_027c00dc[];
extern s32 data_027c03e0[];
extern s32 data_027c05e0[];

void func_02095290(s16 *a0);
s32 func_020956d0(u32 a0, s32 a1);
s32 func_0209572c(s32 a0);
void func_020957b8(s32 a0, s32 a1);
void func_02095800(s32 a0, s32 a1, s32 a2);
void func_0209582c(s32 a0, s32 a1);
s32 func_020958c8(struct Unk02094bb8 *a0, s32 a1, s32 a2);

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

void func_020959b8(void);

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

void func_0209649c(void);
s32 func_02096518(void);
void func_020968e8(void);
s32 func_02096930(void);
s32 func_020969e4(void);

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

void func_02096a2c(void);
void func_02096a6c(void);
void func_02096b1c(s32 a0);
void func_02096c3c(void);
void func_02096cf8(void);
void func_02096d50(void);
void func_02096dd0(void);
void func_02096e4c(s32 a0);
void func_02096eac(struct Unk02158ac4 *a0, s32 a1, s32 a2);
s32 func_02096ff4(struct Unk021549e4 *a0);
s32 func_02096ffc(struct Unk021549e4 *a0);
void func_02097004(s16 *a0, s32 a1, struct Unk021549e4 *a2);
struct Unk021549e4 *func_02097278(void);
s32 func_020972d4(void);
void func_020972e4(s32 a0);
struct Unk02154a30 *func_02097328(void);
struct Unk02154a30 *func_02097334(void);
void func_02097508(void);
void func_0209752c(void);
void func_02097550(void);
void func_020975ac(void);
s32 func_02097624(u32 a0);
MICAutoParam *func_02097654(s16 *a0, s32 a1);

extern s32 data_027c07e0[32];
