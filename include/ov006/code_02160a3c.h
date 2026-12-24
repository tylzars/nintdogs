#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unkov006_02160774_109;
struct Unkov006_02160a3c;
struct Unkov006_02160b20W;
struct Unkov006_021610a8U;
struct Unkov006_021610a8V;
struct Unkov006_021610a8X;
struct Unkov006_02161328;
struct Unkov006_02161328Z;
struct Unkov006_021613b4W;
struct Unk021249c8;
struct Unkov006_021613b4X;
struct Unkov006_021613b4Z;

struct Unkov006_02160a3c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_021610a8U *mUnk_2c;
};

struct Unkov006_02160b20W {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov006_021610a8U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04[2];
    /* 0c */ Vec3 mUnk_0c[2];
    /* 24 */ Vec3 mUnk_24[2];
    /* 3c */ s32 mUnk_3c[2];
    /* 44 */ s32 mUnk_44[2];
    /* 4c */ s32 mUnk_4c[2];
    /* 54 */ struct Unkov006_021610a8V *mUnk_54;
    /* 58 */ struct Unkov006_021610a8V *mUnk_58[2];
};

struct Unkov006_021610a8V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unkov006_021610a8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ Vec3 mUnk_14;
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
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[12];
    /* 58 */ struct Unkov006_021610a8V *mUnk_58;
    /* 5c */ struct Unkov006_021610a8V *mUnk_5c;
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

extern char *data_ov006_02163eec;
extern u8 data_ov006_02163ef0[];
extern u8 data_ov006_02163f08[];

void func_ov006_02160a3c(struct Unkov006_02160a3c *a0);
void func_ov006_02160b20(struct Unkov006_02160a3c *a0);
void func_ov006_02160f94(void *a0, s32 a1);
void func_ov006_021610a8(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021610a8X *a2);
s32 func_ov006_021612f0(s32 a0);
struct Unkov006_02161328 *func_ov006_02161328(s32 a0);
void func_ov006_021613a8(struct Unkov006_021613b4W *a0);
