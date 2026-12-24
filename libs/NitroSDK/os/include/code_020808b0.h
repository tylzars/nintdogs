#pragma once

#include "types.h"

typedef struct Unk021540d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
} Unk021540d0;

extern Unk021540d0 OSi_ExContext;

s32 OSi_ExceptionHandler(void);
extern void *OSi_UserExceptionHandlerArg;
extern void (*data_021540c4)();
extern s32 data_021540cc;

void func_020808b0(void (*a0)(), void *a1);
void InitException(void);
