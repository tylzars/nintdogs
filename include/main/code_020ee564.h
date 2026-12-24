#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020edc34;
struct Unk020ee564W;
struct Unk020ee564X;
struct Unk020ee564Y;
struct Unk020ee564Z;
struct Unk020ee6ccY;
struct Unk020ee6ccZ;
struct Unk0215a028;
struct Unkov001_0215c540;

struct Unk020ee564Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ struct Unkov001_0215c540 *mUnk_0c;
};

struct Unk020ee564X {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ void *mUnk_0c;
};

struct Unk020ee564Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020ee564W {
    /* 0000 */ s32 pad_00[1913];
    /* 1de4 */ void *mUnk_1de4;
    /* 1de8 */ s32 pad_1de8[1];
    /* 1dec */ struct Unk020ee564Y mUnk_1dec;
    /* 1dfc */ s32 pad_1dfc[161];
    /* 2080 */ struct Unk020ee564X mUnk_2080;
    /* 2090 */ s32 pad_2090[14];
    /* 20c8 */ struct Unk020ee564Z mUnk_20c8;
    /* 20e8 */ s32 pad_20e8[469];
    /* 283c */ u8 mUnk_283c[0x800];
    /* 303c */ u8 mUnk_303c[0x1800];
    /* 483c */ u32 mUnk_483c;
    /* 4840 */ u32 mUnk_4840;
};

struct Unk020ee6ccY {
    /* 0000 */ s32 pad_00[43];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 pad_b0[4];
    /* 00c0 */ struct Unk020ee6ccZ *mUnk_c0;
    /* 00c4 */ u8 mUnk_c4[0x47b8];
    /* 487c */ s32 mUnk_487c;
    /* 4880 */ s32 mUnk_4880;
    /* 4884 */ s32 mUnk_4884;
};

struct Unk020ee6ccZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)();
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ s32 (*mUnk_2c)();
    /* 30 */ s32 (*mUnk_30)();
};

extern u8 data_02144904[];
extern u8 data_02144918[];
extern u8 data_0214492c[];
extern u8 data_02144930[];
extern u8 data_02145f98[];

struct Unkov001_0215c540 *func_020ee564(void);
void func_020ee6cc(void);
void func_020ee810(void);
void func_020ee910(s32 a0);
void func_020eea98(s32 a0);
void func_020eeac4(struct Unk0215a028 *a0);
struct Unk0215a028 *func_020eed44(s32 a0, struct Unk0207d42cB **a1);
s32 func_020eefc0(void);
struct Unk020edc34 *func_020eeffc(s32 *a0);
void func_020ef03c(s32 *a0);
void func_020ef060(s32 *a0);
void func_020ef098(s32 *a0);
void func_020ef110(void);
void func_020ef114(void);
