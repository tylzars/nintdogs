#pragma once

#include "types.h"
#include "model_draw_state.h"

struct Unk020780c4;
struct Unk02078154;
struct Unk0207819c;
struct Unk02078274;
struct Unkov009_0215a47cX;

struct Unk0207819c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18;
};

struct Unk02078274 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18;
};

void *func_02077f1c(void *a0, NNSG3dResMdl *a1);
struct Unkov009_0215a47cX *func_02077f34(void *a0, NNSG3dResAnmHeader *a1, void *a2);
void func_02077f5c(struct Unk02078154 *a0, s32 a1);
void func_02077fa4(struct Unk0207819c *a0, s32 a1);
void func_02077fec(struct Unk020780c4 *a0, s32 a1);
void func_02078034(struct Unk020780c4 *a0, s32 a1);
void func_0207807c(struct Unk02078274 *a0, s32 a1);
