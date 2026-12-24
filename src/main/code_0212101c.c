#include "main/code_0212101c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

void func_02121b94(void) {}

void func_02121b90(void) {}

void func_02121b70(void) {
    func_02003d80(0x14);
    func_020f9874();
}

void func_02121b44(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02121b40(void) {}

struct Unk020edc34 *func_02121b24(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

// non-matching: size, frame: 12 bytes larger (0x404 vs 0x3f8); 138 words differ (first +0x4)
void func_0212172c(s32 a0) {
    s32 v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    u8 b48[12];
    u8 b60[16];

    v1 = func_0202816c(func_01ffdb08((s16) * (s32 *) ((u8 *) a0 + 0x1d0c)));
    *(s32 *) ((u8 *) b48) = v1 + 0x7d0;
    *(s32 *) ((u8 *) b48 + 4) = v1 + 0x7d8;
    *(s32 *) ((u8 *) b48 + 8) = v1 + 0x7e0;
    *(s32 *) ((u8 *) a0 + 8) = 0;
    *(s32 *) ((u8 *) a0) = 0;
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) a0 + 0x1d08) = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x41);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214b9f8));
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214ba08));
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214ba18));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214ba34));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214ba44));
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v6);
    func_020f2774();
    v7 = 0;
    v8 = (s32) data_02131a14;
    v9 = (s32) data_02131a20;
    v10 = (s32) data_02131a18;
    v11 = (s32) data_02131a1c;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = 0;
        func_020f2314(v19, v4, v3, *(u8 *) ((u8 *) v8), v19);
        v20 = 0;
        func_020f2314(v20, v4, v3, *(u8 *) ((u8 *) v9), v20);
        func_020f1d00(v17, *(u8 *) ((u8 *) v8));
        func_020f1d00(v18, *(u8 *) ((u8 *) v9));
        v21 = *(s32 *) ((u8 *) b48 + (v7 << 2));
        v22 = 0x586;
        v23 = *(s16 *) ((u8 *) v21);
        switch (v23) {
            case 1:
                v22 = 0x57b;
                break;
            case 2:
                v22 = 0x57c;
                break;
            case 3:
                v22 = 0x57d;
                break;
            case 4:
                v22 = 0x57e;
                break;
            case 5:
                v22 = 0x57f;
                break;
        }
        func_020f1ba4(
            v14, v5, *(u8 *) ((u8 *) v8), *(u8 *) ((u8 *) v10),
            func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 4)), v22, v13));
        if (*(s16 *) ((u8 *) v21) == 5 && (v24 = *(s16 *) ((u8 *) v21 + 4)) > 1) {
            func_020ecffc(v24, (struct Unk020ecffc *) ((s32) b60));
            func_020f1ba4(v12, v5, *(u8 *) ((u8 *) v9), *(u8 *) ((u8 *) v11), (void *) ((s32) b60));
        }
        v8++;
        v9++;
        v10++;
        v11++;
        v7++;
    } while (v7 < 3);
    v25 = (s32) data_02131a2c;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = *(s32 *) ((u8 *) b48 + (v26 << 2));
        for (v30 = 0; v30 < 3; v30++) {
            if (*(s16 *) ((u8 *) v29) != -1 && v30 + 1 == *(s16 *) ((u8 *) v29 + 2)) {
                func_02102c14(2, *(u8 *) ((u8 *) v25 + v30), (struct Unk020edc34 *) 1);
            } else {
                func_02102c14(2, *(u8 *) ((u8 *) v25 + v30), 0);
            }
        }
        v31 = 0;
        v32 = (v26 << 1) + (s32) data_02131a24;
        do {
            v33 = *(s16 *) ((u8 *) v29);
            if (v33 != -1 && v33 == 5 && *(s16 *) ((u8 *) v29 + 4) > 1) {
                func_02102c14(2, *(u8 *) ((u8 *) v32), (struct Unk020edc34 *) 1);
            } else {
                func_02102c14(2, *(u8 *) ((u8 *) v32), 0);
            }
            v31++;
            v32++;
        } while (v31 < 2);
        v25 += 3;
        v34 = v26 + 1;
        v26 = v34;
    } while (v34 < 3);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 3;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x41, (u8 *) ((s32) data_0214ba5c), (u8 *) ((s32) data_0214ba74),
                  (u8 *) ((s32) data_0214ba8c), (u8 *) ((s32) data_0214ba90));
}

void func_02121728(void) {}

void func_02121724(void) {}

void func_0212166c(struct Unk0212166c *a0) {
    s32 v1;
    s32 *v2;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1d08;
    switch (v1) {
        default:
            return;
        case 0:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            a0->mUnk_48 = -1;
            a0->mUnk_04 = 1;
            func_02003c00(0x14);
            return;
        case 1:
            if (func_02003a34() == 0) {
                return;
            }
            *v2 = a0->mUnk_48;
            func_020eea98(0x1e);
            return;
    }
}

void func_02121668(void) {}

void func_02121664(void) {}

void func_02121654(void) {
    func_02003d80(0x14);
}

void func_02121628(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02121624(void) {}

struct Unk020edc34 *func_02121608(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

// non-matching: size, frame: 40 bytes larger (0x200 vs 0x1d8); 38 words differ (first +0x4)
void func_02121430(s32 a0) {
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
    s32 v13;

    v1 = (s32) data_02131a08;
    v2 = 0;
    v3 = 0;
    do {
        func_02102c14(2, *(u8 *) ((u8 *) v1), (struct Unk020edc34 *) 1);
        func_02102ecc(2, *(u8 *) ((u8 *) v1), v3, *(s32 *) ((u8 *) a0 + 0xc) << 4 >> 0x10);
        v2++;
        v1++;
    } while (v2 < 0xc);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = 0;
        v10 = a0 + (v4 << 3);
        do {
            v11 = 0;
            v12 = (v4 << 2) + (s32) data_02131a00 + (v9 << 1);
            do {
                if (v11 == 0 && *(s32 *) ((u8 *) v10 + (v9 << 2) + 0x18) != 0) {
                    func_02102c14(2, *(u8 *) ((u8 *) v12), 0);
                } else {
                    func_02102c14(2, *(u8 *) ((u8 *) v12), (struct Unk020edc34 *) 1);
                }
                if (v9 == 0) {
                    func_02102ecc(2, *(u8 *) ((u8 *) v12), v6,
                                  *(s32 *) ((u8 *) a0 + 0xc) + *(s32 *) ((u8 *) a0 + 0x14) << 4 >> 0x10);
                } else {
                    func_02102ecc(2, *(u8 *) ((u8 *) v12), v5,
                                  *(s32 *) ((u8 *) a0 + 0xc) - *(s32 *) ((u8 *) a0 + 0x14) << 4 >> 0x10);
                }
                v12++;
                v11++;
            } while (v11 < 2);
            v9++;
        } while (v9 < 2);
        v13 = v4 + 1;
        v4 = v13;
    } while (v13 < 2);
    func_020ecdcc((struct Unk020ecc78 *) (a0 + 0x68), 2, 0xa, 0x16, 2, *(u8 *) ((u8 *) a0 + 0x112), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) (a0 + 0x90), 2, 0xa, 0x18, 2, *(u8 *) ((u8 *) a0 + 0x113), 1, 0);
}

void func_02121328(u32 a0, u8 *a1, s8 *a2) {
    s32 v4;
    s8 v3;
    s32 v2;
    s32 v1;

    v1 = *a1;
    v2 = *a2;
    v3 = v1;
    v4 = 0x1f;
    switch (a0) {
        case 0:
            v3++;
            break;
        case 1:
            v2 = (s8) (v2 + 1);
            break;
        case 2:
            v3--;
            break;
        case 3:
            v2 = (s8) (v2 - 1);
            break;
    }
    if (v3 < 1) {
        v3 = 0xc;
    }
    if (v3 > 0xc) {
        v3 = 1;
    }
    if (v3 == 2) {
        v4 = 0x1d;
    }
    if (v3 == 4 || v3 == 6 || v3 == 9 || v3 == 0xb) {
        v4 = 0x1e;
    }
    if (v2 < 1) {
        v2 = v4;
    }
    if (v2 > v4) {
        if (v3 != (s8) v1) {
            v2 = v4;
        } else {
            v2 = 1;
        }
    }
    *a1 = v3;
    *a2 = v2;
    if (a0 <= 1) {
        func_0208ff8c(0x19);
        return;
    }
    func_0208ff8c(0x1a);
}

// non-matching: size, frame: 4 bytes larger (0x310 vs 0x30c); 60 words differ (first +0x2c)
void func_0212101c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    NNSG2dBinaryFileHeader *v9;
    void *v10;
    void *v11;
    void *v12;
    NNSG2dBinaryFileHeader *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk020edc34 *v21;

    v1 = a0;
    v2 = v1;
    v3 = 0;
    *(s32 *) ((u8 *) v2 + 8) = v3;
    *(s32 *) ((u8 *) v2) = v3;
    *(s32 *) ((u8 *) v2 + 4) = *(s32 *) ((u8 *) v2);
    *(s32 *) ((u8 *) v2 + 0xc) = 0x64000;
    *(s32 *) ((u8 *) v2 + 0x10) = v3;
    *(s32 *) ((u8 *) v2 + 0x14) = 0x1e000;
    v4 = v2 + 0x1ca4;
    v5 = 0;
    do {
        v6 = 0;
        v7 = v1 + (v3 << 3);
        do {
            v8 = v7 + (v6 << 2);
            v6++;
            *(s32 *) ((u8 *) v8 + 0x18) = v5;
        } while (v6 < 2);
        v3++;
    } while (v3 < 2);
    func_020cf170((void *) (v1 + 0xb8));
    *(s32 *) ((u8 *) v4) = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x15);
    v9 = func_020ff0dc((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b90c));
    v10 = func_020ff0dc((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b918));
    v11 = func_020ff0dc((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b924));
    v12 = func_020ff0dc((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b940));
    v13 = func_020ff0dc((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b94c));
    func_0210350c(2, v9);
    func_02103540(2, v10);
    func_0210334c(2, v11);
    func_021032f0(2, v13);
    func_020f2774();
    v14 = 0;
    v15 = (s32) data_021319fc;
    v16 = (s32) data_021319f8;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        func_020f2314(v17, v11, v10, *(u8 *) ((u8 *) v15), v17);
        func_020f1d00(v18, *(u8 *) ((u8 *) v15));
        func_020f1ba4(v19, v12, *(u8 *) ((u8 *) v15), *(u8 *) ((u8 *) v16),
                      func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30)),
                                    0xc9, (u16 *) v14));
        v14++;
        v15++;
        v16++;
    } while (v14 < 2);
    func_020f2314(0, v11, v10, 0x1e, 0);
    func_020f2314(0, v11, v10, 0x1f, 0);
    func_020f1d00(0, 0x1e);
    func_020f1d00(0, 0x1f);
    func_020f1ba4(
        0, v12, 0x1e, 2,
        func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30)), 0x2f76, 0));
    func_020f1ba4(
        0, v12, 0x1f, 3,
        func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30)), 0x2f77, 0));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x15, (u8 *) ((s32) data_0214b968), (u8 *) ((s32) data_0214b980),
                  (u8 *) ((s32) data_0214b998), (u8 *) ((s32) data_0214b9b0));
    v20 = 0;
    v21 = 0;
    do {
        func_02102c14(2, (u16) v20, v21);
        v20++;
    } while (v20 < 0x20);
    func_020f97b8();
    func_02121430(v1);
    func_0208ff8c(0x33);
}
