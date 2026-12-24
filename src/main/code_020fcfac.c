#include "main/code_020fcfac.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d7c.h"
#include "code_0209ea14.h"
#include "main/code_020f18dc.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc67c.h"
#include "main/code_020fda08.h"
#include "main/code_02102570.h"

void func_020fd94c(struct Unk020fd94c *a0) {
    s32 v1;

    v1 = a0->mUnk_870;
    if (v1 <= 0) {
        return;
    }
    a0->mUnk_870 = v1 - 1;
    if (a0->mUnk_870 != 0) {
        return;
    }
    func_02102df4(2, 5, 0, 0);
    func_02102df4(2, 6, 0, 0);
    func_02102df4(2, 9, 0, 0);
    func_02102df4(2, 7, 0, 0);
    func_02102df4(2, 8, 0, 0);
    func_02102df4(2, 0xa, 0, 0);
}

void func_020fd940(s32 *a0) {
    *a0 = 1;
}

// non-matching: regs: 6 words differ (first +0x40)
void func_020fd7f4(struct Unk020fd7f4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    a0->mUnk_32 = 1;
    func_020f1da8(0, a0->mUnk_10, 0);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 2;
    do {
        v5 = v1 * 0xd;
        v6 = 0;
        v7 = 2;
        v8 = (v1 << 4) + 5;
        do {
            v9 = data_02145394[v5];
            if (v9 == 0) {
                v1 = 2;
                break;
            }
            func_020f2038(v2, a0->mUnk_10, v7, v8, v9, 1);
            v6++;
            v5++;
            v7 += 0x10;
        } while (v6 < 0xd);
        v1++;
    } while (v1 < 2);
    v10 = a0->mUnk_30;
    v11 = a0->mUnk_874 - 2;
    if (v10 >= v11) {
        v10 = v11;
    }
    v12 = a0->mUnk_880;
    a0->mUnk_882 = (a0->mUnk_878 << 3) + ((u16) (v10 % v12) << 4);
    a0->mUnk_884 = (a0->mUnk_87a << 3) + ((u16) (v10 / v12) << 4) + 3;
    func_02102e30(2, 0xe, 0, 0);
    func_02102df4(2, 0xe, a0->mUnk_882, a0->mUnk_884);
}

// non-matching: size: 16 bytes smaller (0x100 vs 0x110); 32 words differ (first +0x8)
void func_020fd6e4(void *a0, s32 a1, s32 a2) {
    struct Unk020fd6e4W *v1;
    struct Unk020fd6e4X *v2;
    struct Unk02085e3c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 *v8;
    u16 v9;
    s32 v10;
    s32 v11;
    u16 *v12;

    v1 = (struct Unk020fd6e4W *) data_02159eb4;
    v2 = &v1->mUnk_2338;
    v3 = func_02085e3c(v1->mUnk_2318, a1);
    v4 = v3->mUnk_00 << 0x14 >> 0x14;
    v5 = v3->mUnk_02 << 0x14 >> 0x14;
    v6 = (v3->mUnk_05 >> 3) + 1;
    v7 = (v3->mUnk_04 >> 3) + 1;
    v8 = &v2->mUnk_18->mUnk_00[v5 / 8].mUnk_00[v4 / 8];
    v9 = (a2 & 0xf) << 0xc;
    v10 = 0;
    if (v6 > 0) {
        do {
            v11 = 0;
            v12 = &v8[v10 * 0x20];
            if (v7 > 0) {
                do {
                    v11++;
                    *v12 = v9 | (u16) (*v12 & 0xfff);
                    v12++;
                } while (v11 < v7);
            }
            v10++;
        } while (v10 < v6);
    }
    v2->mUnk_00 = 1;
}

// non-matching: regs, order: 35 words differ (first +0x50)
void func_020fd5f4(struct Unk020fd7f4 *a0) {
    s32 v1;
    struct Unk020fc804 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    func_020f4e60();
    func_020fd6e4(a0, a0->mUnk_08, 1);
    v1 = a0->mUnk_08;
    v2 = &a0->mUnk_38;
    v3 = 0;
    do {
        if (v2->mUnk_02 == 0) {
            v2->mUnk_00 = v1;
            v2->mUnk_02 = 5;
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    v4 = a0->mUnk_30;
    v5 = a0->mUnk_874 - 1;
    if (v4 >= v5) {
        if (v4 != v5) {
            return;
        }
        v6 = a0->mUnk_0c;
        if (v6 == 0) {
            return;
        }
        data_02145394[v4 - 1] = v6;
        func_020fd7f4(a0);
        return;
    }
    v7 = a0->mUnk_0c;
    if (v7 == 0) {
        return;
    }
    data_02145394[v4] = v7;
    data_02145394[a0->mUnk_30 + 1] = 0;
    a0->mUnk_30 = a0->mUnk_30 + 1;
    func_020fd7f4(a0);
}

// non-matching: size: 4 bytes smaller (0x128 vs 0x12c); 48 words differ (first +0x10)
void func_020fd4c8(struct Unk020fd7f4 *a0, struct Unk0215a020 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0215a020 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    func_020f4e60();
    *(struct Unk0215a020 **) ((u8 *) &data_0215a020) = a1;
    *(struct Unk020fd7f4 **) ((u8 *) &data_0215a01c) = a0;
    v1 = *(u16 *) ((u8 *) a0 + 0x30) - 1;
    *(s32 *) ((u8 *) &data_0215a024) = v1;
    if (v1 < 0) {
        return;
    }
    *(u16 *) ((u8 *) &data_0215a010) = *(u16 *) ((u8 *) data_02145394 + (v1 << 1));
    v2 = *(u16 *) ((u8 *) &data_0215a010);
    *(u16 *) ((u8 *) &data_0215a014) = 0;
    *(s32 *) ((u8 *) &data_0214529c) = 1;
    do {
        v3 = *(struct Unk0215a020 **) ((u8 *) &data_0215a020);
        *(u16 *) ((u8 *) &data_0215a00c) = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v3));
        v4 = *(u16 *) ((u8 *) &data_0215a00c);
        *(u16 *) ((u8 *) &data_0215a018) = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v3 + 4));
        if (v4 == 0) {
            *(s32 *) ((u8 *) &data_0214529c) = 0;
        } else if (v4 == v2) {
            v5 = *(u16 *) ((u8 *) &data_0215a018);
            *(s32 *) ((u8 *) &data_0214529c) = 0;
            *(u16 *) ((u8 *) &data_0215a014) = v5;
        } else if (*(u16 *) ((u8 *) &data_0215a018) == v2) {
            *(u16 *) ((u8 *) &data_0215a014) = v4;
            *(s32 *) ((u8 *) &data_0214529c) = 0;
        }
        v6 = *(s32 *) ((u8 *) &data_0214529c);
        (*(struct Unk0215a020 **) ((u8 *) &data_0215a020))++;
    } while (v6 != 0);
    v7 = *(u16 *) ((u8 *) &data_0215a014);
    if (v7 == 0) {
        return;
    }
    *(u16 *) ((u8 *) data_02145394 + (v1 << 1)) = v7;
    func_020fd7f4(a0);
}

// non-matching: regs, order: 65 words differ (first +0x1c)
void func_020fcfac(struct Unk020fd7f4 *a0, s32 a1, s32 a2) {
    struct Unk020fda08 *v1;
    s32 v2;
    s32 v3;
    struct Unk020fda08 *v4;
    struct Unk020fda08 *v5;
    s32 v6;
    struct Unk020fc804 *v7;
    s32 v8;
    s32 v9;
    struct Unk020fc804 *v10;
    s32 v11;
    s32 v12;
    struct Unk020fc804 *v13;
    s32 v14;
    s32 v15;
    struct Unk020fc804 *v16;
    s32 v17;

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
        case 3:
            a0->mUnk_0c = data_02146858[v2];
            break;
        case 4:
            a0->mUnk_0c = data_021468dc[v2];
            break;
        default:
            a0->mUnk_0c = data_02146858[v2];
            break;
    }
    a0->mUnk_08 = v2;
    switch (v2) {
        case 5:
        case 6:
        case 0x41:
            break;
        case 9:
            v4 = &a0->mUnk_1c5c;
            func_020f4e60();
            if (a0->mUnk_1c5c.mUnk_00 == 4) {
                v4->mUnk_00 = 3;
                func_020fd6e4(a0, 9, 1);
                func_020fd6e4(a0, 0x15, 0);
                func_020fdfd4((struct Unk020fdfd4X *) a0, 3, 1);
            }
            break;
        case 0x15:
            v5 = &a0->mUnk_1c5c;
            func_020f4e60();
            if (a0->mUnk_1c5c.mUnk_00 == 3) {
                v5->mUnk_00 = 4;
                func_020fd6e4(a0, 0x15, 1);
                func_020fd6e4(a0, 9, 0);
                func_020fdfd4((struct Unk020fdfd4X *) a0, 4, 1);
            }
            break;
        case 0x20:
            func_020f4e60();
            func_020fd6e4(a0, a0->mUnk_08, 1);
            v6 = a0->mUnk_08;
            v7 = &a0->mUnk_38;
            v8 = 0;
            do {
                if (v7->mUnk_02 == 0) {
                    v7->mUnk_00 = v6;
                    v7->mUnk_02 = 5;
                    break;
                }
                v8++;
                v7++;
            } while (v8 < 0xa);
            func_020fd4c8(a0, &data_02146c4c);
            break;
        case 0x2b:
            func_020f4e60();
            func_020fd6e4(a0, a0->mUnk_08, 1);
            v9 = a0->mUnk_08;
            v10 = &a0->mUnk_38;
            v11 = 0;
            do {
                if (v10->mUnk_02 == 0) {
                    v10->mUnk_00 = v9;
                    v10->mUnk_02 = 5;
                    break;
                }
                v11++;
                v10++;
            } while (v11 < 0xa);
            func_020fd4c8(a0, &data_02146aec);
            break;
        case 0x36:
            func_020f4e60();
            func_020fd6e4(a0, a0->mUnk_08, 1);
            v12 = a0->mUnk_08;
            v13 = &a0->mUnk_38;
            v14 = 0;
            do {
                if (v13->mUnk_02 == 0) {
                    v13->mUnk_00 = v12;
                    v13->mUnk_02 = 5;
                    break;
                }
                v14++;
                v13++;
            } while (v14 < 0xa);
            func_020fd4c8(a0, &data_02146b94);
            break;
        case 7:
            if (a0->mUnk_30 != 0) {
                func_020fd6e4(a0, a0->mUnk_08, 1);
                v15 = a0->mUnk_08;
                v16 = &a0->mUnk_38;
                v17 = 0;
                do {
                    if (v16->mUnk_02 == 0) {
                        v16->mUnk_00 = v15;
                        v16->mUnk_02 = 5;
                        break;
                    }
                    v17++;
                    v16++;
                } while (v17 < 0xa);
                func_020f4e60();
                a0->mUnk_30 = a0->mUnk_30 - 1;
                data_02145394[a0->mUnk_30] = 0;
                func_020fd7f4(a0);
            } else {
                func_020f4e50();
            }
            break;
        case 1:
            func_020f4e40();
            break;
        case 0:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 0, 1);
            break;
        case 2:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 5, 1);
            break;
        case 3:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 6, 1);
            break;
        case 4:
            func_020fdfd4((struct Unk020fdfd4X *) a0, 7, 1);
            break;
        default:
            func_020fd5f4(a0);
            break;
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
        case 5:
            func_020f4e80();
            a0->mUnk_00 = 2;
            func_02102df4(2, 5, 2, 2);
            func_02102df4(2, 7, 2, 2);
            a0->mUnk_870 = 5;
            return;
        case 6:
            func_020f4e90();
            a0->mUnk_00 = 3;
            func_02102df4(2, 6, 2, 2);
            func_02102df4(2, 8, 2, 2);
            a0->mUnk_870 = 5;
            return;
    }
}
