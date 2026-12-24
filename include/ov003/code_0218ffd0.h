#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200db3c;
struct Unk02025bfc;
struct Unk02026b58;
struct Unkov003_021902c8Z;
struct Unkov003_02190550Z;
struct Unkov003_021908d0Z;

struct Unkov003_021902c8Z {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unk0200db3c mUnk_bc;
    /* c8 */ s32 pad_c8[12];
    /* f8 */ s32 mUnk_f8;
};

struct Unkov003_02190550Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_021908d0Z {
    /* 0 */ s32 mUnk_00[3];
};

void func_ov003_0218ffd0(struct Unk02025bfc *a0, s32 a1);
void func_ov003_021902c8(struct Unk02025bfc *a0);
void func_ov003_02190550(void *a0);
void func_ov003_02190834(struct Unk02026b58 *a0);
void func_ov003_0219084c(struct Unk02026b58 *a0);
void func_ov003_02190884(struct Unk02026b58 *a0);
void func_ov003_021908bc(struct Unk02026b58 *a0);
void func_ov003_021908d0(void *a0, s32 a1, s32 a2);
