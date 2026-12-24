#include "code_020bd3bc.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02063de0.h"
#include "code_02064584.h"
#include "code_020645f0.h"
#include "code_02067d44.h"
#include "code_020a54c0.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b60d4.h"
#include "code_020bde30_inline.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "matrix_4x3_basic_2.h"
#include "itcm/code_01ff8058.h"

void func_020bdc54(struct Unk020bfff4 *a0) {
    u8 b0[2];
    u8 b2[2];

    if (func_020bfff4(a0) == 0) {
        return;
    }
    switch (data_02155660->mUnk_24) {
        case 1:
            func_020c0448((void (*)()) func_020be920, b0);
            return;
        case 2:
            func_020bdc54_inline2();
            return;
        case 3:
            if (func_020bff2c((void (*)()) func_020bd9bc,
                              data_02155660->mUnk_54 == 1 ? (struct Unkov007_0215a7d8Y *) data_02155660->mUnk_58 : 0,
                              (u16 *) b2) == 0) {
                return;
            }
            data_02155660->mUnk_3c = func_020c081c()->mUnk_36;
            return;
    }
}

void func_020bd9bc(struct Unk020bd9bc *a0) {
    u16 b12;

    if (func_020bfecc(a0) != 0) {
        switch (data_02155660->mUnk_24) {
            case 1:
            case 2:
                func_020bd9bc_inline2();
                break;
            case 3:
                switch (a0->mUnk_08) {
                    case 7:
                        if (data_02155660->mUnk_18 != 0) {
                            data_02155660->mUnk_18(a0);
                        }
                        if (data_02155660->mUnk_20 == 3) {
                            return;
                        }
                        b12 = SetPortCallback(5, (WirelessMessageCallback) func_020bd758, 0);
                        if (b12 != 0) {
                            return;
                        }
                        func_020bfd2c(func_020bd8fc, data_02155660->mUnk_10, (u16) data_02155660->mUnk_0c,
                                      data_02155660->mUnk_08, (u16) data_02155660->mUnk_04, 0, &b12);
                        return;
                    case 9:
                        func_020bd9bc_inline(0x14, 0xc);
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                        break;
                }
                break;
        }
    } else {
        if (data_02155660->mUnk_40 == 1) {
            func_020bd9bc_inline2();
            return;
        }
        if (a0->mUnk_02 == 0xb) {
            func_020bd9bc_inline(a0->mUnk_02, a0->mUnk_00);
        } else if (a0->mUnk_02 == 0xc) {
            func_020bd9bc_inline(a0->mUnk_02, a0->mUnk_00);
        } else if (a0->mUnk_02 == 1) {
            func_020bd9bc_inline(a0->mUnk_02, a0->mUnk_00);
        }
    }
}

void func_020bd8fc(struct Unk020bd8fc *a0) {
    if (func_020bfcc4(a0) == 0) {
        return;
    }
    switch (a0->mUnk_04) {
        case 0xa:
            switch (data_02155660->mUnk_24) {
                case 1:
                    func_020bd9bc_inline2();
                    return;
                case 2:
                case 3:
                    data_02155660->mUnk_34 = 1;
                    data_02155660->mUnk_20 = data_02155660->mUnk_24;
                    if (data_02155660->mUnk_18 != 0) {
                        data_02155660->mUnk_18(a0);
                    }
                    return;
            }
            break;
        case 0xb:
            break;
        case 0xc:
            break;
    }
}

void func_020bd8b8(s32 a0) {
    void (*v1)();

    data_02155660->mUnk_34 = 1;
    v1 = data_02155660->mUnk_18;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_020bd758(struct Unk020bd758 *a0) {
    s32 v1;
    struct Unk02155660 *v2;
    s32 v3;
    void (*v4)();
    void (*v5)();
    struct Unk02155660 *v6;
    s32 v7;
    void (*v8)();
    void (*v9)();

    if (a0->mUnk_02 != 0) {
        return;
    }
    v1 = a0->mUnk_04;
    if (v1 == 7) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 0x15:
            v2 = data_02155660;
            v3 = v2->mUnk_20;
            switch (v3) {
                default:
                    return;
                case 2:
                    v4 = v2->mUnk_14;
                    if (v4 == 0) {
                        return;
                    }
                    v4(a0->mUnk_12, a0->mUnk_0c, a0->mUnk_10);
                    return;
                case 3:
                    v5 = v2->mUnk_14;
                    if (v5 == 0) {
                        return;
                    }
                    v5(0, a0->mUnk_0c, a0->mUnk_10);
                    return;
            }
            break;
        case 9:
            v6 = data_02155660;
            v7 = v6->mUnk_20;
            switch (v7) {
                default:
                    return;
                case 2:
                    v8 = v6->mUnk_14;
                    if (v8 == 0) {
                        return;
                    }
                    v8(a0->mUnk_12, 0, 0);
                    return;
                case 3:
                    v9 = v6->mUnk_14;
                    if (v9 == 0) {
                        return;
                    }
                    v9(0, 0, 0);
                    return;
            }
            break;
    }
}

u8 func_020bd6c4(u8 a0) {
    u8 b0[0x7b8];

    if (data_02155660 == 0) {
        return a0;
    }
    if (func_02064584(b0) == 0) {
        a0 += 2;
    } else {
        a0 += 1;
    }
    a0 += 6;
    if (data_02155660->mUnk_40 == 1 && data_02155660->mUnk_20 == 2) {
        a0 += 1;
    }
    return a0 + 1;
}

void func_020bd648(struct Unk020bd648 *a0, s32 a1) {
    s32 v1;

    a0->mUnk_00 = a1;
    v1 = a0->mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0;
            return;
        case 1:
            a0->mUnk_5c = (s16) func_020b29bc(-1);
            return;
        case 2:
            a0->mUnk_5c = (s16) func_020b29bc(-1);
            func_020b34c8(&a0->mUnk_08, a0->mUnk_5c);
            a0->mUnk_58 = 0;
            return;
    }
}

void func_020bd634(struct Unk020bd1d8 *a0, struct Unk0206ab00 *a1) {
    a1->mUnk_00 = a0->mUnk_08;
}

void func_020bd5f0(struct Unk020bd5f0 *a0) {
    s32 v1;

    if (a0->mUnk_00 != 2) {
        return;
    }
    v1 = a0->mUnk_5c;
    if (v1 == -1) {
        return;
    }
    func_020b33ac(&a0->mUnk_30, v1);
    a0->mUnk_58 = 1;
}

void func_020bd5e4(struct Unk020bd5e4 *a0) {
    a0->mUnk_58 = 0;
}

void func_020bd4d4(struct Unk020bd200 *a0) {
    s32 v1;
    s32 v2;

    if (func_020a5dcc() == 0xa) {
        a0->mUnk_00 = 0;
        v1 = a0->mUnk_00;
        switch (v1) {
            default:
                return;
            case 0:
                a0->mUnk_04 = 0;
                return;
            case 1:
                a0->mUnk_5c = (s16) func_020b29bc(-1);
                return;
            case 2:
                a0->mUnk_5c = (s16) func_020b29bc(-1);
                func_020b34c8(&a0->mUnk_08, a0->mUnk_5c);
                a0->mUnk_58 = 0;
                return;
        }
    } else {
        if (func_020a5dcc() != 0xb) {
            return;
        }
        a0->mUnk_00 = 2;
        v2 = a0->mUnk_00;
        switch (v2) {
            default:
                return;
            case 0:
                a0->mUnk_04 = 0;
                return;
            case 1:
                a0->mUnk_5c = (s16) func_020b29bc(-1);
                return;
            case 2:
                a0->mUnk_5c = (s16) func_020b29bc(-1);
                func_020b34c8(&a0->mUnk_08, a0->mUnk_5c);
                a0->mUnk_58 = 0;
                return;
        }
    }
}

void func_020bd3bc(struct Unk020bd200 *a0, void *a1) {
    struct Unk020bd3bcZ *v1;
    struct Unk02124e64 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02124e64 *v6;
    MtxFx43 *v7;
    struct Unk02124e64 *v8;
    MtxFx43 *v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;
    MtxFx43 b72;

    v1 = func_0200c488(0, 0);
    v2 = data_02124e64;
    v3 = v1->mUnk_02 >> 4 << 1;
    v4 = v1->mUnk_04;
    v5 = v1->mUnk_06;
    MTX_RotX43_(&b24, v2->mUnk_00[v3], v2->mUnk_00[v3 + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(&b72, v6->mUnk_00[v4 >> 4 << 1], v6->mUnk_00[(v4 >> 4 << 1) + 1]);
    v7 = &b24;
    func_01ff810c(v7, &b72, v7);
    v8 = data_02124e64;
    MTX_RotZ43_(&b72, v8->mUnk_00[v5 >> 4 << 1], v8->mUnk_00[(v5 >> 4 << 1) + 1]);
    v9 = &b24;
    func_01ff810c(v9, &b72, v9);
    v10 = b24.mRows[2].y;
    b12.x = b24.mRows[2].x;
    v11 = b24.mRows[2].z;
    b12.y = v10;
    b12.z = v11;
    func_02067d44(0x1e000, (struct Unk0206ab00 *) &b12, (struct Unk0206ab00 *) v1->mUnk_08, (struct Unk0206ab00 *) &b0);
    b0.y = 0x5000;
    func_020b6964(a1, (struct Unk0206ab00 *) &b0, a0->mUnk_5c);
}
