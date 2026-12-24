#include "main/code_0209c42c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"

static inline s32 func_0209c42c_inline(struct Unk0209ba74 *a) {
    struct Unk0209ba74B *b = &a->mUnk_1cc0;
    s32 c = func_0209b034(func_020ff59c(b->mUnk_08, b->mUnk_0a), b->mUnk_00);

    if (b->mUnk_00 == 2) {
        return a->mUnk_04 < a->mUnk_00 && (a->mUnk_04 + 1) * c + a->mUnk_08 <= 0x5f5e0ff;
    }
    return a->mUnk_04 < 0x63 - a->mUnk_00 && a->mUnk_08 >= (a->mUnk_04 + 1) * c;
}

void func_0209c42c(struct Unk0209ba74 *a0) {
    struct Unk021482b8 *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    enum { K0 } v8;
    s32 c;
    s32 v7;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    struct Unk0209ba74B *v65;
    s32 *v66;
    struct Unk021482b8 *v67;
    s32 v72;
    struct Unk0209c42cX b8;
    u16 b16[14];

    v65 = &a0->mUnk_1cc0;
    v2 = func_020ff59c(v65->mUnk_08, v65->mUnk_0a);
    v3 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
    v4 = data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) != 0;
    v6 = data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) == 0;
    v7 = 0;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    if (!func_0209c42c_inline(a0)) {
        func_02102c14(2, 6, 1);
    }
    if (a0->mUnk_04 <= 0) {
        func_02102c14(2, 7, 1);
    }
    switch (a0->mUnk_20) {
        case 0:
            if (v4 != 0) {
                if (v3 == 0) {
                    if (func_0209c42c_inline(a0)) {
                        a0->mUnk_04++;
                        v7 = 1;
                        a0->mUnk_20 = 1;
                        func_02102c14(2, 4, 1);
                    } else {
                        func_0208ff8c(0x20);
                        func_0209d5f8(a0);
                    }
                }
                if (v3 == 1) {
                    if (a0->mUnk_04 > 0) {
                        a0->mUnk_04--;
                        v7 = 1;
                        a0->mUnk_20 = 3;
                        func_02102c14(2, 5, 1);
                    } else {
                        func_0208ff8c(0x20);
                    }
                }
            }
            break;
        case 1:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18++;
                if (a0->mUnk_18 > 0x5a) {
                    for (i = 0xa - a0->mUnk_04 % 0xa, v8 = 1; i > 0 && func_0209c42c_inline(a0); i--) {
                        a0->mUnk_04++;
                        v7 = v8;
                    }
                    a0->mUnk_20 = 2;
                } else if (a0->mUnk_18 > 0x1e) {
                    if ((a0->mUnk_18 - 0x1e) % 0xf == 0) {
                        if (func_0209c42c_inline(a0)) {
                            a0->mUnk_04++;
                            v7 = 1;
                        }
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 3:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18++;
                if (a0->mUnk_18 > 0x5a) {
                    for (j = a0->mUnk_04 % 0xa; j > 0 && a0->mUnk_04 > 0; j--) {
                        a0->mUnk_04--;
                        v7 = 1;
                    }
                    a0->mUnk_20 = 4;
                }
                if (a0->mUnk_18 > 0x1e) {
                    if ((a0->mUnk_18 - 0x1e) % 0xf == 0) {
                        if (a0->mUnk_04 > 0) {
                            a0->mUnk_04--;
                            v7 = 1;
                        }
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 2:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18++;
                if ((a0->mUnk_18 - 0x5a) % 0xf == 0) {
                    k = 0xa;
                    v8 = 1;
                    for (; k > 0 && func_0209c42c_inline(a0); k--) {
                        a0->mUnk_04++;
                        v7 = v8;
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 4:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18++;
                if ((a0->mUnk_18 - 0x5a) % 0xf == 0) {
                    for (l = 0xa; l > 0 && a0->mUnk_04 > 0; l--) {
                        a0->mUnk_04--;
                        v7 = 1;
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
    }
    if (v7 != 0) {
        s32 n = a0->mUnk_04;
        s32 v57 = 0;

        b8.mUnk_00 = 0x78;
        b8.mUnk_02 = n / 0xa % 0xa + 0x30;
        b8.mUnk_04 = n % 0xa + 0x30;
        b8.mUnk_06 = v57;
        func_020f1d00(v57, a0->mUnk_28[3].mUnk_00);
        func_020f1a44(v57, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[3].mUnk_00, a0->mUnk_28[3].mUnk_02, &b8, 7);
        c = func_0209b034(v2, a0->mUnk_1cc0.mUnk_00);
        func_0209ac14(b16, 0xc, c * a0->mUnk_04);
        func_020f1d00(v57, a0->mUnk_28[2].mUnk_00);
        func_020f1a44(v57, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[2].mUnk_00, a0->mUnk_28[2].mUnk_02, b16, 7);
        switch (a0->mUnk_20) {
            case 0:
                break;
            case 2:
                v57 = 0x1b;
                break;
            case 4:
                v57 = 0x1c;
                break;
            case 1:
                v57 = 0x19;
                break;
            case 3:
                v57 = 0x1a;
                break;
        }
        func_0208ff8c(v57);
    }
    v65 = &a0->mUnk_1cc0;
    v66 = &a0->mUnk_1ce0;
    v67 = func_020ff59c(v65->mUnk_08, v65->mUnk_0a);
    v4 = a0->mUnk_04 == 0;
    if (v65->mUnk_00 != 2) {
        v4 |= a0->mUnk_08 < func_0209b034(v67, v65->mUnk_00);
    }
    v72 = *v66 == 0 ? 0xa : 3;
    func_02102c14(2, v72, v4);
}
