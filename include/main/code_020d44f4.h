#pragma once

#include "types.h"

struct Unk02005e08;
struct Unk020d467cY;
struct Unk020d467cZ;
struct Unk020d49c8;
struct Unk020d4a88;
struct Unk020d4b70;
struct Unk020d4cd8;

struct Unk020d467cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk020d467cY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u32 mUnk_08;
    /* c */ struct Unk020d467cZ mUnk_0c;
};

struct Unk020d49c8 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
};

struct Unk020d4a88 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
};

struct Unk020d4b70 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
};

struct Unk020d4cd8 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
};

extern void *data_02143cd4;
extern u8 *data_02143cd8;
extern s32 data_02143cf0[];
extern u8 data_02143d84[];
extern u8 data_02143da0[];
extern u8 data_02143da8[];
extern u8 data_02143dc0[];
extern u8 data_02143dc8[];

void func_020d44f4(void);
void func_020d45fc(s32 a0);
void func_020d4660(struct Unk02005e08 *a0);
void func_020d467c(void *a0);
void func_020d49c8(struct Unk020d49c8 *a0);
void func_020d4a88(struct Unk020d4a88 *a0);
void func_020d4b70(struct Unk020d4b70 *a0);
void func_020d4cd8(struct Unk020d4cd8 *a0);
