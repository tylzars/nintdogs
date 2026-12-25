#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02006fd8.h"

struct FriendProfile;
struct Unk020ce154B;
struct Unk020ce174;
struct Unk020c8d14;
struct FriendDog;
struct Unk020ce118;
struct Unk020ce1d4;
struct OptionSettings;
struct DogSaveData;
struct Unk02131554;
struct Unk02154228;

struct Unk020cdfd4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct DogSaveData mUnk_04;
    /* 860 */ u8 pad_860[0x9e];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020ce154B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk020ce174 {
    /* 0 */ s8 mUnk_00[4];
    /* 4 */ struct Unk020ce154B mUnk_04[8];
};

struct Unk02131554 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

void func_020cd9f0(struct FriendProfile *a0);
void func_020cdee8(struct FriendDog *a0, struct DogSaveData *a1);
s32 func_020cdf30(void);
s32 func_020cdf80(void);
void func_020cdfd4(s32 a0);
void func_020ce03c(struct DogSaveData *a0, s32 a1);
struct DogSaveData *func_020ce084(s32 a0);
void func_020ce0a8(struct Unk02154228 *a0);
void func_020ce0e8(struct Unk02154228 *a0);
void func_020ce118(struct Unk020ce174 *a0);
struct Unk020ce154B *func_020ce154(s32 a0);
void func_020ce174(struct Unk020ce174 *a0);
void func_020ce1a0();
