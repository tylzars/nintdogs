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
