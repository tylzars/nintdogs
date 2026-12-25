#include "code_02058408.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void func_02058494(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 1;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_020254dc(a0);
}

void func_0205846c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    func_02026b9c(a0);
    func_020254dc(a0);
}

s32 func_02058408(struct DogObject *a0, struct DogObject *a1) {
    if (func_02039268(a0) == 0 && a1 != 0) {
        a0->mOtherDogIndex = func_020276f8(a1);
        func_0203e5e8(a0, 0x303);
        return 1;
    }
    return 0;
}
