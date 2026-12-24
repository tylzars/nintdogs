#pragma once

#include "types.h"
#include "code_020115cc.h"
#include "fixed_vector_math_4.h"

struct Unk02080fe4Y;
struct Unk02080fe4Z;
struct Unk02081174;
struct Unk0208129c;
struct Unk02081c64;
struct Unk02081da4;
struct Unk020815fc;
struct ParticleInstance;
struct ParticleResource;
struct ParticleTexture;
struct Unk02081e6cS;
struct Unk02081e6cT;
struct Unk02081e6cU;
struct Unk02081e6cV;
struct Unk02081e6cW;
struct Unk02081e6cX;
struct Unk02081e6cY;
struct Unk02081e6cZ;
struct Unk02081e6c_108;
struct Unk02081e6c_109;
struct Unk02081e6c_110;
struct Unk02081e6c_111;
struct Unk02083e9cB;
struct Unk02085b48Y;
struct Unk02082690X;
struct Unk02082690Y;
struct Unk02082690Z;
struct Unk020856a8;
struct Unk020856a8B;
struct Unk0208573c;
struct Unk0208573cB;
struct Unk02085840;
struct Unk02085918;
struct Unk02085918B;
struct Unk02085918C;
struct Unk0208599c;
struct Unk0208599cB;
struct Unk0208599cC;
struct Unk0215a070;

struct Unk02080fe4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x7];
    /* c */ u8 mUnk_0c[0xc];
};

struct Unk02080fe4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
};

struct Unk02081c64 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct ParticleTexture *mUnk_20;
    /* 24 */ u8 pad_24[0x10];
    /* 34 */ struct Unk02081da4 *mUnk_34;
};

struct Unk02081da4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct ParticleInstance *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct ParticleInstance *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ struct ParticleResource *mUnk_18;
};

struct Unk020815fc {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02081e6cS {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02_0 : 8;
    /* 3 */ u16 mUnk_03_0 : 1;
    /* 3 */ u16 mUnk_03_1 : 7;
};

struct Unk02081e6cT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08_0 : 1;
    /* 8 */ u16 mUnk_08_1 : 1;
    /* 8 */ u16 mUnk_08_2 : 14;
};

struct Unk02081e6cU {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08_0 : 1;
    /* 8 */ u16 mUnk_08_1 : 15;
};

struct Unk02081e6cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xe];
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 pad_24[0x10];
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 pad_3f[0x3];
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
};

struct Unk02081e6cY {
    /* 0 */ s32 pad_00[3];
};

struct Unk02081e6cW {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct Unk02081e6cY mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x6];
    /* 36 */ u16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 pad_3a[0x6];
    /* 40 */ u16 mUnk_40_0 : 10;
    /* 41 */ u16 mUnk_41_2 : 6;
};

struct Unk02081e6cX {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct Unk02081e6cY mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x6];
    /* 36 */ u16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40_0 : 10;
    /* 41 */ u16 mUnk_41_2 : 6;
    /* 42 */ u8 pad_42[0x1];
    /* 43 */ u8 mUnk_43;
};

struct Unk02081e6cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk02085b48Y mUnk_14;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ u32 mUnk_2c_0 : 6;
    /* 2c */ u32 mUnk_2c_6 : 6;
    /* 2d */ u32 mUnk_2d_4 : 6;
    /* 2e */ u32 mUnk_2e_2 : 6;
    /* 2f */ u32 mUnk_2f_0 : 8;
};

struct Unk02081e6c_108 {
    /* 0 */ u8 mUnk_00[8];
    /* 8 */ u32 mUnk_08_0 : 8;
    /* 9 */ u32 mUnk_09_0 : 8;
    /* a */ u32 mUnk_0a_0 : 1;
    /* a */ u32 mUnk_0a_1 : 1;
    /* a */ u32 mUnk_0a_2 : 14;
};

struct Unk02081e6c_109 {
    union {
        /* 0 */ u16 mUnk_00;
        struct {
            /* 0 */ u16 mUnk_00_0 : 1;
            /* 0 */ u16 mUnk_00_1 : 1;
            /* 0 */ u16 mUnk_00_2 : 1;
            /* 0 */ u16 mUnk_00_3 : 2;
            /* 0 */ u16 mUnk_00_5 : 1;
            /* 0 */ u16 mUnk_00_6 : 10;
        };
    };
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u16 mUnk_0a;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
    /* e */ u8 mUnk_0e;
    /* f */ u8 mUnk_0f;
};

struct Unk02081e6c_110 {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 mUnk_04;
};

struct Unk02081e6c_111 {
    /* 00 */ struct Unk02081e6cV *mUnk_00;
    /* 04 */ struct Unk02081e6cU *mUnk_04;
    /* 08 */ struct Unk02081e6cT *mUnk_08;
    /* 0c */ struct Unk02081e6cS *mUnk_0c;
    /* 10 */ struct Unk02081e6c_108 *mUnk_10;
    /* 14 */ struct Unk02081e6c_109 *mUnk_14;
    /* 18 */ struct Unk02081e6c_110 *mUnk_18;
    /* 1c */ u16 mUnk_1c;
};

struct Unk02083e9cB {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk02081e6cX *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    union {
        /* 10 */ struct Unk02081e6cW *mUnk_10;
        /* 10 */ struct Unk02085b48Y mUnk_10B;
    };
    /* 18 */ struct Unk02081e6c_111 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk02081e6cY mUnk_20;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ Vec3s16 mUnk_3c;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 mUnk_5d;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ Vec3s16 mUnk_60;
    /* 66 */ Vec3s16 mUnk_66;
    /* 6c */ s32 (*mUnk_6c)();
};

struct Unk02082690X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02082690Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02082690Z **mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 mUnk_5d;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ s32 pad_60[3];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02082690Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0xa];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 pad_3c[1];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
};

struct Unk020856a8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s16 mUnk_0c;
};

struct Unk020856a8B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0208573c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0208573cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk02085840 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02085918 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s16 mUnk_0c;
};

struct Unk02085918B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk02085918C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0208599c {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0208599cB {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unk0208599cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern const u8 data_0212930c[];

s32 func_02080f80(const void *a0, s32 a1, void *a2);
s32 func_02080fe4();
void func_02081118(s32 a0, struct Unk02081174 *a1);
void func_02081130(struct Unk0215a070 *a0);
void func_02081174(s32 a0, s32 a1);
struct Unk02081174 *func_02081208(struct Unk0215a070 *a0, s32 a1, s32 (*a2)());
struct Unk02081174 *func_0208129c(struct Unk0215a070 *a0, s32 a1, struct Unk0208129c *a2);
void func_02081310(struct Unk0215a070 *a0, u8 *a1);
void func_02081380(struct Unk0215a070 *a0);
s32 func_02081480(struct Unk0215a070 *a0);
void func_02081494(struct Unk0215a070 *a0);
s32 func_020814a8(struct Unk0215a070 *a0, s32 (*a1)());
s32 func_0208155c(struct Unk0215a070 *a0, s32 (*a1)());
void func_020815fc(struct Unk0215a070 *a0, void *a1);
s32 func_02081974(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5);
