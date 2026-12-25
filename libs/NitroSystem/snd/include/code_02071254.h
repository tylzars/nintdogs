#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "sound_capture_effect.h"
#include "wireless_library_init_and_messaging.h"

struct Unk02071254Z;

struct Unk02071254Z {
    /* 00 */ CaptureParam *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

extern s32 data_02150770;
extern OSMessageQueue data_02150778;
extern struct Unk02071254Z data_021507dc[];
extern CaptureParam sCapParam;

void func_02071254(void *p);
void func_02071364(void);
void func_02071404(void);
void func_02071464(void);
void func_020718b8(void);
s32 func_02071560(s32 a0, void *a1, void *a2, u32 a3, s32 a4, u32 a5, u32 a6, u32 a7, s32 a8, u32 a9, s32 a10, s32 a11,
                  u32 a12, NNSSndCaptureCallback a13, void *a14);
