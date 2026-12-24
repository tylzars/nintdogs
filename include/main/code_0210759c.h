#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_0200347c.h"

struct Unk020ecc78;
struct Unk020edc34;
struct Unk020f858c;
struct Unk021054e4;
struct Unk0210759cZ;
struct Unk021076a4;
struct Unk02107b64;
struct Unk02107f2c;
struct Unk02145f98B;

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
extern u8 data_02147034[];
extern u8 data_02147040[];
extern u8 data_0214704c[];
extern u8 data_02147068[];
extern u8 data_02147080[];
extern u8 data_0214708c[];
extern u8 data_021470a0[];
extern u8 data_021470b4[];
extern u8 data_021470b8[];
extern struct Unk02145f98B data_02147000;

void func_0210759c(struct Unk021076a4 *a0);
void func_021076a4(struct Unk021076a4 *a0);
void func_02107b64(struct Unk02107b64 *a0, s32 a1);
void func_02107c10(struct Unk02107b64 *a0);
void func_02107c68(struct Unk02107b64 *a0);
void func_02107c74(struct Unk021054e4 *a0);
struct Unk020f858c *func_02107d0c(struct Unk02107b64 *a0);
s32 func_02107e14(struct Unk02107b64 *a0, s16 a1, s16 a2);
void func_02107ebc(struct Unk02107b64 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, s32 a6, s16 a7, s16 a8, s16 a9,
                   s16 a10);
void func_02107f2c(void *a0, s32 a1);
void func_02108008(struct Unk02107f2c *a0, s32 a1, s32 a2);
void func_021080b8(void *a0);
void func_02108154(struct Unk02107f2c *a0);

static inline void func_02107f2c_inline(struct Unk02107f2c *a0, s32 a1) {
    s32 v3;
    s32 v5;
    s32 v2;
    s32 v4;

    v2 = a0->mUnk_18;
    v3 = a0->mUnk_0e;
    v4 = v3 - a1;
    v5 = a0->mUnk_1a;
    func_02108008(a0, (s16) ((a0->mUnk_0a * v4 + v2 * a1) / v3 - v2), (s16) ((a0->mUnk_0c * v4 + v5 * a1) / v3 - v5));
}

static inline void func_02107f2c_inline2(struct Unk02107f2c *a0) {
    if (!a0->mUnk_14) {
        return;
    }
    func_02107f2c_inline(a0, a0->mUnk_1c);
}
