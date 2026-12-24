#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk0200db3c;
struct Unk02012dc8;
struct Unk020138fc;
struct Unk0201f49c;
struct Unk02025bfc;
struct Unk02027b28;
struct Unk02027f7c;
struct Unk02034b38;
struct Unk02034be4;
struct Unk02034c44;
struct Unk02034c74;
struct Unk02034ca4;
struct Unk02034cf8;
struct Unk02034d9c;
struct Unk02034e14;
struct Unk02034e8c;
struct Unk02034fc0Z;
struct Unk02035104;
struct Unk020351a0;
struct Unk02035264X;
struct Unk02035264Y;
struct Unk02035264Z;
struct Unk020352ecZ;
struct Unk020353bc;
struct Unk0203560cB;
struct Unk02139b78;

struct Unk02034b38 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x52];
    /* 13e */ s16 mUnk_13e;
};

struct Unk02034be4 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
    /* ec */ u8 pad_ec[0x2];
    /* ee */ s16 mUnk_ee;
    /* f0 */ u8 pad_f0[0xc];
    /* fc */ u16 mUnk_fc;
};

struct Unk02034c44 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034c74 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034ca4 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034cf8 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x62];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk02034d9c {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034e14 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034e8c {
    /* 00 */ u8 pad_00[0xaa];
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 pad_ab[0x3f];
    /* ea */ s16 mUnk_ea;
};

struct Unk02034fc0Z {
    /* 0 */ struct Unk0200db3c mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02035264X {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk02035264Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 pad_1a[0x6];
    /* 20 */ s32 mUnk_20;
};

struct Unk020352ecZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unk02139b78 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

extern struct Unk02139b78 data_02139b78[];

s32 func_02034b38(struct Unk02034b38 *a0);
s32 func_02034be4(struct Unk02034be4 *a0);
s32 func_02034c44(struct Unk02034c44 *a0);
s32 func_02034c74(struct Unk02034c74 *a0);
s32 func_02034ca4(struct Unk02034ca4 *a0);
s32 func_02034cf8(struct Unk02034cf8 *a0);
s32 func_02034d9c(struct Unk02034d9c *a0);
s32 func_02034e14(struct Unk02034e14 *a0);
s32 func_02034e44(void *a0);
s32 func_02034e8c(struct Unk02034e8c *a0);
void func_02034f60(void);
void func_02034fc0(struct Unk020138fc *a0);
void *func_020350fc(struct Unk0200cf88 *a0);
s32 func_02035104(struct Unk02035104 *a0);
s32 func_020351a0(struct Unk020351a0 *a0);
s32 func_0203523c(struct Unk02027f7c *a0);
s32 func_02035250(struct Unk02027f7c *a0);
s32 func_02035264(struct Unk02035264Y *a0, s32 a1);
s32 func_020352ec(struct Unk02027b28 *a0, s32 a1, s32 a2);
s32 func_0203535c(struct Unk02025bfc *a0);
s32 func_020353bc(struct Unk020353bc *a0, s32 a1);
s32 func_02035424(struct Unk02012dc8 *a0, s32 a1);
s32 func_02035450(struct Unk02012dc8 *a0, s32 a1);
s32 func_0203547c(struct Unk02012dc8 *a0, s32 a1);
s32 func_020354a8(struct Unk0200cf88 *a0, s32 a1);
s32 func_0203560c(struct Unk02027f7c *a0, struct Unk0203560cB *a1);
s32 func_020356ec(struct Unk0201f49c *a0);
s32 func_0203571c(struct Unk0201f49c *a0);
