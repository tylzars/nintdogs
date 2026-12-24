#pragma once

#include "types.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct Unk021544dc;
struct Unk0200cf88;
struct Unk0208a2b4;
struct Unk02154520;
struct Unk021544dc *func_02091590(void);
void func_02091578(void);
void func_0209150c(struct Unk0200cf88 *a0, s32 a1);
s32 func_020914bc(void *a0, s32 a1);
s32 func_02091344(void *a0, s32 a1, s32 a2);
void func_020911e8(struct Unk0208a2b4 *a0);
void func_02091170(void);
void func_0209114c(void);
void func_02091138(s16 a0);
void func_02090fbc(s32 a0, s32 a1);
void func_02090e7c(void);
s32 func_02090da0(s32 a0, s32 a1);
struct Unk02154520 *func_02090d94(void);
s32 func_02090d30(struct Unk0200cf88 *a0);

#include "data_02129424.h"
#include "data_0212941c.h"

struct Unk0200cf88;
struct NNSSndSeqPlayer;
struct Unk02091784;
struct Unk02091f0cZ;
struct Unk0212baec;
struct Unk02154578;

struct Unk02091f0cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0212baec {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02154578 {
    /* 00 */ struct Unk02091784 *mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct NNSSndSeqPlayer *mUnk_08;
    /* 0c */ s32 mUnk_0c[5];
    /* 20 */ s32 mUnk_20[5];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ s32 mUnk_40;
};

extern const u8 data_0212bae4[];
extern const struct Unk0212baec data_0212baec[];
extern const struct Unk0212baec data_0212bb0c[];
extern const struct Unk0212baec data_0212bb8c[];
extern const struct Unk0212baec data_0212bc0c[];
extern const struct Unk0212baec data_0212bc8c[];
extern char *data_0213cf14[];
extern struct Unk02154578 data_02154578;
extern struct Unk02091f0cZ data_021545bc;

s32 func_020915a8(s32 a0, s32 a1);
s32 func_02091694(s32 a0);
