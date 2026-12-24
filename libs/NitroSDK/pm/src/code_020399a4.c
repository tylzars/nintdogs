#include "code_020399a4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"

s32 func_020399a4(struct Unk0200cf88 *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_88;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != data_0214da84->mUnk_07) {
        v2 = 0;
    }
    return v2;
}
