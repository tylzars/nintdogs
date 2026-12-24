#pragma once

#include "types.h"

struct Unkov006_02160774_109;
struct Unkov006_02160a3c;
struct Unkov006_02160a3cB;
struct Unkov006_02160b20W;
struct Unkov006_02160b20X;
struct Unkov006_02160b20Y;
struct Unkov006_02160b20Z;
struct Unkov006_021610a8U;
struct Unkov006_021610a8V;
struct Unkov006_021610a8W;
struct Unkov006_021610a8X;
struct Unkov006_021610a8Y;
struct Unkov006_021610a8Z;
struct Unkov006_02161328;
struct Unkov006_02161328Z;
struct Unkov006_021613b4W;
struct Unkov006_021613b4X;
struct Unkov006_021613b4Y;
struct Unkov006_021613b4Z;

struct Unkov006_02160a3c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_02160a3cB *mUnk_2c;
};

struct Unkov006_02160b20Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov006_02160b20W {
    /* 0 */ struct Unkov006_02160b20Z mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov006_02160b20Y {
    /* 0 */ s32 pad_00[1];
};

struct Unkov006_02160b20X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov006_02160b20Z mUnk_30;
    /* 3c */ struct Unkov006_02160b20Y mUnk_3c;
};

struct Unkov006_021610a8U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x52];
    /* 54 */ struct Unkov006_021610a8V *mUnk_54;
    /* 58 */ struct Unkov006_021610a8V *mUnk_58[1];
};

struct Unkov006_021610a8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021610a8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov006_021610a8W {
    /* 0 */ s32 pad_00[12];
};

struct Unkov006_021610a8V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ struct Unkov006_021610a8Y mUnk_24;
    /* 30 */ struct Unkov006_021610a8Z mUnk_30;
    /* 3c */ struct Unkov006_021610a8W mUnk_3c;
};

struct Unkov006_021610a8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov006_021610a8Z mUnk_08;
    /* 14 */ struct Unkov006_021610a8Y mUnk_14;
};

struct Unkov006_02161328Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov006_021613b4W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ struct Unkov006_021613b4X *mUnk_2c;
};

struct Unkov006_021613b4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[13];
    /* 5c */ struct Unkov006_021613b4Y *mUnk_5c;
};

struct Unkov006_021613b4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov006_021613b4Y {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov006_021613b4Z mUnk_3c;
};

extern s32 data_ov006_02163eec;
extern u8 data_ov006_02163ef0[];
extern u8 data_ov006_02163f08[];

void func_ov006_02160a3c(struct Unkov006_02160a3c *a0);
void func_ov006_02160b20(struct Unkov006_02160a3c *a0);
s32 func_ov006_02160f94(void *a0, s32 a1);
void func_ov006_021610a8(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021610a8X *a2);
s32 func_ov006_021612f0(s32 a0);
struct Unkov006_02161328 *func_ov006_02161328(s32 a0);
void func_ov006_021613a8(struct Unkov006_021613b4W *a0);
