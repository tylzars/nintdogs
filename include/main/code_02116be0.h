#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk02116d70;
struct Unk02116d70B;
struct Unk02117310;
struct Unk02117310B;
struct Unk02117310D;
struct Unkov006_02162ef8B;
struct Unkov006_02162ef8C;

struct Unk02116d70 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x17e];
    /* 214 */ struct Unk02116d70B *mUnk_214;
};

struct Unk02116d70B {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x36];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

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
    /* 214 */ struct Unk02117310B *mUnk_214;
};

struct Unk02117310B {
    /* 000 */ u8 mUnk_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x8];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ struct Unk02117310D *mUnk_60;
    /* 064 */ struct Unk02117310D *mUnk_64;
    /* 068 */ struct Unk02117310D *mUnk_68;
    /* 06c */ struct Unk02117310D *mUnk_6c;
    /* 070 */ struct Unk02117310D *mUnk_70;
    /* 074 */ struct Unk02117310D *mUnk_74;
    /* 078 */ struct Unk02117310D *mUnk_78;
    /* 07c */ struct Unk02117310D *mUnk_7c;
    /* 080 */ struct Unk02117310D *mUnk_80;
    /* 084 */ struct Unk02117310D *mUnk_84;
    /* 088 */ struct Unkov006_02162ef8B *mUnk_88;
    /* 08c */ u8 mUnk_8c[0x4];
    /* 090 */ u8 mUnk_90[0x4];
    /* 094 */ struct Unkov006_02162ef8B *mUnk_94;
    /* 098 */ struct Unkov006_02162ef8C *mUnk_98;
    /* 09c */ struct Unkov006_02162ef8C *mUnk_9c;
    /* 0a0 */ struct Unkov006_02162ef8C *mUnk_a0;
    /* 0a4 */ u8 pad_a4[0xc];
    /* 0b0 */ u16 mUnk_b0;
    /* 0b2 */ u8 pad_b2[0xa2];
    /* 154 */ s32 mUnk_154;
};

struct Unk02117310D {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[0x2];
    /* a */ u16 mUnk_0a;
};

extern u8 data_021317bc[];

void func_02116be0(void *a0);
void func_02116d70(struct Unk02116d70 *a0);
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
