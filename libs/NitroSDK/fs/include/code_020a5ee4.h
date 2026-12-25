#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"

struct Unk021555f4;
s32 func_020a6080(s32 a0, s32 a1, s32 a2);
void func_020a5fdc(void);
struct Unk021555f4 *func_020a5fcc(void);
struct Unk021555f4 *func_020a5ee4(NNSFndHeapHandle a0);

#include "code_020a54c0.h"
#include "main/code_020208f4.h"

static inline void RequestDogCameraView2_inline(struct DogObject *dog) {
    struct Unk020b89fc *view;

    if (IsSelectedOrFocusDog(dog) != 0) {
        view = &func_020a5fcc()->mUnk_88;
        view->mUnk_6c = 0;
        func_020a5a1c(2, dog->mDogIndex);
    }
}
