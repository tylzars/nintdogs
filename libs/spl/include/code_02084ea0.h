#pragma once

#include "types.h"

struct Unk020680a0;
struct Unk020680a0B;
struct Unk02084ea0;
struct Unk02084ea0B;
struct Unk02084ea0C;
struct Unk02084ea0Z;
struct Unk02085000;
struct Unk02085000Y;
struct Unk02085000Z;
struct Unk02085288;
struct Unk0213ce48;

struct Unk020680a0 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk020680a0B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk02084ea0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02084ea0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02084ea0C {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unk020680a0 mUnk_60;
    /* 66 */ struct Unk020680a0B mUnk_66;
};

struct Unk02084ea0Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02085000 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 **mUnk_18;
    /* 1c */ u8 pad_1c[0x20];
    /* 3c */ u8 mUnk_3c[0x24];
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
};

struct Unk02085000Y {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02085000Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0213ce48 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

extern struct Unk0213ce48 data_0213ce48;

void func_02084ea0(struct Unk02084ea0 *a0, struct Unk02084ea0B *a1, struct Unk02084ea0C *a2);
void func_02085000(struct Unk02085000 *a0);
void func_02085288(struct Unk02085288 *a0, s32 a1, s32 a2);
