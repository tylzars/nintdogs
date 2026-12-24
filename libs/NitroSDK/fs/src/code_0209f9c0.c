#include "code_0209f9c0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_0209dc90.h"
#include "code_020a0bf0.h"
#include "main/code_0209e17c.h"
#include "main/code_020a05c8.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: regs, order: 19 words differ (first +0x114)
void func_020a0378(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    func_02102c14(2, (u16) a0->mUnk_04, (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04 + 3), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04 + 5), 0);
    v1 = a0->mUnk_4c;
    if (v1 == 0) {
        func_02102c14(2, (u16) (a0->mUnk_04 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04 + 5), (struct Unk020edc34 *) 1);
    } else if (v1 == a0->mUnk_44 - a0->mUnk_3c + 2) {
        func_02102c14(2, (u16) a0->mUnk_04, 0);
        func_02102c14(2, (u16) (a0->mUnk_04 + 2), (struct Unk020edc34 *) 1);
    }
    v2 = a0->mUnk_48;
    v3 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v4 = a0->mUnk_04;
    v5 = v4 + 7;
    v6 = a0->mUnk_0c * (v3 - v2) / v3 + a0->mUnk_10 * v2 / v3;
    v7 = v6 - func_0210303c(2, v5);
    func_02102ecc(2, v5, 0, v7);
    func_02102ecc(2, (u16) (v4 + 8), 0, v7);
    v8 = a0->mUnk_5c;
    if (v8 > 5) {
        a0->mUnk_5c = v8 - 5;
    } else if (v8 < -5) {
        a0->mUnk_5c = v8 + 5;
    } else {
        a0->mUnk_5c = 0;
        a0->mUnk_38 = 0;
    }
    v9 = 0;
    if (a0->mUnk_3c <= 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = 0;
        if (a0->mUnk_14 > 0) {
            do {
                func_02102ecc(2, (u16) (v9 + a0->mUnk_18[v11]), v10, a0->mUnk_5c);
                v11++;
            } while (v11 < a0->mUnk_14);
        }
        v9++;
    } while (v9 < a0->mUnk_3c);
}

// non-matching: size, frame: 12 bytes larger (0x468 vs 0x45c); 71 words differ (first +0x20)
void func_0209ff1c(struct Unk0209ff1cX *a0, s32 (*a1)(), struct Unk0209ff1cW *a2, u16 *a3, s32 a4, s32 a5, s32 a6,
                   s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0209ff1cZ *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u16 b0;

    *(s32(**)())((u8 *) a0) = a1;
    a0->mUnk_04 = a2->mUnk_00;
    b0 = 0;
    v1 = a8;
    MIi_CpuClear16(b0, a0->mUnk_18, 0x20);
    v2 = 0;
    if (a4 > 0) {
        do {
            v3 = a3[v2];
            v4 = &a0->mUnk_00[v2];
            v2++;
            *(u16 *) ((u8 *) v4 + 0x18) = v3;
        } while (v2 < a4);
    }
    a0->mUnk_14 = a4;
    v5 = a7 - a5 + 2;
    if (v1 > v5) {
        v1 = v5;
    }
    a0->mUnk_3c = a5;
    a0->mUnk_40 = a6;
    a0->mUnk_44 = a7;
    if (v1 < 0) {
        v1 = 0;
    }
    a0->mUnk_48 = v1;
    a0->mUnk_4c = v1;
    a0->mUnk_50 = 0;
    a0->mUnk_54 = 0x10;
    a0->mUnk_58 = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_64 = 0;
    v6 = a0->mUnk_04.mUnk_00;
    v7 = a0->mUnk_48;
    v8 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v9 = v6 + 7;
    v10 = a0->mUnk_04.mUnk_08 * (v8 - v7) / v8 + a0->mUnk_04.mUnk_0c * v7 / v8;
    v11 = v10 - func_0210303c(2, v9);
    func_02102ecc(2, v9, 0, v11);
    func_02102ecc(2, (u16) (v6 + 8), 0, v11);
    v12 = 0;
    if (a0->mUnk_3c > 0) {
        do {
            v13 = a0->mUnk_48 - 1 + v12;
            if (v13 >= 0 && v13 < a0->mUnk_44) {
                (*(s32(**)())((u8 *) a0))(v12, v13);
            }
            v12++;
        } while (v12 < a0->mUnk_3c);
    }
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 1), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 4), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 8), 0);
    func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 0);
    v14 = a0->mUnk_4c;
    if (v14 == 0) {
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), (struct Unk020edc34 *) 1);
    } else if (v14 == a0->mUnk_44 - a0->mUnk_3c + 2) {
        func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), (struct Unk020edc34 *) 1);
    }
    if (a0->mUnk_44 > a0->mUnk_3c - 2) {
        a0->mUnk_38 = 0;
        return;
    }
    a0->mUnk_38 = 4;
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 7), 0);
    v15 = a0->mUnk_44 + 1;
    if (v15 >= a0->mUnk_3c) {
        return;
    }
    do {
        v16 = 0;
        if (a0->mUnk_14 > 0) {
            do {
                func_02102c14(2, (u16) (v15 + *(u16 *) ((u8 *) a0 + (v16 << 1) + 0x18)), 0);
                v16++;
            } while (v16 < a0->mUnk_14);
        }
        v15++;
    } while (v15 < a0->mUnk_3c);
}

void func_0209fea8(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_38;
    v2 = a0->mUnk_48;
    switch (v1) {
        case 0:
            func_020a0e0c(a0);
            break;
        case 1:
            func_020a0bf0(a0);
            break;
        case 2:
            func_020a05c8(a0);
            break;
        case 3:
            func_020a0378(a0);
            break;
    }
    if (v2 == a0->mUnk_48) {
        return;
    }
    func_0208ff8c(0xf);
}

s32 func_0209fe74(struct Unk0209fea8 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_38;
    v2 = -1;
    if ((v1 == 0 || v1 == 4) && (v3 = a0->mUnk_48 + a1) < a0->mUnk_44) {
        v2 = v3;
    }
    return v2;
}

s32 func_0209fe48(struct Unk0209fea8 *a0, s32 a1) {
    return (a0->mUnk_50 + a1 + 1) % a0->mUnk_3c;
}

s32 func_0209fe30(struct Unk0209dc18 *a0) {
    return a0->mUnk_5c - a0->mUnk_40 * a0->mUnk_48;
}

// non-matching: size, frame: 52 bytes larger (0x224 vs 0x1f0); 76 words differ (first +0x4)
void func_0209fc40(struct Unk0209ff1cX *a0, s32 a1) {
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u8 b32[36];

    v1 = a1;
    v2 = (s32) b32;
    for (v3 = 4; v3 != 0; v3--) {
        *(u16 *) ((u8 *) v2) = 0;
        v4 = v2 + 2;
        *(u16 *) ((u8 *) v4) = 0;
        v5 = v4 + 2;
        *(u16 *) ((u8 *) v5) = 0;
        v6 = v5 + 2;
        *(u16 *) ((u8 *) v6) = 0;
        v2 = v6 + 2;
    }
    if (*(s32 *) ((u8 *) a0 + 0x50) != 0) {
        v7 = 0;
        do {
            v8 = 0;
            if (*(s32 *) ((u8 *) a0 + 0x14) > 0) {
                do {
                    v9 = *(u16 *) ((u8 *) a0 + (v8 << 1) + 0x18);
                    v10 = *(s32 *) ((u8 *) a0 + 0x3c);
                    v11 = func_0210303c(2, v9);
                    v12 = 0;
                    if (v10 - 1 > 0) {
                        v13 = v9;
                        do {
                            v14 = func_0210306c(2, (u16) v13);
                            func_02102e30(2, (u16) v13, v14, func_0210303c(2, (u16) (v13 + 1)));
                            v13++;
                            v12++;
                        } while (v12 < v10 - 1);
                    }
                    v15 = v9 + v10 - 1;
                    func_02102e30(2, (u16) v15, func_0210306c(2, (u16) v15), v11);
                    v8++;
                } while (v8 < *(s32 *) ((u8 *) a0 + 0x14));
            }
            (*(s32 *) ((u8 *) a0 + 0x50))--;
            if (*(s32 *) ((u8 *) a0 + 0x50) < 0) {
                *(s32 *) ((u8 *) a0 + 0x50) = *(s32 *) ((u8 *) a0 + 0x3c) - 1;
            }
            v16 = *(s32 *) ((u8 *) a0 + 0x48);
            v17 = v16 - 1;
            if (v17 >= 0 && v16 - *(s32 *) ((u8 *) a0 + 0x3c) < *(s32 *) ((u8 *) a0 + 0x4c)) {
                ((s32(*)()) * (s32 *) ((u8 *) a0))(*(s32 *) ((u8 *) a0 + 0x50), v17);
            }
        } while (*(s32 *) ((u8 *) a0 + 0x50) != 0);
    }
    v18 = *(s32 *) ((u8 *) a0 + 0x14);
    v19 = 0;
    if (v18 > 0) {
        v20 = (s32) b32;
        do {
            v21 = *(u16 *) ((u8 *) a0 + (v19 << 1) + 0x18);
            v22 = v19 << 1;
            v19++;
            *(u16 *) ((u8 *) v20 + v22) = v21;
            v18 = *(s32 *) ((u8 *) a0 + 0x14);
        } while (v19 < v18);
    }
    func_0209ff1c(a0, (s32(*)())(*(s32 *) ((u8 *) a0)), (struct Unk0209ff1cW *) ((s32) a0 + 4), (u16 *) ((s32) b32),
                  v18, *(s32 *) ((u8 *) a0 + 0x3c), *(s32 *) ((u8 *) a0 + 0x40), v1, *(s32 *) ((u8 *) a0 + 0x48));
}

void func_0209f9c0(struct Unk0209f9c0Z *a0) {
    s32 v7;
    struct Unk020edc34 *v16;
    s32 v15;
    s32 v9;
    struct Unk020ed624Y *v14;
    s32 v11;
    s32 v12;
    u16 v13;
    NNSG2dBinaryFileHeader *v6;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    s32 v8;
    s32 v10;
    s32 *v1;
    void *v4;
    void *v5;

    v1 = &a0->mUnk_1cdc;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x22);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x22, data_0213dfe4);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x22, data_0213dff8);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x22, data_0213e00c);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x22, data_0213e020);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x22, data_0213e03c);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458((struct Unk020ff1b4Y *) 0x22, data_0213e054, data_0213e06c, data_0213e084, data_0213e088);
    data_02159eb4->mUnk_c838 = 5;
    data_02159eb4->mUnk_c83c = 1;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x33);
    func_020ed370((struct Unk020ff1b4Y *) 0x33, data_0213e09c, data_0213e0b4, data_0213e0cc, data_0213e0e4);
    func_020ed59c(2, 0, 3);
    func_020f2774();
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0xfa0;
    do {
        v13 = v7;
        v14 = func_020ed624(2, v8, v12, (struct Unk020ed624Y *) v7);
        func_020f2314(v9, v5, v3, v13, v9);
        func_020f1d00(v10, v13);
        func_020f1ba4(v11, v4, v13, v13, v14);
        v7++;
    } while (v7 < 7);
    v15 = 0;
    v16 = 0;
    do {
        func_02102c14(2, (u16) (v15 + 0xe), v16);
        v15++;
    } while (v15 < 7);
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (*v1 == 0) {
        func_020d2c64(8, 0x2457, 0, 0, (s32(*)()) 1);
        *v1 = 1;
    }
    ((struct Unk0209f9c0Y *) data_02159eb4)->mUnk_1e30 = 3;
}
