#include "code_0209b8b4.h"
#include "code_0209b160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02088ee4.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "screen_data_unpack.h"
#include "registers.h"

void func_0209ba74(struct Unk0209ba74 *a0) {
    s32 v1;
    s32 *v2;
    struct Unk0209ba74B *v3;
    s16 *v4;
    s32 v5;
    s32 v6;
    struct Unk021482b8 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 (*v13)();
    s32 v14;
    s32 v15;
    struct Unk0209ba74Z b4;

    v1 = a0->mUnk_1c;
    v2 = &a0->mUnk_1ce0;
    v3 = &a0->mUnk_1cc0;
    v4 = &a0->mUnk_1ce8;
    switch (v1) {
        case 0:
            func_0209cd9c(a0);
            if (*v2 != 0) {
                return;
            }
            func_0209c42c(a0);
            return;
        case 1:
            a0->mUnk_14 = a0->mUnk_14 + 1;
            if (a0->mUnk_14 <= 0xa) {
                return;
            }
            a0->mUnk_14 = 0;
            v5 = 2;
            a0->mUnk_1c = v5;
            if (a0->mUnk_1ce0 == 0) {
                v5 = a0->mUnk_24 == 0 ? 9 : 0xc;
            } else if (a0->mUnk_24 != 0) {
                v5 = 5;
            }
            func_02102c14(2, v5, 0);
            return;
        case 2:
            a0->mUnk_14 = a0->mUnk_14 + 1;
            if (a0->mUnk_14 <= 0xa) {
                return;
            }
            a0->mUnk_14 = 0;
            if (a0->mUnk_24 == 0) {
                a0->mUnk_1c = 3;
                return;
            }
            v6 = v3->mUnk_00;
            if (v6 == 4) {
                func_020f8470();
                return;
            }
            func_020f858c(v6);
            return;
        case 3:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            v7 = func_020ff59c(v3->mUnk_08, v3->mUnk_0a);
            v8 = func_0209b034(v7, v3->mUnk_00);
            v9 = v3->mUnk_0a;
            b4.mUnk_00 = v3->mUnk_08;
            b4.mUnk_02 = v9;
            v10 = v3->mUnk_00;
            switch (v10) {
                case 2:
                    func_020ceef8(a0->mUnk_04 * v8 + a0->mUnk_08);
                    func_020cf19c(&b4, (s16) -a0->mUnk_04);
                    func_020f858c(v3->mUnk_00);
                    return;
                case 4:
                    func_020ceef8(a0->mUnk_08 - a0->mUnk_04 * v8);
                    data_02159e74->mUnk_04->mUnk_0a = *v4;
                    return;
                case 3:
                    func_020ceef8(a0->mUnk_08 - a0->mUnk_04 * v8);
                    if (func_0209a348(v7) == 0) {
                        func_020cf19c(&b4, (s16) a0->mUnk_04);
                    }
                    func_020cedd4(b4.mUnk_02);
                    func_0208920c(0x1e);
                    v3->mUnk_18 = 1;
                    a0->mUnk_1c = -1;
                    return;
                default:
                    func_020ceef8(a0->mUnk_08 - a0->mUnk_04 * v8);
                    func_020cf19c(&b4, (s16) a0->mUnk_04);
                    func_020f858c(v3->mUnk_00);
                    return;
            }
            break;
        case 4:
            v11 = data_02159e64->mUnk_9a;
            switch (v11) {
                default:
                    return;
                case 0:
                    v12 = v3->mUnk_00;
                    v13 = 0;
                    if (v12 == 4) {
                        v14 = 0x238f;
                        if (func_020d01f8() == 0) {
                            v13 = (s32(*)()) 1;
                        }
                    } else if (v12 == 3) {
                        v14 = 0x24b9;
                    }
                    func_020d2c64(8, v14, v13, (s32(*)()) func_0209d824, 0);
                    a0->mUnk_1c = 3;
                    return;
                case 1:
                    v15 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
                    func_02102c14(2, v15, 0);
                    a0->mUnk_1c = 0;
                    return;
            }
            break;
        default:
            return;
    }
}

void func_0209ba70(void) {}

void func_0209ba6c(void) {}

void func_0209b9fc(struct Unk0209b9fcZ *a0) {
    s32 v1;

    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        default:
            return;
        case 0x17:
            func_02003db4(0xa);
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0x1b:
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
    }
}

void func_0209b9b8(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209b97c(void) {
    if (data_02159eb4->mUnk_b4 != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

void func_0209b8b4(struct Unk0209b8b4Z *a0) {
    struct Unk0215a028 *v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_02159eb4;
    v2 = &a0->mUnk_1cc0;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (v1->mUnk_b4 == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        v4 = *v2;
        if (v4 != 4 && v4 != 3) {
            func_0211a420();
        }
        v5 = func_020cef48();
        data_02159eb4->mUnk_11158 = v5;
        func_020f4084(v5);
        data_02159eb4->mUnk_4868 = 1;
    } else {
        v3 = func_020cef48();
        data_02159eb4->mUnk_11158 = v3;
        func_020f4084(v3);
        data_02159eb4->mUnk_4868 = 1;
    }
}
