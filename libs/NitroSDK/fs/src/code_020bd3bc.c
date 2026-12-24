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
#include "code_020bde30.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "itcm/code_01ff8058.h"

// non-matching: size: 12 bytes larger (0x1e8 vs 0x1dc); 21 words differ (first +0x1c)
void func_020bdc54(struct Unk020bfff4 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b0[2];
    u8 b2[2];
    u8 b4[4];

    if (func_020bfff4(a0) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) &data_02155660);
    v2 = *(s32 *) ((u8 *) v1 + 0x24);
    switch (v2) {
        default:
            return;
        case 1:
            func_020c0448((void (*)())((s32) func_020be920), (void *) ((s32) b0));
            return;
        case 2:
            *(u16 *) ((u8 *) v1 + 0x3c) = 0;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x3e) = 0x65;
            v3 = 1;
            v4 = func_020bfa64();
            if (v4 == 0x8000) {
                v6 = 3;
            } else if (v4 == 0) {
                v6 = 0x15;
            } else if ((v4 & 1) == 0) {
                v5 = 1;
                while (TRUE) {
                    v3++;
                    if (((v5 << v3 - 1) & v4) == 0) {
                        continue;
                    }
                    func_020bfa74((void (*)())((s32) func_020be518), v3, (u16 *) ((s32) b4));
                    v6 = *(u16 *) ((u8 *) b4);
                    break;
                }
            } else {
                func_020bfa74((void (*)())((s32) func_020be518), v3, (u16 *) ((s32) b4));
                v6 = *(u16 *) ((u8 *) b4);
            }
            if (v6 != 0x16) {
                if (v6 == 2) {
                    return;
                }
                v7 = *(s32 *) ((u8 *) &data_02155660);
                if (*(s32 *) ((u8 *) v7 + 0x2c) == 1) {
                    return;
                }
                *(s32 *) ((u8 *) v7 + 0x2c) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x28) = v6;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x2a) = 0x1e;
                return;
            }
            v8 = *(s32 *) ((u8 *) &data_02155660);
            if (*(s32 *) ((u8 *) v8 + 0x2c) == 1) {
                return;
            }
            *(s32 *) ((u8 *) v8 + 0x2c) = 1;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x28) = v6;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x2a) = 0x1e;
            return;
        case 3:
            v9 = *(s32 *) ((u8 *) v1 + 0x54);
            v2 = v9 == 1 ? v1 + 0x58 : 0;
            if (func_020bff2c((void (*)())((s32) func_020bd9bc), (struct Unkov007_0215a7d8Y *) v2,
                              (u16 *) ((s32) b2)) == 0) {
                return;
            }
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x3c) = *(u16 *) ((u8 *) func_020c081c() + 0x36);
            return;
    }
}

// non-matching: size: 4 bytes smaller (0x294 vs 0x298); 80 words differ (first +0x14)
void func_020bd9bc(struct Unk020bd9bc *a0) {
    struct Unk020bd9bcY *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020bd9bcY *v6;
    s32 v7;
    s32 v8;
    s32 (*v9)();
    struct Unk020bd9bcY *v10;
    u16 b12;

    if (func_020bfecc(a0) == 0) {
        v1 = (struct Unk020bd9bcY *) data_02155660;
        if (v1->mUnk_40 != 1) {
            v2 = a0->mUnk_02;
            if (v2 != 0xb) {
                if (v2 != 0xc) {
                    if (v2 != 1) {
                        return;
                    }
                    v3 = a0->mUnk_00;
                    if (v1->mUnk_2c == 1) {
                        return;
                    }
                    v1->mUnk_2c = 1;
                    data_02155660->mUnk_28 = v2;
                    data_02155660->mUnk_2a = v3;
                    return;
                }
                v4 = a0->mUnk_00;
                if (v1->mUnk_2c == 1) {
                    return;
                }
                v1->mUnk_2c = 1;
                data_02155660->mUnk_28 = v2;
                data_02155660->mUnk_2a = v4;
                return;
            }
            v5 = a0->mUnk_00;
            if (v1->mUnk_2c == 1) {
                return;
            }
            v1->mUnk_2c = 1;
            data_02155660->mUnk_28 = v2;
            data_02155660->mUnk_2a = v5;
            return;
        }
        if (v1->mUnk_30 == 0) {
            v1->mUnk_30 = 1;
        }
        return;
    }
    v6 = (struct Unk020bd9bcY *) data_02155660;
    v7 = v6->mUnk_24;
    switch (v7) {
        case 1:
        case 2:
            break;
        default:
            return;
        case 3:
            v8 = a0->mUnk_08;
            switch (v8) {
                case 7:
                    v9 = v6->mUnk_18;
                    if (v9 != 0) {
                        v9(a0);
                    }
                    if (data_02155660->mUnk_20 == 3) {
                        return;
                    }
                    b12 = SetPortCallback(5, (WirelessMessageCallback) func_020bd758, 0);
                    if (b12 != 0) {
                        return;
                    }
                    v10 = (struct Unk020bd9bcY *) data_02155660;
                    func_020bfd2c(func_020bd8fc, v10->mUnk_10, (u16) v10->mUnk_0c, v10->mUnk_08, (u16) v10->mUnk_04, 0,
                                  &b12);
                    return;
                case 9:
                    if (v6->mUnk_2c == 1) {
                        return;
                    }
                    v6->mUnk_2c = 1;
                    data_02155660->mUnk_28 = 0x14;
                    data_02155660->mUnk_2a = 0xc;
                    return;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 8:
                default:
                    return;
            }
            break;
    }
    if (v6->mUnk_30 == 0) {
        v6->mUnk_30 = 1;
    }
}

// non-matching: size: 20 bytes smaller (0xac vs 0xc0); 8 words differ (first +0x20)
void func_020bd8fc(struct Unk020bd8fc *a0) {
    s32 v1;
    struct Unk02155660 *v2;
    s32 v3;
    struct Unk02155660 *v4;
    s32 (*v5)();

    if (func_020bfcc4(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_04;
    if (v1 == 0xa) {
        v2 = data_02155660;
        v3 = (s32) v2->mUnk_24;
        switch (v3) {
            case 2:
            case 3:
                break;
            default:
                return;
            case 1:
                if (v2->mUnk_30 == 0) {
                    v2->mUnk_30 = 1;
                }
                return;
        }
        v2->mUnk_34 = 1;
        v4 = data_02155660;
        v4->mUnk_20 = (s32) v4->mUnk_24;
        v5 = data_02155660->mUnk_18;
        if (v5 == 0) {
            return;
        }
        v5(a0);
        return;
    }
    if (v1 == 0xb) {
    }
}

void func_020bd8b8(s32 a0) {
    s32 (*v1)();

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
    s32 (*v4)();
    s32 (*v5)();
    struct Unk02155660 *v6;
    s32 v7;
    s32 (*v8)();
    s32 (*v9)();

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

// non-matching: frame: 12 words differ (first +0x4)
void func_020bd3bc(struct Unk020bd200 *a0, void *a1) {
    struct Unk020bd3bcZ *v1;
    struct Unk02124e64 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02124e64 *v6;
    struct Unk020bd3bcY *v7;
    struct Unk02124e64 *v8;
    struct Unk020bd3bcY *v9;
    s32 v10;
    s32 v11;
    struct Unk020bd3bcX b0;
    struct Unk020bd3bcW b12;
    struct Unk020bd3bcY b24;
    u8 b72[48];

    v1 = func_0200c488(0, 0);
    v2 = data_02124e64;
    v3 = v1->mUnk_02 >> 4 << 1;
    v4 = v1->mUnk_04;
    v5 = v1->mUnk_06;
    MTX_RotX43_(&b24, v2->mUnk_00[v3], v2->mUnk_00[v3 + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(b72, v6->mUnk_00[v4 >> 4 << 1], v6->mUnk_00[(v4 >> 4 << 1) + 1]);
    v7 = &b24;
    func_01ff810c(v7, b72, v7);
    v8 = data_02124e64;
    MTX_RotZ43_(b72, v8->mUnk_00[v5 >> 4 << 1], v8->mUnk_00[(v5 >> 4 << 1) + 1]);
    v9 = &b24;
    func_01ff810c(v9, b72, v9);
    v10 = b24.mUnk_1c;
    b12.mUnk_00 = b24.mUnk_18;
    v11 = b24.mUnk_20;
    b12.mUnk_04 = v10;
    b12.mUnk_08 = v11;
    func_02067d44(0x1e000, (struct Unk0206ab00 *) (&b12), (struct Unk0206ab00 *) v1->mUnk_08,
                  (struct Unk0206ab00 *) (&b0));
    b0.mUnk_04 = 0x5000;
    func_020b6964(a1, (struct Unk0206ab00 *) (&b0), a0->mUnk_5c);
}
