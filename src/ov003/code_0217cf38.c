#include "ov003/code_0217cf38.h"
#include "ov003/code_0217cd3c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0217d608.h"

static inline void func_ov003_0217cd3c_inline2(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    if (func_ov003_0217df20(a0, (s16) (a0->mUnk_484 + 7), 0) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_484 == 0) {
        func_0203e5e8(a0, 0x20d);
        return;
    }
    func_0203e5e8(a0, 0x20e);
}

static inline void func_ov003_0217cd3c_inline3(struct DogObject *a0, s32 a1) {
    if (func_ov003_0217df20(a0, (s16) (a0->mUnk_484 + 5), 0) != 0) {
        return;
    }
    if (func_02035450(a0, a1) == 0) {
        return;
    }
    func_0203e5e8(a0, (s16) (a0->mUnk_484 + 0x211));
}

void func_ov003_0217d574(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d4e0(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d44c(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d3b8(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d324(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d290(struct DogObject *a0) {
    func_ov003_0217cd3c_inline2(a0);
}

void func_ov003_0217d224(struct DogObject *a0) {
    func_ov003_0217cd3c_inline3(a0, 0x1c);
}

void func_ov003_0217d1b8(struct DogObject *a0) {
    func_ov003_0217cd3c_inline3(a0, 0x1c);
}

void func_ov003_0217d14c(struct DogObject *a0) {
    func_ov003_0217cd3c_inline3(a0, 0x22);
}

void func_ov003_0217d0e0(struct DogObject *a0) {
    func_ov003_0217cd3c_inline3(a0, 0x22);
}

void func_ov003_0217d00c(struct DogObject *a0) {
    if (func_02035450(a0, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}

void func_ov003_0217cf38(struct DogObject *a0) {
    if (func_02035450(a0, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}
