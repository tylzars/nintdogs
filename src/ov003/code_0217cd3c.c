#include "ov003/code_0217cd3c.h"
#include "ov003/code_0217cf38.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0217d608.h"

void func_ov003_0217ceb4(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203820c(a0);
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x30a);
            return;
        case 1:
            func_0203e5e8(a0, 0x30c);
            return;
        case 2:
            func_0203e5e8(a0, 0x30d);
            return;
        case 3:
            func_0203e5e8(a0, 0x30e);
            return;
        default:
            return;
    }
}

void func_ov003_0217cd3c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            a0->mWinkKind = 5;
            func_02039708(a0, 2, 8, 0xa, 7, 0x64);
            break;
        case 4:
            a0->mWinkKind = 2;
            func_02039708(a0, 2, 8, 0xc, 9, 0x64);
            break;
        case 3:
            a0->mWinkKind = 2;
            func_02039708(a0, 2, 6, 7, 9, 0x64);
            break;
        case 2:
            a0->mWinkKind = 1;
            func_02039708(a0, 2, 6, 7, 9, 0x64);
            break;
        case 1:
            a0->mWinkKind = 0;
            func_02039708(a0, 2, 6, 7, 9, 0x64);
            break;
        case 0:
            a0->mWinkKind = 0;
            func_02039708(a0, 2, 6, 7, 9, 0x64);
            break;
        default:
            break;
    }
}
