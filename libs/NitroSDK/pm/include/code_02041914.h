#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02027b28;
struct Unk02040ea8;
struct Unk020d2394Z;
struct Unk02139a6c;
struct Unk02139a78;

struct Unk02139a6c {
    /* 0 */ s16 mUnk_00[5];
};

struct Unk02139a78 {
    /* 0 */ s16 mUnk_00[5];
};

extern struct Unk02139a6c data_02139a6c;
extern struct Unk02139a78 data_02139a78;
extern u16 data_02139ac0[];
extern u16 data_02139ba8[];
extern u16 data_02139c34[];

s32 func_02041914(struct Unk0200cf88 *a0);
s32 func_020419ec(struct Unk020d2394Z *a0);
void func_02041a2c(struct Unk02040ea8 *a0);
s32 func_02041be4(struct Unk02027b28 *a0);
