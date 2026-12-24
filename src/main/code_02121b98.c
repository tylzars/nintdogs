#include "main/code_02121b98.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"

void func_02121e34(void) {}

void func_02121e30(void) {}

// non-matching: frame, regs, order: 133 words differ (first +0x10)
void func_02121b98(struct Unk02121b98 *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            func_020f9614(1);
            v2 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v2->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_04 = 2;
                return;
            }
            if (v2->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v3 = data_0214d624.mUnk_01;
            v4 = data_0214d624.mUnk_00;
            v5 = func_021027bc(2, v4, v3);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            if (v5 != 0) {
                if (v5 != 1) {
                    return;
                }
                func_02107ebc(&a0->mUnk_0c, 2, 1, 1, 0, 1, 0, 0, 0, 0xa, 0xa);
                func_02107e14(&a0->mUnk_0c, (s16) v4, (s16) v3);
                a0->mUnk_48 = 1;
                a0->mUnk_04 = 1;
                func_020f9614(0);
                func_0208ff8c(0x2a);
                return;
            }
            func_02107ebc(&a0->mUnk_0c, 2, 0, 1, 0, 1, 0, 0, 0, 0xa, 0);
            func_02107e14(&a0->mUnk_0c, (s16) v4, (s16) v3);
            a0->mUnk_48 = 0;
            a0->mUnk_04 = 1;
            func_020f9614(0);
            func_0208ff8c(0x2a);
            return;
        case 1:
            if (func_02107d0c(&a0->mUnk_0c) == 0) {
                return;
            }
            func_02003c00(0x14);
            a0->mUnk_04 = 3;
            return;
        case 2:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            a0->mUnk_48 = -1;
            a0->mUnk_04 = 3;
            func_02003c00(0x14);
            return;
        case 3:
            if (func_02003a34() == 0) {
                return;
            }
            a0->mUnk_1d00 = a0->mUnk_48;
            v6 = a0->mUnk_1d00;
            switch (v6) {
                default:
                    return;
                case 0:
                    func_020f8424(a0->mUnk_1d04);
                    return;
                case 1:
                    func_020f8860(a0->mUnk_1d04);
                    return;
            }
            break;
        default:
            return;
    }
}
