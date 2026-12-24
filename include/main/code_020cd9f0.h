#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk0209a128;
struct Unk020c8d14;
struct Unk020cd9f0Y;
struct Unk020cd9f0Z;
struct Unk020cdee8;
struct Unk020cdee8B;
struct Unk020cdf30Z;
struct Unk020cdf80Z;
struct Unk020cdfd4Z;
struct Unk020ce03cZ;
struct Unk020ce084Z;
struct Unk020ce118;
struct Unk020ce1a0;
struct Unk020ce1d4;
struct Unk020ce250;
struct Unk020ce250Y;
struct Unk020ce250Z;
struct Unk020ce510;
struct Unk020ce674;
struct Unk020d5e78;
struct Unk02131554;
struct Unk02154228;

struct Unk020cd9f0Y {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020cd9f0Z {
    /* 0 */ s32 mUnk_00[4];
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

struct Unk020cdf30Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020cdf80Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020cdfd4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x8f8];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020ce03cZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u8 mUnk_04[0x8fa];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020ce084Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk0209a128 mUnk_04;
};

struct Unk020ce1a0 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[1];
};

struct Unk020ce250 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020ce250Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unk020ce250Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u8 mUnk_08;
};

struct Unk020ce510 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02131554 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

extern u16 data_021314d8;
extern u16 data_021314e4;
extern u16 data_021314e8;
extern struct Unk02131554 data_02131554[];

void func_020cd9f0(struct Unk020c8d14 *a0);
void func_020cdee8(struct Unk020cdee8 *a0, struct Unk020cdee8B *a1);
s32 func_020cdf30(void);
s32 func_020cdf80(void);
void func_020cdfd4(s32 a0);
void func_020ce03c(struct Unk020d5e78 *a0, s32 a1);
struct Unk0209a128 *func_020ce084(s32 a0);
void func_020ce0a8(void *a0);
void func_020ce0e8(struct Unk02154228 *a0);
void func_020ce118(void *a0);
struct Unk020ce118 *func_020ce154(s32 a0);
void func_020ce174(void *a0);
void func_020ce1a0();
struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0);
struct Unk020ce1d4 *func_020ce1f0(void);
s32 func_020ce250(struct Unk020ce250 *a0, u8 *a1, s32 a2, s32 a3);
s32 func_020ce3dc(void *a0, u8 *a1, s32 a2, s32 a3);
s32 func_020ce510(struct Unk020ce510 *a0, u8 *a1);
struct Unk020ce674 *func_020ce5fc(void);
s64 func_020ce618(void);
void func_020ce660(void);
s32 func_020ce664();
void func_020ce668(void);
s32 func_020ce66c(void);
void func_020ce674(s32 a0);
s32 func_020ce6b4(void);
