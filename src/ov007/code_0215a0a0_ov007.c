#include "ov007/code_0215a0a0_ov007.h"
#include "code_02005a68.h"
#include "code_02063de0.h"
#include "code_02064280.h"
#include "code_02064584.h"
#include "code_020645f0.h"
#include "code_020bd3bc.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "ov007/code_0215a9cc.h"

struct Unkov007_0215a7d8Y data_ov007_0215e7e4;

char *data_ov007_0215e410[6] = {"HW_OFF", "HW_ON", "PARENT", "CHILD", "BUSY", "ERROR"};
u8 data_ov007_0215e428[20] = "WM_STAT = %d, %s\n";
u8 data_ov007_0215e43c[16] = "API = %d, %s\n";
u8 data_ov007_0215e44c[20] = "WM not Initialized\n";
u8 data_ov007_0215e460[4] = "%s";
u8 data_ov007_0215e464[16] = "CUR:%s TAR:%s";
u8 data_ov007_0215e474[12] = "CNCT:%1d ";
u8 data_ov007_0215e480[28] = "AID:%02d CHAN:%02d LNK:%1d";
u8 data_ov007_0215e49c[28] = "ERR:%1d CODE:%2d API:%2d";
u8 data_ov007_0215e4b8[28] = "BEACON:%2d PTN:%1d SEQ:%1d";

void func_ov007_0215a7d8(struct Unk020bfff4 *a0) {
    struct Unkov007_0215a7d8Z *v1;
    s32 v2;
    u16 v6;
    u8 b0[2];
    u8 b2[2];

    if (func_020bfff4(a0) == 0) {
        return;
    }
    v1 = (struct Unkov007_0215a7d8Z *) data_ov007_0215e7e0;
    v2 = v1->mUnk_2c;
    switch (v2) {
        default:
            return;
        case 1:
            func_020c0448(func_ov007_0215b548, b0);
            return;
        case 2:
            v1->mUnk_44 = 0;
            data_ov007_0215e7e0->mUnk_46 = 0x65;
            v6 = func_ov007_0215b140_inline(1);
            if (v6 == 0x16) {
                func_ov007_0215a9cc_inline(v6, 0x1e);
                return;
            }
            if (v6 == 2) {
                return;
            }
            func_ov007_0215a9cc_inline(v6, 0x1e);
            return;
        case 3:
            data_ov007_0215e7e4.mUnk_00 = 3;
            data_ov007_0215e7e4.mUnk_01 = 6;
            data_ov007_0215e7e4.mUnk_02 = 0;
            if (func_020bff2c(func_ov007_0215a540, &data_ov007_0215e7e4, (u16 *) b2) == 0) {
                return;
            }
            data_ov007_0215e7e0->mUnk_44 = func_020c081c()->mUnk_36;
            return;
    }
}

void func_ov007_0215a540(struct Unk020bd9bc *a0) {
    s32 (*v1)();
    u16 b0;

    if (func_020bfecc(a0) != 0) {
        switch (data_ov007_0215e7e0->mUnk_2c) {
            case 1:
            case 2:
                if (data_ov007_0215e7e0->mUnk_38 == 0) {
                    data_ov007_0215e7e0->mUnk_38 = 1;
                }
                return;
            case 3:
                switch (a0->mUnk_08) {
                    case 7:
                        v1 = data_ov007_0215e7e0->mUnk_18;
                        if (v1 != 0) {
                            v1(a0);
                        }
                        if (data_ov007_0215e7e0->mUnk_28 == 3) {
                            return;
                        }
                        b0 = SetPortCallback(5, (WirelessMessageCallback) func_ov007_0215a2dc, 0);
                        if (b0 != 0) {
                            return;
                        }
                        func_020bfd2c(func_ov007_0215a480, data_ov007_0215e7e0->mUnk_10,
                                      (u16) data_ov007_0215e7e0->mUnk_0c, data_ov007_0215e7e0->mUnk_08,
                                      (u16) data_ov007_0215e7e0->mUnk_04, 0, &b0);
                        return;
                    case 9:
                        func_ov007_0215a9cc_inline(0x14, 0xc);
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
                        break;
                }
                break;
        }
    } else {
        if (data_ov007_0215e7e0->mUnk_48 == 1) {
            if (data_ov007_0215e7e0->mUnk_38 == 0) {
                data_ov007_0215e7e0->mUnk_38 = 1;
            }
            return;
        }
        if (a0->mUnk_02 == 0xb) {
            func_ov007_0215a9cc_inline(a0->mUnk_02, a0->mUnk_00);
        } else if (a0->mUnk_02 == 0xc) {
            func_ov007_0215a9cc_inline(a0->mUnk_02, a0->mUnk_00);
        } else if (a0->mUnk_02 == 1) {
            func_ov007_0215a9cc_inline(a0->mUnk_02, a0->mUnk_00);
        }
    }
}

void func_ov007_0215a480(struct Unk020bd8fc *a0) {
    s32 v1;
    struct Unkov007_0215e7e0 *v2;
    s32 v3;
    struct Unkov007_0215e7e0 *v4;
    s32 (*v5)();

    if (func_020bfcc4(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_04;
    switch (v1) {
        case 0xa:
            v2 = data_ov007_0215e7e0;
            v3 = v2->mUnk_2c;
            switch (v3) {
                case 2:
                case 3:
                    break;
                default:
                    return;
                case 1:
                    if (v2->mUnk_38 == 0) {
                        v2->mUnk_38 = 1;
                    }
                    return;
            }
            v2->mUnk_3c = 1;
            v4 = data_ov007_0215e7e0;
            v4->mUnk_28 = v4->mUnk_2c;
            v5 = data_ov007_0215e7e0->mUnk_18;
            if (v5 == 0) {
                return;
            }
            v5(a0);
            return;
        case 0xb:
            break;
        case 0xc:
            break;
    }
}

void func_ov007_0215a43c(s32 a0) {
    s32 (*v1)();

    data_ov007_0215e7e0->mUnk_3c = 1;
    v1 = data_ov007_0215e7e0->mUnk_18;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov007_0215a2dc(struct Unkov007_0215a2dc *a0) {
    s32 v1;
    struct Unkov007_0215e7e0 *v2;
    s32 v3;
    s32 (*v4)();
    s32 (*v5)();
    struct Unkov007_0215e7e0 *v6;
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
            v2 = data_ov007_0215e7e0;
            v3 = v2->mUnk_28;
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
            v6 = data_ov007_0215e7e0;
            v7 = v6->mUnk_28;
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

static inline s32 func_ov007_0215a0a0_inline(void) {
    if (data_ov007_0215e7e0->mUnk_28 == 2) {
        if (func_020c07ec() != 0) {
            return 1;
        }
    } else if (data_ov007_0215e7e0->mUnk_28 == 3) {
        return 1;
    }
    return 0;
}

u8 func_ov007_0215a0a0(u8 a0) {
    u16 b8[0x7b8 / 2];

    if (data_ov007_0215e7e0 == 0) {
        return a0;
    }
    if (func_02064584((u8 *) b8) == 0) {
        func_02005e68(0, a0, data_ov007_0215e428, b8[0], func_020bf960(b8[0]));
        func_02005e68(1, a0 + 1, data_ov007_0215e43c, b8[1], func_020bf910(b8[1]));
        a0 += 2;
    } else {
        func_02005e68(0, a0, data_ov007_0215e44c);
        a0 += 1;
    }
    func_02005e68(0, a0, data_ov007_0215e460, func_020bf8cc());
    func_02005e68(0, a0 + 2, data_ov007_0215e464, data_ov007_0215e410[data_ov007_0215e7e0->mUnk_28],
                  data_ov007_0215e410[data_ov007_0215e7e0->mUnk_2c]);
    func_02005e68(1, a0 + 3, data_ov007_0215e474, func_ov007_0215a0a0_inline());
    func_02005e68(1, a0 + 4, data_ov007_0215e480, func_020c07fc(), data_ov007_0215e7e0->mUnk_44, GetLinkLevel());
    func_02005e68(1, a0 + 5, data_ov007_0215e49c, data_ov007_0215e7e0->mUnk_34, data_ov007_0215e7e0->mUnk_30,
                  data_ov007_0215e7e0->mUnk_32);
    a0 += 6;
    if (data_ov007_0215e7e0->mUnk_48 == 1 && data_ov007_0215e7e0->mUnk_28 == 2) {
        func_02005e68(1, a0, data_ov007_0215e4b8, data_ov007_0215e7e0->mUnk_4c, data_ov007_0215e7e0->mUnk_56,
                      data_ov007_0215e7e0->mUnk_54);
        a0 += 1;
    }
    return a0;
}
