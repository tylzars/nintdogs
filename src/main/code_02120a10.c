#include "main/code_02120a10.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"

static inline s32 func_02120a10_inline(struct Unk02120a10 *a0, s32 a1) {
    switch (a1) {
        case 0:
            if (a0->mUnk_18[0][0] != 0) {
                return 1;
            }
        case 1:
            if (a0->mUnk_18[1][0] != 0) {
                return 1;
            }
        case 2:
            if (a0->mUnk_18[0][1] != 0) {
                return 1;
            }
        case 3:
            if (a0->mUnk_18[1][1] != 0) {
                return 1;
            }
    }
    return 0;
}

static inline void func_02120a10_inline2(struct Unk02120a10 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 2; v1++) {
        for (v2 = 0; v2 < 2; v2++) {
            a0->mUnk_18[v1][v2] = 0;
        }
    }
}

void func_02120a10(struct Unk02120a10 *a0) {
    s32 v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v25;
    s32 v33;
    s32 *v2;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1ca4;
    switch (v1) {
        case 0:
            v3 = 1;
            a0->mUnk_0c -= 0x6aaa;
            if (a0->mUnk_0c <= 0) {
                a0->mUnk_0c = 0;
            } else {
                v3 = 0;
            }
            a0->mUnk_10 += 0xb60;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            v6 = 1;
            a0->mUnk_14 -= 0x6aaa;
            if (a0->mUnk_14 <= 0) {
                a0->mUnk_14 = 0;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            if (data_02159eb4->mUnk_4860 != 0) {
                v7 = data_0214d624.mUnk_00;
                v8 = data_0214d624.mUnk_01;
                v9 = func_021027bc(2, v7, v8);
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    if (v9 == 4) {
                        func_02107ebc(&a0->mUnk_28, 2, 0x1a, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        func_02107e14(&a0->mUnk_28, (s16) v7, (s16) v8);
                        a0->mUnk_64 = 0;
                        a0->mUnk_04 = 3;
                        func_0208ff8c(0);
                    } else if (v9 == 5) {
                        func_02107ebc(&a0->mUnk_28, 2, 0x1b, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        func_02107e14(&a0->mUnk_28, (s16) v7, (s16) v8);
                        a0->mUnk_64 = 1;
                        a0->mUnk_04 = 3;
                        func_0208ff8c(1);
                    } else {
                        v10 = 1;
                        switch (v9) {
                            case 0:
                                a0->mUnk_18[0][0] = v10;
                                break;
                            case 1:
                                a0->mUnk_18[1][0] = v10;
                                break;
                            case 2:
                                a0->mUnk_18[0][1] = v10;
                                break;
                            case 3:
                                a0->mUnk_18[1][1] = v10;
                                break;
                            default:
                                v10 = 0;
                                break;
                        }
                        if (v10 != 0) {
                            func_02121328(v9, &a0->mUnk_b8.mUnk_5a, &a0->mUnk_b8.mUnk_5b);
                            a0->mUnk_08 = 0x1e;
                            a0->mUnk_64 = -1;
                            a0->mUnk_04 = 3;
                        }
                    }
                }
            }
            break;
        case 3:
            if (a0->mUnk_64 != -1) {
                if (func_02107d0c(&a0->mUnk_28) != 0) {
                    func_02003c00(0x14);
                    a0->mUnk_04 = 5;
                    func_0208ff8c(0x34);
                }
                break;
            }
            (a0->mUnk_08)--;
            if ((data_0214d624.mUnk_02 & 1) == 0) {
                if (a0->mUnk_08 <= 0x18) {
                    a0->mUnk_04 = 2;
                    func_02120a10_inline2(a0);
                }
                break;
            }
            if (a0->mUnk_08 > 0) {
                break;
            }
            if (data_02159eb4->mUnk_4860 != 0) {
                v11 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                if (func_02120a10_inline(a0, v11) != 0) {
                    func_02121328(v11, &a0->mUnk_b8.mUnk_5a, &a0->mUnk_b8.mUnk_5b);
                    a0->mUnk_08 = 0xa;
                    a0->mUnk_04 = 4;
                    func_02121430(a0);
                    return;
                }
            }
            a0->mUnk_04 = 2;
            func_02120a10_inline2(a0);
            break;
        case 4:
            (a0->mUnk_08)--;
            if (data_02159eb4->mUnk_4860 != 0) {
                v25 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                if (func_02120a10_inline(a0, v25) != 0) {
                    if (a0->mUnk_08 <= 0) {
                        func_02121328(v25, &a0->mUnk_b8.mUnk_5a, &a0->mUnk_b8.mUnk_5b);
                        a0->mUnk_08 = 0xa;
                    }
                    func_02121430(a0);
                    return;
                }
            }
            a0->mUnk_04 = 2;
            func_02120a10_inline2(a0);
            break;
        case 5:
            v33 = 1;
            if (func_02003a34() == 0) {
                v33 = 0;
            }
            a0->mUnk_0c += 0x6aaa;
            if (a0->mUnk_0c >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            } else {
                v33 = 0;
            }
            a0->mUnk_10 -= 0x1111;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v33 = 0;
            }
            if (v33 != 0) {
                *v2 = -1;
                func_020eea98(0x11);
            }
            break;
    }
    func_02121430(a0);
}
