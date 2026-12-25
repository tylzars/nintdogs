#pragma once

#include "types.h"

struct HomeScene;
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct NumberDisplay;
struct Unk02104de0;
struct Unk02105214;
struct SceneHandlers;
struct PanelHandlers;

struct Unk02104de0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct NumberDisplay mUnk_08;
    /* 30 */ struct NumberDisplay mUnk_30;
};

struct Unk02105214 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

extern struct PanelHandlers data_02146390;
extern struct PanelHandlers data_02146370;
extern u16 data_02146358[];
extern u16 data_02146364[];

void func_021049f0(void);
void func_02104a9c(void);
void func_02104aa0(void);
void func_02104ab8(void);
void func_02104b50(void);
void func_02104c88(void);
void func_02104c8c(struct Unk02104de0 *a0);
void func_02104de0(struct Unk02104de0 *a0);
s32 func_02104ec4(void);
void func_02104ef4(void);
void func_02104f0c(void);
void func_02104f10(void);
void func_02104f28(void);
void func_02104f2c(struct Unk02105214 *a0);
void func_0210515c(void);
void func_02105160(struct Unk02105214 *a0);
void func_02105214(struct Unk02105214 *a0);
