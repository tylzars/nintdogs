#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020eadcc;

struct Unk020eadcc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern u16 data_021445f0[];

void func_020ea53c(struct Unk0203b934_108 *a0);
void func_020ea630(struct Unk0203b934_108 *a0);
void func_020ea6dc(struct Unk0203b934_108 *a0);
void func_020ea908(struct Unk0203b934_108 *a0);
void func_020ea99c(struct Unk0203b934_108 *a0);
void func_020eaac4(struct Unk0203b934_108 *a0);
s16 *func_020eabdc(s32 a0, s32 a1);
u16 *func_020eac04(s32 a0, s32 a1);
s32 func_020eacb8(s32 a0);
struct Unk020eadcc *func_020ead7c(struct Unk0207d42cB **a0);
void func_020eadcc(struct Unk020eadcc *a0);
void func_020eae54(void);
void func_020eae58(s32 a0);
void func_020eae70(struct Unk0203b934_108 *a0);
void func_020eaef0(struct Unk0203b934_108 *a0);
void func_020eaf70(struct Unk0203b934_108 *a0);

#include "main/code_020208f4.h"

static inline s32 UpdateDogLearnedPose_inline(struct DogObject *dog, s32 state) {
    if (func_02035264(dog, 1) != 0) {
        func_0203e5ac(dog, 1, 0);
    }
    if (dog->mStateFrames > 0x64) {
        if (func_0202df7c(dog) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(dog->mDogIndex, dog->mUnk_f6);
        func_02028fd4(dog, 0x57, 1);
        func_0203e5e8(dog, state);
        return 1;
    }
    return 0;
}
