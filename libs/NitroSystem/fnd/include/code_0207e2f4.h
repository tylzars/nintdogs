#pragma once

#include "types.h"

struct Unk0207e2f4;
struct Unk0207e314;

struct Unk021292fc {
    /* 0 */ void *(*mUnk_00)();
    /* 4 */ void (*mUnk_04)();
};

extern const struct Unk021292fc data_021292fc;
extern const struct Unk021292fc data_02129304;

void func_0207e2f4(struct Unk0207e2f4 *a0, s32 *a1, s32 a2);
void func_0207e314(struct Unk0207e314 *a0, s32 *a1, s32 a2);
void *func_0207e334(void *(***a0)(), s32 a1);
void func_0207e354(void);
void *func_0207e358(struct Unk0207e2f4 *a0, u32 a1);
void func_0207e370(struct Unk0207e314 *a0, void *a1);
void *func_0207e380(struct Unk0207e314 *a0, u32 a1);
