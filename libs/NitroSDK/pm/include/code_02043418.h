#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"

struct Unk02025bfc;
struct Unk020436d8Y;
struct Unk020436d8Z;
struct Unk020437e0Z;
struct Unk020c7b00;
struct Unk020c8068X;
struct Unk020c8068Y;
struct Unk020c8068Z;
struct Unk020ca3a8;

struct Unk020436d8Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x859];
};

struct Unk020436d8Y {
    /* 000 */ u8 pad_00[0x19];
    /* 019 */ s8 mUnk_19[47];
    /* 048 */ struct Unk020c7b00 *mUnk_48[87];
    /* 1a4 */ struct Unk020436d8Z mUnk_1a4[1];
};

struct Unk020437e0Z {
    /* 0000 */ s32 pad_00[18];
    /* 0048 */ s32 mUnk_48[7407];
    /* 7404 */ NNSG3dResFileHeader *mUnk_7404;
    /* 7408 */ struct Unk020ca3a8 *mUnk_7408;
    /* 740c */ s32 pad_740c[3];
    /* 7418 */ NNSG3dResFileHeader *mUnk_7418;
    /* 741c */ struct Unk020ca3a8 *mUnk_741c;
};

struct Unk020c8068Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020c8068Y {
    /* 0 */ struct Unk020c8068Z mUnk_00[3];
};

struct Unk020c8068X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x44];
    /* 48 */ u8 mUnk_48[0x24];
    /* 6c */ void *mUnk_6c;
    /* 70 */ void *mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ s32 pad_7c[1];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 mUnk_98[0x18];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c8068Y mUnk_c0;
};

void func_02043418(void);
s32 func_020436d8(struct Unk02025bfc *a0);
void func_02043794(void);
void func_020437e0(void *a0);
s32 func_0204386c(s32 *a0);
