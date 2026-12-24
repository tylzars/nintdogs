#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk0202333cX;
struct Unk020cf098;
struct Unk020cfe48;
struct Unk020d01e0;
struct Unk020d049cZ;
struct Unk020d058cZ;
struct Unk020d0668;
struct Unk020d154c;
struct Unk020d62d8;

struct Unk020d049cZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unk020cf098 mUnk_04;
    /* 860 */ u8 pad_860[0x9e];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020d0108 {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12[0xb];
};

struct Unk020d0174 {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ u16 mUnk_78[8];
};

extern u16 data_02159e34;

s32 func_020cfe78(struct Unk020cf098 *a0, struct Unk020cfe48 *a1);
void func_020cffa8(struct Unk020cf098 *a0, s32 a1);
s32 func_020d0010(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3);
void func_020d00dc(struct Unk020cf098 *a0, s32 a1, s32 a2);
void func_020d0108(s32 a0, u16 *a1);
s32 func_020d0174(s32 a0, u16 *a1);
void func_020d01e0(struct Unk020d01e0 *a0);
s32 func_020d01f8(void);
s32 func_020d0248(void);
s32 func_020d0298(struct Unk020cf098 *a0);
void func_020d0304(struct Unk020d62d8 *a0, s32 a1);
void func_020d03b4(s32 a0);
void func_020d03ec(s32 a0);
void func_020d0454(void *a0, s32 a1);
struct Unk020cf098 *func_020d049c(s32 a0);
void func_020d04c0(void *a0, s32 a1);
s32 func_020d04f8(void);
void func_020d054c(u16 *a0);
s32 func_020d058c(struct Unk020d058cZ *a0, struct Unk0202333cX *a1);
struct Unk020d0668 *func_020d0668(struct Unk020d0668 *a0);
void func_020d0678(s32 a0);
void func_020d06c8(s32 a0);
void func_020d0718(void);
void func_020d084c(s32 a0, s32 a1, s32 a2);
void func_020d087c(s32 a0, s32 a1, s32 a2);
void func_020d08ac(void);
void *func_020d08b8(void);
void *func_020d08c8(void);
void func_020d08e8(void);
