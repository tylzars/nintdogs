#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02085d14.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02041bfcB;
struct Unk02072054;
struct Unk0207d42cB;
struct Unk0207e0d0;
struct Unk02087f84;
struct Unk020c7b00;
struct Unk020c7c48;
struct Unk020c7c48B;
struct Unk020c7c48W;
struct Unk02158accB;
struct Unk020c7c48X;
struct Unk020c7c48Y;
struct Unk020c7c48Z;
struct Unk020ca4b8;
struct Unk020ca4b8B;
struct Unk020ca4b8C;
struct Unk020ca4f4;
struct Unk020ca574;
struct Unk021249c8;
struct Unk02139a64;
struct Unk0213aa1c;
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

struct Unk02139a64 {
    /* 0 */ u16 mUnk_00[3];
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

struct Unk020c7b00 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x20];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[7];
    /* 48 */ struct Unk020ca4b8 mUnk_48;
    /* 5c */ s32 pad_5c[4];
    /* 6c */ struct Unk0207d42cB **mUnk_6c;
    /* 70 */ struct Unk0207d42cB **mUnk_70;
    /* 74 */ s32 (*mUnk_74)();
    /* 78 */ u8 pad_78[0x2];
    /* 7a */ s16 mUnk_7a;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
    /* 94 */ struct Unk020c4238 *mUnk_94;
    /* 98 */ u8 mUnk_98[0x8];
    /* a0 */ NNSG3dResFileHeader *mUnk_a0;
    /* a4 */ s32 pad_a4[3];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 pad_b4[1];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[1];
    /* c0 */ struct Unk020c7c48 mUnk_c0;
};

struct Unk020c7c48B {
    /* 0000 */ u8 pad_00[0x5000];
    /* 5000 */ struct Unk02087f84 mUnk_5000;
};

struct Unk020c7c48X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ struct Unk020c7c48Y *mUnk_04[2];
};

struct Unk020c7c48W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[13];
    /* 48 */ u8 mUnk_48[0x24];
    /* 6c */ void *mUnk_6c;
    /* 70 */ void *mUnk_70;
    /* 74 */ s32 (*mUnk_74)();
    /* 78 */ u8 pad_78[0x2];
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ u32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ void *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
    /* 94 */ void *mUnk_94;
    /* 98 */ u8 mUnk_98[0x1c];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 pad_b8[1];
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c7c48X mUnk_c0;
};

struct Unk020c7c48Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unk020c7c48Y {
    /* 0000 */ s32 pad_00[5120];
    /* 5000 */ struct Unk020c7c48Z mUnk_5000;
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
extern struct Unk02139a64 data_02139a64;
extern struct Unk0213aa1c data_0213aa1c[];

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
