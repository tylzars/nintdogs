#pragma once

#include "types.h"
#include "code_020080c8.h"
#include "main/code_0203ec80.h"

struct Unk020285d8B;
struct Unk020ca4f4;
struct Unk020ca73c;
struct Unkov006_02160088;
struct Unkov006_02160088D;
struct Unkov006_021600ecZ;
struct Unkov006_0216018c;
struct Unkov006_0216029c;
struct Unkov006_0216029cB;
struct Unkov006_0216029cC;
struct Unkov006_021603b4;
struct Unkov006_021603b4B;
struct Unkov006_021603b4C;
struct Unkov006_021603b4V;
struct Unkov006_021603b4W;
struct Unkov006_021603b4X;
struct Unkov006_021603b4Y;
struct Unkov006_021603b4Z;
struct Unkov006_02160774U;
struct Unkov006_02160774V;
struct Unkov006_02160774W;
struct Unkov006_02160774X;
struct Unkov006_02160774Y;
struct Unkov006_02160774Z;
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

struct Unkov006_0216029cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_0216029cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov006_0216029cC mUnk_04;
    /* 10 */ struct Unk020285d8B mUnk_10;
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

struct Unkov006_021603b4V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021603b4W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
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
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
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

struct Unkov006_02160774X {
    /* 0 */ struct Unkov006_02160774Y mUnk_00;
};

struct Unkov006_02160774W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov006_02160774Z mUnk_08;
    /* 14 */ struct Unkov006_02160774X mUnk_14;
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

extern s32 data_ov006_02163eb8;
extern u8 data_ov006_02163ebc[];
extern u8 data_ov006_02163ed4[];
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
