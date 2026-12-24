#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0200c0d8.h"

struct Unk02025bfc;
struct Unk020c7b00;
struct Unk0214da84;
struct Unk020c8068X;
struct Unk020c8068Y;
struct Unk020c8068Z;

struct Unk020c8068Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020c8068Y {
    /* 0 */ struct Unk020c8068Z mUnk_00;
    /* 4 */ s32 mUnk_04[2];
};

struct Unk020c8068X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ FSFile mUnk_04;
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
    /* 98 */ struct Unk020ca2bc mUnk_98;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c8068Y mUnk_c0;
};

void func_02043418(void);
void func_020436d8(struct Unk02025bfc *a0);
void func_02043794(void);
void func_020437e0(void *a0);
struct Unk0214da84 *func_0204386c(s32 *a0);
