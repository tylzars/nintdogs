#pragma once

#include "types.h"

struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02081e6c_113;
struct ParticleInstance;
struct ParticleResource;
struct Unk02085b48Y;

struct Unk02081e6c_113 {
    /* 0 */ void (*mUnk_00)(struct ParticleInstance *, struct ParticleResource *, s32);
    /* 4 */ s32 mUnk_04;
};

void func_02081e6c(struct Unk0215a070 *a0, struct Unk02081174 *a1, s32 a2);
