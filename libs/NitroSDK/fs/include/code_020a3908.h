#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "main/code_020a2428.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020a2428;
struct Unk020a3c68Y;
struct Unk020a3c68Z;
struct Unk020a3cacY;
struct Unk020a3cacZ;
struct Unk020a3e2c;
struct Unk020a42c0;

struct Unk020a3c68Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[54];
    /* ec */ struct Unk020a3c68Z mUnk_ec[1];
};

struct Unk020a3cacY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[51];
    /* ec */ struct Unk020a3cacZ mUnk_ec[1];
};

struct Unk020a3e2c {
    /* 0000 */ struct Unk0209fea8 mUnk_00;
    /* 0068 */ s16 mUnk_68[16];
    /* 0088 */ s32 mUnk_88;
    /* 008c */ s32 mUnk_8c;
    /* 0090 */ s32 mUnk_90;
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x1c78];
    /* 1d10 */ s32 mUnk_1d10;
};

struct Unk020a42c0 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
};

extern struct Unk02145f98B data_0213e4f4;

void func_020a3908(void *a0);
s32 func_020a3b78(struct Unk020a2428 *a0, s32 a1);
s32 func_020a3c0c(struct Unk020a2428 *a0, s32 a1);
struct Unk020a3c68Z *func_020a3c68(s32 a0, s32 a1);
struct Unk020a3cacZ *func_020a3cac(s32 a0);
void func_020a3d38(void);
void func_020a3d6c(void);
void func_020a3d8c(void);
void func_020a3db8(void);
void func_020a3dc8(void);
void func_020a3dcc(struct Unk020a3e2c *a0);
void func_020a3e2c(struct Unk020a3e2c *a0);
void func_020a42c0(struct Unk020a42c0 *a0);
void func_020a42e0(void);

struct Unk02085ce8;
struct Unk020a4f9c;
struct Unk020a42e4X;
struct Unk020a4680Z;
struct Unk020a4704Y;
struct Unk020a4704Z;
struct Unk02145f98B;

struct Unk020a42e4X {
    /* 0000 */ struct Unk0209fea8 mUnk_00;
    /* 0068 */ s16 mUnk_68[16];
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x1c78];
    /* 1d10 */ s32 mUnk_1d10[2];
};

struct Unk020a4680Z {
    /* 0000 */ s32 pad_00[75];
    /* 012c */ s16 mUnk_12c[3668];
    /* 1dd4 */ s32 mUnk_1dd4;
    /* 1dd8 */ s32 pad_1dd8[341];
    /* 232c */ struct Unk02085ce8 *mUnk_232c;
};

struct Unk020a4704Z {
    /* 00 */ struct Unk0209fea8 mUnk_00;
    /* 68 */ s16 mUnk_68[18];
    /* 8c */ s32 mUnk_8c;
};

struct Unk020a4704Y {
    /* 0000 */ s32 pad_00[49];
    /* 00c4 */ struct Unk020a4704Z mUnk_c4;
    /* 0154 */ s32 pad_154[1824];
    /* 1dd4 */ s32 mUnk_1dd4;
};

extern u16 data_0213e4dc[];

void func_020a42e4(struct Unk020a42e4X *a0);
void func_020a4680(s32 a0, s32 a1);
void *func_020a4704(s32 a0);
struct Unk020a42e4X;
void func_020a42e4(struct Unk020a42e4X *a0);
