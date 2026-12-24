#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk0208bad4;
struct Unk021249c8;
struct Unk020a7c84X;
struct Unk020a7c84Z;
struct Unk020a7d20Z;
struct Unk020a7ea0Y;
struct Unk020a7fdc;
struct Unk020a7fdcZ;
struct Unk020a8128Y;
struct Unk020a8190;
struct Unk020a826c;
struct Unk020a85bc;
struct Unk020ad6fcB;
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk020c3b7c;
struct Unk020c3b7cB;
struct Unk020c93d4;
struct Unk0213e900;
struct Unk020c95fcV;
struct Unk0213eac0;
struct Unk0214a3d0;
struct Unk021555fcB;

struct Unk020a7c84X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020a7c84Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020a7d20Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020a7ea0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk020a7fdcZ {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020a8128Y {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020a8190 {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ u8 pad_f8[0x74];
    /* 16c */ s32 mUnk_16c;
};

struct Unk020a826c {
    /* 000 */ u8 pad_00[0x98];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x16];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ u8 pad_f8[0x6c];
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x8];
    /* 170 */ u8 mUnk_170[0x4];
};

struct Unk020a85bc {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x16];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x20];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x3c];
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x24];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk020c3b7c *mUnk_214;
};

struct Unk020ad6fcB {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mUnk_04[1];
    /* 08 */ s32 pad_08[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unk0213eac0 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk020c3b7c {
    /* 00 */ struct Unk020c3b7cB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020c3b7cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unk0213e900 {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk0213eac0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk021555fcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct Unk020b8774B mUnk_0c;
};

extern const s64 data_02124d24;
extern s32 data_0213e8f0;
extern s32 data_0213e8f4;
extern s32 data_0213e8f8;
extern s32 data_0213e8fc;
extern struct Unk0213e900 data_0213e900;
extern struct Unk021555fcB *data_021555fc;

void func_020a7924(struct Unk021249c8 *a0, s32 a1);
void func_020a7af0();
