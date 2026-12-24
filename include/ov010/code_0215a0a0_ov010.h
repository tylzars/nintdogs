#pragma once

#include "types.h"

struct Unkov010_0215a190B;
struct Unkov010_0215ba80;

struct Unkov010_0215a190B {
    /* 000 */ u8 pad_00[0x638];
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
    /* 640 */ u16 *mUnk_640[20];
    /* 690 */ u16 *mUnk_690[20];
    /* 6e0 */ u16 *mUnk_6e0;
    /* 6e4 */ u16 *mUnk_6e4;
    /* 6e8 */ u8 pad_6e8[0x50];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ struct Unkov010_0215a190B *mUnk_748;
};

struct Unkov010_0215ba80 {
    /* 0000 */ s32 mUnk_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u8 pad_16[0x2];
    /* 0018 */ u8 mUnk_18[0x5fe8];
    /* 6000 */ struct Unkov010_0215a190B mUnk_6000;
    /* 674c */ s32 mUnk_674c;
    /* 6750 */ s32 mUnk_6750;
};

extern struct Unkov010_0215ba80 *data_ov010_0215ba80;

void func_ov010_0215a0a0(void);
void func_ov010_0215a15c(void);
