#pragma once

#include "types.h"

struct Unk02089c24;
struct Unk02089ccc;
struct Unk0208a2b4;
struct Unk0208a664B;
struct Unk0208a824B;
struct Unk0208a824C;
struct Unk0208aa80Z;
struct Unk021293b0;
struct Unk0212c9dc;

struct Unk0208a824C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0208a824B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0208a824C mUnk_04[];
};

struct Unk021293b0 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk0212c9dc {
    /* 0 */ char *mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07;
    /* 8 */ u8 mUnk_08[4];
    /* c */ const struct Unk0208a824B *mUnk_0c[3];
};

extern const u8 data_0212938c[];
extern const struct Unk021293b0 data_021293b0[];
extern const u8 data_02129414[];
extern const struct Unk0212c9dc data_0212c9dc[];

void func_0208a664(void *a0, s32 a1, struct Unk0208a664B *a2);
s32 func_0208a7b8();
void func_0208a824(struct Unk0208a2b4 *a0, struct Unk02089c24 *a1, s32 *a2, s32 a3);
void func_0208aa80(struct Unk0208aa80Z *a0, s32 a1, s32 a2, s32 a3);
void func_0208aa98(s32 a0);
void func_0208abf8(struct Unk02089ccc *a0);
