#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020aa218.h"

struct DogObject;
struct ItemObject;
struct Unk020b2274Z;

struct Unk020b2274Z {
    /* 0 */ Vec3 mUnk_00;
};

void func_020b182c(struct ItemObject *a0, Vec3 *a1, s32 a2);
void func_020b19f8(struct ItemObject *a0, struct DogObject *a1, s32 a2);
void func_020b1ad0(struct DogObject *a0, struct ItemObject *a1);
