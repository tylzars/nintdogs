#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "main/code_020d6808.h"

struct Unk0214cf5cB;
struct Unk0207d42cB;
struct Unk02115e58;
struct Unk02117310;
struct Unk02116be0;
struct Unk02117310D;
struct Unkov006_02162ef8C;

struct Unk02117310 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x156];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ u8 pad_1fc[0x8];
    /* 204 */ s32 (*mUnk_204)();
    /* 208 */ s32 (*mUnk_208)();
    /* 20c */ s32 (*mUnk_20c)();
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ struct Unk02116be0 *mUnk_214;
};

struct Unk02117310D {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[0x2];
    /* a */ u16 mUnk_0a;
};

extern const u16 data_021317bc[][4];

void func_02116be0(void *a0);
void func_02116d70(struct Unk02115e58 *a0);
void func_02116ec4(void);
void func_02116ec8(void);
void func_02116ecc(void *a0, struct Unk0207d42cB **a1);
void func_02116f00(void *a0, struct Unk0207d42cB **a1);
void func_02116f34(void *a0, struct Unk0207d42cB **a1);
void func_02116f68(void *a0, struct Unk0207d42cB **a1);
void func_02116f9c(void *a0, struct Unk0207d42cB **a1);
void func_02116fd0(void *a0, struct Unk0207d42cB **a1);
void func_02117004(void *a0, struct Unk0207d42cB **a1);
void func_02117038(void *a0, struct Unk0207d42cB **a1);
void func_0211706c(void *a0, struct Unk0207d42cB **a1);
void func_021170a0(void *a0, struct Unk0207d42cB **a1);
void func_021170d4(void *a0, struct Unk0207d42cB **a1);
void func_02117108(void *a0, struct Unk0207d42cB **a1);
void func_0211713c(void *a0, struct Unk0207d42cB **a1);
void func_02117170(void *a0, struct Unk0207d42cB **a1);
void func_021171a4(void *a0, struct Unk0207d42cB **a1);
void func_021171d8(void *a0, struct Unk0207d42cB **a1);
void func_0211720c(void *a0, struct Unk0207d42cB **a1);
void func_02117240(void *a0, struct Unk0207d42cB **a1);
void func_02117274(void *a0, struct Unk0207d42cB **a1);
void func_021172a8(void *a0, struct Unk0207d42cB **a1);
void func_021172dc(void *a0, struct Unk0207d42cB **a1);
