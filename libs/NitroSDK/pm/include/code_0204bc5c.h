#pragma once

#include "types.h"
#include "code_0200e3f4.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027644X;
struct Unk0203260c;
struct Unk0204c264;
struct Unk0204c264Z;
struct Unk0204c448W;
struct Unk0204c448Y;

struct Unk0204c264 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x8e];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xd4];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk0204c264Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk0204c448W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[4];
};

struct Unk0204c448Y {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1];
    /* 08a */ u8 mUnk_8a;
    /* 08b */ u8 pad_8b[0x1e1];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Unk02027644X mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 pad_2a4[1];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[66];
    /* 3b4 */ struct Unk02027644X mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[41];
    /* 464 */ s32 mUnk_464;
};

void func_0204bc5c(struct Unk0200cf88 *a0);
void func_0204bec0(struct Unk02025bfc *a0);
void func_0204c060(struct Unk0200cf88 *a0);
void func_0204c084(struct Unk0200cf88 *a0);
void func_0204c0a8(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2);
void func_0204c234(struct Unk0204c264 *a0);
void func_0204c240(struct Unk0204c264 *a0);
void func_0204c24c(struct Unk0204c264 *a0);
void func_0204c258(struct Unk0204c264 *a0);
void func_0204c264(struct Unk0204c264 *a0);
void func_0204c3dc(void *a0);
void func_0204c40c(struct Unk0204c448Y *a0);
void func_0204c420(struct Unk0204c448Y *a0);
void func_0204c434(struct Unk0204c448Y *a0);
void func_0204c448(struct Unk0204c448Y *a0, s32 a1, s32 a2);
void func_0204c8a8(void *a0);
void func_0204c8d4(struct Unk0203260c *a0);
void func_0204c8e4(struct Unk0203260c *a0);
void func_0204c8f4(struct Unk0203260c *a0);
