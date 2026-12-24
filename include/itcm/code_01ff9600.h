#pragma once

#include "types.h"
#include "code_02038ce8.h"
#include "vector_by_matrix_multiply.h"

struct Unk01ff8058B;
struct Unk01ff9600S;
struct Unk01ff9600T;
struct Unk01ff9600U;
struct Unk01ff9600V;
struct Unk01ff9600W;
struct Unk01ff9600X;
struct Unk01ff9600Z;
struct Unk01ff9600_108;
struct Unk01ff9600_109;
struct Unk01ff9600_110;
struct Unk01ff9600_111;
struct Unk01ff9600_112;
struct Unk01ff9600_113;
struct Unk01ff9600_114;
struct Unk01ff9600_115;
struct Unk01ff9600_116;
struct Unk01ff9600_117;
struct Unk01ff9600_118;
struct Unk01ff9b1cZ;

struct Unk01ff9600S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600X {
    /* 0 */ s32 pad_00[12];
};

struct Unk01ff9600W {
    /* 000 */ struct Unk01ff8058B mUnk_00[11];
    /* 084 */ u8 pad_84[0xb];
    /* 08f */ s8 mUnk_8f[337];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x228];
    /* 438 */ s32 mUnk_438[85];
    /* 58c */ struct Unk01ff9600X mUnk_58c[23];
    /* 9dc */ s32 pad_9dc[3];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk01ff9600_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_110 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_111 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_112 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_113 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_114 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_115 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9600_116 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk01ff9600_117 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk01ff9600_118 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[24];
};

struct Unk01ff9b1cZ {
    /* 0 */ s32 mUnk_00[3];
};

extern u8 data_021399d0[];
extern u8 data_021399e8[];
extern u8 data_0213aa64[];

void func_01ff9600(s32 a0, struct Unk01ff9600Z *a1, s32 a2);
void func_01ff9b1c(s32 a0, MtxFx33 *a1);
