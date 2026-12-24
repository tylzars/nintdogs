#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk02100c38;
struct Unk020ffcb4;
struct Unk02101258B;
struct Unk02101258W;
struct Unk021018d0Y;
struct Unk0210165cZ;
struct Unk02107b64;
struct Unk02107f2c;

struct Unk02101258W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

extern struct Unk02145f98B data_021458fc;

s32 func_02100dd8(struct Unk020ffcb4 *a0, s32 a1);
void func_021010b8(struct Unk020ffcb4 *a0, s32 a1);
void func_02101258(struct Unk020ffcb4 *a0, struct Unk02101258B *a1, struct Unk02100c38 *a2);
void func_021013cc(struct Unk02101258B *a0, s32 a1);
void func_02101448(s32 *a0);
void func_02101478(struct Unk021018d0Y *a0);
void func_021014a8(s32 *a0);
s32 func_0210157c(struct Unk0210165cZ *a0);
void func_021015f0(struct Unk021018d0Y *a0);
void func_02101654(void);
void func_02101658(void);
void func_0210165c(struct Unk021018d0Y *a0);
void func_02101840(void);
void func_02101844(struct Unk021018d0Y *a0);

#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

struct Unk0215a028;
struct Unk020ff1b4Y;
struct Unk020fbf44B;
struct Unk021018d0Y;
struct Unk02101df8;
struct Unk02101df8Z;
struct Unk02102080Y;
struct Unk02102080Z;
struct Unk02145f98B;

struct Unk0210165cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

struct Unk021018d0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk02107b64 mUnk_04[3];
    /* 00b8 */ struct Unk02107f2c mUnk_b8;
    /* 00d8 */ struct Unk02107f2c mUnk_d8;
    /* 00f8 */ struct Unk02107f2c mUnk_f8;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct Unk0210165cZ mUnk_1c84;
};

struct Unk02102080Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk02102080Y {
    /* 0000 */ s32 pad_00[12816];
    /* c840 */ struct Unk02102080Z mUnk_c840;
};

extern u16 data_021458e4[];
extern u16 data_021458ec[];
extern u16 data_021458f4[];
extern u8 data_02145930[];
extern u8 data_02145948[];
extern u8 data_02145960[];
extern u8 data_02145978[];
extern u8 data_02145998[];
extern u8 data_021459b4[];
extern u8 data_021459d0[];
extern u8 data_021459f0[];
extern u8 data_02145a0c[];
extern u8 data_02145a18[];
extern u8 data_02145a24[];
extern u8 data_02145a34[];

void func_021018d0(struct Unk021018d0Y *a0);
void func_02101b7c(void);
void func_02101df8(struct Unk02101df8Z *a0);
void func_02101fd8(void);
s32 func_02101ff4(void);
void func_02102030(s32 a0, s32 a1, s32 a2);
void func_02102080(s32 a0, s32 a1, s32 a2);
void func_021020d0(struct Unk02101df8 *a0);
struct Unk020fbf44B *func_02102100(s32 a0);
void func_02102298(s32 a0, s32 a1);
void func_02102340(s32 a0, struct Unk0215a028 *a1);
