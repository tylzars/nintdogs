#include "code_0203e860.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline void func_0203eb70_inline(struct Unk0200cf88 *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_0203eb70(struct Unk0200cf88 *a0) {
    func_0203eb70_inline(a0, 0, 0x1388);
    func_0203eb70_inline(a0, 2, 0x7d0);
    func_0203eb70_inline(a0, 3, a0->mUnk_9e8->mUnk_18[3] + 0xc8);
    func_0203eb70_inline(a0, 4, a0->mUnk_9e8->mUnk_18[4] + 0xc8);
    func_0203eb70_inline(a0, 1, 0x2710);
    func_0203eb70_inline(a0, 5, 0);
    func_0203eb70_inline(a0, 6, 0);
    func_0203eb70_inline(a0, 7, a0->mUnk_9e8->mUnk_18[7] - 0x1f4);
}

void func_0203e860(struct Unk0200cf88 *a0) {
    switch (data_02159e7c->mUnk_00) {
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_0203eb70_inline(a0, 1, 0);
                func_0203eb70_inline(a0, 5, 0);
            } else {
                func_0203eb70(a0);
            }
            break;
        case 1:
            func_0203eb70(a0);
            break;
        case 4:
            func_0203eb70_inline(a0, 0, 0x1388);
            func_0203eb70_inline(a0, 2, 0x7d0);
            func_0203eb70_inline(a0, 3, a0->mUnk_9e8->mUnk_18[3] + 0x64);
            func_0203eb70_inline(a0, 4, a0->mUnk_9e8->mUnk_18[4] + 0x64);
            func_0203eb70_inline(a0, 1, 0x2710);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            func_0203eb70_inline(a0, 7, a0->mUnk_9e8->mUnk_18[7] - 0xc8);
            break;
        case 8:
            func_0203eb70_inline(a0, 0, 0x2710);
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            break;
        case 16:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 12:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 10:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 11:
            func_0203eb70_inline(a0, 0, 0x1388);
            func_0203eb70_inline(a0, 2, 0x7d0);
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            break;
    }
}
