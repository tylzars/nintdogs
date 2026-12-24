#pragma once

#include "types.h"

struct Unk02081174;
struct Unk020cb9f8;
struct Unk020cb9f8B;
struct Unk020cb9f8Z;
struct Unk020cbc18Z;
struct Unk020cbf5cY;
struct Unk020cbf5cZ;
struct Unk020cc168W;
struct Unk020cc168X;
struct Unk020cc168Z;
struct Unk020cc288;
struct Unk020cc288W;
struct Unk020cc288X;
struct Unk020cc288Z;
struct Unk020cc510;
struct Unk020cc580X;
struct Unk020cc580Y;
struct Unk020cc580Z;
struct Unk020ed624Y;
struct Unk02159e30B;

struct Unk020cb9f8B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020cbc38 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ u8 *mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 *mUnk_24;
    /* 28 */ u8 *mUnk_28;
};

struct Unk020cbc38B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
};

struct Unk020cbc18Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cbf5cY {
    /* 0 */ u8 pad_00[0xa];
    /* a */ s16 mUnk_0a;
};

struct Unk020cbf5cZ {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u8 pad_10[0xa];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 pad_1c[5];
    /* 30 */ u8 *mUnk_30;
    /* 34 */ s32 pad_34[4];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
    /* 48 */ s16 mUnk_48;
    /* 4a */ u8 pad_4a[0xe];
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020cc168Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020cc168W {
    /* 00 */ struct Unk020cc168Z mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x2];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ struct Unk020cb9f8Z *mUnk_2c;
    /* 30 */ struct Unk020cc168X *mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x22];
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020cc168X {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020cc510 {
    /* 0 */ struct Unk020cb9f8B *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020cc288 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_0e[0x2];
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 pad_16[0x2];
    /* 018 */ s16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ u8 pad_1c[0x8];
    /* 024 */ s32 (*mUnk_24)();
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk020cb9f8 *mUnk_2c;
    /* 030 */ struct Unk020cb9f8B *mUnk_30;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u8 pad_36[0xa];
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u16 mUnk_48;
    /* 04a */ u8 pad_4a[0xe];
    /* 058 */ s16 mUnk_58;
    /* 05a */ u16 mUnk_5a[257];
    /* 25c */ struct Unk020cc510 mUnk_25c;
};

struct Unk020cc288Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk020cc288W {
    /* 00 */ struct Unk020cc288Z mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x4];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)();
    /* 28 */ s32 pad_28[1];
    /* 2c */ struct Unk020cb9f8Z *mUnk_2c;
    /* 30 */ struct Unk020cc288X *mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x12];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0xe];
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020cc288X {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020cc580Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020cc580X {
    /* 00 */ struct Unk020cc580Z mUnk_00[1];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x4];
    /* 1a */ s16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0xa];
    /* 28 */ u16 *(*mUnk_28)(u32, u32);
    /* 2c */ void *mUnk_2c;
    /* 30 */ struct Unk020cc580Y *mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 *mUnk_38[3];
    /* 44 */ u8 pad_44[0x2];
    /* 46 */ u16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020cc580Y {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

extern struct Unk020cbf5cY data_02130da4;
extern s32 data_02143b9c[];
extern u8 data_02143bd4[];
extern u8 data_02143be4[];
extern u8 data_02143bf0[];
extern u8 data_02143c00[];

s32 func_020cba04(struct Unk020cb9f8 *a0, s32 a1, s32 a2);
s32 func_020cba74(struct Unk020cb9f8 *a0, s32 a1, u16 *a2);
void func_020cbaf0(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, s32 a4);
void func_020cbb18(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, s32 a4, s32 a5);
u16 *func_020cbbe8(struct Unk020cb9f8 *a0, s32 a1, u16 *a2);
u16 *func_020cbc18(struct Unk020cbc18Z *a0, s32 a1);
void func_020cbc38(void *a0, struct Unk02081174 *a1);
s32 func_020cbd60(void);
void func_020cbdac(void *a0);
struct Unk02159e30B *func_020cbea0(void *a0, s32 a1);
s32 func_020cbf5c(struct Unk020cbf5cZ *a0);
void func_020cc168(struct Unk020cc168W *a0);
void func_020cc288(struct Unk020cc288W *a0);
s32 func_020cc404(struct Unk020cc288 *a0, u32 a1);
struct Unk020cc510 *func_020cc510(struct Unk020cc288 *a0, struct Unk020cb9f8B *a1);
