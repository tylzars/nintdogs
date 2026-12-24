#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk0209a128;
struct Unk020ce154;
struct Unk020ce154B;
struct Unk020ce72c;
struct Unk020c8d14;
struct Unk020cdee8;
struct Unk020cdee8B;
struct Unk020ce118;
struct Unk020ce1a0;
struct Unk020ce1d4;
struct Unk020ce674;
struct Unk020d5e78;
struct Unk02131554;
struct Unk02154228;

struct Unk020cd9f0Y {
    /* 0 */ s32 mUnk_00[0x17];
};

struct Unk020cdfd4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unk0209a128 mUnk_04;
    /* 650 */ u8 pad_650[0x2ae];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020ce72c {
    /* 00 */ u8 mUnk_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c[0xb];
    /* 22 */ u16 mUnk_22[0x1b];
    /* 58 */ u8 pad_58[0x4];
};

struct Unk020ce154B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
};

struct Unk020ce154 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk020ce154B mUnk_04[0x8];
};

struct Unk020cdee8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x10];
};

struct Unk020cdee8B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x74];
    /* 78 */ u8 mUnk_78[0x4];
};

struct Unk020ce1a0 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[1];
};

struct Unk02131554 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

extern const u16 data_021314d8;
extern const u16 data_021314e4;
extern const u16 data_021314e8;
extern const struct Unk02131554 data_02131554[];

void func_020cd9f0(void *a0);
void func_020cdee8(struct Unk020cdee8 *a0, struct Unk020cdee8B *a1);
s32 func_020cdf30(void);
s32 func_020cdf80(void);
void func_020cdfd4(s32 a0);
void func_020ce03c(struct Unk020d5e78 *a0, s32 a1);
struct Unk0209a128 *func_020ce084(s32 a0);
void func_020ce0a8(void *a0);
void func_020ce0e8(struct Unk02154228 *a0);
void func_020ce118(void *a0);
struct Unk020ce154B *func_020ce154(s32 a0);
void func_020ce174(void *a0);
void func_020ce1a0();
const struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0);
struct Unk020ce1d4 *func_020ce1f0(void);
s32 func_020ce250(struct Unk020c8d14 *a0, u8 *a1, s32 a2, s32 a3);
s32 func_020ce3dc(struct Unk020c8d14 *a0, u8 *a1, u16 a2, s32 a3);
s32 func_020ce510(struct Unk020c8d14 *a0, u8 *a1);
struct Unk020ce674 *func_020ce5fc(void);
s64 func_020ce618(void);
void func_020ce660(void);
s32 func_020ce664();
void func_020ce668();
s32 func_020ce66c(void);
void func_020ce674(s32 a0);
s32 func_020ce6b4(void);
