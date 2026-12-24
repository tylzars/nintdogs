#include "main/code_020fc67c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209ea14.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_02102570.h"

// non-matching: regs, order: 62 words differ (first +0x18)
void func_020fcc54(struct Unk020fd7f4 *a0, s32 a1, s32 a2) {
    struct Unk020fda08 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020fc804 *v6;
    s32 v7;

    v1 = &a0->mUnk_1c5c;
    v2 = func_021027bc(2, a1, a2);
    if (v2 < 0) {
        return;
    }
    if (v2 > 0x41) {
        return;
    }
    v3 = v1->mUnk_00;
    switch (v3) {
        case 5:
            a0->mUnk_0c = data_02146960[v2];
            break;
        case 6:
            a0->mUnk_0c = data_021469e4[v2];
            break;
        case 7:
            a0->mUnk_0c = data_02146a68[v2];
            break;
        default:
            a0->mUnk_0c = data_02146960[v2];
            break;
    }
    a0->mUnk_08 = v2;
    if (v2 != 0xd && ((v4 = v1->mUnk_00) != 5 || v2 < 0x37 || v2 > 0x39)) {
        if (v2 >= 1 && v2 <= 0x39) {
            func_020fd5f4(a0);
        } else {
            switch (v2) {
                case 0:
                    if (a0->mUnk_30 != 0) {
                        func_020fd6e4(a0, a0->mUnk_08, 1);
                        v5 = a0->mUnk_08;
                        v6 = &a0->mUnk_38;
                        v7 = 0;
                        do {
                            if (v6->mUnk_02 == 0) {
                                v6->mUnk_00 = v5;
                                v6->mUnk_02 = 5;
                                break;
                            }
                            v7++;
                            v6++;
                        } while (v7 < 0xa);
                        func_020f4e60();
                        a0->mUnk_30 = a0->mUnk_30 - 1;
                        data_02145394[a0->mUnk_30] = 0;
                        func_020fd7f4(a0);
                    } else {
                        func_020f4e50();
                    }
                    break;
                case 0x3d:
                    func_020fdfd4((struct Unk020fdfd4X *) a0, 3, 1);
                    break;
                case 0x3c:
                    func_020fdfd4((struct Unk020fdfd4X *) a0, 0, 1);
                    break;
                case 0x3e:
                    if (v4 == 5) {
                        func_020f4e40();
                    } else {
                        func_020fdfd4((struct Unk020fdfd4X *) a0, 5, 1);
                    }
                    break;
                case 0x3f:
                    if (v4 == 6) {
                        func_020f4e40();
                    } else {
                        func_020fdfd4((struct Unk020fdfd4X *) a0, 6, 1);
                    }
                    break;
                case 0x40:
                    if (v4 == 7) {
                        func_020f4e40();
                    } else {
                        func_020fdfd4((struct Unk020fdfd4X *) a0, 7, 1);
                    }
                    break;
            }
        }
    }
    if (v1->mUnk_08 == 0) {
        if (func_021028e4(2, 0x41, a1, a2) != 0x41) {
            return;
        }
        func_020f4e90();
        a0->mUnk_00 = 3;
        func_02102df4(2, 9, 2, 2);
        func_02102df4(2, 0xa, 2, 2);
        a0->mUnk_870 = 5;
        return;
    }
    switch (v2) {
        default:
            return;
        case 0x3a:
            func_020f4e80();
            a0->mUnk_00 = 2;
            func_02102df4(2, 5, 2, 2);
            func_02102df4(2, 7, 2, 2);
            a0->mUnk_870 = 5;
            return;
        case 0x3b:
            func_020f4e90();
            a0->mUnk_00 = 3;
            func_02102df4(2, 6, 2, 2);
            func_02102df4(2, 8, 2, 2);
            a0->mUnk_870 = 5;
            return;
    }
}

// non-matching: regs, order: 63 words differ (first +0x18)
void func_020fc804(struct Unk020fd7f4 *a0, s32 a1, s32 a2) {
    struct Unk020fda08 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020fc804 *v5;
    s32 v6;

    v1 = &a0->mUnk_1c5c;
    v2 = func_021027bc(2, a1, a2);
    if (v2 < 0) {
        return;
    }
    if (v2 > 0x38) {
        return;
    }
    v3 = v1->mUnk_00;
    switch (v3) {
        case 0:
            a0->mUnk_0c = data_021467e8[v2];
            break;
        case 1:
            a0->mUnk_0c = data_02146708[v2];
            break;
        case 2:
            a0->mUnk_0c = data_02146778[v2];
            break;
        default:
            a0->mUnk_0c = data_021467e8[v2];
            break;
    }
    a0->mUnk_08 = v2;
    switch (v2) {
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        case 3:
            if (a0->mUnk_30 != 0) {
                func_020fd6e4(a0, a0->mUnk_08, 1);
                v4 = a0->mUnk_08;
                v5 = &a0->mUnk_38;
                v6 = 0;
                do {
                    if (v5->mUnk_02 == 0) {
                        v5->mUnk_00 = v4;
                        v5->mUnk_02 = 5;
                        break;
                    }
                    v6++;
                    v5++;
                } while (v6 < 0xa);
                func_020f4e60();
                a0->mUnk_30 = a0->mUnk_30 - 1;
                data_02145394[a0->mUnk_30] = 0;
                func_020fd7f4(a0);
            } else {
                func_020f4e50();
            }
            break;
        case 0x34:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 3, 1);
            break;
        case 0x33:
            func_020f4e40();
            break;
        case 0x35:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 5, 1);
            break;
        case 0x36:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 6, 1);
            break;
        case 0x37:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 7, 1);
            break;
        case 1:
            if (a0->mUnk_864 == 0) {
                a0->mUnk_864 = 1;
                func_020fd6e4(a0, 1, 1);
                if (a0->mUnk_868 != 0) {
                    a0->mUnk_868 = 0;
                    func_020fd6e4(a0, 0, 0);
                }
                func_020fdfd4((struct Unk020fdfd4X *) a0, 1, 1);
            } else {
                a0->mUnk_864 = 0;
                func_020fd6e4(a0, 1, 0);
                func_020fdfd4((struct Unk020fdfd4X *) a0, 0, 1);
            }
            break;
        case 0:
            if (a0->mUnk_868 != 0) {
                a0->mUnk_868 = 0;
                func_020fd6e4(a0, 0, 0);
                func_020fdfd4((struct Unk020fdfd4X *) a0, 0, 1);
            } else {
                a0->mUnk_868 = 1;
                func_020fd6e4(a0, 0, 1);
                func_020fdfd4((struct Unk020fdfd4X *) a0, 2, 1);
                if (a0->mUnk_864 != 0) {
                    a0->mUnk_864 = 0;
                    func_020fd6e4(a0, 1, 0);
                }
            }
            break;
        default:
            func_020fd5f4(a0);
            if (a0->mUnk_864 != 0) {
                a0->mUnk_864 = 0;
                func_020fdfd4((struct Unk020fdfd4X *) a0, 0, 1);
                func_020fd6e4(a0, 1, 0);
            }
            break;
    }
    if (v1->mUnk_08 == 0) {
        if (func_021028e4(2, 0x38, a1, a2) != 0x38) {
            return;
        }
        func_020f4e90();
        a0->mUnk_00 = 3;
        func_02102df4(2, 9, 2, 2);
        func_02102df4(2, 0xa, 2, 2);
        a0->mUnk_870 = 5;
        return;
    }
    switch (v2) {
        default:
            return;
        case 0x31:
            func_020f4e80();
            a0->mUnk_00 = 2;
            func_02102df4(2, 5, 2, 2);
            func_02102df4(2, 7, 2, 2);
            a0->mUnk_870 = 5;
            return;
        case 0x32:
            func_020f4e90();
            a0->mUnk_00 = 3;
            func_02102df4(2, 6, 2, 2);
            func_02102df4(2, 8, 2, 2);
            a0->mUnk_870 = 5;
            return;
    }
}

// non-matching: order: 1 word differs (first +0x11c)
void func_020fc67c(struct Unk020fc67cY *a0, s32 a1, s32 a2) {
    struct Unk020fc67cZ *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020edc34 *v5;
    s32 v6;
    s32 *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = &a0->mUnk_38;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->mUnk_02;
        if (v4 > 0) {
            v1->mUnk_02 = v4 - 1;
            if (v1->mUnk_02 == 0) {
                func_020fd6e4(a0, v1->mUnk_00, v3);
            }
        }
        v2++;
        v1++;
    } while (v2 < 0xa);
    v5 = (struct Unk020edc34 *) (a0->mUnk_886 < 0x1e);
    func_02102c14(2, 0xe, v5);
    a0->mUnk_886 = a0->mUnk_886 + 1;
    if (a0->mUnk_886 >= 0x3c) {
        a0->mUnk_886 = 0;
    }
    v6 = a0->mUnk_32;
    if (v6 != 0) {
        a0->mUnk_32 = v6 - 1;
        return;
    }
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if (a0->mUnk_00 != 1) {
        return;
    }
    v7 = &a0->mUnk_1c5c;
    v8 = data_0214d624.mUnk_00;
    v9 = data_0214d624.mUnk_01;
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v10 = *v7;
    switch (v10) {
        case 5:
        case 6:
        case 7:
            break;
        case 0:
        case 1:
        case 2:
            func_020fc804((struct Unk020fd7f4 *) a0, v8, v9);
            return;
        case 3:
        case 4:
            func_020fcfac((struct Unk020fd7f4 *) a0, v8, v9);
            return;
        default:
            return;
    }
    func_020fcc54((struct Unk020fd7f4 *) a0, v8, v9);
}
