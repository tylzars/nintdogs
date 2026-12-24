#include "code_0209fc40.h"
#include "code_0209f9c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"

void func_020a0378(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 0);
    v1 = a0->mUnk_4c;
    if (v1 == 0) {
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 1);
    } else if (v1 == a0->mUnk_44 - a0->mUnk_3c + 2) {
        func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 1);
    }
    v2 = a0->mUnk_48;
    v3 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v4 = a0->mUnk_04.mUnk_00;
    v5 = (u16) (v4 + 7);
    v6 = a0->mUnk_04.mUnk_08 * (v3 - v2) / v3 + a0->mUnk_04.mUnk_0c * v2 / v3;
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

void func_0209ff1c(struct Unk0209fea8 *a0, s32 (*a1)(), struct Unk0209ff1cW *a2, u16 *a3, s32 a4, s32 a5, s32 a6,
                   s32 a7, s32 a8) {
    s32 v2;
    s32 v8;
    s32 v7;
    s32 v9;
    s32 v6;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v15;
    vu16 b0;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2->mUnk_00;
    b0 = 0;
    MIi_CpuClear16(b0, a0->mUnk_18, 0x20);
    v2 = 0;
    if (a4 > 0) {
        do {
            a0->mUnk_18[v2] = a3[v2];
            v2++;
        } while (v2 < a4);
    }
    a0->mUnk_14 = a4;
    a0->mUnk_3c = a5;
    a0->mUnk_40 = a6;
    a0->mUnk_44 = a7;
    if (a8 > a7 - a5 + 2) {
        a8 = a7 - a5 + 2;
    }
    if (a8 < 0) {
        a8 = 0;
    }
    a0->mUnk_48 = a8;
    a0->mUnk_4c = a8;
    a0->mUnk_50 = 0;
    a0->mUnk_54 = 0x10;
    a0->mUnk_58 = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_64 = 0;
    v6 = a0->mUnk_04.mUnk_00;
    v7 = a0->mUnk_48;
    v8 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v9 = (u16) (v6 + 7);
    v10 = a0->mUnk_04.mUnk_08 * (v8 - v7) / v8 + a0->mUnk_04.mUnk_0c * v7 / v8;
    v11 = v10 - func_0210303c(2, v9);
    func_02102ecc(2, v9, 0, v11);
    func_02102ecc(2, (u16) (v6 + 8), 0, v11);
    v12 = 0;
    if (a0->mUnk_3c > 0) {
        do {
            v13 = a0->mUnk_48 - 1 + v12;
            if (v13 >= 0 && v13 < a0->mUnk_44) {
                a0->mUnk_00(v12, v13);
            }
            v12++;
        } while (v12 < a0->mUnk_3c);
    }
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 1), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 4), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 8), 0);
    func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 1);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 0);
    v14 = a0->mUnk_4c;
    if (v14 == 0) {
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 1);
    } else if (v14 == a0->mUnk_44 - a0->mUnk_3c + 2) {
        func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 1);
    }
    if (a0->mUnk_44 <= a0->mUnk_3c - 2) {
        a0->mUnk_38 = 4;
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 2), 1);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 5), 1);
        func_02102c14(2, (u16) a0->mUnk_04.mUnk_00, 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04.mUnk_00 + 7), 0);
        for (v15 = a0->mUnk_44 + 1; v15 < a0->mUnk_3c; v15++) {
            for (v16 = 0; v16 < a0->mUnk_14; v16++) {
                func_02102c14(2, (u16) (v15 + a0->mUnk_18[v16]), 0);
            }
        }
    } else {
        a0->mUnk_38 = 0;
    }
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

s32 func_0209fe30(struct Unk0209fea8 *a0) {
    return a0->mUnk_5c - a0->mUnk_40 * a0->mUnk_48;
}

void func_0209fc40(struct Unk0209fea8 *a0, s32 a1) {
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v19;
    u16 b32[16] = {0};

    if (a0->mUnk_50 != 0) {
        do {
            for (v8 = 0; v8 < a0->mUnk_14; v8++) {
                v9 = a0->mUnk_18[v8];
                v10 = a0->mUnk_3c;
                v11 = func_0210303c(2, v9);
                for (v12 = 0; v12 < v10 - 1; v12++) {
                    v14 = func_0210306c(2, (u16) (v9 + v12));
                    func_02102e30(2, v9 + v12, v14, func_0210303c(2, (u16) (v9 + v12 + 1)));
                }
                v13 = v9 + v10 - 1;
                v14 = func_0210306c(2, (u16) v13);
                func_02102e30(2, v13, v14, v11);
            }
            a0->mUnk_50--;
            if (a0->mUnk_50 < 0) {
                a0->mUnk_50 = a0->mUnk_3c - 1;
            }
            v16 = a0->mUnk_48;
            if (v16 - 1 >= 0 && v16 - a0->mUnk_3c < a0->mUnk_4c) {
                a0->mUnk_00(a0->mUnk_50, v16 - 1);
            }
        } while (a0->mUnk_50 != 0);
    }
    for (v19 = 0; v19 < a0->mUnk_14; v19++) {
        b32[v19] = a0->mUnk_18[v19];
    }
    func_0209ff1c(a0, a0->mUnk_00, (struct Unk0209ff1cW *) &a0->mUnk_04, b32, a0->mUnk_14, a0->mUnk_3c, a0->mUnk_40, a1,
                  a0->mUnk_48);
}
