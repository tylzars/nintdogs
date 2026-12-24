#include "code_0200c0d8.h"
#include "code_02036c18.h"
#include "code_0200cb28.h"
#include "code_020325d0.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

s32 func_02036c18(void *a0, s32 a1, s32 a2) {
    struct Unk0200cf88 *v1;
    s32 v2;
    s32 v7;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 b8;
    s32 b12;
    s32 b16;

    v1 = a0;
    b12 = 0;
    b16 = 0;
    v3 = v1->mUnk_26c.x;
    v3 -= v1->mUnk_2a0.x;
    v4 = v1->mUnk_26c.z;
    v4 -= v1->mUnk_2a0.z;
    v2 = MUL_FIXED12_ROUNDED_S64(v3, v3) + MUL_FIXED12_ROUNDED_S64(v4, v4);
    v6 = func_01ff8930(FX_Sqrt(v2));
    v3 = MUL_FIXED12_ROUNDED_S64(v3, v6);
    v4 = MUL_FIXED12_ROUNDED_S64(v4, v6);
    switch (v1->mUnk_a0) {
        case 0:
            v1->mUnk_a0 = 1;
            v1->mUnk_a1 = 5;
            break;
        case 1:
            if (a1 & 0x80) {
                func_0203260c(a0);
            }
            func_02038ce8(v1, &v1->mUnk_278, &b8, &b12, &b16);
            switch (a2) {
                case 0:
                    v1->mUnk_152[0] = 0x11;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x39);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x110);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
                case 1:
                    v1->mUnk_152[0] = 0x12;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x6d);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x220);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
                case 2:
                    v1->mUnk_152[0] = 0x13;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0xaa);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x340);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
                case 3:
                    v1->mUnk_152[0] = 0x14;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0xcd);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x400);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
                case 4:
                    v1->mUnk_152[0] = 0x15;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x118);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x500);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
                case 5:
                    v1->mUnk_152[0] = 0x16;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x1b3);
                    v1->mUnk_240 = 0;
                    v1->mUnk_244 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_9e8->mUnk_0c, 0x600);
                    v1->mUnk_24c = 0xcd0;
                    v1->mUnk_250 = v1->mUnk_240;
                    v1->mUnk_254 = v1->mUnk_244;
                    v1->mUnk_258 = v1->mUnk_24c;
                    break;
            }
            v1->mUnk_260.x += MUL_FIXED12_ROUNDED_S64(v3, v7);
            v1->mUnk_260.z += MUL_FIXED12_ROUNDED_S64(v4, v7);
            break;
    }
    if (a1 & 0x100) {
        func_02037a8c(v1, b8);
    }
    return v2;
}
