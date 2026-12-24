#pragma once

#include "types.h"
#include "code_020080c8.h"
#include "main/code_0203ec80.h"

struct Unk020ca4f4;
struct Unk020ca73c;
struct Unkov006_02160088;
struct Unkov006_02160088D;
struct Unkov006_021600ecZ;
struct Unkov006_0216018c;
struct Unkov006_0216029c;
struct Unkov006_0216029cB;
struct Unkov006_021603b4;
struct Unkov006_021603b4B;
struct Unkov006_021603b4C;
struct Unkov006_021603b4W;
struct Unkov006_021603b4X;
struct Unkov006_021603b4Y;
struct Unkov006_021603b4Z;
struct Unkov006_02160774U;
struct Unkov006_02160774V;
struct Unkov006_02160774W;
struct Unkov006_02160774_108;
struct Unkov006_02160774_109;

struct Unkov006_02160088 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov006_02160088D **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov006_02160088D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov006_021600ecZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov006_0216029c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov006_0216029cB *mUnk_2c;
};

struct Unkov006_0216029cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ Vec3 mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unkov006_021603b4 *mUnk_2c;
};

struct Unkov006_021603b4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021603b4C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021603b4 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ struct Unkov006_021603b4B mUnk_30;
    /* 3c */ struct Unkov006_021603b4C mUnk_3c;
};

struct Unkov006_021603b4W {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[6];
};

struct Unkov006_021603b4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021603b4Y {
    /* 0 */ struct Unkov006_021603b4B mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov006_021603b4Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov006_02160774U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02160774V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02160774W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ Vec3 mUnk_14;
};

struct Unkov006_02160774_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov006_02160774V mUnk_04;
    /* 10 */ struct Unkov006_02160774U mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020ca73c *mUnk_28;
    /* 2c */ struct Unk020ca73c *mUnk_2c;
};

struct Unkov006_02160774_109 {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unkov006_02160774W *mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ struct Unkov006_02160774_108 *mUnk_2c;
};

extern char *data_ov006_02163eb8;
extern struct Unk020ca4f4 *data_ov006_02164260;

void func_ov006_02160088(struct Unkov006_02160088 *a0);
s32 func_ov006_021600ec(void);
void func_ov006_0216018c(struct Unkov006_0216018c *a0);
s32 func_ov006_021601ac(void);
s32 func_ov006_021601c0(void);
s32 func_ov006_021601d4(void);
s32 func_ov006_021601e8(void);
s32 func_ov006_021601fc(s32 a0, s32 a1);
s32 func_ov006_02160264(s32 a0);
void func_ov006_0216029c(struct Unkov006_0216029c *a0);
void func_ov006_021603b4(struct Unkov006_0216029c *a0);
void func_ov006_02160774(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2);
s32 func_ov006_021609f4(s32 a0, s32 a1);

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

void func_ov006_02160a3c(struct Unkov006_02160a3c *a0);
void func_ov006_02160b20(struct Unkov006_02160a3c *a0);
void func_ov006_02160f94(void *a0, s32 a1);
void func_ov006_021610a8(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021610a8X *a2);
s32 func_ov006_021612f0(s32 a0);
struct Unkov006_02161328 *func_ov006_02161328(s32 a0);
void func_ov006_021613a8(struct Unkov006_021613b4W *a0);

#include "code_02038ce8.h"

struct Unkov006_02160774W;
struct Unkov006_02160774_109;
struct Unkov006_021613b4U;
struct Unkov006_021613b4W;
struct Unkov006_021613b4_108;
struct Unkov006_02161c64;
struct Unkov006_02161f1c;
struct Unkov006_02161f1cB;
struct Unkov006_02161f1cC;
struct Unkov006_02161f1cV;
struct Unkov006_021640e0;
struct Unkov006_021640e0B;

struct Unkov006_021613b4U {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov006_021613b4_108 {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[12];
};

struct Unkov006_02161c64 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ struct Unkov006_02161f1c *mUnk_2c;
};

struct Unkov006_02161f1cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unkov006_02161f1c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov006_02161f1cB mUnk_04;
    /* 10 */ u8 pad_10[0x54];
    /* 64 */ Vec3 mUnk_64;
    /* 70 */ u8 pad_70[0x54];
    /* c4 */ struct Unkov006_02161f1cC *mUnk_c4;
    /* c8 */ MtxFx43 mUnk_c8;
};

struct Unkov006_02161f1cC {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
};

struct Unkov006_02161f1cV {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[6];
};

struct Unkov006_021640e0B {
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

struct Unkov006_021640e0 {
    /* 0 */ struct Unkov006_021640e0B mUnk_00;
};

extern char *data_ov006_02163f20;
extern u8 data_ov006_02163f24[];
extern u8 data_ov006_02163f3c[];
extern s32 data_ov006_021640c0[];
extern struct Unkov006_02161f1cV data_ov006_021640e0[8];

void func_ov006_021613b4(struct Unkov006_021613b4W *a0);
void func_ov006_02161858(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2, s32 a3);

struct Unkov006_02161c64;
struct Unkov006_021640e0B;
void func_ov006_02161c90(struct Unkov006_02161c64 *a0);
void func_ov006_02161c64(struct Unkov006_02161c64 *a0);
void func_ov006_02161bdc(u8 **a0, struct Unkov006_021640e0B *a1, s32 a2, s32 a3);

struct Unk021249c8;
struct Unk0200cf88;
struct Unkov006_02160774W;
struct Unkov006_02160774_109;
struct Unkov006_02161c64;
struct Unkov006_02161f1cS;
struct Unkov006_02161f1cT;
struct Unkov006_02161f1cU;
struct Unkov006_02161f1cX;
struct Unkov006_021625d0V;
struct Unkov006_021625d0X;
struct Unkov006_021625d0Z;
struct Unkov006_02162718;
struct Unkov006_021627e8Z;
struct Unkov006_02164264;

struct Unkov006_02161f1cS {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[6];
};

struct Unkov006_02161f1cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161f1cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov006_02161f1cX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ Vec3 mUnk_04[8];
    /* 64 */ Vec3 mUnk_64[8];
    /* c4 */ struct Unk021249c8 *mUnk_c4;
    /* c8 */ MtxFx43 mUnk_c8;
};

struct Unkov006_021625d0Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov006_021625d0V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ struct Unkov006_021625d0Z mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unkov006_021625d0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov006_021625d0Z mUnk_08;
    /* 14 */ Vec3 mUnk_14;
};

struct Unkov006_02162718 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)();
};

struct Unkov006_021627e8Z {
    /* 0 */ s32 mUnk_00[5];
};

extern char *data_ov006_02163f54;
extern u8 *data_ov006_02163f9c[];
extern char *data_ov006_02163fd4;
extern char *data_ov006_02163ff0;
extern struct Unkov006_02164264 *data_ov006_02164264;

void func_ov006_02161f1c(struct Unkov006_02161c64 *a0);
void func_ov006_021622ec(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2);
void func_ov006_021625cc(void);
