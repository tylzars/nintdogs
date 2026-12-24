#include "main/code_021099f4.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov006/code_02160088.h"
#include "screen_data_unpack.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109b54.h"
#include "main/code_02109f60.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d7678.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_0210a7a4.h"
#include "main/code_0210b1c0.h"
#include "registers.h"
#include "main/data_02131330.h"

struct Unk02145f98B data_021475f4 = {0,
                                     'e@@@',
                                     'Titl',
                                     (s32(*)()) func_02109b68,
                                     (s32(*)()) func_02109b54,
                                     (s32(*)()) func_02109b48,
                                     (s32(*)()) func_02109a74,
                                     (s32(*)()) func_02109a70,
                                     (s32(*)()) func_02109a6c,
                                     (s32(*)()) func_02109a5c,
                                     (s32(*)()) func_02109a30,
                                     (s32(*)()) func_02109a24,
                                     (s32(*)()) func_021099f4};

void func_02109b48(struct Unk02109b48 *a0) {
    a0->mUnk_28 = 0;
}

void func_02109a74(struct Unk02109a74 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (a0->mUnk_28 == 0) {
                func_021081f0(&a0->mUnk_08);
            }
            if (a0->mUnk_28 >= 0x23) {
                a0->mUnk_04 = 1;
                a0->mUnk_28 = 0;
                func_02102c14(2, 1, 0);
            }
            break;
        case 1:
            v2 = a0->mUnk_28;
            if (v2 > 0x20) {
                a0->mUnk_04 = 2;
                a0->mUnk_28 = 0;
                func_02102c14(2, 0, 0);
            } else if (v2 <= 0x20) {
                func_020ecbf8((u16) (v2 + ((u32) v2 >> 0x1f) >> 1));
            }
            break;
        case 2:
            if (a0->mUnk_28 > 0x3c) {
                a0->mUnk_28 = 0;
                a0->mUnk_04 = 3;
            }
            break;
        case 3:
            break;
    }
    a0->mUnk_28 = a0->mUnk_28 + 1;
}

void func_02109a70(void) {}

void func_02109a6c(void) {}

void func_02109a5c(void) {
    func_02003d80(0xa);
}

void func_02109a30(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02109a24(struct Unk02109a24 *a0) {
    a0->mUnk_28 = 0;
}

void func_021099f4(struct Unk021099f4Z *a0) {
    a0->mUnk_28 = a0->mUnk_28 + 1;
    if (a0->mUnk_28 > 0) {
        data_02159eb4->mUnk_4868 = 1;
    }
}
