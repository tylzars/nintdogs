#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020ecc78;
struct Unk0210759cZ;
struct Unk021076a4;
struct TouchButton;
struct CellSlide;
struct SceneHandlers;

struct Unk0210759cZ {
    /* 0 */ s32 mUnk_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk021076a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk020ecc78 mUnk_08;
    /* 30 */ struct Unk020ecc78 mUnk_30;
    /* 58 */ struct Unk020ecc78 mUnk_58;
    /* 80 */ struct Unk020ecc78 mUnk_80;
    /* a8 */ struct Unk020ecc78 mUnk_a8;
};

extern u16 data_02146fb0[];
extern u16 data_02146fa4[];
extern u16 data_02146fa8[];
extern u16 data_02146fac[];
extern u16 data_02146fb8[];
extern u16 data_02146fc4[];
extern u16 data_02146fd0[];
extern u16 *data_02146fdc[];
extern u16 *data_02146fe8[];
extern u16 data_02146ff4[];
extern struct SceneHandlers data_02147000;

void func_0210759c(struct Unk021076a4 *a0);
void func_021076a4(struct Unk021076a4 *a0);
void func_02108008(struct CellSlide *a0, s32 a1, s32 a2);

static inline void func_02107f2c_inline(struct CellSlide *a0, s32 a1) {
    s32 v3;
    s32 v5;
    s32 v2;
    s32 v4;

    v2 = a0->mHomeX;
    v3 = a0->mFrameCount;
    v4 = v3 - a1;
    v5 = a0->mHomeY;
    func_02108008(a0, (s16) ((a0->mStartX * v4 + v2 * a1) / v3 - v2), (s16) ((a0->mStartY * v4 + v5 * a1) / v3 - v5));
}

static inline void AdvanceSlideUneased(struct CellSlide *slide) {
    if (!slide->mState) {
        return;
    }
    func_02107f2c_inline(slide, slide->mFrameIndex);
}
