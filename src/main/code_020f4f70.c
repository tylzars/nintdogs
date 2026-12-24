#include "main/code_020f4f70.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f66a4.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02102570.h"

static inline void func_020f4f70_inline(struct Unk020f4f70 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02159e7cB *v3;
    s32 v2;
    s32 v4;

    func_020f69fc(&a0->mUnk_0c);
    v2 = -1;
    v3 = data_02159e7c;
    v4 = v3->mUnk_00;
    if (v4 == 1 || v4 == 3 || v4 == 0x8003) {
        v2 = v3->mUnk_0e;
    }
    if (v2 >= 0) {
        func_020f9b58(v2);
        func_020f9b80(v2);
    }
    func_020fa340();
    func_020f7ba4(2, a1, a2, a3);
    a0->mUnk_0c.mUnk_0c = 0;
    a0->mUnk_0c.mUnk_20 = a1;
    a0->mUnk_0c.mUnk_00 = 1;
    func_02102c14(2, 3, 1);
    func_02102c14(2, 4, 1);
}

void func_020f4f70(struct Unk020f4f70 *a0, s32 a1) {
    struct Unk020f9f54 *v1;

    v1 = &a0->mUnk_1c48;
    if (v1->mUnk_0c == a1) {
        return;
    }
    v1->mUnk_0c = a1;
    switch (a1) {
        case 0xf:
            func_020f4f70_inline(a0, 2, 2, 1);
            return;
        case 4:
            func_020f4f70_inline(a0, 1, 0x3f3, 1);
            return;
        case 5:
            func_020f4f70_inline(a0, 1, 0x3f4, 1);
            return;
        case 7:
            func_020f4f70_inline(a0, 2, 1, 1);
            return;
        case 8:
            func_020f4f70_inline(a0, 2, 0x13ee, 1);
            a0->mUnk_230 = 1;
            a0->mUnk_234 = a0->mUnk_234 + 1;
            return;
        case 9:
            func_020f4f70_inline(a0, 2, 0x13ef, 1);
            return;
        case 0xa:
            func_020f4f70_inline(a0, 2, 0x13f1, 1);
            return;
        case 0xb:
            func_020f4f70_inline(a0, 2, 0x13f2, 1);
            return;
        case 0xc:
            func_020f4f70_inline(a0, 2, 0x13f3, 1);
            return;
        case 0xe:
            func_020f4f70_inline(a0, 2, 0x13f5, 1);
            return;
        case 0x10:
            func_020f4f70_inline(a0, 2, 1, 1);
            return;
        case 0x11:
            func_020f4f70_inline(a0, 2, 0x1b6c, 1);
            return;
        case 0x12:
            func_020f4f70_inline(a0, 2, 0x1b62, 1);
            return;
        case 0x13:
            func_020f4f70_inline(a0, 2, 1, 1);
            return;
        case 0x14:
            func_020f4f70_inline(a0, 2, 0x1770, 1);
            return;
        case 0x1a:
            func_020f4f70_inline(a0, 2, 0x1772, 1);
            return;
        case 0x15:
            func_020f4f70_inline(a0, 2, 0x1771, 1);
            return;
        case 0x16:
            func_020f4f70_inline(a0, 2, 0x1771, 2);
            return;
        case 0x17:
            func_020f4f70_inline(a0, 2, 0x1771, 3);
            return;
        case 0x18:
            func_020f4f70_inline(a0, 2, 0x1771, 4);
            return;
        case 0x19:
            func_020f4f70_inline(a0, 2, 0x1771, 5);
            return;
        case 0x1d:
            func_020f4f70_inline(a0, 2, 0x1773, 1);
            return;
        case 0x1b:
            func_020f4f70_inline(a0, 2, 0x1784, 1);
            return;
        case 0x1c:
            func_020f4f70_inline(a0, 2, 0x1785, 1);
            return;
        case 0x1e:
            func_020f4f70_inline(a0, 2, 0x1774, 1);
            return;
        case 0x1f:
            func_020f4f70_inline(a0, 2, 0x177a, 1);
            return;
        case 0x20:
            func_020f4f70_inline(a0, 2, 0x177b, 1);
            return;
        case 0x21:
            func_020f4f70_inline(a0, 2, 0x177b, 2);
            return;
        case 0x22:
            func_020f4f70_inline(a0, 2, 0x177b, 3);
            return;
        case 0x23:
            func_020f4f70_inline(a0, 2, 0x177c, 1);
            return;
        case 0x24:
            func_020f4f70_inline(a0, 2, 0x177d, 1);
            return;
        case 0x25:
            func_020f4f70_inline(a0, 2, 0x178e, 1);
            return;
        case 0x26:
            func_020f4f70_inline(a0, 2, 0x178f, 1);
            return;
        case 0x27:
            func_020f4f70_inline(a0, 2, 0x1798, 1);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 0xd:
        default:
            v1->mUnk_0c = 0;
            return;
    }
}
