#include "main/code_02121b98.h"
#include "main/code_02121e38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

void func_02121e34(void) {}

void func_02121e30(void) {}

void func_02121b98(struct Unk02121e38Z *a0) {
    s32 v1;
    struct Console *v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 *v7;

    a0->mUnk_00 = a0->mUnk_04;
    v7 = &a0->mUnk_1d00.mUnk_00;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            SetKeepTouchEnabled(1);
            v2 = data_02159eb4;
            if (v2->mKeepPress == 1) {
                a0->mUnk_04 = 2;
                return;
            }
            if (v2->mSubTouchEnabled == 0) {
                return;
            }
            v3 = gTouchState.mY;
            v4 = gTouchState.mX;
            v5 = func_021027bc(2, v4, v3);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            if (v5 == 0) {
                func_02107ebc(&a0->mUnk_0c, 2, 0, 1, 0, 1, 0, 0, 0, 0xa, 0);
                func_02107e14(&a0->mUnk_0c, (s16) v4, (s16) v3);
                a0->mUnk_48 = 0;
                a0->mUnk_04 = 1;
                SetKeepTouchEnabled(0);
                func_0208ff8c(0x2a);
            } else if (v5 == 1) {
                func_02107ebc(&a0->mUnk_0c, 2, 1, 1, 0, 1, 0, 0, 0, 0xa, 0xa);
                func_02107e14(&a0->mUnk_0c, (s16) v4, (s16) v3);
                a0->mUnk_48 = 1;
                a0->mUnk_04 = 1;
                SetKeepTouchEnabled(0);
                func_0208ff8c(0x2a);
            }
            return;
        case 1:
            if (func_02107d0c(&a0->mUnk_0c) == 0) {
                return;
            }
            func_02003c00(0x14);
            a0->mUnk_04 = 3;
            return;
        case 2:
            if (data_02159eb4->mKeepPressDone != 1) {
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
            *v7 = a0->mUnk_48;
            v6 = *v7;
            switch (v6) {
                default:
                    return;
                case 0:
                    RequestTrickListScene(v7[1]);
                    return;
                case 1:
                    RequestDogReportScene(v7[1]);
                    return;
            }
            break;
        default:
            return;
    }
}
