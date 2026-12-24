#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020285d8B;
struct Unk0206ab00;
struct Unk020a9734W;
struct Unk020a9734X;
struct Unk020a9734Y;
struct Unk020a9734Z;
struct Unk020a99c0;
struct Unk020a99c0B;
struct Unk020a99c0Z;
struct Unk020dc250;
struct Unk021399dc;
struct Unkov003_0218927cY;

struct Unk020a9734W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a9734X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a9734Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020a9734Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020a99c0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a99c0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a99c0Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_020a9624(struct Unk0206ab00 *a0, struct Unk0206ab00 *a1, s32 a2, struct Unk0206ab00 *a3);
void func_020a9734(struct Unk020dc250 *a0, void *a1, s32 a2, s32 a3, s32 a4, struct Unk0206ab00 *a5);
void func_020a98a0(struct Unk0206ab00 *a0, struct Unk0206ab00 *a1, struct Unk0206ab00 *a2, s32 a3, s32 a4, s32 a5,
                   s32 a6, s32 a7, struct Unk020285d8B *a8);
void func_020a9968(struct Unk020dc250 *a0, s32 *a1, s32 *a2);
void func_020a99c0(s32 a0, Vec3 *a1, struct Unk020a99c0 *a2, struct Unk020a99c0B *a3, struct Unk0206ab00 *a4);
struct Unkov003_0218927cY *func_020a9a80(void);
