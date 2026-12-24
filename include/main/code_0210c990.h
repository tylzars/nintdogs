#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct SoundEmitter;
struct ItemObject;
struct Unk0210cdb8X;
struct Unk0210d3dcZ;

struct Unk0210cdb8X {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk0210d3dcZ {
    /* 0 */ s32 mUnk_00[3];
};

extern struct Unk0210d3dcZ data_0214a008;

void func_0210c990(struct ItemObject *a0);
s32 func_0210cd5c(struct Motion *a0, s32 a1);
void func_0210cdb8(struct ItemObject *a0);
void func_0210cfec(struct ItemObject *a0);
void func_0210d178(struct ItemObject *a0);
void func_0210d3dc(struct ItemObject *a0, s32 a1);
