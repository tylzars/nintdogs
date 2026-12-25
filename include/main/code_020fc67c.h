#pragma once

#include "types.h"
#include "code_0209ea14.h"

struct Unk020fc804;
struct Unk020fd7f4;
struct Unk020fda08;

struct Unk020fc804 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020fda08 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 *mUnk_0c;
};

struct Unk020fd7f4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x2];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u16 mUnk_20;
    /* 0022 */ u16 mUnk_22;
    /* 0024 */ u16 mUnk_24;
    /* 0026 */ u8 pad_26[0xa];
    /* 0030 */ u16 mUnk_30;
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u8 pad_34[0x4];
    /* 0038 */ struct Unk020fc804 mUnk_38[10];
    /* 0060 */ u8 pad_60[0x4];
    /* 0064 */ u16 mUnk_64[0x400];
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ s32 mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ u16 mUnk_878;
    /* 087a */ u16 mUnk_87a;
    /* 087c */ u16 mUnk_87c;
    /* 087e */ u16 mUnk_87e;
    /* 0880 */ u16 mUnk_880;
    /* 0882 */ s16 mUnk_882;
    /* 0884 */ s16 mUnk_884;
    /* 0886 */ u16 mUnk_886;
    /* 0888 */ u8 pad_888[0x13d4];
    /* 1c5c */ struct Unk020fda08 mUnk_1c5c;
};

void func_020fc67c(struct Unk020fd7f4 *a0, s32 a1, s32 a2);
void func_020fc804(struct Unk020fd7f4 *a0, s32 a1, s32 a2);
void func_020fcc54(struct Unk020fd7f4 *a0, s32 a1, s32 a2);

static inline void StartKeyboardKeyFlash(struct Unk020fd7f4 *keyboard) {
    s32 key;
    struct Unk020fc804 *flash;
    s32 count;

    key = keyboard->mUnk_08;
    flash = keyboard->mUnk_38;
    count = 0;
    do {
        if (flash->mUnk_02 == 0) {
            flash->mUnk_00 = key;
            flash->mUnk_02 = 5;
            break;
        }
        count++;
        flash++;
    } while (count < 0xa);
}
