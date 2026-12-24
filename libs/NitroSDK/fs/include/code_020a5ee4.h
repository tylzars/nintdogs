#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"

struct Unk021555f4;
struct Unk0207d42cB;
s32 func_020a6080(s32 a0, s32 a1, s32 a2);
void func_020a5fdc(void);
struct Unk021555f4 *func_020a5fcc(void);
struct Unk021555f4 *func_020a5ee4(struct Unk0207d42cB **a0);

#include "code_020a54c0.h"
#include "main/code_020208f4.h"

static inline void func_ov003_02170878_inline(struct DogObject *a0) {
    struct Unk020b89fc *v1;

    if (func_020399a4(a0) != 0) {
        v1 = &func_020a5fcc()->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, a0->mDogIndex);
    }
}
