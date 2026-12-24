#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk02100c38;
struct Unk02100dd8;
struct Unk021010b8Y;
struct Unk021010b8Z;
struct Unk02101258B;
struct Unk02101258W;
struct Unk02101258Y;
struct Unk02101478;
struct Unk0210157c;
struct Unk021015f0;
struct Unk0210165cY;
struct Unk0210165cZ;
struct Unk02101844;
struct Unk02101844B;
struct Unk02107b64;
struct Unk02107f2c;

struct Unk021010b8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[5];
};

struct Unk021010b8Y {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[23];
    /* 074 */ struct Unk021010b8Z mUnk_74[71];
    /* 954 */ s16 mUnk_954[1];
};

struct Unk02101258W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk02101478 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xb4];
    /* b8 */ struct Unk02107f2c mUnk_b8;
    /* d8 */ struct Unk02107f2c mUnk_d8;
    /* f8 */ struct Unk02107f2c mUnk_f8;
};

struct Unk0210157c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unk021015f0 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0xb4];
    /* 00b8 */ struct Unk02107f2c mUnk_b8;
    /* 00d8 */ struct Unk02107f2c mUnk_d8;
    /* 00f8 */ struct Unk02107f2c mUnk_f8;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct Unk0210157c mUnk_1c84;
};

struct Unk0210165cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

struct Unk0210165cY {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ u8 mUnk_04[0x3c];
    /* 0040 */ u8 mUnk_40[0x3c];
    /* 007c */ u8 mUnk_7c[0x1c08];
    /* 1c84 */ struct Unk0210165cZ mUnk_1c84;
};

struct Unk02101844B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

struct Unk02101844 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct Unk02107b64 mUnk_04;
    /* 0040 */ u8 pad_40[0x78];
    /* 00b8 */ struct Unk02107f2c mUnk_b8;
    /* 00d8 */ struct Unk02107f2c mUnk_d8;
    /* 00f8 */ struct Unk02107f2c mUnk_f8;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct Unk02101844B mUnk_1c84;
};

s32 func_02100dd8(struct Unk02100dd8 *a0, s32 a1);
void func_021010b8(struct Unk021010b8Y *a0, s32 a1);
void func_02101258(struct Unk02100dd8 *a0, struct Unk02101258Y *a1, struct Unk02100c38 *a2);
void func_021013cc(struct Unk02101258B *a0, s32 a1);
void func_02101448(s32 *a0);
void func_02101478(struct Unk02101478 *a0);
void func_021014a8(s32 *a0);
s32 func_0210157c(struct Unk0210157c *a0);
void func_021015f0(struct Unk021015f0 *a0);
void func_02101654(void);
void func_02101658(void);
void func_0210165c(struct Unk0210165cY *a0);
void func_02101840(void);
void func_02101844(struct Unk02101844 *a0);
