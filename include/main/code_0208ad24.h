#pragma once

#include "types.h"
#include "code_02089a4c.h"

struct Unk02089c24;
struct Unk02154314;
struct Unk0208ad24;

struct Unk02154314 {
    /* 00 */ struct Unk02154314B mUnk_00;
    /* 0c */ u8 pad_0c[0x10];
};

extern struct Unk02154314 data_02154314;
extern u16 data_0213ce94;
extern u8 data_02129428[];
extern u8 data_02129429[];

void func_0208ad24(struct Unk0208ad24 *a0, struct Unk02089c24 *a1);
