#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk0200db3c;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk020a7400;
struct Unk0210cdb8X;
struct Unk0210cdb8Z;
struct Unk0210cfecZ;
struct Unk0210d3dcZ;
struct Unk021399dc;

struct Unk0210cdb8X {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unk0210cdb8Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0210cfecZ {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0210d3dcZ {
    /* 0 */ s32 mUnk_00[3];
};

extern struct Unk0210d3dcZ data_0214a008;

void func_0210c990(struct Unk020a7400 *a0);
s32 func_0210cd5c(struct Unk0206ab00 *a0, s32 a1);
void func_0210cdb8(struct Unk020a7400 *a0);
void func_0210cfec(struct Unk020a7400 *a0);
void func_0210d178(struct Unk020a7400 *a0);
void func_0210d3dc(struct Unk020a7400 *a0, s32 a1);
void func_0210d51c(struct Unk020a7400 *a0, Vec3 *a1);
