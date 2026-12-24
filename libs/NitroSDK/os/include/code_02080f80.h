#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "fixed_vector_math_4.h"

struct Unk02080fe4Y;
struct Unk02081174;
struct Unk020815fc;
struct ParticleInstance;
struct ParticleResource;
struct ParticleTexture;
struct Unk02085b48Y;
struct Unk020856a8;
struct Unk020856a8B;
struct Unk0208573c;
struct Unk0208573cB;
struct Unk02085840;
struct Unk02085918;
struct Unk02085918B;
struct Unk0208599c;
struct Unk0208599cB;
struct Unk0215a070;

struct Unk02080fe4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x7];
    /* c */ u8 mUnk_0c[0xc];
};

struct Unk020815fc {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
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

extern const u8 data_0212930c[];

s32 func_02080f80(const void *a0, s32 a1, void *a2);
s32 func_02080fe4();
void func_02081118(struct Unk0215a070 *a0, struct Unk02081174 *a1);
void func_02081130(struct Unk0215a070 *a0);
void func_02081174(struct Unk0215a070 *a0, struct Unk02081174 *a1);
struct Unk02081174 *func_02081208(struct Unk0215a070 *a0, s32 a1, s32 (*a2)());
struct Unk02081174 *func_0208129c(struct Unk0215a070 *a0, s32 a1, Vec3 *a2);
void func_02081310(struct Unk0215a070 *a0, MtxFx43 *a1);
void func_02081380(struct Unk0215a070 *a0);
s32 func_02081480(struct Unk0215a070 *a0);
void func_02081494(struct Unk0215a070 *a0);
s32 func_020814a8(struct Unk0215a070 *a0, s32 (*a1)());
s32 func_0208155c(struct Unk0215a070 *a0, s32 (*a1)());
void func_020815fc(struct Unk0215a070 *a0, void *a1);
s32 func_02081974(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5);
