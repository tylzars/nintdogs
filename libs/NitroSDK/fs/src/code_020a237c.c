#include "code_020a237c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020d21e4.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_020a2428.h"

void func_020a2424(void) {}

void func_020a2420(void) {}

void func_020a237c(struct Unk020a2428 *a0) {
    s32 v1;

    func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
    v1 = a0->mUnk_1cf4;
    switch (v1) {
        case 0:
            a0->mUnk_14 = 0x2526;
            break;
        case 1:
            a0->mUnk_14 = 0x2526;
            break;
        case 2:
            a0->mUnk_14 = 0x2530;
            break;
        case 3:
            a0->mUnk_14 = 0x2544;
            break;
    }
    func_020d2c64(8, a0->mUnk_14, 0, 0, (s32(*)()) 1);
}
