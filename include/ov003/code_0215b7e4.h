#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct Unkov003_0215bbe8Z;

struct Unkov003_0215bbe8Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_ov003_0215b7e4(struct DogObject *a0);
void func_ov003_0215b9e8(struct DogObject *a0);
void func_ov003_0215bbe8(struct DogObject *a0);
void func_ov003_0215bd68(struct DogObject *a0);
void func_ov003_0215bee4(struct DogObject *a0);
void func_ov003_0215c064(struct DogObject *a0);
void func_ov003_0215c1e4(struct DogObject *a0);

#include "main/code_020208f4.h"
#include "code_0208e824.h"

static inline void func_ov003_0215c1e4_inline(struct DogObject *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    b4.mUnk_00 = a0->mUnk_2dc;
    v1 = func_02028120(a0);
    v2 = &b4;
    b4.mUnk_00.y = b4.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
    a0->mUnk_490 = v2->mUnk_00;
    func_020093f8(a0, 0x4f, 0, v2, 1);
    func_020093f8(a0, 0x49, 0, &b4, 1);
    func_020093f8(a0, 0x4a, 0, &b4, 1);
    func_020093f8(a0, 0x4b, 0, &b4, 1);
    func_020093f8(a0, 0x4c, 0, &b4, 1);
    func_020093f8(a0, 0x4d, 0, &b4, 1);
    func_020093f8(a0, 0x4e, 0, &b4, 1);
    func_02023580(a0);
    func_0208ff8c(0x45);
}
