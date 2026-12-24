#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02027f7c;
struct Unk0202a688;
struct Unk021399dc;
struct Unkov003_0218d548Y;
struct Unkov003_0218d81c;
struct Unkov003_0218d81cZ;
struct Unkov003_0218d95cZ;
struct Unkov003_0218dd40W;
struct Unkov003_0218dd40X;
struct Unkov003_0218dd40Y;
struct Unkov003_0218dd40Z;
struct Unkov003_0218ddb0W;
struct Unkov003_0218ddb0X;
struct Unkov003_0218ddb0Y;
struct Unkov003_0218ddb0Z;
struct Unkov003_0218ded0W;
struct Unkov003_0218ded0X;
struct Unkov003_0218ded0Y;
struct Unkov003_0218ded0Z;

struct Unkov003_0218d548Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218d81c {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x164];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0xc];
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ u8 pad_284[0x64];
    /* 2e8 */ u8 mUnk_2e8[0xcc];
    /* 3b4 */ u8 mUnk_3b4[0x4];
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ u8 pad_3bc[0xcc];
    /* 488 */ s32 mUnk_488;
};

struct Unkov003_0218d81cZ {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
};

struct Unkov003_0218d95cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_0218dd40Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_0218dd40W {
    /* 00 */ s32 pad_00[47];
    /* bc */ struct Unkov003_0218dd40Z mUnk_bc;
};

struct Unkov003_0218dd40Y {
    /* 0 */ struct Unkov003_0218dd40Z mUnk_00;
};

struct Unkov003_0218dd40X {
    /* 000 */ s32 pad_00[63];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ struct Unkov003_0218dd40Y mUnk_26c;
    /* 278 */ struct Unkov003_0218dd40Z mUnk_278;
};

struct Unkov003_0218ddb0Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_0218ddb0W {
    /* 00 */ s32 pad_00[47];
    /* bc */ struct Unkov003_0218ddb0Z mUnk_bc;
};

struct Unkov003_0218ddb0Y {
    /* 0 */ struct Unkov003_0218ddb0Z mUnk_00;
};

struct Unkov003_0218ddb0X {
    /* 000 */ s32 pad_00[63];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ struct Unkov003_0218ddb0Y mUnk_26c;
    /* 278 */ struct Unkov003_0218ddb0Z mUnk_278;
};

struct Unkov003_0218ded0W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218ded0X {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_0218ded0Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unkov003_0218ded0Z {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unk021399dc mUnk_bc;
};

void func_ov003_0218d518(struct Unk0202a688 *a0);
void func_ov003_0218d530(struct Unk0202a688 *a0);
void func_ov003_0218d548(struct Unk0202a688 *a0, s32 a1, s32 a2);
void func_ov003_0218d81c(struct Unkov003_0218d81c *a0);
void func_ov003_0218d95c(void *a0);
void func_ov003_0218db30(struct Unk0200cf88 *a0);
void func_ov003_0218dbb0(struct Unk0200cf88 *a0);
void func_ov003_0218dc30(void *a0);
void func_ov003_0218dcb8(void *a0);
void func_ov003_0218dd40(struct Unkov003_0218dd40X *a0);
void func_ov003_0218ddb0(struct Unkov003_0218ddb0X *a0);
void func_ov003_0218deb8(struct Unk02027f7c *a0);
void func_ov003_0218dec4(struct Unk02027f7c *a0);
void func_ov003_0218ded0(struct Unk02027f7c *a0);
