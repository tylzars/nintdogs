#pragma once

#include "types.h"
#include "code_02041bfc.h"
#include "code_0207353c.h"
#include "model_set_and_texture_getters.h"
#include "frame_heap_create_allocate_and_free.h"

struct Unk0200cf88;
struct Unk02028108;
struct Unk0207d42cB;
struct Unk02087e90;
struct Unk020a7924;
struct Unk020ca4b8;
struct Unk02114698;
struct Unk02114698B;
struct Unk02114820;
struct Unk02114820B;
struct Unk021249c8;
struct Unk0215a074B;

struct Unk02114698 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ NNSFndHeapHandle mUnk_08;
};

struct Unk02114698B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ s32 mUnk_04;
};

struct Unk02114820 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ NNSG3dResFileHeader *mUnk_04;
    /* 8 */ struct Unk02114820B *mUnk_08;
};

struct Unk02114820B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
};

struct Unk0215a074B {
    /* 000 */ s16 mUnk_00;
    /* 002 */ s16 mUnk_02;
    /* 004 */ struct Unk020ca4b8 mUnk_04;
    /* 018 */ u8 pad_18[0x10];
    /* 028 */ s32 *mUnk_28;
    /* 02c */ s32 (*mUnk_2c)();
    /* 030 */ struct Unk02087e90 mUnk_30[3];
    /* 12c */ struct Unk02114820 mUnk_12c[3];
    /* 150 */ struct Unk02114698 mUnk_150[3];
    /* 174 */ s16 mUnk_174;
    /* 176 */ u8 pad_176[0x2];
    /* 178 */ s32 mUnk_178[3];
    /* 184 */ struct Unk02114698B mUnk_184[3];
    /* 19c */ s32 mUnk_19c[3];
    /* 1a8 */ s32 mUnk_1a8[3];
    /* 1b4 */ s32 mUnk_1b4;
};

extern const u32 data_02131744[];
extern const s32 data_02131750[];
extern char *data_0214a224[];
extern u8 data_0214a230[];
extern u8 data_0214a23c[];
extern u8 data_0214a248[];
extern struct Unk0215a074B *data_0215a074;

void func_021143e8(void *a0);
void func_02114528(struct Unk021249c8 *a0);
void func_02114534(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_021145d4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
s32 func_02114674(s32 a0);
void *func_02114684(void (*a0)());
s32 func_02114698(s32 a0);
s32 func_021147b8(struct Unk02114698B *a0);
void func_02114820(void);
void func_0211493c(void);
void func_02114d28(struct Unk0200cf88 *a0);
void func_02114d44(void);
void func_02114ddc(void);
void func_02114e70(s32 *a0);
struct Unk0215a074B *func_02115050(void);
s32 func_02115060(struct Unk02028108 *a0);
