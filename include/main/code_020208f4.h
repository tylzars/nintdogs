#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk020208f4K;

struct Unk020208f4K;
struct Unk02023674B;
struct Unk02138ed4;

struct Unk020208f4N {
    /* 00 */ s32 pad_00;
    /* 04 */ Vec3 mUnk_04;
};

struct Unk020208f4P {
    /* 00 */ struct Unk020208f4N *mUnk_00;
};

struct Unk020208f4L {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020208f4P *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ Vec3 mUnk_20;
    /* 2c */ u8 pad_2c[0x2e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4M {
    /* 0 */ u8 mUnk_00[3];
};

void func_020208f4(void);

struct Unk0200cf88;
struct Unk0206ab00;
struct Unk02081174;
struct Unk0214da84;

extern u8 data_02139c0c[];
extern u8 data_02139bf8[];
extern u8 data_02139c9c[];
extern u8 data_02139c5c[];
extern u8 data_02139c84[];

s32 func_020219c8(struct Unk0200cf88 *a0);
void func_02021f98(void);
void func_02021fb4(void);
s32 func_02021fd0(s32 a0);
s32 func_02021ff0(s32 a0);
void func_02022020(s32 a0, s32 a1);
void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);

struct Unk0200cf88;

struct Unk02139c20 {
    /* 00 */ s16 mUnk_00[9];
};

extern Vec3 data_02139ae4;
extern Vec3 data_02139af0;
extern struct Unk02139c20 data_02139c20;

void func_02022438(struct Unk0200cf88 *a0);
void func_02022810(Vec3 *a0);
void func_0202285c(struct Unk0200cf88 *a0, Vec3 *a1, Vec3 *a2);
void func_02022900(Vec3 *a0, Vec3 *a1);
void func_02022a38(void);
void func_02022a80(void);
void func_02022b6c(struct Unk0200cf88 *a0);
s32 func_02022bac(void *a0);
s32 func_02022cc8(struct Unk0200cf88 *a0);
s32 func_02022d18(struct Unk0200cf88 *a0);
s32 func_02022d68(struct Unk0200cf88 *a0);
s32 func_02022dc0(struct Unk0200cf88 *a0);
s32 func_02022ddc(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_02022e04(struct Unk0200cf88 *a0, s32 a1);
s32 func_02022e1c(struct Unk0200cf88 *a0, s32 a1);
s32 func_02022fdc(struct Unk0200cf88 *a0);

struct Unk0200cf88;
struct Unk0202333cY;
struct Unk0202405cY;
struct Unk02035780;
struct Unk020d0668;

struct Unk0202333cY {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0202405cY {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u8 mUnk_08[0x4];
    /* c */ u8 pad_0c[0x1c];
    /* 28 */ u8 mUnk_28[0x14];
};

struct Unk020d0668 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_020230ec(struct Unk0200cf88 *a0);
void func_0202321c(struct Unk0200cf88 *a0);
s32 func_0202333c(struct Unk0200cf88 *a0);
s32 func_020234f8(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02023580(struct Unk0200cf88 *a0);
void func_020235a4(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_020235f4(struct Unk02035780 *a0, s32 a1, s32 a2);
void func_02023644(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02023674(struct Unk02035780 *a0, u32 a1, s32 a2, s32 a3);
s32 func_02023770(struct Unk0200cf88 *a0);
s32 func_02023778(struct Unk0200cf88 *a0, s32 a1);
void func_02023828(struct Unk0200cf88 *a0);

struct Unk0202405cY;
struct Unk020240d0Z;
struct Unk0200cf88;
struct Unk02154520;

struct Unk020240d0Z {
    /* 000 */ s32 pad_00[634];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02154520 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ s16 mUnk_02;
};

s32 MIi_CpuCopyFast(void *a0, u8 *a1, s32 a2);

void func_020239a4(struct Unk0200cf88 *a0, s32 a1);
void func_02023e90(struct Unk0200cf88 *a0);
void func_0202405c(struct Unk0200cf88 *a0, struct Unk0202405cY *a1);
void func_020240d0(struct Unk020240d0Z *a0, s32 a1);
void *func_02024104(struct Unk0200cf88 *a0, s32 a1);
s32 func_02024130(void);
void func_02024144(void);

struct Unk0200cf88;

struct Unk02024148B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

void func_02024148(void);
BOOL func_0200aa64(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8);

struct Unk0200e790;
struct Unk0200e890;
struct Unk0200cf88;
struct Unk0202517c;

s32 func_02024d30(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02024e30(struct Unk0200e790 *a0, s32 a1, s32 a2);
s32 func_02024f08(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02024fe0(struct Unk0200e890 *a0, s32 a1);
s32 func_0202507c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0202517c(struct Unk0202517c *a0, s32 a1, s32 a2);

struct Unk0202532c;
struct Unk020258ac;
struct Unk020cf098;
struct Unk02025964;
struct Unk0200cf88;
struct Unk02025d80;
struct Unk02036b54;
struct Unk0206ab00;
struct Unkov003_02162194;
struct Unkov003_02192af8;
struct Unkov003_02192af8B;

struct Unk0202532c {
    /* 000 */ u8 pad_00[0xac];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xf7];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ u8 pad_1ec[0x74];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unk02036b54 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020258ac {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x9];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x16];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 pad_b0[0xa2];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ u16 mUnk_156;
    /* 158 */ u8 pad_158[0x148];
    /* 2a0 */ struct Unk02036b54 mUnk_2a0;
    /* 2a1 */ u8 pad_2a1[0x67f];
    /* 920 */ s32 mUnk_920;
    /* 924 */ u8 pad_924[0x24];
    /* 948 */ s32 mUnk_948;
    /* 94c */ u8 pad_94c[0x9c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unkov003_02192af8B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov003_02192af8 {
    /* 0 */ struct Unkov003_02192af8B mUnk_00;
};

struct Unk02025964 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x4];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0xa];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x3];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 pad_b0[0x2];
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x9f];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0xec];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0xc];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov003_02192af8 mUnk_26c;
    /* 278 */ struct Unkov003_02192af8B mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_02192af8B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x560];
    /* 920 */ s32 mUnk_920;
    /* 924 */ u8 pad_924[0xc4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unkov003_02162194 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk02025d80 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0xa];
    /* 09e */ u8 mUnk_9e;
    /* 09f */ u8 pad_9f[0xb3];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ u16 mUnk_156;
    /* 158 */ u8 pad_158[0xe8];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0x98];
    /* 2e8 */ struct Unkov003_02162194 mUnk_2e8;
    /* 2f4 */ u8 pad_2f4[0x9c];
    /* 390 */ struct Unkov003_02162194 mUnk_390;
    /* 39c */ u8 pad_39c[0xc8];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x8];
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u8 pad_49c[0x4ac];
    /* 948 */ s32 mUnk_948;
};

s32 func_02025254(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_0202532c(struct Unk0202532c *a0, s32 a1);
void func_020253c8(struct Unk0200cf88 *a0);
void func_02025424(struct Unk0200cf88 *a0);
void func_02025480(struct Unk0200cf88 *a0);
void func_020254dc(struct Unk0200cf88 *a0);
void func_02025538(struct Unk0200cf88 *a0);
void func_02025594(struct Unk0200cf88 *a0);
void func_020255f0(struct Unk0200cf88 *a0);
void func_02025640(struct Unk0200cf88 *a0);
void func_02025690(struct Unk0200cf88 *a0);
void func_020256ec(struct Unk0200cf88 *a0);
void func_02025748(struct Unk0200cf88 *a0);
void func_020257a4(struct Unk0200cf88 *a0);
void func_020257f4(struct Unk0200cf88 *a0);
void func_02025850(struct Unk0200cf88 *a0);
void func_020258ac(struct Unk020258ac *a0);
void func_02025908(struct Unk0200cf88 *a0);
void func_02025964(struct Unk02025964 *a0);
void func_020259c0(struct Unk0200cf88 *a0);
void func_02025a18(struct Unk0200cf88 *a0);
void func_02025a74(struct Unk0200cf88 *a0);
void func_02025ad0(struct Unk0200cf88 *a0);
void func_02025b20(struct Unk0200cf88 *a0);
void func_02025ba0(struct Unk0200cf88 *a0);
void func_02025bfc(struct Unk0200cf88 *a0);
void func_02025c4c(struct Unk0200cf88 *a0);
void func_02025ca8(struct Unk0200cf88 *a0);
void func_02025d04(struct Unk0200cf88 *a0);
void func_02025d60(struct Unk0200cf88 *a0);
void func_02025d80(struct Unk02025d80 *a0);
void func_02025da0(struct Unk0200cf88 *a0);
void func_02025dc4(struct Unk0200cf88 *a0);
void func_02025de4(struct Unk0200cf88 *a0);
void func_02025e08(struct Unk0200cf88 *a0);
void func_02025e24(struct Unk0200cf88 *a0);
void func_02025e44(struct Unk0200cf88 *a0);
void func_02025e64(struct Unk0200cf88 *a0);
void func_02025e84(struct Unk0200cf88 *a0);
void func_02025ea4(struct Unk0200cf88 *a0);
void func_02025ec4(struct Unk0200cf88 *a0);

struct Unk0200e890;
struct Unk0201e570;
struct Unk02025964;
struct Unk0200cf88;
struct Unk02025f3c;
struct Unk020cf098;
struct Unk02026b58;
struct Unkov003_02192fe8;
struct Unkov003_02192fe8B;

struct Unkov003_02192fe8B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov003_02192fe8 {
    /* 0 */ struct Unkov003_02192fe8B mUnk_00;
};

struct Unk02025f3c {
    /* 000 */ u8 pad_00[0xa0];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x19f];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0xc];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov003_02192fe8 mUnk_26c;
    /* 278 */ struct Unkov003_02192fe8B mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_02192fe8B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x628];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02026b58 {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x54];
    /* 152 */ u16 mUnk_152;
    /* 154 */ s32 pad_154[59];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[4];
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[50];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 pad_48c[343];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

void func_02025f1c(struct Unk02025964 *a0);
void func_02025f3c(struct Unk02025f3c *a0);
void func_02026048(struct Unk02025f3c *a0);
void func_0202614c(struct Unk02025964 *a0);
void func_02026348(struct Unk02025964 *a0);
void func_0202644c(struct Unk0200cf88 *a0);
void func_02026468(struct Unk0200cf88 *a0);
void func_02026484(struct Unk0200cf88 *a0);
void func_020264a0(struct Unk0200cf88 *a0);
void func_020264c4(struct Unk0200cf88 *a0);
void func_020264e4(struct Unk0200cf88 *a0);
void func_02026504(struct Unk0200e890 *a0);
void func_02026568(struct Unk0200cf88 *a0);
void func_020265c8(struct Unk0200cf88 *a0);
void func_02026628(struct Unk0201e570 *a0);
void func_02026688(struct Unk0200cf88 *a0);
void func_020266e8(struct Unk0200cf88 *a0);
void func_0202674c(struct Unk0200cf88 *a0);
void func_020267a8(struct Unk0200cf88 *a0);
void func_020267cc(struct Unk0200cf88 *a0);
void func_020267f0(struct Unk0200cf88 *a0);
void func_02026810(struct Unk0200cf88 *a0);
void func_0202686c(struct Unk0200cf88 *a0);
void func_020268cc(struct Unk0200cf88 *a0);
void func_02026928(struct Unk0200cf88 *a0);
void func_02026984(struct Unk0200cf88 *a0);
void func_02026a9c(struct Unk0200cf88 *a0);
void func_02026af8(struct Unk0200cf88 *a0);
void func_02026b58(struct Unk02026b58 *a0);
void func_02026b78(struct Unk0200cf88 *a0);
void func_02026b9c(struct Unk0200cf88 *a0);
void func_02026bc0(struct Unk0200cf88 *a0);
void func_02026bdc(struct Unk0200cf88 *a0);

struct Unk020dc574Y;
#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct Unk01ff9428;
struct Unk01ff9428B;
struct Unk01ff9600;
struct Unk01ff9600B;
struct Unk01ffac04;
struct Unk01ffada4;
struct Unk01ffada4B;
struct Unk01ffada4X;
struct Unk01ffada4Y;
struct Unk01ffb044B;
struct Unk01ffdfe4;
struct Unk01ffdfe4B;
struct Unk01ffe160;
struct Unk01ffe160B;
struct Unk01ffe160C;
struct Unk01ffe160D;
struct Unk01ffe160E;
struct Unk01ffe160F;
struct Unk01ffe32cB;
struct Unk01ffe32cC;
struct Unk0200cf88;
struct Unk02014188;
struct Unk02026da8;
struct Unk02026fb8;
struct Unk02026ff0;
struct Unk020273e0;
struct Unk020cf098;
struct Unk02027418;
struct Unk02027438;
struct Unk02027458;
struct Unk02027478;
struct Unk02027484X;
struct Unk02027484Y;
struct Unk02027494;
struct Unk020274b8;
struct Unk020274d8;
struct Unk020274e0;
struct Unk020274f0;
struct Unk02027528;
struct Unk0208a2b4;
struct Unk02027540;
struct Unk0202755c;
struct Unk0202755cB;
struct Unk0202755cC;
struct Unk02027590;
struct Unk02027590B;
struct Unk02027590C;
struct Unk020275a4;
struct Unk020275b8X;
struct Unk020275b8Y;
struct Unk020275b8Z;
struct Unk020275ccX;
struct Unk020275ccZ;
struct Unk020275e0;
struct Unk020275e0B;
struct Unk020275e0C;
struct Unk020275f4X;
struct Unk020275f4Y;
struct Unk020275f4Z;
struct Unk02027608X;
struct Unk02027608Y;
struct Unk02027608Z;
struct Unk0202761cX;
struct Unk0202761cY;
struct Unk0202761cZ;
struct Unk02027630X;
struct Unk02027630Z;
struct Unk0202766c;
struct Unk02027694;
struct Unk020276a4Z;
struct Unk02027884;
struct Unk02036224B;
struct Unk0206a6fc;
struct Unk0206ab00;
struct Unk0206ccc0B;
struct Unk020772c0;
struct Unk02077434;
struct Unk02079c6c;
struct Unk02079c6cB;
struct Unk020a8df4B;
struct Unk020dc250;
struct Unk0210fff0;
struct Unk021249c8;
struct Unk021390a8;
struct Unk02139e4c;

struct Unk01ff9428 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk01ff9428B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ff9600 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk01ff9600B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffac04 {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffada4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk01ffada4X {
    /* 0 */ s32 pad_00[12];
};

struct Unk01ffada4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffb044B {
    /* 0 */ u8 pad_00[0x30];
};

struct Unk020772c0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02077434 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ struct Unk02079c6c *mUnk_30;
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
};

struct Unk02026bfcC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unk02026bfcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02026bfcC *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffdfe4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ NNSG3dRenderObj mUnk_04;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ struct Unk02026bfcB *mUnk_5c;
    /* 60 */ MtxFx43 *mUnk_60;
};

struct Unk01ffdfe4B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk01ffe160E {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 *mUnk_10;
    /* 14 */ u8 mUnk_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unk01ffe160 {
    /* 0 */ struct Unk01ffe160E mUnk_00[1];
};

struct Unk01ffe160F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
};

struct Unk01ffe160B {
    /* 0 */ struct Unk01ffe160F mUnk_00[1];
};

struct Unk01ffe160C {
    /* 0 */ struct Unk01ffe160F mUnk_00[1];
};

struct Unk01ffe160D {
    /* 0 */ struct Unk01ffe160F mUnk_00[1];
};

struct Unk01ffe32cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0206ccc0B {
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

struct Unk0206a6fc {
    /* 00 */ struct Unk0206ccc0B mUnk_00;
    /* 24 */ struct Unk01ffe32cB mUnk_24;
};

struct Unk01ffe32cC {
    /* 0 */ struct Unk0206a6fc mUnk_00[1];
};

struct Unk02026da8 {
    /* 00 */ u8 pad_00[0xb9];
    /* b9 */ s8 mUnk_b9;
};

struct Unk02026fb8 {
    /* 00 */ u8 pad_00[0xaa];
    /* aa */ u8 mUnk_aa;
};

struct Unk02026ff0 {
    /* 000 */ u8 pad_00[0x13e];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x80c];
    /* 94c */ s32 mUnk_94c;
};

struct Unk020a8df4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020273e0 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027418 {
    /* 000 */ struct Unk01ff9600 mUnk_00[2];
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unk01ffdfe4 *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ struct Unk01ffdfe4B mUnk_3c;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ s16 mUnk_6e;
    /* 070 */ s16 mUnk_70;
    /* 072 */ s16 mUnk_72;
    /* 074 */ struct Unk01ffe160 *mUnk_74;
    /* 078 */ struct Unk01ffe160B *mUnk_78;
    /* 07c */ struct Unk01ffe160C *mUnk_7c;
    /* 080 */ struct Unk01ffe160D *mUnk_80;
    /* 084 */ u16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ u8 mUnk_88[7];
    /* 08f */ s8 mUnk_8f[2];
    /* 091 */ s8 mUnk_91;
    /* 092 */ u8 pad_92[0x1];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x1];
    /* 095 */ s8 mUnk_95;
    /* 096 */ u8 pad_96[0x3];
    /* 099 */ s8 mUnk_99;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u8 pad_a4[0x4];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ s16 mUnk_dc;
    /* 0de */ u8 pad_de[0x50];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x5c];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x3c];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x4];
    /* 214 */ struct Unk0210fff0 *mUnk_214;
    /* 218 */ u8 pad_218[0x6c];
    /* 284 */ s32 mUnk_284;
    /* 288 */ u8 pad_288[0x3c];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ u8 pad_2e8[0xc];
    /* 2f4 */ struct Unk01ff9428 mUnk_2f4[6];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344;
    /* 348 */ u8 mUnk_348[0x18];
    /* 360 */ u8 mUnk_360[0x24];
    /* 384 */ u8 mUnk_384[0x18];
    /* 39c */ u8 mUnk_39c[0xc];
    /* 3a8 */ u8 mUnk_3a8[0x48];
    /* 3f0 */ struct Unk01ffada4 mUnk_3f0[6];
    /* 438 */ s32 mUnk_438[2];
    /* 440 */ s32 mUnk_440[2];
    /* 448 */ s32 mUnk_448[2];
    /* 450 */ s32 mUnk_450;
    /* 454 */ void *mUnk_454;
    /* 458 */ u8 pad_458[0x4];
    /* 45c */ void *mUnk_45c;
    /* 460 */ u8 pad_460[0x3c];
    /* 49c */ u8 mUnk_49c[0x30];
    /* 4cc */ u8 mUnk_4cc[0x90];
    /* 55c */ u8 mUnk_55c[0x30];
    /* 58c */ struct Unk01ff9600B mUnk_58c[2];
    /* 5ec */ struct Unk01ff9428B mUnk_5ec[2];
    /* 64c */ struct Unk01ffb044B mUnk_64c[2];
    /* 6ac */ struct Unk01ffada4B mUnk_6ac[2];
    /* 70c */ struct Unk01ffac04 mUnk_70c[4];
    /* 7cc */ u8 mUnk_7cc[0xc];
    /* 7d8 */ s32 mUnk_7d8;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 mUnk_7e4[0xc];
    /* 7f0 */ u8 mUnk_7f0[0x28];
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[0x1cc];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027438 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027458 {
    /* 000 */ u8 pad_00[0x91];
    /* 091 */ s8 mUnk_91[335];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x1e0];
    /* 3f0 */ struct Unk01ffada4Y mUnk_3f0[6];
    /* 438 */ s32 pad_438[2];
    /* 440 */ s32 mUnk_440[155];
    /* 6ac */ struct Unk01ffada4X mUnk_6ac[1];
    /* 6dc */ s32 pad_6dc[195];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027478 {
    /* 000 */ u8 pad_00[0x122];
    /* 122 */ u16 mUnk_122;
};

struct Unk02027494 {
    /* 00 */ u8 pad_00[0xb1];
    /* b1 */ s8 mUnk_b1;
};

struct Unk020274b8 {
    /* 000 */ u8 pad_00[0x490];
    /* 490 */ Vec3 mUnk_490;
};

struct Unk020274d8 {
    /* 000 */ u8 pad_00[0x484];
    /* 484 */ s32 mUnk_484;
};

struct Unk020274e0 {
    /* 000 */ u8 pad_00[0x484];
    /* 484 */ s32 mUnk_484;
};

struct Unk020274f0 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027528 {
    /* 000 */ u8 pad_00[0x91c];
    /* 91c */ s32 mUnk_91c;
};

struct Unk02027540 {
    /* 000 */ u8 pad_00[0x260];
    /* 260 */ Vec3 mUnk_260;
};

struct Unk0202755cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ Vec3 mUnk_24;
};

struct Unk0202755c {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unk0202755cC mUnk_3c;
};

struct Unk0202755cB {
    /* 0 */ struct Unk0202755cC mUnk_00;
};

struct Unk02027590C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02027590 {
    /* 000 */ u8 pad_00[0x330];
    /* 330 */ Vec3 mUnk_330;
};

struct Unk02027590B {
    /* 0 */ struct Unk02027590C mUnk_00;
};

struct Unk020275a4 {
    /* 000 */ u8 pad_00[0x324];
    /* 324 */ Vec3 mUnk_324;
};

struct Unk020275b8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020275b8X {
    /* 0 */ struct Unk020275b8Z mUnk_00;
};

struct Unk020275b8Y {
    /* 000 */ s32 pad_00[219];
    /* 36c */ struct Unk020275b8Z mUnk_36c;
};

struct Unk020275ccX {
    /* 0 */ struct Unk020275ccZ mUnk_00;
};

struct Unk020275e0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020275e0 {
    /* 000 */ u8 pad_00[0x33c];
    /* 33c */ Vec3 mUnk_33c;
};

struct Unk020275e0B {
    /* 0 */ struct Unk020275e0C mUnk_00;
};

struct Unk020275f4Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020275f4X {
    /* 0 */ struct Unk020275f4Z mUnk_00;
};

struct Unk020275f4Y {
    /* 000 */ s32 pad_00[210];
    /* 348 */ struct Unk020275f4Z mUnk_348;
};

struct Unk02027608Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027608X {
    /* 0 */ struct Unk02027608Z mUnk_00;
};

struct Unk02027608Y {
    /* 000 */ s32 pad_00[177];
    /* 2c4 */ Vec3 mUnk_2c4;
};

struct Unk0202761cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk0202761cX {
    /* 0 */ struct Unk0202761cZ mUnk_00;
};

struct Unk0202761cY {
    /* 000 */ s32 pad_00[180];
    /* 2d0 */ Vec3 mUnk_2d0;
};

struct Unk02027630Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027630X {
    /* 0 */ struct Unk02027630Z mUnk_00;
};

struct Unk0202766c {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ Vec3 mUnk_18c;
};

struct Unk02027694 {
    /* 00 */ u8 pad_00[0xb4];
    /* b4 */ u8 mUnk_b4;
};

struct Unk020276a4Z {
    /* 000 */ u8 pad_00[0xb3];
    /* 0b3 */ u8 mUnk_b3;
    /* 0b4 */ s32 pad_b4[41];
    /* 158 */ u16 mUnk_158;
    /* 15a */ u8 pad_15a[0x88e];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027884 {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0xa3];
    /* 132 */ s16 mUnk_132[1115];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02036224B {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[127];
    /* 2e8 */ struct Unk02027630Z mUnk_2e8;
    /* 2f4 */ s32 pad_2f4[405];
    /* 948 */ s32 mUnk_948;
};

struct Unk02079c6cB {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk02077434 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x5];
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x5];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ struct Unk02079c6cB mUnk_40;
};

struct Unk02079c6c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk0210fff0 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
};

struct Unk021390a8 {
    /* 0 */ s32 mUnk_00[15];
};

struct Unk02139e4c {
    /* 0 */ u16 mUnk_00[6];
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e[39];
};

void MI_Copy48B(const void *a0, void *a1);
void MTX_Identity43_(MtxFx43 *a0);
extern struct Unk02139e4c data_02139e4c;
extern u16 data_ov003_02198808[];

void func_02026bfc(struct Unk0200cf88 *a0);
void func_02026c14(struct Unk0200cf88 *a0);
s32 func_02026c30(struct Unk0200cf88 *a0, struct Unk021249c8 *a1);
s32 func_02026d2c(struct Unk0200cf88 *a0);
s32 func_02026da8(struct Unk02026da8 *a0);
s32 func_02026db0(struct Unk0200cf88 *a0, s32 a1);
s32 func_02026de0(struct Unk0200cf88 *a0);
s32 func_02026e58(void *a0);
void func_02026fb8(struct Unk02026fb8 *a0);
s32 func_02026fc8(void);
s32 func_02026fd0(struct Unk0200cf88 *a0);
s32 func_02026ff0(struct Unk02026ff0 *a0);
s32 func_02027050(struct Unk0200cf88 *a0);
void func_0202706c(struct Unk0200cf88 *a0, s32 a1);
void func_02027168(struct Unk0200cf88 *a0, MtxFx43 *a1, s32 a2);
void func_020271a8(struct Unk0200cf88 *a0, MtxFx43 *a1, s32 a2);
void func_020271d8(struct Unk0200cf88 *a0, MtxFx43 *a1, s32 a2);
s32 func_020273e0(struct Unk020273e0 *a0);
s32 func_02027418(struct Unk02027418 *a0);
s32 func_02027438(struct Unk02027438 *a0);
s32 func_02027458(struct Unk02027458 *a0);
s32 func_02027478(struct Unk02027478 *a0);
void func_02027484(struct Unk02027484Y *a0, struct Unk02027484X *a1);
s32 func_02027494(struct Unk02027494 *a0);
void func_0202749c(struct Unk02014188 *a0, s32 a1);
void func_020274a8(struct Unk0200cf88 *a0, Vec3 *a1);
void func_020274b8(struct Unk020274b8 *a0, struct Unk0206ab00 *a1);
s32 func_020274c8(struct Unk0200cf88 *a0);
void func_020274d8(struct Unk020274d8 *a0, s32 a1);
void func_020274e0(struct Unk020274e0 *a0, s32 a1);
void func_020274e8(struct Unk0200cf88 *a0, s32 a1);
s32 func_020274f0(struct Unk020274f0 *a0);
s32 func_02027528(struct Unk02027528 *a0);
struct Unk0208a2b4 *func_02027530(struct Unk0200cf88 *a0);
void func_02027540(struct Unk02027540 *a0, struct Unk0206ab00 *a1);
s32 func_02027554(struct Unk0200cf88 *a0);
void func_0202755c(struct Unk0202755c *a0, struct Unk0202755cB *a1);
void func_02027590(struct Unk02027590 *a0, Vec3 *a1);
void func_020275a4(struct Unk020275a4 *a0, Vec3 *a1);
void func_020275b8(struct Unk020275b8Y *a0, struct Unk020275b8X *a1);
void func_020275cc(struct Unk0200cf88 *a0, Vec3 *a1);
void func_020275e0(struct Unk020275e0 *a0, Vec3 *a1);
void func_020275f4(struct Unk020275f4Y *a0, struct Unk020275f4X *a1);
void func_02027608(struct Unk02027608Y *a0, Vec3 *a1);
void func_0202761c(struct Unk0202761cY *a0, Vec3 *a1);
void func_02027630(struct Unk02036224B *a0, struct Unk02027630X *a1);
void func_02027644(struct Unk0200cf88 *a0, Vec3 *a1);
void func_02027658(struct Unk0200cf88 *a0, Vec3 *a1);
void func_0202766c(struct Unk0202766c *a0, struct Unk0206ab00 *a1);
void func_02027680(struct Unk0200cf88 *a0, struct Unk0206ab00 *a1);
void func_02027694(struct Unk02027694 *a0);
void func_020276a4(struct Unk020276a4Z *a0, s32 a1);
s32 func_020276f8(struct Unk0200cf88 *a0);
s32 func_02027700(void *a0, void *a1);
s32 func_0202774c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1);

struct Unk0200cf88;
struct Unk02014188;
struct Unk020cf098;
struct Unk02027884;
struct Unk02027bcc;
struct Unk02027cbc;
struct Unk02027dcc;
struct Unk020cf098;
struct Unk020280b0;
struct Unk020280c8;
struct Unk020280d4Z;
struct Unk020280e4;
struct Unk020280fc;
struct Unk02028108;
struct Unk0202818cT;
struct Unk0202818cU;
struct Unk0202818cW;
struct Unk0202818cZ;
struct Unk0203e6b8;
struct Unk0203e6b8B;
struct Unk02139044;
struct Unk0213942c;

struct Unk0203e6b8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0203e6b8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk02027bcc {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x49];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027cbc {
    /* 000 */ u8 pad_00[0x8d];
    /* 08d */ u8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x43];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02027dcc {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020280b0 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020280c8 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020280d4Z {
    /* 000 */ s32 pad_00[634];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020280e4 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020280fc {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02028108 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk0202818cT {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0202818cU {
    /* 00 */ s32 pad_00[42];
    /* a8 */ Vec3 mUnk_a8;
    /* b4 */ s32 pad_b4[9];
    /* d8 */ s32 mUnk_d8;
};

struct Unk0202818cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk0202818cW {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x49];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x8];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ s32 pad_fc[89];
    /* 260 */ struct Unk0202818cZ mUnk_260;
    /* 264 */ s32 pad_264[27];
    /* 2d0 */ u8 mUnk_2d0[0x1c0];
    /* 490 */ Vec3 mUnk_490;
    /* 49c */ s32 pad_49c[339];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02139044 {
    /* 0 */ s32 mUnk_00[5];
};

struct Unk0213942c {
    /* 0 */ s32 mUnk_00[19];
};

extern u8 data_02139e0c[7][9];

s32 func_02027884(struct Unk02027884 *a0, struct Unk0200cf88 *a1);
void func_02027aac(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02027b28(struct Unk0200cf88 *a0, s32 a1);
void func_02027bcc(struct Unk02027bcc *a0, s32 a1);
s32 func_02027c48(struct Unk0200cf88 *a0);
s32 func_02027c58(void *a0, s32 a1);
void func_02027cbc(struct Unk02027cbc *a0, s32 a1);
s32 func_02027dcc(struct Unk02027dcc *a0);
void func_02027dd8(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_02027e3c(struct Unk0200cf88 *a0, s32 a1);
void func_02027e54(struct Unk02014188 *a0, s32 a1, s32 a2);
s32 func_02027eb8(void *a0, s32 a1);
void func_02027ed0(void *a0, s32 a1, s32 a2);
void func_02027f30(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_02027f68(void *a0, s32 a1);
void func_02027f7c(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_02028004(struct Unk0200cf88 *a0, s32 a1);
void func_0202801c(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_020280a0(struct Unk0200cf88 *a0, s32 a1);
void func_020280b0(struct Unk020280b0 *a0, s32 a1);
s32 func_020280c8(struct Unk020280c8 *a0);
void *func_020280d4(struct Unk020280d4Z *a0, s32 a1);
void *func_020280e4(struct Unk020280e4 *a0);
s32 func_020280f0(void *a0);
s32 func_020280fc(struct Unk020280fc *a0);
s32 func_02028108(struct Unk02028108 *a0);
s32 func_02028114(void *a0);
s32 func_02028120(struct Unk0200cf88 *a0);
void func_0202812c(struct Unk0200cf88 *a0);
struct Unk020cf098 *func_0202816c(struct Unk0200cf88 *a0);
void func_02028174(struct Unk0200cf88 *a0);
void func_02028184();
void func_02028188();
void func_0202818c(struct Unk0202818cW *a0);

struct Unk0200cf88;
struct Unk020285d8Z;
struct Unk02028ca0;
struct Unk020cf098;
struct Unk020dc378;
struct Unkov003_0218927c;

struct Unk020285d8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk02028ca0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x14];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x1];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9;
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 pad_ab[0x9];
    /* 0b4 */ u8 mUnk_b4;
    /* 0b5 */ u8 pad_b5[0x1d];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ u16 mUnk_f8;
    /* 0fa */ u8 pad_fa[0x12];
    /* 10c */ u16 mUnk_10c;
    /* 10e */ u8 pad_10e[0x4];
    /* 112 */ u16 mUnk_112;
    /* 114 */ s16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ u16 mUnk_118;
    /* 11a */ u8 pad_11a[0x4];
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u8 pad_124[0x6];
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x12];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144;
    /* 146 */ s16 mUnk_146;
    /* 148 */ u8 pad_148[0x340];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4b4];
    /* 940 */ s32 mUnk_940;
    /* 944 */ u8 pad_944[0xa4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020dc378 {
    /* 00 */ u8 pad_00[0xf4];
    /* f4 */ Vec3 mUnk_f4;
};

extern s16 data_0213a25c[][15];
extern s16 data_0213a60c[][15];

void func_02028490(struct Unk0200cf88 *a0, Vec3 *a1);
void func_020285d8(struct Unk0200cf88 *a0, Vec3 *a1, Vec3 *a2);
s32 func_02028714(void *a0, s32 a1, s32 a2);
s32 func_02028af4(struct Unk02028ca0 *a0, s32 a1);
void func_02028ca0(struct Unk02028ca0 *a0, s32 a1, s32 a2);
void func_02028ec4(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02028fd4(void *a0, s32 a1, s32 a2);
void func_02029008(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_0202911c(struct Unk0200cf88 *a0, s32 a1, s32 a2);

struct Unk020dc574Y;

struct Unk0200cf88;
struct Unk02029144;
struct Unk020cf098;
struct Unk020dc250;

struct Unk02029144 {
    /* 000 */ u8 mUnk_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x15];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x1];
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 pad_ab[0x27];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x10];
    /* 102 */ u16 mUnk_102;
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0xa];
    /* 110 */ s16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2a];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x15c];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x1e8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4b4];
    /* 940 */ s32 mUnk_940;
    /* 944 */ u8 pad_944[0xa4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

extern u16 data_02139c48[];

void func_02029144(struct Unk02029144 *a0);
void func_02029190(struct Unk02029144 *a0, s32 a1, s32 a2, s32 a3);
void func_02029248(struct Unk0200cf88 *a0);
s32 func_02029278(struct Unk02029144 *a0, s32 a1, s32 a2);
s32 func_0202937c(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202938c(struct Unk0200cf88 *a0);
s32 func_0202958c(struct Unk0200cf88 *a0);
s32 func_02029874(struct Unk0200cf88 *a0, s32 a1);

struct Unk020298c0;
struct Unk020cf098;

struct Unk020298c0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x61];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x3e];
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x60];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x150];
    /* 2f4 */ Vec3 mUnk_2f4;
    /* 300 */ Vec3 mUnk_300;
    /* 30c */ Vec3 mUnk_30c;
    /* 318 */ Vec3 mUnk_318;
    /* 324 */ Vec3 mUnk_324;
    /* 330 */ Vec3 mUnk_330;
    /* 33c */ u8 pad_33c[0xc];
    /* 348 */ Vec3 mUnk_348;
    /* 354 */ Vec3 mUnk_354;
    /* 360 */ Vec3 mUnk_360;
    /* 36c */ Vec3 mUnk_36c;
    /* 378 */ Vec3 mUnk_378;
    /* 384 */ Vec3 mUnk_384;
    /* 390 */ u8 pad_390[0xd4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x580];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

s32 func_020298c0(struct Unk020298c0 *a0, s32 a1, s32 a2, s32 a3);

struct Unk0200cf88;
struct Unk0202a5dc;
struct Unk020cf098;
struct Unkov003_0218e144;

struct Unkov003_0218e144 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk0202a5dc {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x2b8];
    /* 3b4 */ struct Unkov003_0218e144 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xc8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

void func_0202a0bc(void *a0);
s32 func_0202a308(s32 a0);
s32 func_0202a350(s32 a0);
s32 func_0202a3a0(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202a520(struct Unk0200cf88 *a0);
s32 func_0202a5a8(struct Unk0200cf88 *a0);
s32 func_0202a5dc(struct Unk0202a5dc *a0);

struct Unk0202a610;

struct Unk02009f28;
struct Unk0200cf88;
struct Unk0202a688;
struct Unk0202a838Z;
struct Unk0202a9ccU;
struct Unk0206ab00;
struct Unk02154330;
struct Unkov004_0216ae44;

struct Unk0202a688 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0xf];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x49];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x90];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x84];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ struct Unk02009f28 mUnk_260;
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ struct Unk0206ab00 mUnk_2a0;
    /* 2e8 */ u8 pad_2e8[0xcc];
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xa4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x20];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4];
    /* 490 */ struct Unk02009f28 mUnk_490;
    /* 49c */ u8 pad_49c[0x4b4];
    /* 950 */ u8 mUnk_950[0x4];
};

struct Unk0202a838Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0202a9ccU {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk02154330 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk02154330 data_02154330;

s32 func_0202a610(struct Unk0200cf88 *a0, void *a1);
s32 func_0202a688(struct Unk0202a688 *a0);
s32 func_0202a7c4(struct Unk0202a688 *a0);
s32 func_0202a838(struct Unk0202a688 *a0);
void func_0202a9cc(struct Unkov004_0216ae44 *a0);
void func_0202afa0(struct Unk0200cf88 *a0, Vec3 *a1);
s32 func_0202afd4(struct Unkov004_0216ae44 *a0);

struct Unk0202b090;
struct Unk0202b090Z;

struct Unk0202b090 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x56];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ Vec3 mUnk_18c;
    /* 198 */ u8 pad_198[0xc];
    /* 1a4 */ Vec3 mUnk_1a4;
    /* 1b0 */ u8 pad_1b0[0xf0];
    /* 2a0 */ Vec3 mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x1e4];
    /* 490 */ Vec3 mUnk_490;
};

struct Unk0202b090Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_0202b090(struct Unk0202b090 *a0);

struct Unk0200cf88;
struct Unk0202b904Z;
struct Unk0206ab00;

struct Unk0202b904Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_0202b904(struct Unk0200cf88 *a0);
void func_0202b9ec(struct Unk0200cf88 *a0);
void func_0202ba40(struct Unk0200cf88 *a0);

struct Unk0200cf88;
struct Unk0202ba94;
struct Unk0202ba94B;
struct Unk020cf098;
struct Unk0202ba94Z;
struct Unk0202bbd4;
struct Unk0202bbf0;
struct Unk0202bc0c;
struct Unk0202bc28;
struct Unk0206ab00;

struct Unk0202ba94B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk0202ba94 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x90];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x34];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x1e4];
    /* 490 */ struct Unk0202ba94B mUnk_490;
    /* 49c */ u8 pad_49c[0x54c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk0202ba94Z {
    /* 0 */ struct Unk0202ba94B mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0202bbd4 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bbf0 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bc0c {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bc28 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

void func_0202ba94(struct Unk0202ba94 *a0);
void func_0202bbd4(struct Unk0202bbd4 *a0);
void func_0202bbf0(struct Unk0202bbf0 *a0);
void func_0202bc0c(struct Unk0202bc0c *a0);
void func_0202bc28(struct Unk0202bc28 *a0);
void func_0202bc44(struct Unk0200cf88 *a0);
void func_0202bc60(struct Unk0200cf88 *a0);
void func_0202bc7c(struct Unk0200cf88 *a0);
void func_0202bc98(struct Unk0200cf88 *a0);
void func_0202bcb4(struct Unk0200cf88 *a0);
void func_0202bcd0(struct Unk0200cf88 *a0);
void func_0202bcec(struct Unk0200cf88 *a0);
void func_0202bd08(struct Unk0200cf88 *a0);
void func_0202bd24(struct Unk0200cf88 *a0);
void func_0202bd40(struct Unk0200cf88 *a0);
void func_0202bd5c(struct Unk0200cf88 *a0);
void func_0202bd78(struct Unk0200cf88 *a0);
void func_0202bd94(struct Unk0200cf88 *a0);
void func_0202bdb0(struct Unk0200cf88 *a0);
void func_0202bdcc(struct Unk0200cf88 *a0);
s32 func_0202bdf0(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_0202c0c0(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202c2b8(struct Unk0200cf88 *a0, s32 a1);

struct Unk0200cf88;

s32 func_0202c55c(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202c9f0(struct Unk0200cf88 *a0, s32 a1);

struct Unk0200cf88;
struct Unk0202a610;

extern s16 data_0213a100[][9];
extern s16 data_0213a36c[][9];

s32 func_0202cde8(struct Unk0200cf88 *a0, s32 a1, struct Unk0202a610 *a2, s32 a3);
void func_0202d3cc(struct Unk0200cf88 *a0);
s32 func_0202d6c0(struct Unk0200cf88 *a0);
void func_0202d6e0(struct Unk0200cf88 *a0, s32 a1);
void func_0202d804(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202d930(void *a0, s32 a1, s32 a2, u32 a3, u8 a4, s32 a5);

struct Unk0200cf88;
struct Unk0202db08;
struct Unk020cf098;
struct Unk02139dd0;

struct Unk0202db08 {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x8d4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02139dd0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern struct Unk02139dd0 data_02139dd0;

s32 func_0202dabc(struct Unk0200cf88 *a0);
s32 func_0202daec(struct Unk0200cf88 *a0);
s32 func_0202db08(void *a0, s32 a1);
s32 func_0202dbc4(struct Unk0202db08 *a0);
s32 func_0202df7c(void *a0);
s32 func_0202dfb0(struct Unk0200cf88 *a0);
s32 func_0202dfe4(struct Unk0200cf88 *a0);
s32 func_0202dff8(s32 a0, u32 a1);

struct Unk0202db08;

BOOL func_0202e1e0(struct Unk0202db08 *a0, s32 a1, u32 a2);

struct Unk0202ed48;
struct Unk020cf098;

struct Unk0202ed48 {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x8d4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

extern u16 data_02139a9c[];

s32 func_0202ed48(struct Unk0202ed48 *a0, s32 a1, u32 a2);
s32 func_0202eddc(struct Unk0202ed48 *a0, s32 a1);
s32 func_0202f024(struct Unk0202ed48 *a0, s32 a1);

struct Unk0200cf88;
struct Unk0202fa6c;
struct Unk020cf098;
struct Unk02135154;
struct Unk02135154B;

struct Unk0202fa6c {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x17];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x44];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x12];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x4c];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x894];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02135154B {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk02135154 {
    /* 0 */ struct Unk02135154B mUnk_00[9];
};

extern u16 data_02139acc[];
extern u16 data_02139bbc[];
extern u16 data_02139be4[];
extern s32 data_02139ffc[];

void func_0202f2dc(void *a0);
void func_0202f3cc(void *a0);
void func_0202f4b8(void *a0);
void func_0202f5a8(void *a0);
s32 func_0202f694(void *a0);
s32 func_0202f6e8(struct Unk0200cf88 *a0);
s32 func_0202f818(struct Unk0200cf88 *a0);
s32 func_0202f9a0(struct Unk0200cf88 *a0);
void *func_0202f9b4(struct Unk0200cf88 *a0);
void func_0202fa18(void *a0);
s32 func_0202fa5c(void *a0);
s32 func_0202fa6c(void *a0, s32 a1);

struct Unk0202fa6c;

s32 func_0202fd60(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_020300c0(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_020306f0(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_02030d5c(struct Unk0202fa6c *a0, s32 a1);
s32 func_0203114c(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_020315a8(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_02031854(struct Unk0202fa6c *a0, s32 a1);

struct Unk0202fa6c;

s32 func_02031f6c(struct Unk0202fa6c *a0, s32 a1);

struct Unk0200cf88;
struct Unk0203260c;
struct Unk0206ab00;

s32 func_020325d0(struct Unk0200cf88 *a0);
s32 func_020325e4(struct Unk0200cf88 *a0);
s32 func_020325f8(struct Unk0200cf88 *a0);
s32 func_0203260c(struct Unk0203260c *a0);
s32 func_0203278c(struct Unk0200cf88 *a0, s32 a1);

struct Unk0200cf88;

void func_020327bc(struct Unk0200cf88 *a0, Vec3 *a1, s32 a2);

struct Unk0200cf88;

s32 func_02033bf4(void);
void func_02033c98(struct Unk0200cf88 *a0);
void func_02033dd4(struct Unk0200cf88 *a0);
void func_02033e78(struct Unk0200cf88 *a0);
s32 func_02033e94(struct Unk0200cf88 *a0);
s32 func_02033ea0(struct Unk0200cf88 *a0);
s32 func_02033eac(struct Unk0200cf88 *a0);
s32 func_02033eb8(struct Unk0200cf88 *a0);
s32 func_02033ec4(struct Unk0200cf88 *a0);
s32 func_02033ed0(struct Unk0200cf88 *a0);
s32 func_02033edc(struct Unk0200cf88 *a0);
s32 func_02033ee8(struct Unk0200cf88 *a0);
s32 func_02033f30(struct Unk0200cf88 *a0);
s32 func_02033ff0(struct Unk0200cf88 *a0);
s32 func_02034208(struct Unk0200cf88 *a0);

struct Unk0202a610;

s32 func_02034430(void *a0, struct Unk0202a610 *a1, s32 a2);

struct Unk020344e8;
struct Unk020344e8B;

struct Unk020344e8 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ struct Unk020344e8B *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x2b];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x62];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk020344e8B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

s32 func_020344e8(struct Unk020344e8 *a0);

struct Unk0200cf88;
struct Unk02034fc0Z;
struct Unk020351a0;
struct Unk02039708Z;
struct Unk0203560cB;
struct Unk02139b78;

struct Unk02034fc0Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02139b78 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

extern struct Unk02139b78 data_02139b78[];

s32 func_02034b38(struct Unk0200cf88 *a0);
s32 func_02034be4(struct Unk0200cf88 *a0);
s32 func_02034c44(struct Unk0200cf88 *a0);
s32 func_02034c74(struct Unk0200cf88 *a0);
s32 func_02034ca4(struct Unk0200cf88 *a0);
s32 func_02034cf8(struct Unk0200cf88 *a0);
s32 func_02034d9c(struct Unk0200cf88 *a0);
s32 func_02034e14(struct Unk0200cf88 *a0);
s32 func_02034e44(void *a0);
s32 func_02034e8c(struct Unk0200cf88 *a0);
void func_02034f60(void);
void func_02034fc0(struct Unk0200cf88 *a0);
void *func_020350fc(struct Unk0200cf88 *a0);
s32 func_02035104(struct Unk020351a0 *a0);
s32 func_020351a0(struct Unk020351a0 *a0);
s32 func_0203523c(struct Unk0200cf88 *a0);
s32 func_02035250(struct Unk0200cf88 *a0);
s32 func_02035264(struct Unk0200cf88 *a0, s32 a1);
s32 func_020352ec(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_0203535c(struct Unk0200cf88 *a0);
s32 func_020353bc(struct Unk0200cf88 *a0, s32 a1);
s32 func_02035424(struct Unk0200cf88 *a0, s32 a1);
s32 func_02035450(struct Unk0200cf88 *a0, s32 a1);
s32 func_0203547c(struct Unk0200cf88 *a0, s32 a1);
s32 func_020354a8(struct Unk0200cf88 *a0, s32 a1);
s32 func_0203560c(struct Unk0200cf88 *a0, struct Unk0203560cB *a1);
s32 func_020356ec(struct Unk0200cf88 *a0);
s32 func_0203571c(struct Unk0200cf88 *a0);

struct Unk0200cf88;
struct Unk02014188;
struct Unk02035780;
struct Unk02036164B;
struct Unk021249c8;
struct Unkov006_0215e870;

struct Unkov006_0215e870 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern s16 data_02139a90[];

s32 func_0203574c(struct Unk0200cf88 *a0);
void func_02035780(struct Unk02035780 *a0);
void func_020358c8(void *a0);
void func_02035978(struct Unk02035780 *a0, s32 a1);
void func_02035b44(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035c9c(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035e18(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035fcc(struct Unk0200cf88 *a0, s32 a1);
void func_02035fd8(void *a0);
void func_02036054(void);
s32 func_02036114(struct Unk0200cf88 *a0, s32 a1);
s32 func_0203614c(struct Unk0200cf88 *a0);
struct Unk02036164B *func_02036164(struct Unk0200cf88 *a0);
struct Unkov006_0215e870 *func_02036188(struct Unk0200cf88 *a0);
struct Unk021249c8 *func_020361ac(struct Unk0200cf88 *a0);
struct Unk0200cf88 *func_020361f0(struct Unk0200cf88 *a0);
void *func_02036224(struct Unk02014188 *a0);
struct Unk0200cf88 *func_02036258(struct Unk0200cf88 *a0);

struct Unk0200cf88;
struct Unk02036768;
struct Unk02036768Y;

struct Unk02036768 {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 pad_9a[0xa];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xa];
    /* b0 */ Vec3 mUnk_b0;
    /* bc */ Vec3 mUnk_bc;
    /* c8 */ s32 pad_c8[12];
    /* f8 */ s32 mUnk_f8;
};

struct Unk02036768Y {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

s32 func_020362a8(void *a0, void *a1);
void func_0203647c(struct Unk0200cf88 *a0);
s32 func_02036768(struct Unk0200cf88 *a0, struct Unk02036768 *a1, Vec3 *a2, Vec3 *a3, s16 *a4);
s32 func_02036874(void *a0, void *a1);
void func_0203688c(void *a0, Vec3 *a1, Vec3 *a2);
void func_02036b54(struct Unk0200cf88 *a0, s32 a1);

s32 func_02036c18(void *a0, s32 a1, s32 a2);

struct Unk0203260c;
struct Unk020cf098;
struct Unk0200cf88;
struct Unk02037130Z;

struct Unk0203260c {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x26];
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ s32 pad_b0[19];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0xa6];
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 pad_1a8[1];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[47];
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 pad_2a4[1];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[66];
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[345];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 pad_928[48];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02037130Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

extern s32 (*data_02139cb4[])();
extern s32 data_02139cfc[];
extern s32 data_02139d18[];
extern s32 data_02139d34[];

s32 func_02037130(struct Unk0200cf88 *a0, s32 a1);

struct Unk0200cf88;
struct Unk02037ed0;
struct Unkov004_02167384;

struct Unkov004_02167384 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unk02037ed0 {
    /* 000 */ u8 pad_00[0x8e];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x44];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x34];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x8];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ struct Unkov004_02167384 mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_02167384 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x64];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

void func_02037a8c(struct Unk0200cf88 *a0, s32 a1);
void func_02037b2c(struct Unk0200cf88 *a0);
void func_02037c00(struct Unk0200cf88 *a0, s32 a1);
void func_02037c80(struct Unk0200cf88 *a0, s32 a1);
void func_02037d34(struct Unk0200cf88 *a0);
void func_02037e08(struct Unk0200cf88 *a0, s32 a1);
void func_02037e18(struct Unk0200cf88 *a0, s32 a1);
void func_02037ed0(struct Unk02037ed0 *a0);
s32 func_02037f28(void);
s32 func_02037f70(void);
s32 func_02037fb8(struct Unk0200cf88 *a0);
s32 func_0203801c(void);
s32 func_02038060(struct Unk0200cf88 *a0);
s32 func_02038094(struct Unk0200cf88 *a0);

struct Unk0200cf88;
struct Unk021249c8;
struct Unk020cf098;

s32 func_0203820c(struct Unk0200cf88 *a0);
s32 func_020382c4(struct Unk0200cf88 *a0);
s32 func_020383b0(struct Unk0200cf88 *a0);
s32 func_020384a0(struct Unk0200cf88 *a0, s32 a1);
s32 func_02038514(struct Unk0200cf88 *a0, s32 a1);
s32 func_02038588(struct Unk0200cf88 *a0, s32 a1);
s32 func_02038620(struct Unk0200cf88 *a0, struct Unk021249c8 *a1);
void func_020387f0(struct Unk0200cf88 *a0, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 a5, s32 a6, s32 a7);

#include "matrix_4x3_basic_2.h"

struct Unk0200cf88;
struct Unk02039708Y;
struct Unk02039708Z;

struct Unk02039708Y {
    /* 000 */ s32 pad_00[29];
    /* 074 */ struct Unk02039708Z *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be[138];
    /* 148 */ u16 mUnk_148;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ u16 mUnk_14c;
    /* 14e */ u8 pad_14e[0x4];
    /* 152 */ s16 mUnk_152[8];
    /* 162 */ s16 mUnk_162[1];
};

struct Unk02039708Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 pad_1a[0x6];
    /* 20 */ s32 mUnk_20;
};

void MTX_RotY43_(MtxFx43 *a0, s32 a1, s32 a2);

void func_02038ce8(struct Unk0200cf88 *a0, Vec3 *a1, s32 *a2, s32 *a3, s32 *a4);
void func_020390b8(void *a0, s32 a1);
void func_0203910c(void *a0);
void func_02039128(struct Unk0200cf88 *a0);
s32 func_0203913c(void *a0, void *a1, s32 a2);
void func_02039294(Vec3 *a0, Vec3 *a1, Vec3 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_02039268(struct Unk0200cf88 *a0);
s32 func_020394dc(struct Unk0200cf88 *a0);
void func_020394f8(struct Unk0200cf88 *a0);
void func_02039588(struct Unk0200cf88 *a0);
void func_020395c4(struct Unk0200cf88 *a0);
void func_02039600(struct Unk0200cf88 *a0);
void func_0203964c(struct Unk0200cf88 *a0);
void func_0203968c(void *a0);
void func_020396cc(struct Unk0200cf88 *a0);
void func_02039708(struct Unk02039708Y *a0, s32 a1, s32 a2, s32 a3, s16 a4, u16 a5);
void func_02039948(struct Unk0200cf88 *a0);

struct Unk0200cf88;

s32 func_020399a4(struct Unk0200cf88 *a0);

struct Unk02028ca0;

void func_020399e8(struct Unk02028ca0 *a0);

struct Unk02029144;

void func_0203aa00(struct Unk02029144 *a0);

#include "code_020142a4.h"

struct Unk0200cf88;
struct Unk02026b58;
struct Unk02040ea8;
struct Unk020cf098;

struct Unk02040ea8 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x43];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x1e];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ u8 pad_10c[0x6];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2c];
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144[2];
    /* 148 */ u8 pad_148[0x158];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x73c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02139bd0 {
    /* 00 */ s16 mUnk_00[9];
};

struct Unk02135274 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

s32 func_0203b0ac(struct Unk0200cf88 *a0);
void func_0203b0dc(struct Unk02040ea8 *a0);
void func_0203b384(struct Unk0200cf88 *a0);
void func_0203b3c4(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3);
void func_0203b40c(struct Unk0200cf88 *a0);
void func_0203b458(struct Unk02026b58 *a0);
void func_0203b474(struct Unk0200cf88 *a0);
void *func_0203b8e8(u32 a0, s32 a1);
s32 func_0203b920(struct Unk0200cf88 *a0);

struct Unk0200e890;
struct Unk0201e570;
struct Unk020258ac;
struct Unk02025964;
struct Unk02025d80;
struct Unk02026b58;
struct Unk020b2748;
struct Unkov006_02163830;
struct Unkov006_021638d8;
void func_02020724(struct Unk0200cf88 *a0);
void func_020206f0(struct Unk0200cf88 *a0);
void func_020206bc(struct Unk0200cf88 *a0);
void func_02020688(struct Unk0200cf88 *a0);
void func_02020654(struct Unk0200cf88 *a0);
void func_02020620(struct Unk0200cf88 *a0);
void func_020205ec(struct Unk0200cf88 *a0);
void func_020205b8(struct Unk0200cf88 *a0);
void func_02020584(struct Unk0200cf88 *a0);
void func_02020550(struct Unk0200cf88 *a0);
void func_0202051c(struct Unk0200cf88 *a0);
void func_020204e8(struct Unk0200cf88 *a0);
void func_020204b4(struct Unk0200cf88 *a0);
void func_02020488(struct Unk0200cf88 *a0);
void func_02020460(struct Unk0200cf88 *a0);
void func_ov003_021620c8(struct Unk0200cf88 *a0);
void func_ov003_02162008(struct Unk0200cf88 *a0);
void func_ov003_02161f48(struct Unk0200cf88 *a0);
void func_ov003_02161e88(struct Unk0200cf88 *a0);
void func_ov003_02161dc8(struct Unk0200cf88 *a0);
void func_ov003_02161d08(struct Unk0200cf88 *a0);
void func_ov003_02161c48(struct Unk0200cf88 *a0);
void func_ov003_02161b88(struct Unk0200cf88 *a0);
void func_ov003_02161ac8(struct Unk0200cf88 *a0);
void func_ov003_02161a08(struct Unk0200cf88 *a0);
void func_ov003_02161948(struct Unk0200cf88 *a0);
void func_ov003_02161888(struct Unk0200cf88 *a0);
void func_ov003_021617c8(struct Unk0200cf88 *a0);
void func_ov003_02161708(struct Unk0200cf88 *a0);
void func_ov003_0216164c(struct Unk0200cf88 *a0);
void func_ov003_02161594(struct Unk0200cf88 *a0);
void func_ov003_02161408(struct Unk0200cf88 *a0);
void func_ov003_02161280(struct Unk0200cf88 *a0);
void func_ov003_021610f4(struct Unk0200cf88 *a0);
void func_ov003_02160f68(struct Unk0200cf88 *a0);
void func_ov003_02160ddc(struct Unk0200cf88 *a0);
void func_ov003_02160c50(struct Unk0200cf88 *a0);
void func_ov003_02160ac4(struct Unk0200cf88 *a0);
void func_ov003_0216093c(struct Unk0200cf88 *a0);
void func_ov003_021607b4(struct Unk0200cf88 *a0);
void func_ov003_02160628(struct Unk0200cf88 *a0);
void func_ov003_0216049c(struct Unk0200cf88 *a0);
void func_ov003_02160310(struct Unk0200cf88 *a0);
void func_ov003_02160184(struct Unk0200cf88 *a0);
void func_ov003_02160000(struct Unk0200cf88 *a0);
void func_ov003_0215fe78(struct Unk0200cf88 *a0);
void func_ov003_0215fc70(struct Unk0200cf88 *a0);
void func_ov003_0215fa6c(struct Unk0200cf88 *a0);
void func_ov003_0215f860(struct Unk0200cf88 *a0);
void func_ov003_0215f654(struct Unk0200cf88 *a0);
void func_ov003_0215f448(struct Unk0200cf88 *a0);
void func_ov003_0215f23c(struct Unk0200cf88 *a0);
void func_ov003_0215f030(struct Unk0200cf88 *a0);
void func_ov003_0215ee28(struct Unk0200cf88 *a0);
void func_ov003_0215ec24(struct Unk0200cf88 *a0);
void func_ov003_0215ea18(struct Unk0200cf88 *a0);
void func_ov003_0215e80c(struct Unk0200cf88 *a0);
void func_ov003_0215e600(struct Unk0200cf88 *a0);
void func_ov003_0215e3f4(struct Unk0200cf88 *a0);
void func_ov003_0215e1ec(struct Unk0200cf88 *a0);
void func_ov003_0215dfe8(struct Unk0200cf88 *a0);
void func_ov003_0215ded8(struct Unk0200cf88 *a0);
void func_ov003_0215ddcc(struct Unk0200cf88 *a0);
void func_ov003_0215dcb8(struct Unk0200cf88 *a0);
void func_ov003_0215dba4(struct Unk0200cf88 *a0);
void func_ov003_0215da90(struct Unk0200cf88 *a0);
void func_ov003_0215d97c(struct Unk0200cf88 *a0);
void func_ov003_0215d868(struct Unk0200cf88 *a0);
void func_ov003_0215d758(struct Unk0200cf88 *a0);
void func_ov003_0215d64c(struct Unk0200cf88 *a0);
void func_ov003_0215d538(struct Unk0200cf88 *a0);
void func_ov003_0215d424(struct Unk0200cf88 *a0);
void func_ov003_0215d310(struct Unk0200cf88 *a0);
void func_ov003_0215d1fc(struct Unk0200cf88 *a0);
void func_ov003_0215d0ec(struct Unk0200cf88 *a0);
void func_ov003_0215cfe0(struct Unk0200cf88 *a0);
void func_02020438(struct Unk0200cf88 *a0);
void func_0202040c(struct Unk0200cf88 *a0);
void func_020203e0(struct Unk0200cf88 *a0);
void func_020203b4(struct Unk0200cf88 *a0);
void func_02020388(struct Unk0200cf88 *a0);
void func_02020360(struct Unk0200cf88 *a0);
void func_02020334(struct Unk0200cf88 *a0);
void func_0202030c(struct Unk0200cf88 *a0);
void func_020202e0(struct Unk0200cf88 *a0);
void func_020202b4(struct Unk0200cf88 *a0);
void func_02020288(struct Unk0200cf88 *a0);
void func_0202025c(struct Unk0200cf88 *a0);
void func_02020230(struct Unk0200cf88 *a0);
void func_02020204(struct Unk0200cf88 *a0);
void func_020201d8(struct Unk0200cf88 *a0);
void func_02020104(struct Unk0200cf88 *a0);
void func_020200dc(struct Unk0200cf88 *a0);
void func_020200a8(struct Unk0200cf88 *a0);
void func_0202005c(struct Unk0200cf88 *a0);
void func_02020004(struct Unk0200cf88 *a0);
void func_0201ffbc(struct Unk0200cf88 *a0);
void func_0201ff80(struct Unk0200cf88 *a0);
void func_0201ff38(struct Unk0200cf88 *a0);
void func_0201ff00(struct Unk0200cf88 *a0);
void func_0201fed8(struct Unk0200cf88 *a0);
void func_0201feb0(struct Unk0200cf88 *a0);
void func_0201fe88(struct Unk0200cf88 *a0);
void func_0201fe60(struct Unk0200cf88 *a0);
void func_0201fe38(struct Unk0200cf88 *a0);
void func_0201fe10(struct Unk0200cf88 *a0);
void func_0201fde8(struct Unk0200cf88 *a0);
void func_0201fdc0(struct Unk0200cf88 *a0);
void func_0201fd98(struct Unk0200cf88 *a0);
void func_0201fd70(struct Unk0200cf88 *a0);
void func_0201fd48(struct Unk0200cf88 *a0);
void func_0201fd20(struct Unk0200cf88 *a0);
void func_0201fcf8(struct Unk0200cf88 *a0);
void func_0201fcd0(struct Unk0200cf88 *a0);
void func_0201fca8(struct Unk0200cf88 *a0);
void func_0201fc7c(struct Unk0200cf88 *a0);
void func_0201fc50(struct Unk0200cf88 *a0);
void func_0201fc0c(struct Unk0200cf88 *a0);
void func_0201fbc8(struct Unk0200cf88 *a0);
void func_0201fb84(struct Unk0200cf88 *a0);
void func_0201fb40(struct Unk0200cf88 *a0);
void func_0201fafc(struct Unk0200cf88 *a0);
void func_0201fab8(struct Unk0200cf88 *a0);
void func_0201fa74(struct Unk0200cf88 *a0);
void func_0201fa2c(struct Unk0200cf88 *a0);
void func_0201f9f4(struct Unk0200cf88 *a0);
void func_0201f9b8(struct Unk0200cf88 *a0);
void func_0201f98c(struct Unk0200cf88 *a0);
void func_0201f960(struct Unk0200cf88 *a0);
void func_0201f928(struct Unk0200cf88 *a0);
void func_0201f8ec(struct Unk0200cf88 *a0);
void func_0201f8c4(struct Unk0200cf88 *a0);
void func_0201f89c(struct Unk0200cf88 *a0);
void func_0201f874(struct Unk0200cf88 *a0);
void func_0201f84c(struct Unk0200cf88 *a0);
void func_0201f824(struct Unk0200cf88 *a0);
void func_0201f7fc(struct Unk0200cf88 *a0);
void func_0201f7d4(struct Unk0200cf88 *a0);
void func_0201f7ac(struct Unk0200cf88 *a0);
void func_0201f784(struct Unk0200cf88 *a0);
void func_0201f75c(struct Unk0200cf88 *a0);
void func_0201f734(struct Unk0200cf88 *a0);
void func_0201f70c(struct Unk0200cf88 *a0);
void func_0201f6d4(struct Unk0200cf88 *a0);
void func_0201f69c(struct Unk0200cf88 *a0);
void func_0201f664(struct Unk0200cf88 *a0);
void func_0201f62c(struct Unk0200cf88 *a0);
void func_0201f5f4(struct Unk0200cf88 *a0);
void func_0201f5bc(struct Unk0200cf88 *a0);
void func_0201f584(struct Unk0200cf88 *a0);
void func_0201f454(struct Unk0200cf88 *a0);
void func_0201f40c(struct Unk0200cf88 *a0);
void func_0201f3c4(struct Unk0200cf88 *a0);
void func_0201f37c(struct Unk0200cf88 *a0);
void func_0201f334(struct Unk0200cf88 *a0);
void func_0201f2f0(struct Unk0200cf88 *a0);
void func_020201ac(struct Unk0200cf88 *a0);
void func_02020180(struct Unk0200cf88 *a0);
void func_02020158(struct Unk0200cf88 *a0);
void func_0202012c(struct Unk0200cf88 *a0);
void func_0201f2c8(struct Unk0200cf88 *a0);
void func_0201f29c(struct Unk0200cf88 *a0);
void func_0201f270(struct Unk0200cf88 *a0);
void func_0201f244(struct Unk0200cf88 *a0);
void func_0201f21c(struct Unk0200cf88 *a0);
void func_0201f1f0(struct Unk0200cf88 *a0);
void func_0201f1c4(struct Unk0200cf88 *a0);
void func_0201f198(struct Unk0200cf88 *a0);
void func_0201f170(struct Unk0200cf88 *a0);
void func_0201f144(struct Unk0200cf88 *a0);
void func_0201f118(struct Unk0200cf88 *a0);
void func_0201f0ec(struct Unk0200cf88 *a0);
void func_0201f0c0(struct Unk0200cf88 *a0);
void func_0201f094(struct Unk0200cf88 *a0);
void func_0201f06c(struct Unk0200cf88 *a0);
void func_0201f040(struct Unk0200cf88 *a0);
void func_0201f014(struct Unk0200cf88 *a0);
void func_0201efec(struct Unk0200cf88 *a0);
void func_0201efc0(struct Unk0200cf88 *a0);
void func_0201ef94(struct Unk0200cf88 *a0);
void func_0201ef68(struct Unk0200cf88 *a0);
void func_0201ef3c(struct Unk0200cf88 *a0);
void func_0201ef10(struct Unk0200cf88 *a0);
void func_0201eee4(struct Unk0200cf88 *a0);
void func_0201eebc(struct Unk0200cf88 *a0);
void func_0201ee90(struct Unk0200cf88 *a0);
void func_0201ee64(struct Unk0200cf88 *a0);
void func_0201ee38(struct Unk0200cf88 *a0);
void func_0201ee10(struct Unk0200cf88 *a0);
void func_0201ede4(struct Unk0200cf88 *a0);
void func_0201edb8(struct Unk0200cf88 *a0);
void func_0201ed8c(struct Unk0200cf88 *a0);
void func_0201ed64(struct Unk0200cf88 *a0);
void func_0201ed38(struct Unk0200cf88 *a0);
void func_0201ed0c(struct Unk0200cf88 *a0);
void func_0201ece0(struct Unk0200cf88 *a0);
void func_0201ecb8(struct Unk0200cf88 *a0);
void func_0201ec8c(struct Unk0200cf88 *a0);
void func_0201ec60(struct Unk0200cf88 *a0);
void func_0201ec34(struct Unk0200cf88 *a0);
void func_0201ec0c(struct Unk0200cf88 *a0);
void func_0201ebe0(struct Unk0200cf88 *a0);
void func_0201ebb8(struct Unk0200cf88 *a0);
void func_0201eb8c(struct Unk0200cf88 *a0);
void func_0201eb60(struct Unk0200cf88 *a0);
void func_0201eb34(struct Unk0200cf88 *a0);
void func_0201eb0c(struct Unk0200cf88 *a0);
void func_0201eae0(struct Unk0200cf88 *a0);
void func_0201eab4(struct Unk0200cf88 *a0);
void func_0201ea88(struct Unk0200cf88 *a0);
void func_0201ea60(struct Unk0200cf88 *a0);
void func_0201ea34(struct Unk0200cf88 *a0);
void func_0201ea08(struct Unk0200cf88 *a0);
void func_0201e9dc(struct Unk0200cf88 *a0);
void func_0201e9b4(struct Unk0200cf88 *a0);
void func_0201e988(struct Unk0200cf88 *a0);
void func_0201e95c(struct Unk0200cf88 *a0);
void func_0201e930(struct Unk0200cf88 *a0);
void func_0201e908(struct Unk0200cf88 *a0);
void func_0201e8dc(struct Unk0200cf88 *a0);
void func_0201e8b4(struct Unk0200cf88 *a0);
void func_0201e888(struct Unk0200cf88 *a0);
void func_0201e85c(struct Unk0200cf88 *a0);
void func_0201e830(struct Unk0200cf88 *a0);
void func_0201e808(struct Unk0200cf88 *a0);
void func_0201e7dc(struct Unk0200cf88 *a0);
void func_0201e7b0(struct Unk0200cf88 *a0);
void func_0201e784(struct Unk0200cf88 *a0);
void func_0201e758(struct Unk0200cf88 *a0);
void func_0201e72c(struct Unk0200cf88 *a0);
void func_0201e704(struct Unk0200cf88 *a0);
void func_0201e6d8(struct Unk0200cf88 *a0);
void func_ov003_0216ae38(struct Unk0200cf88 *a0);
void func_ov003_0216ade8(struct Unk0200cf88 *a0);
void func_ov003_0216ada4(struct Unk0200cf88 *a0);
void func_ov003_0216ad70(struct Unk0200cf88 *a0);
void func_ov003_0216ad28(struct Unk0200cf88 *a0);
void func_ov003_0216acd8(struct Unk0200cf88 *a0);
void func_ov003_0216ac88(struct Unk0200cf88 *a0);
void func_ov003_0216ac20(struct Unk0200cf88 *a0);
void func_ov003_0216abc8(struct Unk0200cf88 *a0);
void func_ov003_0216ab70(struct Unk0200cf88 *a0);
void func_ov003_0216ab18(struct Unk0200cf88 *a0);
void func_ov003_0216aa88(struct Unk0200cf88 *a0);
void func_ov003_0216a9fc(struct Unk0200cf88 *a0);
void func_ov003_0216a9a0(struct Unk0200cf88 *a0);
void func_ov003_0216a934(struct Unk0200cf88 *a0);
void func_ov003_0216a8e8(struct Unk0200cf88 *a0);
void func_ov003_0216a86c(struct Unk0200cf88 *a0);
void func_ov003_0216a800(struct Unk0200cf88 *a0);
void func_ov003_0216a794(struct Unk0200cf88 *a0);
void func_ov003_0216a728(struct Unk0200cf88 *a0);
void func_ov003_0216a6c0(struct Unk0200cf88 *a0);
void func_ov003_0216a65c(struct Unk0200cf88 *a0);
void func_ov003_0216a600(struct Unk0200cf88 *a0);
void func_ov003_0216a594(struct Unk0200cf88 *a0);
void func_ov003_0216a548(struct Unk0200cf88 *a0);
void func_ov003_0216a4cc(struct Unk0200cf88 *a0);
void func_ov003_0216a460(struct Unk0200cf88 *a0);
void func_ov003_0216a3fc(struct Unk0200cf88 *a0);
void func_ov003_0216a398(struct Unk0200cf88 *a0);
void func_ov003_0216a32c(struct Unk0200cf88 *a0);
void func_ov003_0216a2c4(struct Unk0200cf88 *a0);
void func_ov003_0216a268(struct Unk0200cf88 *a0);
void func_ov003_0216a1fc(struct Unk0200cf88 *a0);
void func_ov003_0216a1b0(struct Unk0200cf88 *a0);
void func_ov003_0216a134(struct Unk0200cf88 *a0);
void func_ov003_0216a0c8(struct Unk0200cf88 *a0);
void func_ov003_0216a06c(struct Unk0200cf88 *a0);
void func_ov003_0216a010(struct Unk0200cf88 *a0);
void func_ov003_02169fb0(struct Unk0200cf88 *a0);
void func_ov003_02169f54(struct Unk0200cf88 *a0);
void func_ov003_02169f0c(struct Unk0200cf88 *a0);
void func_ov003_02169ecc(struct Unk0200cf88 *a0);
void func_ov003_02169e8c(struct Unk0200cf88 *a0);
void func_ov003_02169e44(struct Unk0200cf88 *a0);
void func_ov003_02169dfc(struct Unk0200cf88 *a0);
void func_ov003_02169db4(struct Unk0200cf88 *a0);
void func_ov003_02169d6c(struct Unk0200cf88 *a0);
void func_ov003_02169d20(struct Unk0200cf88 *a0);
void func_ov003_02169cd8(struct Unk0200cf88 *a0);
void func_ov003_0215cf28(struct Unk0200cf88 *a0);
void func_ov003_0215ce70(struct Unk0200cf88 *a0);
void func_ov003_0215cdb8(struct Unk0200cf88 *a0);
void func_ov003_0215cd00(struct Unk0200cf88 *a0);
void func_ov003_0215cc48(struct Unk0200cf88 *a0);
void func_ov003_0215cb90(struct Unk0200cf88 *a0);
void func_ov003_0215cad8(struct Unk0200cf88 *a0);
void func_ov003_0215ca24(struct Unk0200cf88 *a0);
void func_ov003_0215c974(struct Unk0200cf88 *a0);
void func_ov003_0215c7f0(struct Unk0200cf88 *a0);
void func_ov003_0215c66c(struct Unk0200cf88 *a0);
void func_ov003_0215c4e8(struct Unk0200cf88 *a0);
void func_ov003_0215c368(struct Unk0200cf88 *a0);
void func_ov003_0215c1e4(struct Unk0200cf88 *a0);
void func_ov003_0215c064(struct Unk0200cf88 *a0);
void func_ov003_0215bee4(struct Unk0200cf88 *a0);
void func_ov003_0215bd68(struct Unk0200cf88 *a0);
void func_ov003_0215bbe8(struct Unk0200cf88 *a0);
void func_ov003_0215b9e8(struct Unk0200cf88 *a0);
void func_ov003_0215b7e4(struct Unk0200cf88 *a0);
void func_ov003_0215b5e0(struct Unk0200cf88 *a0);
void func_ov003_0215b3e4(struct Unk0200cf88 *a0);
void func_ov003_0215b1e0(struct Unk0200cf88 *a0);
void func_ov003_0215afe0(struct Unk0200cf88 *a0);
void func_ov003_0215ade4(struct Unk0200cf88 *a0);
void func_ov003_0215abe4(struct Unk0200cf88 *a0);
void func_ov003_0215a9e8(struct Unk0200cf88 *a0);
void func_ov003_0215a8e0(struct Unk0200cf88 *a0);
void func_ov003_0215a7d4(struct Unk0200cf88 *a0);
void func_ov003_0215a6c8(struct Unk0200cf88 *a0);
void func_ov003_0215a5c4(struct Unk0200cf88 *a0);
void func_ov003_0215a4b8(struct Unk0200cf88 *a0);
void func_ov003_0215a3b0(struct Unk0200cf88 *a0);
void func_ov003_0215a2ac(struct Unk0200cf88 *a0);
void func_ov003_0215a1a4(struct Unk0200cf88 *a0);
s32 func_ov000_0215a0a0(s32 a0);
void func_ov003_02169c88(struct Unk0200cf88 *a0);
void func_ov003_02169c38(struct Unk0200cf88 *a0);
void func_ov003_02169bec(struct Unk0200cf88 *a0);
void func_ov003_02169b9c(struct Unk0200cf88 *a0);
void func_ov003_02169b4c(struct Unk0200cf88 *a0);
void func_ov003_02169afc(struct Unk0200cf88 *a0);
void func_ov003_02169aac(struct Unk0200cf88 *a0);
void func_ov003_02169a60(struct Unk0200cf88 *a0);
void func_ov003_02169a18(struct Unk0200cf88 *a0);
void func_ov003_021699b8(struct Unk0200cf88 *a0);
void func_ov003_02169968(struct Unk0200cf88 *a0);
void func_ov003_0216991c(struct Unk0200cf88 *a0);
void func_ov003_021698bc(struct Unk0200cf88 *a0);
void func_ov003_0216985c(struct Unk0200cf88 *a0);
void func_ov003_021697fc(struct Unk0200cf88 *a0);
void func_ov003_0216979c(struct Unk0200cf88 *a0);
void func_ov003_02169740(struct Unk0200cf88 *a0);
void func_ov003_021696e8(struct Unk0200cf88 *a0);
void func_ov003_0216968c(struct Unk0200cf88 *a0);
void func_ov003_02169630(struct Unk0200cf88 *a0);
void func_ov003_021695e4(struct Unk0200cf88 *a0);
void func_ov003_02169588(struct Unk0200cf88 *a0);
void func_ov003_0216952c(struct Unk0200cf88 *a0);
void func_ov003_021694d0(struct Unk0200cf88 *a0);
void func_ov003_02169474(struct Unk0200cf88 *a0);
void func_ov003_02169414(struct Unk0200cf88 *a0);
void func_ov003_021693b8(struct Unk0200cf88 *a0);
void func_ov003_0216935c(struct Unk0200cf88 *a0);
void func_ov003_02169300(struct Unk0200cf88 *a0);
void func_ov003_021692b4(struct Unk0200cf88 *a0);
void func_ov003_02169258(struct Unk0200cf88 *a0);
void func_ov003_021691fc(struct Unk0200cf88 *a0);
void func_ov003_021691a0(struct Unk0200cf88 *a0);
void func_ov003_02169144(struct Unk0200cf88 *a0);
void func_ov003_021690e4(struct Unk0200cf88 *a0);
void func_ov003_02169088(struct Unk0200cf88 *a0);
void func_ov003_02169048(struct Unk0200cf88 *a0);
void func_ov003_02169008(struct Unk0200cf88 *a0);
void func_ov003_02168fc8(struct Unk0200cf88 *a0);
void func_ov003_02168f88(struct Unk0200cf88 *a0);
void func_ov003_02168f48(struct Unk0200cf88 *a0);
void func_ov003_02168f08(struct Unk0200cf88 *a0);
void func_ov003_02168eb8(struct Unk0200cf88 *a0);
void func_ov003_02168e68(struct Unk0200cf88 *a0);
void func_ov003_02168e18(struct Unk0200cf88 *a0);
void func_ov003_02168dc8(struct Unk0200cf88 *a0);
void func_ov003_02168d78(struct Unk0200cf88 *a0);
void func_ov003_02168d28(struct Unk0200cf88 *a0);
void func_ov003_02168ce8(struct Unk0200cf88 *a0);
void func_ov003_02168ca8(struct Unk0200cf88 *a0);
void func_ov003_02168c68(struct Unk0200cf88 *a0);
void func_ov003_02168c28(struct Unk0200cf88 *a0);
void func_ov003_02168be8(struct Unk0200cf88 *a0);
void func_ov003_02168ba8(struct Unk0200cf88 *a0);
void func_ov003_02168b64(struct Unk0200cf88 *a0);
void func_ov003_02168b20(struct Unk0200cf88 *a0);
void func_ov003_02168ad4(struct Unk0200cf88 *a0);
void func_ov003_02168a90(struct Unk0200cf88 *a0);
void func_ov003_02168a48(struct Unk0200cf88 *a0);
void func_ov003_02168a14(struct Unk0200cf88 *a0);
void func_ov003_021689cc(struct Unk0200cf88 *a0);
void func_ov003_02168984(struct Unk0200cf88 *a0);
void func_ov003_0216893c(struct Unk0200cf88 *a0);
void func_ov003_021688f4(struct Unk0200cf88 *a0);
void func_ov003_021688b0(struct Unk0200cf88 *a0);
void func_ov003_02168864(struct Unk0200cf88 *a0);
void func_ov003_0216881c(struct Unk0200cf88 *a0);
void func_ov003_021687d4(struct Unk0200cf88 *a0);
void func_ov003_0216878c(struct Unk0200cf88 *a0);
void func_ov003_02168758(struct Unk0200cf88 *a0);
void func_ov003_02168710(struct Unk0200cf88 *a0);
void func_ov003_021686c8(struct Unk0200cf88 *a0);
void func_ov003_02168690(struct Unk0200cf88 *a0);
void func_ov003_02168658(struct Unk0200cf88 *a0);
void func_ov003_0216860c(struct Unk0200cf88 *a0);
void func_ov003_021685d4(struct Unk0200cf88 *a0);
void func_ov003_0216859c(struct Unk0200cf88 *a0);
void func_ov003_02168568(struct Unk0200cf88 *a0);
void func_ov003_02168534(struct Unk0200cf88 *a0);
void func_ov003_021684fc(struct Unk0200cf88 *a0);
void func_ov003_021684c4(struct Unk0200cf88 *a0);
void func_ov003_0216848c(struct Unk0200cf88 *a0);
void func_ov003_02168454(struct Unk0200cf88 *a0);
void func_ov003_02168408(struct Unk0200cf88 *a0);
void func_ov003_021683d0(struct Unk0200cf88 *a0);
void func_ov003_0216839c(struct Unk0200cf88 *a0);
void func_ov003_02168368(struct Unk0200cf88 *a0);
void func_ov003_02168334(struct Unk0200cf88 *a0);
void func_ov003_021682fc(struct Unk0200cf88 *a0);
void func_ov003_021682c8(struct Unk0200cf88 *a0);
void func_ov003_02168294(struct Unk0200cf88 *a0);
void func_ov003_0216825c(struct Unk0200cf88 *a0);
void func_ov003_02168210(struct Unk0200cf88 *a0);
void func_ov003_021681c4(struct Unk0200cf88 *a0);
void func_ov003_02168178(struct Unk0200cf88 *a0);
void func_ov003_0216812c(struct Unk0200cf88 *a0);
void func_ov003_021680dc(struct Unk0200cf88 *a0);
void func_ov003_02168090(struct Unk0200cf88 *a0);
void func_ov003_02168050(struct Unk0200cf88 *a0);
void func_ov003_0216800c(struct Unk0200cf88 *a0);
void func_ov003_02167fc8(struct Unk0200cf88 *a0);
void func_ov003_02167f78(struct Unk0200cf88 *a0);
void func_ov003_02167f28(struct Unk0200cf88 *a0);
void func_ov003_02167edc(struct Unk0200cf88 *a0);
void func_ov003_02167e8c(struct Unk0200cf88 *a0);
void func_ov003_02167e3c(struct Unk0200cf88 *a0);
void func_ov003_02167dfc(struct Unk0200cf88 *a0);
void func_ov003_02167dbc(struct Unk0200cf88 *a0);
void func_ov003_02167d78(struct Unk0200cf88 *a0);
void func_ov003_02167d38(struct Unk0200cf88 *a0);
void func_ov003_02167cf4(struct Unk0200cf88 *a0);
void func_ov003_02167cc0(struct Unk0200cf88 *a0);
void func_ov003_02167c74(struct Unk0200cf88 *a0);
void func_ov003_02167c40(struct Unk0200cf88 *a0);
void func_ov003_02167c0c(struct Unk0200cf88 *a0);
void func_ov003_02167bd8(struct Unk0200cf88 *a0);
void func_ov003_02167b94(struct Unk0200cf88 *a0);
void func_ov003_02167b4c(struct Unk0200cf88 *a0);
void func_ov003_02167b08(struct Unk0200cf88 *a0);
void func_ov003_02167ac0(struct Unk0200cf88 *a0);
void func_ov003_02167a8c(struct Unk0200cf88 *a0);
void func_ov003_02167a40(struct Unk0200cf88 *a0);
void func_ov003_02167a0c(struct Unk0200cf88 *a0);
void func_ov003_021679d8(struct Unk0200cf88 *a0);
void func_ov003_02167990(struct Unk0200cf88 *a0);
void func_ov003_0216795c(struct Unk0200cf88 *a0);
void func_ov003_02167914(struct Unk0200cf88 *a0);
void func_ov003_021678d0(struct Unk0200cf88 *a0);
void func_ov003_02167888(struct Unk0200cf88 *a0);
void func_ov003_02167840(struct Unk0200cf88 *a0);
void func_ov003_021677f8(struct Unk0200cf88 *a0);
void func_ov003_021677b4(struct Unk0200cf88 *a0);
void func_ov003_0216776c(struct Unk0200cf88 *a0);
void func_ov003_02167728(struct Unk0200cf88 *a0);
void func_ov003_021676e4(struct Unk0200cf88 *a0);
void func_ov003_021676a4(struct Unk0200cf88 *a0);
void func_ov003_02167660(struct Unk0200cf88 *a0);
void func_ov003_0216760c(struct Unk0200cf88 *a0);
void func_ov003_0216758c(struct Unk0200cf88 *a0);
void func_ov003_02167538(struct Unk0200cf88 *a0);
void func_ov003_021674d4(struct Unk0200cf88 *a0);
void func_ov003_0216749c(struct Unk0200cf88 *a0);
void func_ov003_02167458(struct Unk0200cf88 *a0);
void func_ov003_02167414(struct Unk0200cf88 *a0);
void func_ov003_021673d0(struct Unk0200cf88 *a0);
void func_ov003_02167380(struct Unk0200cf88 *a0);
void func_ov003_0216732c(struct Unk0200cf88 *a0);
void func_ov003_021672e4(struct Unk0200cf88 *a0);
void func_ov003_0216729c(struct Unk0200cf88 *a0);
void func_ov003_02167254(struct Unk0200cf88 *a0);
void func_ov003_0216720c(struct Unk0200cf88 *a0);
void func_ov003_021671c4(struct Unk0200cf88 *a0);
void func_ov003_02167154(struct Unk0200cf88 *a0);
void func_ov003_0216710c(struct Unk0200cf88 *a0);
void func_ov003_021670c0(struct Unk0200cf88 *a0);
void func_ov003_02167074(struct Unk0200cf88 *a0);
void func_ov003_02167028(struct Unk0200cf88 *a0);
void func_ov003_02166fe4(struct Unk0200cf88 *a0);
void func_ov003_02166fa4(struct Unk0200cf88 *a0);
void func_ov003_02166f5c(struct Unk0200cf88 *a0);
void func_ov003_02166f10(struct Unk0200cf88 *a0);
void func_ov003_02166ecc(struct Unk0200cf88 *a0);
void func_ov003_02166e8c(struct Unk0200cf88 *a0);
void func_ov003_02166e4c(struct Unk0200cf88 *a0);
void func_ov003_02166e0c(struct Unk0200cf88 *a0);
void func_ov003_02166dcc(struct Unk0200cf88 *a0);
void func_ov003_02166d84(struct Unk0200cf88 *a0);
void func_ov003_02166d44(struct Unk0200cf88 *a0);
void func_ov003_02166cf8(struct Unk0200cf88 *a0);
void func_ov003_02166ca8(struct Unk0200cf88 *a0);
void func_ov003_02166c58(struct Unk0200cf88 *a0);
void func_ov003_02166c0c(struct Unk0200cf88 *a0);
void func_ov003_02166bc0(struct Unk0200cf88 *a0);
void func_ov003_02166b74(struct Unk0200cf88 *a0);
void func_ov003_02166b28(struct Unk0200cf88 *a0);
void func_ov003_02166adc(struct Unk0200cf88 *a0);
void func_ov003_02166a94(struct Unk0200cf88 *a0);
void func_ov003_02166a54(struct Unk0200cf88 *a0);
void func_ov003_02166a14(struct Unk0200cf88 *a0);
void func_ov003_021669d4(struct Unk0200cf88 *a0);
void func_ov003_02166994(struct Unk0200cf88 *a0);
void func_ov003_0216694c(struct Unk0200cf88 *a0);
void func_ov003_0216690c(struct Unk0200cf88 *a0);
void func_ov003_021668cc(struct Unk0200cf88 *a0);
void func_ov003_0216688c(struct Unk0200cf88 *a0);
void func_ov003_0216684c(struct Unk0200cf88 *a0);
void func_ov003_02166804(struct Unk0200cf88 *a0);
void func_ov003_021667c4(struct Unk0200cf88 *a0);
void func_ov003_0216677c(struct Unk0200cf88 *a0);
void func_ov003_0216673c(struct Unk0200cf88 *a0);
void func_ov003_021666fc(struct Unk0200cf88 *a0);
void func_ov003_021666b4(struct Unk0200cf88 *a0);
void func_ov003_02166674(struct Unk0200cf88 *a0);
void func_ov003_0216662c(struct Unk0200cf88 *a0);
void func_ov003_021665ec(struct Unk0200cf88 *a0);
void func_ov003_021665ac(struct Unk0200cf88 *a0);
void func_ov003_02166560(struct Unk0200cf88 *a0);
void func_ov003_02166514(struct Unk0200cf88 *a0);
void func_ov003_021664c8(struct Unk0200cf88 *a0);
void func_ov003_0216647c(struct Unk0200cf88 *a0);
void func_ov003_02166430(struct Unk0200cf88 *a0);
void func_ov003_021663e8(struct Unk0200cf88 *a0);
void func_ov003_021663a0(struct Unk0200cf88 *a0);
void func_ov003_02166358(struct Unk0200cf88 *a0);
void func_ov003_02166310(struct Unk0200cf88 *a0);
void func_ov003_021662c8(struct Unk0200cf88 *a0);
void func_ov003_02166284(struct Unk0200cf88 *a0);
void func_ov003_02166240(struct Unk0200cf88 *a0);
void func_ov003_02166200(struct Unk0200cf88 *a0);
void func_ov003_021661c0(struct Unk0200cf88 *a0);
void func_ov003_0216618c(struct Unk0200cf88 *a0);
void func_ov003_02166158(struct Unk0200cf88 *a0);
void func_ov003_02166118(struct Unk0200cf88 *a0);
void func_ov003_021660d8(struct Unk0200cf88 *a0);
void func_ov003_021660a4(struct Unk0200cf88 *a0);
void func_ov003_02166070(struct Unk0200cf88 *a0);
void func_ov003_0216603c(struct Unk0200cf88 *a0);
void func_ov003_02166008(struct Unk0200cf88 *a0);
void func_ov003_02165fc4(struct Unk0200cf88 *a0);
void func_ov003_02165f80(struct Unk0200cf88 *a0);
void func_ov003_02165f3c(struct Unk0200cf88 *a0);
void func_ov003_02165efc(struct Unk0200cf88 *a0);
void func_ov003_02165eb8(struct Unk0200cf88 *a0);
void func_ov003_02165e74(struct Unk0200cf88 *a0);
void func_ov003_02165e30(struct Unk0200cf88 *a0);
void func_ov003_02165dfc(struct Unk0200cf88 *a0);
void func_ov003_02165dc4(struct Unk0200cf88 *a0);
void func_ov003_02165d8c(struct Unk0200cf88 *a0);
void func_ov003_02165d54(struct Unk0200cf88 *a0);
void func_ov003_02165d18(struct Unk0200cf88 *a0);
void func_ov003_02165cd8(struct Unk0200cf88 *a0);
void func_ov003_02162ef4(struct Unk0200cf88 *a0);
void func_ov003_0216bc10(struct Unk0200cf88 *a0);
void func_ov003_0216bb70(struct Unk0200cf88 *a0);
void func_ov003_0216bb2c(struct Unk0200cf88 *a0);
void func_ov003_0216bae8(struct Unk0200cf88 *a0);
void func_ov003_0216ba9c(struct Unk0200cf88 *a0);
void func_ov003_0216ba4c(struct Unk0200cf88 *a0);
void func_ov003_0216b9fc(struct Unk0200cf88 *a0);
void func_ov003_0216b9ac(struct Unk0200cf88 *a0);
void func_ov003_0216b95c(struct Unk0200cf88 *a0);
void func_ov003_0216b90c(struct Unk0200cf88 *a0);
void func_ov003_0216b8c0(struct Unk0200cf88 *a0);
void func_ov003_0216b870(struct Unk0200cf88 *a0);
void func_ov003_0216b820(struct Unk0200cf88 *a0);
void func_ov003_0216b7d0(struct Unk0200cf88 *a0);
void func_ov003_0216b784(struct Unk0200cf88 *a0);
void func_ov003_0216b734(struct Unk0200cf88 *a0);
void func_ov003_0216b6e4(struct Unk0200cf88 *a0);
void func_ov003_0216b694(struct Unk0200cf88 *a0);
void func_ov003_0216b644(struct Unk0200cf88 *a0);
void func_ov003_0216b5f8(struct Unk0200cf88 *a0);
void func_ov003_0216b5a8(struct Unk0200cf88 *a0);
void func_ov003_0216b558(struct Unk0200cf88 *a0);
void func_ov003_0216b508(struct Unk0200cf88 *a0);
void func_ov003_0216b4b8(struct Unk0200cf88 *a0);
void func_ov003_0216b46c(struct Unk0200cf88 *a0);
void func_ov003_0216b41c(struct Unk0200cf88 *a0);
void func_ov003_0216b3cc(struct Unk0200cf88 *a0);
void func_ov003_0216b37c(struct Unk0200cf88 *a0);
void func_ov003_0216b32c(struct Unk0200cf88 *a0);
void func_ov003_0216b2dc(struct Unk0200cf88 *a0);
void func_ov003_0216b290(struct Unk0200cf88 *a0);
void func_ov003_0216b240(struct Unk0200cf88 *a0);
void func_ov003_0216b1f4(struct Unk0200cf88 *a0);
void func_ov003_0216b1a4(struct Unk0200cf88 *a0);
void func_ov003_0216b158(struct Unk0200cf88 *a0);
void func_ov003_0216b108(struct Unk0200cf88 *a0);
void func_ov003_0216b0d4(struct Unk0200cf88 *a0);
void func_ov003_0216b09c(struct Unk0200cf88 *a0);
void func_ov003_0216b064(struct Unk0200cf88 *a0);
void func_ov003_0216b030(struct Unk0200cf88 *a0);
void func_ov003_0216aff8(struct Unk0200cf88 *a0);
void func_ov003_0216afc0(struct Unk0200cf88 *a0);
void func_ov003_0216af8c(struct Unk0200cf88 *a0);
void func_ov003_0216af54(struct Unk0200cf88 *a0);
void func_ov003_0216af1c(struct Unk0200cf88 *a0);
void func_ov003_0216aee4(struct Unk0200cf88 *a0);
void func_ov003_0216aeb0(struct Unk0200cf88 *a0);
void func_ov003_0216ae78(struct Unk0200cf88 *a0);
void func_0201e67c(struct Unk0200cf88 *a0);
void func_0201e570(struct Unk0201e570 *a0);
void func_0201e3c4(void *a0);
void func_0201e38c(struct Unk0200cf88 *a0);
void func_0201e354(struct Unk0200cf88 *a0);
void func_0201e320(struct Unk0200cf88 *a0);
void func_0201e2e8(struct Unk0200cf88 *a0);
void func_0201e2b0(struct Unk0200cf88 *a0);
void func_0201e27c(struct Unk0200cf88 *a0);
void func_0201e244(struct Unk0200cf88 *a0);
void func_0201e20c(struct Unk0200cf88 *a0);
void func_0201e170(struct Unk0200cf88 *a0);
void func_0201e128(struct Unk0200cf88 *a0);
void func_0201e0e4(struct Unk0200cf88 *a0);
void func_0201e09c(struct Unk0200cf88 *a0);
void func_0201e070(struct Unk0200cf88 *a0);
void func_0201e044(struct Unk0200cf88 *a0);
void func_0201e01c(struct Unk0200cf88 *a0);
void func_0201dff4(struct Unk0200cf88 *a0);
void func_0201dfcc(struct Unk0200cf88 *a0);
void func_0201dfa4(struct Unk0200cf88 *a0);
void func_0201df7c(struct Unk0200cf88 *a0);
void func_0201df54(struct Unk0200cf88 *a0);
void func_0205a750(struct Unk0200cf88 *a0);
void func_0205a710(struct Unk0200cf88 *a0);
void func_0205a6c0(struct Unk0200cf88 *a0);
void func_0205a66c(struct Unk0200cf88 *a0);
void func_0205a62c(struct Unk0200cf88 *a0);
void func_0205a5ec(struct Unk0200cf88 *a0);
void func_0205a5ac(struct Unk0200cf88 *a0);
void func_0205a574(struct Unk0200cf88 *a0);
void func_0205a534(struct Unk0200cf88 *a0);
void func_0205a4f4(struct Unk0200cf88 *a0);
void func_0205a4b4(struct Unk0200cf88 *a0);
void func_0205a470(struct Unk0200cf88 *a0);
void func_0205a42c(struct Unk0200cf88 *a0);
void func_0205a3e8(struct Unk0200cf88 *a0);
void func_0205a3b0(struct Unk0200cf88 *a0);
void func_0205a370(struct Unk0200cf88 *a0);
void func_0205a330(struct Unk0200cf88 *a0);
void func_0205a2f0(struct Unk0200cf88 *a0);
void func_0205a2bc(struct Unk0200cf88 *a0);
void func_0205a288(struct Unk0200cf88 *a0);
void func_0205a240(struct Unk0200cf88 *a0);
void func_0205a208(struct Unk0200cf88 *a0);
void func_0205a1b8(struct Unk0200cf88 *a0);
void func_0205a180(struct Unk0200cf88 *a0);
void func_0205a140(struct Unk0200cf88 *a0);
void func_0205a100(struct Unk0200cf88 *a0);
void func_0205a0c0(struct Unk0200cf88 *a0);
void func_0205a084(struct Unk0200cf88 *a0);
void func_0205a03c(struct Unk0200cf88 *a0);
void func_02059ff4(struct Unk0200cf88 *a0);
void func_02059fcc(struct Unk0200cf88 *a0);
void func_02059f98(struct Unk0200cf88 *a0);
void func_02059f58(struct Unk0200cf88 *a0);
void func_02059f2c(struct Unk0200cf88 *a0);
void func_02059ef4(struct Unk0200cf88 *a0);
void func_02059eb0(struct Unk0200cf88 *a0);
void func_02059e88(struct Unk0200cf88 *a0);
void func_02059e54(struct Unk0200cf88 *a0);
void func_02059e14(struct Unk0200cf88 *a0);
void func_02059de0(struct Unk0200cf88 *a0);
void func_02059da8(struct Unk0200cf88 *a0);
void func_02059d64(struct Unk0200cf88 *a0);
void func_02059d30(struct Unk0200cf88 *a0);
void func_02059cfc(struct Unk0200cf88 *a0);
void func_02059cc8(struct Unk0200cf88 *a0);
void func_02059c94(struct Unk0200cf88 *a0);
void func_02059c6c(struct Unk0200cf88 *a0);
void func_02059c44(struct Unk0200cf88 *a0);
void func_02059c1c(struct Unk0200cf88 *a0);
void func_02059bf4(struct Unk0200cf88 *a0);
void func_02059bcc(struct Unk0200cf88 *a0);
void func_02059ba4(struct Unk0200cf88 *a0);
void func_02059b7c(struct Unk0200cf88 *a0);
void func_02059b54(struct Unk0200cf88 *a0);
void func_02059b2c(struct Unk0200cf88 *a0);
void func_02059b04(struct Unk0200cf88 *a0);
void func_02059adc(struct Unk0200cf88 *a0);
void func_02059ab4(struct Unk0200cf88 *a0);
void func_02059a8c(struct Unk0200cf88 *a0);
void func_02059a64(struct Unk0200cf88 *a0);
void func_02059a3c(struct Unk0200cf88 *a0);
void func_02059a14(struct Unk0200cf88 *a0);
void func_020599ec(struct Unk0200cf88 *a0);
void func_020599c4(struct Unk0200cf88 *a0);
void func_0205999c(struct Unk0200cf88 *a0);
void func_02059974(struct Unk0200cf88 *a0);
void func_0205994c(struct Unk0200cf88 *a0);
void func_02059924(struct Unk0200cf88 *a0);
void func_020598fc(struct Unk0200cf88 *a0);
void func_020598d4(struct Unk0200cf88 *a0);
void func_020598ac(struct Unk0200cf88 *a0);
void func_02059884(struct Unk0200cf88 *a0);
void func_0205985c(struct Unk0200cf88 *a0);
void func_02059834(struct Unk0200cf88 *a0);
void func_0205980c(struct Unk0200cf88 *a0);
void func_020597e4(struct Unk0200cf88 *a0);
void func_020597bc(struct Unk0200cf88 *a0);
void func_02059794(struct Unk0200cf88 *a0);
void func_0205976c(struct Unk0200cf88 *a0);
void func_02059744(struct Unk0200cf88 *a0);
void func_0205971c(struct Unk0200cf88 *a0);
void func_020596f4(struct Unk0200cf88 *a0);
void func_020596cc(struct Unk0200cf88 *a0);
void func_020596a4(struct Unk0200cf88 *a0);
void func_0205967c(struct Unk0200cf88 *a0);
void func_02059654(struct Unk0200cf88 *a0);
void func_0205962c(struct Unk0200cf88 *a0);
void func_02059604(struct Unk0200cf88 *a0);
void func_020595dc(struct Unk0200cf88 *a0);
void func_020595b4(struct Unk0200cf88 *a0);
void func_0205958c(struct Unk0200cf88 *a0);
void func_02059564(struct Unk0200cf88 *a0);
void func_0205953c(struct Unk0200cf88 *a0);
void func_02059514(struct Unk0200cf88 *a0);
void func_020594ec(struct Unk0200cf88 *a0);
void func_020594c4(struct Unk0200cf88 *a0);
void func_0205949c(struct Unk0200cf88 *a0);
void func_02059420(struct Unk0200cf88 *a0);
void func_020593a4(struct Unk0200cf88 *a0);
void func_02059338(struct Unk0200cf88 *a0);
void func_020592cc(struct Unk0200cf88 *a0);
void func_02059260(struct Unk0200cf88 *a0);
void func_020591f4(struct Unk0200cf88 *a0);
void func_02059184(struct Unk0200cf88 *a0);
void func_020590fc(struct Unk0200cf88 *a0);
void func_02059074(struct Unk0200cf88 *a0);
void func_02059008(struct Unk0200cf88 *a0);
void func_02058f90(struct Unk0200cf88 *a0);
void func_02058f64(struct Unk0200cf88 *a0);
void func_02058f28(struct Unk0200cf88 *a0);
void func_02058eec(struct Unk0200cf88 *a0);
void func_02058eb0(struct Unk0200cf88 *a0);
void func_02058e74(struct Unk0200cf88 *a0);
void func_02058e38(struct Unk0200cf88 *a0);
void func_02058dfc(struct Unk0200cf88 *a0);
void func_02058dc0(struct Unk0200cf88 *a0);
void func_02058d84(struct Unk0200cf88 *a0);
void func_02058d48(struct Unk0200cf88 *a0);
void func_02058d0c(struct Unk0200cf88 *a0);
void func_02058ccc(struct Unk0200cf88 *a0);
void func_02058c90(struct Unk0200cf88 *a0);
void func_02058c54(struct Unk0200cf88 *a0);
void func_02058c14(struct Unk0200cf88 *a0);
void func_02058bd4(struct Unk0200cf88 *a0);
void func_02058ba0(struct Unk0200cf88 *a0);
void func_02058b6c(struct Unk0200cf88 *a0);
void func_02058b2c(struct Unk0200cf88 *a0);
void func_02058aec(struct Unk0200cf88 *a0);
void func_02058ab8(struct Unk0200cf88 *a0);
void func_02058a84(struct Unk0200cf88 *a0);
void func_02058a50(struct Unk0200cf88 *a0);
void func_02058a1c(struct Unk0200cf88 *a0);
void func_020589d8(struct Unk0200cf88 *a0);
void func_02058994(struct Unk0200cf88 *a0);
void func_02058950(struct Unk0200cf88 *a0);
void func_02058910(struct Unk0200cf88 *a0);
void func_020588cc(struct Unk0200cf88 *a0);
void func_02058894(struct Unk0200cf88 *a0);
void func_0205885c(struct Unk0200cf88 *a0);
void func_02058828(struct Unk0200cf88 *a0);
void func_020587f0(struct Unk0200cf88 *a0);
void func_020587b4(struct Unk0200cf88 *a0);
void func_02058774(struct Unk0200cf88 *a0);
void func_02058738(struct Unk0200cf88 *a0);
void func_020586f8(struct Unk0200cf88 *a0);
void func_020586b4(struct Unk0200cf88 *a0);
void func_02058680(struct Unk0200cf88 *a0);
void func_0205864c(struct Unk0200cf88 *a0);
void func_02058614(struct Unk0200cf88 *a0);
void func_020585dc(struct Unk0200cf88 *a0);
void func_020585a8(struct Unk0200cf88 *a0);
void func_02058574(struct Unk0200cf88 *a0);
void func_0205853c(struct Unk0200cf88 *a0);
void func_02058504(struct Unk0200cf88 *a0);
void func_020584d0(struct Unk0200cf88 *a0);
void func_02058494(struct Unk0200cf88 *a0);
void func_0205846c(struct Unk0200cf88 *a0);
void func_ov003_02165cb0(struct Unk0200cf88 *a0);
void func_ov003_02165c70(struct Unk0200cf88 *a0);
void func_ov003_02165c30(struct Unk0200cf88 *a0);
void func_ov003_02165bf0(struct Unk0200cf88 *a0);
void func_ov003_02165bb0(struct Unk0200cf88 *a0);
void func_ov003_02165b6c(struct Unk0200cf88 *a0);
void func_ov003_02165a78(struct Unk0200cf88 *a0);
void func_ov003_02165984(struct Unk0200cf88 *a0);
void func_ov003_02165890(struct Unk0200cf88 *a0);
void func_ov003_0216579c(struct Unk0200cf88 *a0);
void func_ov003_021656a4(struct Unk0200cf88 *a0);
void func_ov003_02165674(struct Unk0200cf88 *a0);
void func_ov003_02165644(struct Unk0200cf88 *a0);
void func_ov003_02165614(struct Unk0200cf88 *a0);
void func_ov003_021655e4(struct Unk0200cf88 *a0);
void func_ov003_021655a8(struct Unk0200cf88 *a0);
void func_ov003_02165568(struct Unk0200cf88 *a0);
void func_ov003_0216552c(struct Unk0200cf88 *a0);
void func_ov003_021654fc(struct Unk0200cf88 *a0);
void func_ov003_021654c0(struct Unk0200cf88 *a0);
void func_ov003_02165484(struct Unk0200cf88 *a0);
void func_ov003_02165448(struct Unk0200cf88 *a0);
void func_ov003_02165414(struct Unk0200cf88 *a0);
void func_ov003_021653d8(struct Unk0200cf88 *a0);
void func_ov003_0216539c(struct Unk0200cf88 *a0);
void func_ov003_02165360(struct Unk0200cf88 *a0);
void func_ov003_0216532c(struct Unk0200cf88 *a0);
void func_ov003_021652f0(struct Unk0200cf88 *a0);
void func_ov003_021652b4(struct Unk0200cf88 *a0);
void func_ov003_02165278(struct Unk0200cf88 *a0);
void func_ov003_02165244(struct Unk0200cf88 *a0);
void func_ov003_02165200(struct Unk0200cf88 *a0);
void func_ov003_021651bc(struct Unk0200cf88 *a0);
void func_ov003_02165178(struct Unk0200cf88 *a0);
void func_ov003_02165144(struct Unk0200cf88 *a0);
void func_ov003_02165100(struct Unk0200cf88 *a0);
void func_ov003_021650bc(struct Unk0200cf88 *a0);
void func_ov003_02165078(struct Unk0200cf88 *a0);
void func_ov003_02165048(struct Unk0200cf88 *a0);
void func_ov003_02165004(struct Unk0200cf88 *a0);
void func_ov003_02164fc0(struct Unk0200cf88 *a0);
void func_ov003_02164f7c(struct Unk0200cf88 *a0);
void func_ov003_02164f48(struct Unk0200cf88 *a0);
void func_ov003_02164f0c(struct Unk0200cf88 *a0);
void func_ov003_02164ed0(struct Unk0200cf88 *a0);
void func_ov003_02164e94(struct Unk0200cf88 *a0);
void func_ov003_02164e64(struct Unk0200cf88 *a0);
void func_ov003_02164e28(struct Unk0200cf88 *a0);
void func_ov003_02164dec(struct Unk0200cf88 *a0);
void func_ov003_02164db0(struct Unk0200cf88 *a0);
void func_ov003_02164d7c(struct Unk0200cf88 *a0);
void func_ov003_02164d40(struct Unk0200cf88 *a0);
void func_ov003_02164d04(struct Unk0200cf88 *a0);
void func_ov003_02164cc8(struct Unk0200cf88 *a0);
void func_ov003_02164c94(struct Unk0200cf88 *a0);
void func_ov003_02164c58(struct Unk0200cf88 *a0);
void func_ov003_02164c1c(struct Unk0200cf88 *a0);
void func_ov003_02164be0(struct Unk0200cf88 *a0);
void func_ov003_02164bac(struct Unk0200cf88 *a0);
void func_ov003_02164b70(struct Unk0200cf88 *a0);
void func_ov003_02164b34(struct Unk0200cf88 *a0);
void func_ov003_02164af8(struct Unk0200cf88 *a0);
void func_ov003_02164ac4(struct Unk0200cf88 *a0);
void func_ov003_02164a88(struct Unk0200cf88 *a0);
void func_ov003_02164a4c(struct Unk0200cf88 *a0);
void func_ov003_02164a10(struct Unk0200cf88 *a0);
void func_ov003_021649dc(struct Unk0200cf88 *a0);
void func_ov003_0216499c(struct Unk0200cf88 *a0);
void func_ov003_0216495c(struct Unk0200cf88 *a0);
void func_ov003_0216491c(struct Unk0200cf88 *a0);
void func_ov003_021648e8(struct Unk0200cf88 *a0);
void func_ov003_021648a8(struct Unk0200cf88 *a0);
void func_ov003_02164868(struct Unk0200cf88 *a0);
void func_ov003_02164828(struct Unk0200cf88 *a0);
void func_ov003_021647f4(struct Unk0200cf88 *a0);
void func_ov003_021647a0(struct Unk0200cf88 *a0);
void func_ov003_0216474c(struct Unk0200cf88 *a0);
void func_ov003_02164718(struct Unk0200cf88 *a0);
void func_ov003_021645e8(struct Unk0200cf88 *a0);
void func_ov003_02164530(struct Unk0200cf88 *a0);
void func_ov003_0216446c(struct Unk0200cf88 *a0);
void func_ov003_021641d4(struct Unk0200cf88 *a0);
void func_ov003_021641a0(struct Unk0200cf88 *a0);
void func_ov003_0216416c(struct Unk0200cf88 *a0);
void func_ov003_02164134(struct Unk0200cf88 *a0);
void func_ov003_021640e4(struct Unk0200cf88 *a0);
void func_ov003_02164094(struct Unk0200cf88 *a0);
void func_ov003_02164058(struct Unk0200cf88 *a0);
void func_ov003_02163fdc(struct Unk0200cf88 *a0);
void func_ov003_02163fa0(struct Unk0200cf88 *a0);
void func_ov003_02163f64(struct Unk0200cf88 *a0);
void func_ov003_02163f28(struct Unk0200cf88 *a0);
void func_ov003_02163eec(struct Unk0200cf88 *a0);
void func_ov003_02163eb0(struct Unk0200cf88 *a0);
void func_ov003_02163e74(struct Unk0200cf88 *a0);
void func_ov003_02163e38(struct Unk0200cf88 *a0);
void func_ov003_02163df4(struct Unk0200cf88 *a0);
void func_ov003_02163db8(struct Unk0200cf88 *a0);
void func_ov003_02163d3c(struct Unk0200cf88 *a0);
void func_ov003_02163d00(struct Unk0200cf88 *a0);
void func_ov003_02163cbc(struct Unk0200cf88 *a0);
void func_ov003_02163c6c(struct Unk0200cf88 *a0);
void func_ov003_02163c28(struct Unk0200cf88 *a0);
void func_ov003_02163bc4(struct Unk0200cf88 *a0);
void func_ov003_02163b94(struct Unk0200cf88 *a0);
void func_ov003_02163b48(struct Unk0200cf88 *a0);
void func_ov003_02163af8(struct Unk0200cf88 *a0);
void func_ov003_02163aa8(struct Unk0200cf88 *a0);
void func_ov003_02163a78(struct Unk0200cf88 *a0);
void func_ov003_02163a34(struct Unk0200cf88 *a0);
void func_ov003_021639fc(struct Unk0200cf88 *a0);
void func_ov003_021639b8(struct Unk0200cf88 *a0);
void func_ov003_02163974(struct Unk0200cf88 *a0);
void func_ov003_02163938(struct Unk0200cf88 *a0);
void func_ov003_021638fc(struct Unk0200cf88 *a0);
void func_ov003_02164438(struct Unk0200cf88 *a0);
void func_ov003_02164400(struct Unk0200cf88 *a0);
void func_ov003_021643c8(struct Unk0200cf88 *a0);
void func_ov003_02164390(struct Unk0200cf88 *a0);
void func_ov003_02164328(struct Unk0200cf88 *a0);
void func_ov003_021642f4(struct Unk0200cf88 *a0);
void func_ov003_021642bc(struct Unk0200cf88 *a0);
void func_ov003_02164284(struct Unk0200cf88 *a0);
void func_ov003_0216424c(struct Unk0200cf88 *a0);
void func_ov003_02164208(struct Unk0200cf88 *a0);
void func_ov003_021638a4(struct Unk0200cf88 *a0);
void func_ov003_02163844(struct Unk0200cf88 *a0);
void func_ov003_021637f4(struct Unk0200cf88 *a0);
void func_ov003_021637a4(struct Unk0200cf88 *a0);
void func_ov003_02163744(struct Unk0200cf88 *a0);
void func_ov003_021636ec(struct Unk0200cf88 *a0);
void func_ov003_02163694(struct Unk0200cf88 *a0);
void func_ov003_02163564(struct Unk0200cf88 *a0);
void func_ov003_02163424(struct Unk0200cf88 *a0);
void func_ov003_021633d8(struct Unk0200cf88 *a0);
void func_ov003_02163398(struct Unk0200cf88 *a0);
void func_ov003_02163348(struct Unk0200cf88 *a0);
void func_ov003_021632ec(struct Unk0200cf88 *a0);
void func_ov003_021631ac(struct Unk0200cf88 *a0);
void func_ov003_0216315c(struct Unk0200cf88 *a0);
void func_ov003_02163118(struct Unk0200cf88 *a0);
void func_ov003_021630c4(struct Unk0200cf88 *a0);
void func_ov003_02163068(struct Unk0200cf88 *a0);
void func_ov003_02163018(struct Unk0200cf88 *a0);
void func_ov003_02162fbc(struct Unk0200cf88 *a0);
void func_ov003_02162f70(struct Unk0200cf88 *a0);
void func_ov003_02162f30(struct Unk0200cf88 *a0);
void func_ov003_02162ebc(struct Unk0200cf88 *a0);
void func_ov003_02162e84(struct Unk0200cf88 *a0);
void func_ov003_02162e4c(struct Unk0200cf88 *a0);
void func_ov003_02162e14(struct Unk0200cf88 *a0);
void func_ov003_02162ddc(struct Unk0200cf88 *a0);
void func_ov003_02162da4(struct Unk0200cf88 *a0);
void func_ov003_02162d6c(struct Unk0200cf88 *a0);
void func_ov003_02162d34(struct Unk0200cf88 *a0);
void func_ov003_02162c58(struct Unk0200cf88 *a0);
void func_ov003_02162b7c(struct Unk0200cf88 *a0);
void func_ov003_02162aa0(struct Unk0200cf88 *a0);
void func_ov003_021629c4(struct Unk0200cf88 *a0);
void func_ov003_0216296c(struct Unk0200cf88 *a0);
void func_ov003_0216291c(struct Unk0200cf88 *a0);
void func_ov003_021628cc(struct Unk0200cf88 *a0);
void func_ov003_021625b0(struct Unk0200cf88 *a0);
void func_ov003_02162568(struct Unk0201e570 *a0);
void func_ov003_02162520(struct Unk0200cf88 *a0);
void func_ov003_021624d8(struct Unk0200cf88 *a0);
void func_ov003_0216248c(struct Unk0200cf88 *a0);
void func_ov003_02162430(struct Unk0200cf88 *a0);
void func_ov003_021623d4(struct Unk0200cf88 *a0);
void func_ov003_02162374(struct Unk0200cf88 *a0);
void func_ov003_02162314(struct Unk0200cf88 *a0);
void func_ov003_021622b4(struct Unk0200cf88 *a0);
void func_ov003_02162194(struct Unk02025d80 *a0);
void func_ov003_02162144(struct Unk0200cf88 *a0);
void func_ov003_021620f0(struct Unk0200cf88 *a0);
void func_ov003_0216e7d4(struct Unk0200cf88 *a0);
void func_ov003_0216e7a0(struct Unk0200cf88 *a0);
void func_ov003_0216e728(struct Unk0200cf88 *a0);
void func_ov003_0216e6b0(struct Unk0200cf88 *a0);
void func_ov003_0216e638(struct Unk0200cf88 *a0);
void func_ov003_0216e5c0(struct Unk0200cf88 *a0);
void func_ov003_0216e548(struct Unk0200cf88 *a0);
void func_ov003_0216e4d0(struct Unk0200cf88 *a0);
void func_ov003_0216e488(struct Unk0200cf88 *a0);
void func_ov003_0216e440(struct Unk0200cf88 *a0);
void func_ov003_0216e3f8(struct Unk0200cf88 *a0);
void func_ov003_0216e3b0(struct Unk0200cf88 *a0);
void func_ov003_0216e368(struct Unk0200cf88 *a0);
void func_ov003_0216e320(struct Unk0200cf88 *a0);
void func_ov003_0216e2e0(struct Unk0200cf88 *a0);
void func_ov003_0216e2ac(struct Unk0200cf88 *a0);
void func_ov003_0216e278(struct Unk0200cf88 *a0);
void func_ov003_0216e244(struct Unk0200cf88 *a0);
void func_ov003_0216e210(struct Unk0200cf88 *a0);
void func_ov003_0216e1dc(struct Unk0200cf88 *a0);
void func_ov003_0216e1a8(struct Unk0200cf88 *a0);
void func_ov003_0216e15c(struct Unk0200cf88 *a0);
void func_ov003_0216e110(struct Unk0200cf88 *a0);
void func_ov003_0216e0c4(struct Unk0200cf88 *a0);
void func_ov003_0216e074(struct Unk0200cf88 *a0);
void func_ov003_0216e028(struct Unk0200cf88 *a0);
void func_ov003_0216dfdc(struct Unk0200cf88 *a0);
void func_ov003_0216df90(struct Unk0200cf88 *a0);
void func_ov003_0216df40(struct Unk0200cf88 *a0);
void func_ov003_0216dee4(struct Unk020258ac *a0);
void func_ov003_0216dea4(struct Unk0200cf88 *a0);
void func_ov003_0216de64(struct Unk0200cf88 *a0);
void func_ov003_0216de30(struct Unk0200cf88 *a0);
void func_ov003_0216ddf8(struct Unk0200cf88 *a0);
void func_ov003_0216ddb0(struct Unk0200cf88 *a0);
void func_ov003_0216dd68(struct Unk0200cf88 *a0);
void func_ov003_0216dd20(struct Unk0200cf88 *a0);
void func_ov003_0216dcdc(struct Unk0200cf88 *a0);
void func_ov003_0216dc78(struct Unk0200cf88 *a0);
void func_ov003_0216dc14(struct Unk0200cf88 *a0);
void func_ov003_0216dbb4(struct Unk0200cf88 *a0);
void func_ov003_0216db24(struct Unk0200cf88 *a0);
void func_ov003_0216dae0(struct Unk02025964 *a0);
void func_ov003_0216da84(struct Unk02025964 *a0);
void func_ov003_0216da28(struct Unk02025964 *a0);
void func_ov003_0216d9cc(struct Unk02025964 *a0);
void func_ov003_0216d970(struct Unk02025964 *a0);
void func_ov003_0216d914(struct Unk02025964 *a0);
void func_ov003_0216d8b8(struct Unk02025964 *a0);
void func_ov003_0216d85c(struct Unk02025964 *a0);
void func_ov003_0216d818(struct Unk02025964 *a0);
void func_ov003_0216d7d8(struct Unk0200cf88 *a0);
void func_ov003_0216d794(struct Unk0200cf88 *a0);
void func_ov003_0216d750(struct Unk0200cf88 *a0);
void func_ov003_0216d70c(struct Unk0200cf88 *a0);
void func_ov003_0216d6cc(struct Unk0200cf88 *a0);
void func_ov003_0216d68c(struct Unk0200cf88 *a0);
void func_ov003_0216d64c(struct Unk0200cf88 *a0);
void func_ov003_0216d608(struct Unk0200cf88 *a0);
void func_ov003_0216d5bc(struct Unk0200cf88 *a0);
void func_ov003_0216d578(struct Unk0200cf88 *a0);
void func_ov003_0216d544(struct Unk0200cf88 *a0);
void func_ov003_0216d50c(struct Unk0200cf88 *a0);
void func_ov003_0216d300(struct Unk0200cf88 *a0);
void func_ov003_0216d2cc(struct Unk0200cf88 *a0);
void func_ov003_0216d294(struct Unk0200cf88 *a0);
void func_ov003_0216d25c(struct Unk0200cf88 *a0);
void func_ov003_0216d224(struct Unk0200cf88 *a0);
void func_ov003_0216d1f0(struct Unk0200cf88 *a0);
void func_ov003_0216d1b8(struct Unk0200cf88 *a0);
void func_ov003_0216d170(struct Unk0200cf88 *a0);
void func_ov003_0216d11c(struct Unk0200cf88 *a0);
void func_ov003_0216d0c8(struct Unk0200cf88 *a0);
void func_ov003_0216d088(struct Unk0201e570 *a0);
void func_ov003_0216d00c(struct Unk0200cf88 *a0);
void func_ov003_0216cfc4(struct Unk0200cf88 *a0);
void func_ov003_0216cf90(struct Unk0200cf88 *a0);
void func_ov003_0216cf5c(struct Unk0200cf88 *a0);
void func_ov003_0216cf1c(struct Unk0200cf88 *a0);
void func_ov003_0216cedc(struct Unk0200cf88 *a0);
void func_ov003_0216ce9c(struct Unk0200cf88 *a0);
void func_ov003_0216ce58(struct Unk0200cf88 *a0);
void func_0201de94(struct Unk0200cf88 *a0);
void func_0201de48(struct Unk0200cf88 *a0);
void func_0201ddbc(struct Unk0200cf88 *a0);
void func_0201dd30(struct Unk0200cf88 *a0);
void func_0201dca4(struct Unk0200cf88 *a0);
void func_0201dc18(struct Unk0200cf88 *a0);
void func_0201da04(struct Unk0200cf88 *a0);
void func_ov003_0216ce08(struct Unk0200cf88 *a0);
void func_ov003_0216cdb0(struct Unk0200cf88 *a0);
void func_ov003_0216cd7c(struct Unk0200cf88 *a0);
void func_ov003_0216cd18(struct Unk0200cf88 *a0);
void func_ov003_0216ccb4(struct Unk0200cf88 *a0);
void func_ov003_0216cc50(struct Unk0200cf88 *a0);
void func_ov003_0216cbf4(struct Unk0200cf88 *a0);
void func_ov003_0216cb98(struct Unk0200cf88 *a0);
void func_ov003_0216cb3c(struct Unk0200cf88 *a0);
void func_ov003_0216cae0(struct Unk0200cf88 *a0);
void func_ov003_0216ca10(struct Unk02026b58 *a0);
void func_ov003_0216c940(struct Unk02026b58 *a0);
void func_ov003_0216c90c(struct Unk0200cf88 *a0);
void func_ov003_0216c8d0(struct Unk0200cf88 *a0);
void func_ov003_0216c89c(struct Unk0200cf88 *a0);
void func_ov003_0216c868(struct Unk0200e890 *a0);
void func_ov003_0216c834(struct Unk0200e890 *a0);
void func_ov003_0216c808(struct Unk0200cf88 *a0);
void func_ov003_0216c7dc(struct Unk0200cf88 *a0);
void func_ov003_0216c7b4(struct Unk0200cf88 *a0);
void func_ov003_0216c788(struct Unk0200cf88 *a0);
void func_ov003_0216c738(struct Unk0200cf88 *a0);
void func_ov003_0216c6e8(struct Unk0200cf88 *a0);
void func_ov003_0216c6a4(struct Unk0200cf88 *a0);
void func_ov003_0216c660(struct Unk0200cf88 *a0);
void func_ov003_0216c5d8(struct Unk0200cf88 *a0);
void func_ov003_0216c554(struct Unk0200cf88 *a0);
void func_ov003_0216c51c(struct Unk0200cf88 *a0);
void func_ov003_0216c4e4(struct Unk0200cf88 *a0);
void func_ov003_0216c4ac(struct Unk0200cf88 *a0);
void func_ov003_0216c438(struct Unk0200cf88 *a0);
void func_ov003_0216c3c8(struct Unk0200cf88 *a0);
void func_ov003_0216c390(struct Unk0200cf88 *a0);
void func_ov003_0216c35c(struct Unk0200cf88 *a0);
void func_ov003_0216c328(struct Unk0200cf88 *a0);
void func_ov003_0216c2f4(struct Unk0200cf88 *a0);
void func_ov003_0216c290(struct Unk0200cf88 *a0);
void func_ov003_0216c22c(struct Unk0200cf88 *a0);
void func_ov003_0216c204(struct Unk0200cf88 *a0);
void func_ov003_0216c1dc(struct Unk0200cf88 *a0);
void func_ov003_0216c1a8(struct Unk0200cf88 *a0);
void func_ov003_0216c0e8(struct Unk0200cf88 *a0);
void func_ov005_021633f4(struct Unk0200cf88 *a0);
void func_ov005_021633cc(struct Unk0200cf88 *a0);
void func_ov005_02163354(struct Unk0200cf88 *a0);
void func_ov005_0216330c(struct Unk0200cf88 *a0);
void func_ov004_021632c4(struct Unk0200cf88 *a0);
void func_ov005_0216327c(struct Unk0200cf88 *a0);
void func_ov005_0216323c(struct Unk0200cf88 *a0);
void func_ov005_021631f8(struct Unk0200cf88 *a0);
void func_ov005_021631b0(struct Unk0200cf88 *a0);
void func_ov005_0216316c(struct Unk0200cf88 *a0);
void func_ov005_02163124(struct Unk0200cf88 *a0);
void func_ov005_021630fc(struct Unk0200cf88 *a0);
void func_ov005_021630d0(struct Unk0200cf88 *a0);
void func_ov005_021630a8(struct Unk0200cf88 *a0);
void func_ov005_0216307c(struct Unk0200cf88 *a0);
void func_ov005_02163048(struct Unk0200cf88 *a0);
void func_ov005_02163004(struct Unk0200cf88 *a0);
void func_ov005_02162fc0(struct Unk0200cf88 *a0);
void func_ov005_02162f74(struct Unk0200cf88 *a0);
void func_ov005_0216394c(struct Unk0200cf88 *a0);
void func_ov005_02163918(struct Unk0200cf88 *a0);
void func_ov005_021638e4(struct Unk0200cf88 *a0);
void func_ov005_021638b8(struct Unk0200cf88 *a0);
void func_ov005_02163890(struct Unk0200cf88 *a0);
void func_ov005_02163864(struct Unk0200cf88 *a0);
void func_ov005_02163838(struct Unk0200cf88 *a0);
void func_ov005_0216380c(struct Unk0200cf88 *a0);
void func_ov005_021637d8(struct Unk0200cf88 *a0);
void func_ov005_021637ac(struct Unk0200cf88 *a0);
void func_ov005_02163784(struct Unk0200cf88 *a0);
void func_ov005_0216375c(struct Unk0200cf88 *a0);
void func_ov005_02163734(struct Unk0200cf88 *a0);
void func_ov005_0216370c(struct Unk0200cf88 *a0);
void func_ov005_021636e4(struct Unk0200cf88 *a0);
void func_ov005_021636bc(struct Unk0200cf88 *a0);
void func_ov005_02163688(struct Unk0200cf88 *a0);
void func_ov005_02163654(struct Unk0200cf88 *a0);
void func_ov005_02163620(struct Unk0200cf88 *a0);
void func_ov005_02163544(struct Unk0200cf88 *a0);
void func_ov005_02163500(struct Unk0200cf88 *a0);
void func_ov005_021635d0(struct Unk0200cf88 *a0);
void func_ov005_02163588(struct Unk0200cf88 *a0);
void func_ov005_02163474(struct Unk0200cf88 *a0);
void func_ov005_02163428(struct Unk0200cf88 *a0);
void func_ov005_021634c4(struct Unk0200cf88 *a0);
void func_0201d9dc(struct Unk0200cf88 *a0);
void func_0201d9a8(struct Unk0200cf88 *a0);
void func_0201d974(struct Unk0200cf88 *a0);
void func_0201d940(struct Unk0200cf88 *a0);
void func_0201d908(struct Unk0200cf88 *a0);
void func_0201d8d0(struct Unk0200cf88 *a0);
void func_0201d8a8(struct Unk0200cf88 *a0);
void func_0201d870(struct Unk0200cf88 *a0);
void func_0201d838(struct Unk0200cf88 *a0);
void func_0201d808(struct Unk0200cf88 *a0);
void func_0201d7d8(struct Unk0200cf88 *a0);
void func_0201d788(struct Unk0200cf88 *a0);
void func_0201d630(struct Unk0200cf88 *a0);
void func_0201d580(void *a0);
void func_0201d528(struct Unk0200cf88 *a0);
void func_0201d4c4(struct Unk0200cf88 *a0);
void func_0201d474(struct Unk0200cf88 *a0);
void func_0201d424(struct Unk0200cf88 *a0);
void func_0201d3f0(struct Unk0200cf88 *a0);
void func_0201d370(struct Unk0200cf88 *a0);
void func_ov004_0216c1d8(struct Unk0200cf88 *a0);
void func_ov004_0216c1ac(struct Unk0200cf88 *a0);
void func_ov004_0216c138(struct Unk0200cf88 *a0);
void func_ov004_0216c0c4(struct Unk0200cf88 *a0);
void func_ov004_0216c050(struct Unk0200cf88 *a0);
void func_ov004_0216c028(struct Unk0200cf88 *a0);
void func_ov004_0216bffc(struct Unk0200cf88 *a0);
void func_ov004_0216bfd4(struct Unk0200cf88 *a0);
void func_ov004_0216bfa8(struct Unk0200cf88 *a0);
void func_ov004_0216bf7c(struct Unk0200cf88 *a0);
void func_ov004_0216bf50(struct Unk0200cf88 *a0);
void func_ov004_0216be20(struct Unk0200cf88 *a0);
void func_ov004_0216bdf4(struct Unk0200cf88 *a0);
void func_ov004_0216bdcc(struct Unk0200cf88 *a0);
void func_ov004_0216bda4(struct Unk0200cf88 *a0);
void func_ov004_0216bd7c(struct Unk0200cf88 *a0);
void func_ov004_0216bd54(struct Unk0200cf88 *a0);
void func_ov004_0216bd2c(struct Unk0200cf88 *a0);
void func_ov004_0216bd04(struct Unk0200cf88 *a0);
void func_ov004_0216bcdc(struct Unk0200cf88 *a0);
void func_ov004_0216bcb4(struct Unk0200cf88 *a0);
void func_ov004_0216bc8c(struct Unk0200cf88 *a0);
void func_ov004_0216bc60(struct Unk0200cf88 *a0);
void func_ov004_0216bc34(struct Unk0200cf88 *a0);
void func_ov004_0216bc08(struct Unk0200cf88 *a0);
void func_ov004_0216bbe0(struct Unk0200cf88 *a0);
void func_ov004_0216bbb4(struct Unk0200cf88 *a0);
void func_ov004_0216bb8c(struct Unk0200cf88 *a0);
void func_ov004_0216bb50(struct Unk0200cf88 *a0);
void func_ov004_0216bb28(struct Unk0200cf88 *a0);
void func_ov004_0216bb00(struct Unk0200cf88 *a0);
void func_ov004_0216bad8(struct Unk0200cf88 *a0);
void func_ov004_0216bab0(struct Unk0200cf88 *a0);
void func_ov004_0216ba7c(struct Unk0200cf88 *a0);
void func_ov004_0216ba24(struct Unk0200cf88 *a0);
void func_ov004_0216b9e8(struct Unk0200cf88 *a0);
void func_ov004_0216b9a4(struct Unk0200cf88 *a0);
void func_ov004_0216b970(struct Unk0200cf88 *a0);
void func_ov004_0216b944(struct Unk0200cf88 *a0);
void func_ov004_0216b91c(struct Unk0200cf88 *a0);
void func_ov004_0216b8f4(struct Unk0200cf88 *a0);
void func_ov004_0216b8cc(struct Unk0200cf88 *a0);
void func_ov004_0216b8a4(struct Unk0200cf88 *a0);
void func_ov004_0216b87c(struct Unk0200cf88 *a0);
void func_ov004_0216b854(struct Unk0200cf88 *a0);
void func_ov004_0216b828(struct Unk0200cf88 *a0);
void func_ov004_0216b7fc(struct Unk0200cf88 *a0);
void func_ov004_0216b7d4(struct Unk0200cf88 *a0);
void func_ov004_0216b7ac(struct Unk0200cf88 *a0);
void func_ov004_0216b780(struct Unk0200cf88 *a0);
void func_ov004_0216b754(struct Unk0200cf88 *a0);
void func_ov004_0216b718(struct Unk0200cf88 *a0);
void func_ov004_0216b698(struct Unk0200cf88 *a0);
void func_ov004_0216b65c(struct Unk0200cf88 *a0);
void func_ov004_0216b620(struct Unk0200cf88 *a0);
void func_ov004_0216b5e8(struct Unk0200cf88 *a0);
void func_ov004_0216b5b4(struct Unk0200cf88 *a0);
void func_ov004_0216b57c(struct Unk0200cf88 *a0);
void func_ov004_0216b544(struct Unk0200cf88 *a0);
void func_ov004_0216b4fc(struct Unk0200cf88 *a0);
void func_ov004_0216b4a8(struct Unk0200cf88 *a0);
void func_ov004_0216b468(struct Unk0200e890 *a0);
void func_ov004_0216b3e4(struct Unk0200cf88 *a0);
void func_ov004_0216b3a0(struct Unk0200cf88 *a0);
void func_ov004_0216b424(struct Unk02025964 *a0);
void func_ov004_0216b36c(struct Unk0200cf88 *a0);
void func_ov004_0216b28c(struct Unk0200cf88 *a0);
void func_ov004_0216b258(struct Unk0200cf88 *a0);
void func_ov004_0216b6d4(struct Unk0200cf88 *a0);
void func_ov004_0216b220(struct Unk0200cf88 *a0);
void func_ov004_0216b1ec(struct Unk0200cf88 *a0);
void func_ov004_0216b1a8(struct Unk0200cf88 *a0);
void func_ov004_0216b174(struct Unk0200cf88 *a0);
void func_ov004_0216b134(struct Unk0200cf88 *a0);
void func_ov004_0216b0fc(struct Unk0200cf88 *a0);
void func_ov004_0216b0c8(struct Unk0200cf88 *a0);
void func_ov004_0216b084(struct Unk0200cf88 *a0);
void func_ov004_0216b044(struct Unk0200cf88 *a0);
void func_ov004_0216b010(struct Unk0200cf88 *a0);
void func_ov004_0216afd0(struct Unk0200cf88 *a0);
void func_ov004_0216af88(struct Unk0200cf88 *a0);
void func_ov005_02163d34(struct Unk020b2748 *a0);
void func_ov006_02163d08(struct Unk0200cf88 *a0);
void func_ov006_02163cd4(struct Unk0200cf88 *a0);
void func_ov006_02163ca0(struct Unk0200cf88 *a0);
void func_ov006_02163c34(struct Unk0200cf88 *a0);
void func_ov006_02163c0c(struct Unk0200cf88 *a0);
void func_ov006_02163be4(struct Unk0200cf88 *a0);
void func_ov006_02163bbc(struct Unk0200cf88 *a0);
void func_ov006_02163b60(struct Unk0200cf88 *a0);
void func_ov006_02163b2c(struct Unk0200cf88 *a0);
void func_ov006_02163ac4(struct Unk0200cf88 *a0);
void func_ov006_02163a90(struct Unk0200cf88 *a0);
void func_ov006_02163a5c(struct Unk0200cf88 *a0);
void func_ov006_02163a28(struct Unk0200cf88 *a0);
void func_ov005_02163980(struct Unk020b2748 *a0);
void func_ov006_021638d8(struct Unkov006_021638d8 *a0);
void func_ov006_02163830(struct Unkov006_02163830 *a0);
void func_ov006_021637fc(struct Unk0200cf88 *a0);
void func_ov006_021637c8(struct Unk0200cf88 *a0);
void func_ov006_0216377c(struct Unk0200cf88 *a0);
void func_ov006_02163748(struct Unk0200cf88 *a0);
void func_ov006_02163714(struct Unk0200cf88 *a0);
void func_ov006_021636b8(struct Unk0200cf88 *a0);
void func_ov006_02163678(struct Unk0200cf88 *a0);
void func_ov006_02163634(struct Unk0200cf88 *a0);
void func_ov006_02163600(struct Unk0200cf88 *a0);

void func_0203b934(struct Unk02028ca0 *a0);

struct Unk02029144;

void func_0203d0cc(struct Unk02029144 *a0);

void func_0203d4b0(struct Unk02028ca0 *a0, s16 a1, s32 a2);

#include "code_020742bc.h"

struct Unk0200cf88;
struct Unk021249c8;
struct Unk02029144;
struct Unk0203e1d4;
struct Unk0203e5f0;
struct NNSSndSeqPlayer;
struct Unk02089ccc;
struct Unk02094e54;
struct Unk020a72f0B;
struct Unk020c95fcV;
struct Unk020c95fcW;
struct Unk020c95fcX;
struct Unk020c95fcZ;
struct Unk021153a0;
struct Unk0215a078B;

struct Unk0203e1d4 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
    /* 6c */ u8 pad_6c[0x8];
    /* 74 */ struct Unk020c95fcV *mUnk_74;
    /* 78 */ u8 pad_78[0x10];
    /* 88 */ s16 mUnk_88;
    /* 8a */ s16 mUnk_8a;
    /* 8c */ MtxFx43 mUnk_8c[3];
};

struct Unk02089ccc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ struct NNSSndSeqPlayer *mUnk_18;
    /* 1c */ u8 pad_1c[0xa];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x28];
    /* 50 */ struct Unk020a72f0B *mUnk_50[4];
    /* 60 */ s32 (*mUnk_60)();
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74[1];
};

struct Unk0203e5f0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x31];
    /* 0ba */ s8 mUnk_ba[8];
    /* 0c2 */ s8 mUnk_c2[4];
    /* 0c6 */ u8 pad_c6[0x896];
    /* 95c */ struct Unk02089ccc mUnk_95c;
};

struct Unk02094e54 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04[0x30];
    /* 064 */ u16 mUnk_64[0x6c];
};

struct Unk020a72f0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c : 1;
};

struct Unk020c95fcV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08;
    /* 0c */ struct Unk020c95fcZ *mUnk_0c;
    /* 10 */ struct Unk020c95fcW *mUnk_10;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020c95fcW {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020c95fcX *mUnk_08;
    /* 0c */ u8 pad_0c[0xd];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
};

struct Unk020c95fcX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020c95fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ NNSG3dResMdl *mUnk_04;
};

struct Unk021153a0 {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ MtxFx43 mUnk_3c;
    /* 6c */ u8 pad_6c[0x1c];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ s32 mUnk_90;
};

struct Unk0215a078B {
    /* 0 */ s16 mUnk_00[4];
    /* 8 */ struct Unk021153a0 *mUnk_08[1];
};

extern u8 *data_02139ccc[];

void func_0203de80(struct Unk02029144 *a0);
void func_0203df68(struct Unk0200cf88 *a0, s32 a1);
void func_0203dfa0(struct Unk0200cf88 *a0, s32 a1);
void func_0203e138(struct Unk0203e1d4 *a0, s32 a1);
void func_0203e1d4(struct Unk0203e1d4 *a0);
void func_0203e3b4(struct Unk0203e1d4 *a0);
void func_0203e5ac(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_0203e5e8(struct Unk0200cf88 *a0, s32 a1);
void func_0203e5f0(struct Unk0203e5f0 *a0);
void func_0203e6b8(struct Unk0200cf88 *a0);

struct Unk0200cf88;

void func_0203e860(struct Unk0200cf88 *a0);
void func_0203eb70(struct Unk0200cf88 *a0);

struct Unk0204103c;
struct Unk020cf098;
struct Unk02041288;
struct Unk0206ccdc;
struct Unk0206ccdcC;
struct Unk0208a664B;
struct Unk0208aa80Z;
struct Unk020aaa80;
struct Unk020aaa80B;
struct Unk020aaa80C;
struct Unk020ca0b4;
struct Unk020ca0b4B;
struct Unk020ca0b4C;
struct Unk020ca73c;
struct Unk020ca73cB;
struct Unk020caa40;

struct Unk0204103c {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x5f];
    /* 132 */ u16 mUnk_132[3];
    /* 138 */ u16 mUnk_138[424];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02041288 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk0206ccdcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0206ccdc {
    /* 0 */ struct Unk0206ccdcC mUnk_00;
};

struct Unk0208a664B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x5];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x54];
    /* 64 */ s16 mUnk_64;
    /* 66 */ s16 mUnk_66;
};

struct Unk0208aa80Z {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 mUnk_50[6];
    /* 68 */ s32 mUnk_68[3];
    /* 74 */ s32 mUnk_74[1];
};

struct Unk020aaa80 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ struct Unk020aaa80B *mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[22];
    /* 088 */ u8 mUnk_88[0x1c];
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 pad_a5[0x1];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 pad_c8[12];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 pad_120[1];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 pad_130[48];
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ s32 (*mUnk_1fc)();
    /* 200 */ s32 (*mUnk_200)();
    /* 204 */ s32 pad_204[4];
    /* 214 */ struct Unk020aaa80C *mUnk_214;
};

struct Unk020aaa80B {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[20];
    /* 5c */ s32 mUnk_5c;
};

struct Unk020aaa80C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020ca0b4 {
    /* 00 */ struct Unk020ca0b4B *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ u8 pad_1c[0x44];
    /* 60 */ MtxFx43 *mUnk_60;
};

struct Unk020ca0b4B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk020ca0b4C *mUnk_0c;
};

struct Unk020ca0b4C {
    /* 00 */ u8 pad_00[0x17];
    /* 17 */ u8 mUnk_17;
};

struct Unk020ca73c {
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unk020ca73cB *mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unk020ca73cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResMdl *mUnk_08;
};

struct Unk020caa40 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020ca0b4 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk0203ec80F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
};

struct Unk0203ec80J {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x2];
    /* 024 */ Vec3 mUnk_24;
    /* 030 */ Vec3 mUnk_30;
    /* 03c */ MtxFx43 mUnk_3c;
    /* 06c */ u8 pad_6c[0x8];
    /* 074 */ struct Unk020c95fcV *mUnk_74;
    /* 078 */ u8 pad_78[0x4];
    /* 07c */ struct Unk020c93d4 *mUnk_7c;
    /* 080 */ u8 pad_80[0x8];
    /* 088 */ s8 mUnk_88;
    /* 089 */ s8 mUnk_89;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s8 mUnk_8c;
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ s8 mUnk_8f[2];
    /* 091 */ s8 mUnk_91[2];
    /* 093 */ s8 mUnk_93;
    /* 094 */ s8 mUnk_94;
    /* 095 */ s8 mUnk_95;
    /* 096 */ s8 mUnk_96;
    /* 097 */ s8 mUnk_97;
    /* 098 */ s8 mUnk_98;
    /* 099 */ s8 mUnk_99;
    /* 09a */ s8 mUnk_9a;
    /* 09b */ s8 mUnk_9b;
    /* 09c */ s8 mUnk_9c;
    /* 09d */ s8 mUnk_9d;
    /* 09e */ s8 mUnk_9e;
    /* 09f */ s8 mUnk_9f;
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ s8 mUnk_a2;
    /* 0a3 */ s8 mUnk_a3;
    /* 0a4 */ s8 mUnk_a4;
    /* 0a5 */ s8 mUnk_a5;
    /* 0a6 */ s8 mUnk_a6;
    /* 0a7 */ s8 mUnk_a7;
    /* 0a8 */ s8 mUnk_a8;
    /* 0a9 */ s8 mUnk_a9;
    /* 0aa */ s8 mUnk_aa;
    /* 0ab */ s8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x1];
    /* 0ad */ s8 mUnk_ad;
    /* 0ae */ s8 mUnk_ae;
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ s8 mUnk_b1;
    /* 0b2 */ s8 mUnk_b2;
    /* 0b3 */ s8 mUnk_b3;
    /* 0b4 */ s8 mUnk_b4;
    /* 0b5 */ s8 mUnk_b5;
    /* 0b6 */ s8 mUnk_b6;
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ s8 mUnk_b8;
    /* 0b9 */ s8 mUnk_b9;
    /* 0ba */ s8 mUnk_ba[4];
    /* 0be */ s8 mUnk_be[4];
    /* 0c2 */ s8 mUnk_c2[4];
    /* 0c6 */ s8 mUnk_c6[4];
    /* 0ca */ s8 mUnk_ca[4];
    /* 0ce */ s8 mUnk_ce[4];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ s8 mUnk_d3[20];
    /* 0e7 */ u8 pad_e7[0x1];
    /* 0e8 */ u16 mUnk_e8;
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s16 mUnk_ec;
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ s16 mUnk_f2;
    /* 0f4 */ s16 mUnk_f4;
    /* 0f6 */ s16 mUnk_f6;
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ s16 mUnk_fc;
    /* 0fe */ s16 mUnk_fe;
    /* 100 */ s16 mUnk_100;
    /* 102 */ s16 mUnk_102;
    /* 104 */ s16 mUnk_104;
    /* 106 */ s16 mUnk_106;
    /* 108 */ s16 mUnk_108;
    /* 10a */ s16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ s16 mUnk_110;
    /* 112 */ s16 mUnk_112;
    /* 114 */ s16 mUnk_114;
    /* 116 */ s16 mUnk_116;
    /* 118 */ s16 mUnk_118;
    /* 11a */ s16 mUnk_11a;
    /* 11c */ s16 mUnk_11c;
    /* 11e */ s16 mUnk_11e;
    /* 120 */ s16 mUnk_120;
    /* 122 */ s16 mUnk_122;
    /* 124 */ s16 mUnk_124;
    /* 126 */ s16 mUnk_126;
    /* 128 */ s16 mUnk_128;
    /* 12a */ s16 mUnk_12a;
    /* 12c */ u16 mUnk_12c;
    /* 12e */ u16 mUnk_12e;
    /* 130 */ s16 mUnk_130;
    /* 132 */ u16 mUnk_132[3];
    /* 138 */ u16 mUnk_138[3];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144[2];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ s16 mUnk_14c;
    /* 14e */ s16 mUnk_14e;
    /* 150 */ s16 mUnk_150;
    /* 152 */ s16 mUnk_152[4];
    /* 15a */ s16 mUnk_15a[4];
    /* 162 */ s16 mUnk_162[4];
    /* 16a */ s16 mUnk_16a[4];
    /* 172 */ s16 mUnk_172[4];
    /* 17a */ u8 pad_17a[0x2];
    /* 17c */ void *mUnk_17c[4];
    /* 18c */ Vec3 mUnk_18c;
    /* 198 */ Vec3 mUnk_198;
    /* 1a4 */ Vec3 mUnk_1a4;
    /* 1b0 */ MtxFx43 mUnk_1b0;
    /* 1e0 */ MtxFx43 mUnk_1e0;
    /* 210 */ MtxFx43 mUnk_210;
    /* 240 */ Vec3 mUnk_240;
    /* 24c */ Vec3 mUnk_24c;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ Vec3 mUnk_2a0;
    /* 2ac */ Vec3 mUnk_2ac;
    /* 2b8 */ Vec3 mUnk_2b8;
    /* 2c4 */ Vec3 mUnk_2c4;
    /* 2d0 */ Vec3 mUnk_2d0;
    /* 2dc */ Vec3 mUnk_2dc;
    /* 2e8 */ Vec3 mUnk_2e8;
    /* 2f4 */ Vec3 mUnk_2f4[2];
    /* 30c */ Vec3 mUnk_30c[2];
    /* 324 */ Vec3 mUnk_324[2];
    /* 33c */ Vec3 mUnk_33c;
    /* 348 */ Vec3 mUnk_348;
    /* 354 */ Vec3 mUnk_354;
    /* 360 */ Vec3 mUnk_360;
    /* 36c */ Vec3 mUnk_36c;
    /* 378 */ Vec3 mUnk_378;
    /* 384 */ Vec3 mUnk_384;
    /* 390 */ Vec3 mUnk_390;
    /* 39c */ Vec3 mUnk_39c;
    /* 3a8 */ Vec3 mUnk_3a8;
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ Vec3 mUnk_3c0[2];
    /* 3d8 */ Vec3 mUnk_3d8[2];
    /* 3f0 */ Vec3 mUnk_3f0[2];
    /* 408 */ Vec3 mUnk_408[2];
    /* 420 */ Vec3 mUnk_420;
    /* 42c */ Vec3 mUnk_42c;
    /* 438 */ s32 mUnk_438[2];
    /* 440 */ s32 mUnk_440[2];
    /* 448 */ s32 mUnk_448[2];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ s32 mUnk_464[8];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ Vec3 mUnk_490;
    /* 49c */ MtxFx43 mUnk_49c;
    /* 4cc */ MtxFx43 mUnk_4cc;
    /* 4fc */ MtxFx43 mUnk_4fc;
    /* 52c */ MtxFx43 mUnk_52c;
    /* 55c */ MtxFx43 mUnk_55c;
    /* 58c */ MtxFx43 mUnk_58c[2];
    /* 5ec */ MtxFx43 mUnk_5ec[2];
    /* 64c */ MtxFx43 mUnk_64c[2];
    /* 6ac */ MtxFx43 mUnk_6ac[2];
    /* 70c */ MtxFx43 mUnk_70c[2];
    /* 76c */ MtxFx43 mUnk_76c;
    /* 79c */ MtxFx43 mUnk_79c;
    /* 7cc */ Vec3 mUnk_7cc;
    /* 7d8 */ Vec3 mUnk_7d8;
    /* 7e4 */ Vec3 mUnk_7e4;
    /* 7f0 */ Vec3 mUnk_7f0;
    /* 7fc */ Vec3 mUnk_7fc;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c[3];
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[0xfc];
    /* 918 */ s32 mUnk_918;
    /* 91c */ u8 pad_91c[0x8];
    /* 924 */ s32 mUnk_924;
    /* 928 */ Vec3 mUnk_928;
    /* 934 */ Vec3 mUnk_934;
    /* 940 */ u8 pad_940[0x8];
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
    /* 950 */ Vec3 mUnk_950;
    /* 95c */ struct Unk0208aa80Z mUnk_95c;
    /* 9d4 */ u8 pad_9d4[0x14];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk0203ec80K {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0203ec80E {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u8 pad_7c[0x18];
    /* 94 */ struct Unk0203ec80J *mUnk_94;
};

s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 data_02139a48;
extern s16 data_02139ab4[];
extern u8 data_02139b08[];
extern u8 data_02139b18[];
extern u8 data_02139b28[];
extern u8 data_02139b38[];
extern u8 data_02139b48[];
extern u8 data_02139b58[];
extern u8 *data_02139ce4[];
extern struct Unk0203ec80K data_0213a47c[25];

void func_0203ec80(struct Unk0203ec80E *a0, s32 a1);

struct Unk02040e48;
struct Unk02040ea8;
struct Unk0204103c;
struct Unk02041288;

void func_02040e48(struct Unk02040e48 *a0);
void func_02040ea8(struct Unk02040ea8 *a0);
void func_0204103c(struct Unk0204103c *a0);
s32 func_020410e8(struct Unk0204103c *a0);
void func_02041288(struct Unk02041288 *a0);

struct Unk02040ea8;

void func_020412ec(struct Unk02040ea8 *a0, s64 a1);

struct Unk0200cf88;
struct Unk02040ea8;
struct Unk020d2394Z;
struct Unk02139a6c;
struct Unk02139a78;

struct Unk02139a6c {
    /* 0 */ s16 mUnk_00[5];
};

struct Unk02139a78 {
    /* 0 */ s16 mUnk_00[5];
};

extern struct Unk02139a78 data_02139a78;
extern u16 data_02139ac0[];
extern u16 data_02139ba8[];
extern u16 data_02139c34[];

s32 func_02041914(struct Unk0200cf88 *a0);
s32 func_020419ec(struct Unk020d2394Z *a0);
void func_02041a2c(struct Unk02040ea8 *a0);
s32 func_02041be4(struct Unk0200cf88 *a0);

#include "code_02085d14.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02041bfcB;
struct Unk02072054;
struct Unk0207d42cB;
struct Unk0207e0d0;
struct Unk02087f84;
struct Unk020c7c48;
struct Unk020c7c48B;
struct Unk020c7c48W;
struct Unk02158accB;
struct Unk020ca4b8;
struct Unk020ca4b8B;
struct Unk020ca4b8C;
struct Unk020ca4f4;
struct Unk020ca574;
struct Unk02140fe8;
struct Unk0214cf5cB;
struct Unk0214da84;
struct Unkov006_02160264;
struct Unkov006_02160264B;
struct Unkov006_021609f4;
struct Unkov006_021609f4B;
struct Unkov006_021612f0;
struct Unkov006_02161328;
struct Unkov006_02161328B;
struct Unkov006_02161328C;
struct Unkov006_02161328D;

struct Unk02041bfcB {
    /* 00 */ u8 pad_00[0x8c];
    /* 8c */ MtxFx43 mUnk_8c[3];
};

struct Unk02072054 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02087f84 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0207e0d0 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0xc];
    /* 44 */ struct Unk02072054 mUnk_44;
};

struct Unk020ca4b8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020ca4b8B *mUnk_10;
};

struct Unk020c7c48 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ struct Unk02158accB *mUnk_04[2];
};

struct Unk020c7c48B {
    /* 0000 */ u8 pad_00[0x5000];
    /* 5000 */ struct Unk02087f84 mUnk_5000;
};

struct Unk020c7c48W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ FSFile mUnk_04;
    /* 48 */ struct Unk020ca4b8 mUnk_48;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ struct Unk0207d42cB **mUnk_6c;
    /* 70 */ struct Unk0207d42cB **mUnk_70;
    /* 74 */ s32 (*mUnk_74)();
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ u32 mUnk_80;
    /* 84 */ FSArchive *mUnk_84;
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
    /* 94 */ void *mUnk_94;
    /* 98 */ struct Unk020ca2bc mUnk_98;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c7c48 mUnk_c0[6];
};

struct Unk020ca4b8B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk020ca4b8C *mUnk_08;
    /* c */ struct Unk020ca4b8B *mUnk_0c;
};

struct Unk020ca4b8C {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk020ca4b8B *mUnk_0c;
};

struct Unk020ca4f4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk021249c8 *mUnk_10;
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ FSArchive *mUnk_28;
    /* 2c */ struct Unkov006_02160264 *mUnk_2c[15];
    /* 68 */ struct Unkov006_021609f4 *mUnk_68[30];
    /* e0 */ struct Unkov006_021612f0 *mUnk_e0[1];
};

struct Unk020ca574 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ca574 *mUnk_08;
    /* 0c */ struct Unk020ca574 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)();
};

struct Unkov006_02160264 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_02160264B *mUnk_2c;
};

struct Unkov006_02160264B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov006_021609f4 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_021609f4B *mUnk_2c;
};

struct Unkov006_021609f4B {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 mUnk_3c[1];
};

struct Unkov006_021612f0 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_02161328C *mUnk_2c;
};

struct Unkov006_02161328B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov006_02161328 {
    /* 0 */ struct Unkov006_02161328B mUnk_00;
};

struct Unkov006_02161328C {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unkov006_02161328 mUnk_28;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ struct Unkov006_02161328D *mUnk_5c;
};

struct Unkov006_02161328D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unkov006_02161328B mUnk_3c;
};

s32 MTX_RotX43_(void *a0, s32 a1, s32 a2);
s32 MTX_RotZ43_(void *a0, s32 a1, s32 a2);

struct Unk021249c8 *func_02041bfc(struct Unk0207d42cB **a0);
struct Unk0214da84 **func_02041de0(void);
void func_02041e98(s32 a0);
void func_02041ffc(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1);
void func_02042120(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1);
void func_020421c4(s32 a0);
s32 func_02042268(s32 a0);
s32 func_020422c0(s32 a0);
void func_020422d8(void);
void func_02042324(void);
s32 func_02042618(void);
void func_0204262c(void);
void func_020426b8(s32 a0);
void func_020426ec(void);
void func_020427d4(s32 a0);
void func_02042834(s32 a0);
s32 func_02042864(s32 a0);

s32 func_020428cc(s32 a0);
s32 func_020429a4(void);
s32 func_020429fc(void);
s32 func_02042a2c(void);
void func_02042a40(void);
void func_02042f1c(void);
void func_02043124(void);

struct Unk0200cf88;
struct Unk020c7c48W;
struct Unk0214da84;

void func_02043418(void);
void func_020436d8(struct Unk0200cf88 *a0);
void func_02043794(void);
void func_020437e0(void *a0);
struct Unk0214da84 *func_0204386c(s32 *a0);

struct Unk0200c0d8;
struct Unk02043bbcZ;
struct Unk02043bbcB;
struct Unk02043bbcC;
struct Unk02043bbcD;
struct Unk0204474c;
struct Unk020cf098;
struct Unk021350a4;
struct Unk021350ba;

struct Unk02043bbcZ {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ Vec3 mUnk_08;
};

struct Unk02043bbcD {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
};

struct Unk0204474c {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02043bbcB {
    /* 00 */ u16 mUnk_00[22];
    /* 2c */ u16 mUnk_2c[22];
};

struct Unk02043bbcC {
    /* 0 */ u16 mUnk_00[4];
    /* 8 */ u16 mUnk_08[4];
};

extern s16 data_02139b88[];

void func_02043bbc(void);
void *func_02044148(void);
void func_02044158(s32 *a0, s32 a1, s32 a2, s16 *a3, u8 *a4);
s32 func_02044340(s32 *a0, s32 a1, s32 a2);
s32 func_02044384(s32 *a0, s32 a1, s32 a2);
void func_020444b8(s32 *a0, s32 *a1, s32 *a2, s32 a3);
void func_0204462c(s32 a0);
s32 func_0204464c(void);
s32 func_0204467c(void);
s32 func_0204469c(void);
void func_020446b0(s32 a0);
s32 func_020446c4(void);
s32 func_020446fc(void);
void func_02044710(s16 a0, struct Unk020cf098 *a1);
struct Unk0204474c *func_0204474c(s32 a0, s32 a1);
s32 func_02044788(s32 a0, s32 a1, s32 a2);
void func_020447ac(void *a0);
struct Unk0200c0d8 *func_02044824(void);
void func_02044838(s32 a0);
s32 func_02044878(void);

struct Unk0200cf88;
struct Unk02026b58;
struct Unk020dc250;

s32 func_02044898(void);
void func_020448ac(s32 a0);
void func_020448d0(s32 a0);
void func_02044904(s32 a0);
void func_02044928(s32 a0);
s32 func_02044958(void);
s32 func_0204496c(void);
struct Unk020dc250 *func_02044980();
void func_02044990(s32 a0);
void *func_020449ac(s32 a0);
s32 func_020449c4(s32 a0);
void func_020449dc(struct Unk0200cf88 *a0);
void func_02044e78(struct Unk0200cf88 *a0);
void func_02044f5c(struct Unk0200cf88 *a0);
void func_02045040(struct Unk0200cf88 *a0);
void func_020450d8(struct Unk02026b58 *a0);
void func_020451d4(struct Unk0200cf88 *a0);
void func_0204527c(struct Unk0200cf88 *a0);
void func_02045354(struct Unk0200cf88 *a0);
