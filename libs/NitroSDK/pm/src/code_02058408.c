#include "code_02058408.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"

// non-matching: size: 4 bytes smaller (0x38 vs 0x3c); 4 words differ (first +0x1c)
void func_02058494(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_154 = 1;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_020254dc(a0);
}

void func_0205846c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    func_02026b9c(a0);
    func_020254dc(a0);
}

// non-matching: size: 4 bytes smaller (0x60 vs 0x64); 11 words differ (first +0x18)
s32 func_02058408(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    if (func_02039268(a0) != 0 || !a1) {
        return 0;
    }
    a0->mUnk_8a = func_020276f8(a1);
    func_0203e5e8(a0, 0x303);
    return 1;
}
