#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct CellLayer;
struct Unk02104164;
struct Unk02104240;
struct Unk02104720Z;
struct CellSlide;
struct SceneHandlers;

struct Unk02104240 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk02104720Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[1];
    /* 0008 */ struct TouchButton mUnk_08;
    /* 0044 */ struct TouchButton mUnk_44;
    /* 0080 */ struct TouchButton mUnk_80;
    /* 00bc */ struct CellSlide mUnk_bc;
    /* 00dc */ struct CellSlide mUnk_dc;
    /* 00fc */ struct CellSlide mUnk_fc;
    /* 011c */ u8 pad_11c[0x1b90];
    /* 1cac */ s32 mUnk_1cac;
};

extern struct SceneHandlers data_02145a60;
extern u16 data_0214628c[];
extern u16 data_02146290[];
extern u16 data_02146294[];
extern struct SceneHandlers data_02146298;

void func_02103da8(struct BgImage *a0);
void func_02103f64(struct BgImage *a0);
void func_02103fc8();
void func_02104024();
void func_02104164(struct Unk02104164 *a0);
void func_021041e0(struct CellLayer *a0);
void func_02104240(struct Unk02104240 *a0);
void func_021042ac(struct Unk02104240 *a0);
void func_021042b8(void);
void func_021042e4(void);
void func_0210434c(void);
void func_02104350(void);
void func_02104354(void);
void func_02104358(void);
void func_0210435c(void);
void func_02104360(struct Unk02104240 *a0);
