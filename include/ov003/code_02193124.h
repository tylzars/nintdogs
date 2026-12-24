#pragma once

#include "types.h"
#include "code_0200c0d8.h"

struct Unk02014188;
struct Unk02025bfc;
struct Unkov003_0218ed04;
struct Unkov003_02193124W;
struct Unkov003_02193124X;
struct Unkov003_02193124Y;
struct Unkov003_02193124Z;
struct Unkov003_02193260W;
struct Unkov003_02193260X;
struct Unkov003_02193260Y;
struct Unkov003_02193260Z;
struct Unkov003_0219339cW;
struct Unkov003_0219339cX;
struct Unkov003_0219339cY;
struct Unkov003_0219339cZ;
struct Unkov003_021934f4Z;
struct Unkov003_021937f4Y;
struct Unkov003_021937f4Z;

struct Unkov003_02193124Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_02193124W {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_02193124Z mUnk_bc;
};

struct Unkov003_02193124Y {
    /* 0 */ struct Unkov003_02193124Z mUnk_00;
};

struct Unkov003_02193124X {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x1bb];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[1];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[1];
    /* 26c */ struct Unkov003_02193124Y mUnk_26c;
    /* 278 */ struct Unkov003_02193124Z mUnk_278;
    /* 284 */ s32 pad_284[76];
    /* 3b4 */ struct Unkov003_02193124Z mUnk_3b4;
};

struct Unkov003_02193260Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_02193260W {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_02193260Z mUnk_bc;
};

struct Unkov003_02193260Y {
    /* 0 */ struct Unkov003_02193260Z mUnk_00;
};

struct Unkov003_02193260X {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x1bb];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[1];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[1];
    /* 26c */ struct Unkov003_02193260Y mUnk_26c;
    /* 278 */ struct Unkov003_02193260Z mUnk_278;
    /* 284 */ s32 pad_284[76];
    /* 3b4 */ struct Unkov003_02193260Z mUnk_3b4;
};

struct Unkov003_0219339cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_0219339cW {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_0219339cZ mUnk_bc;
};

struct Unkov003_0219339cY {
    /* 0 */ struct Unkov003_0219339cZ mUnk_00;
};

struct Unkov003_0219339cX {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x1cb];
    /* 26c */ struct Unkov003_0219339cY mUnk_26c;
    /* 278 */ struct Unkov003_0219339cZ mUnk_278;
    /* 284 */ s32 pad_284[76];
    /* 3b4 */ struct Unkov003_0219339cZ mUnk_3b4;
};

struct Unkov003_021934f4Z {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_0218ed04 mUnk_bc;
};

struct Unkov003_021937f4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_021937f4Z {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
};

extern u8 data_02139e1e[];

void func_ov003_02193124(struct Unkov003_02193124X *a0);
void func_ov003_02193260(struct Unkov003_02193260X *a0);
void func_ov003_0219339c(struct Unkov003_0219339cX *a0);
void func_ov003_02193490(struct Unk02025bfc *a0);
void func_ov003_021934e8(struct Unk02014188 *a0);
void func_ov003_021934f4(struct Unk02014188 *a0);
void func_ov003_021937f4(struct Unk02014188 *a0);
