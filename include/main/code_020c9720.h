#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "code_02005a68.h"

struct Unk021555f4;
struct Unk0207836c;
struct Unk0207d42cB;
struct Unk020ca3a8;
struct Unk020c9720;
struct Unk020c9720B;
struct Unk020c9720C;
struct Unk020c9990X;
struct Unk020c9f64;
struct Unk020c9f94;
struct Unk020c9f38;
struct Unk020ca0b4;
struct Unk021555f4;
struct Unk020ca1f8Z;
struct Unk020ca23cZ;
struct Unk020ca2bc;
struct Unk0210efa4B;
struct Unkov020_0215a4a8;

struct Unk020c9720 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk020c9720C *mUnk_04;
};

struct Unk020c9720B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020c9720 *mUnk_0c;
    /* 10 */ struct Unk020c9720B *mUnk_10;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020c9720C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xf];
    /* 17 */ u8 mUnk_17;
};

struct Unk020c9990X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200657c mUnk_1c;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ Vec3 mUnk_48;
    /* 54 */ Vec3 mUnk_54;
    /* 60 */ Vec3 mUnk_60;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u16 mUnk_80;
    /* 82 */ u16 mUnk_82;
};

struct Unk020c9f64 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
};

struct Unk020c9f94 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200657c mUnk_1c;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
};

struct Unk020c9f38 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk0200657c mUnk_1c;
};

struct Unk020ca23cZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ NNSG3dResFileHeader *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ struct Unk0200657c mUnk_10;
};

struct Unkov020_0215a4a8 {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ Vec3 mUnk_48;
    /* 54 */ Vec3 mUnk_54;
    /* 60 */ Vec3 mUnk_60;
    /* 6c */ s32 pad_6c[4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u16 mUnk_80;
    /* 82 */ u16 mUnk_82;
};

extern s16 data_02142be8;
extern s32 data_02142bec;
extern u8 data_02142bf0[];
extern u8 data_02142bf8[];

struct Unk020c9720B *func_020c9720(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9720 *a2);
void func_020c9820(void *a0);
struct Unk020c9990X *func_020c9990(s32 *a0);
void func_020c9ad4(struct Unkov020_0215a4a8 *a0);
void func_020c9bf0(struct Unk021555f4 *a0, void *a1, Vec3 *a2);
void func_020c9c4c(void *a0);
struct Unk020c9990X *func_020c9dfc(struct Unk0207d42cB **a0);
void func_020c9e1c(struct Unk020c9990X *a0);
void func_020c9f18(void *a0);
void *func_020c9f38(struct Unk0207d42cB **a0);
void func_020c9f64(struct Unk020c9f64 *a0);
void func_020c9f94(struct Unk020c9f94 *a0, s32 a1);
struct Unk020c9f94 *func_020c9ffc(struct Unk0207d42cB **a0, s32 a1);
void func_020ca070(struct Unk0207836c *a0, void *a1);
void func_020ca0b4(struct Unk020ca0b4 *a0, s32 a1);
struct Unk0210efa4B *func_020ca148(s32 *a0, struct Unk020ca3a8 *a1, s32 a2);
void func_020ca1f8(struct Unk020ca1f8Z *a0, NNSG3dResFileHeader *a1);
struct Unk020ca23cZ *func_020ca23c(s32 *a0, NNSG3dResFileHeader *a1);
void func_020ca2bc(struct Unk020ca2bc *a0);
void func_020ca2ec(void);
void func_020ca368(void *a0);
void func_020ca388(void *a0);
