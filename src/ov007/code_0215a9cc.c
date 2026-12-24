#include "ov007/code_0215a9cc.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "hash_digest_and_scan_match.h"
#include "ov007/code_0215a0a0_ov007.h"

void func_ov007_0215b548(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 1;
    }
}

void func_ov007_0215b544(void) {}

void func_ov007_0215b2ec(struct Unk020bfe18 *a0) {
    s32 (*v1)();
    struct Unkov007_0215b2ecZ *v2;
    s32 v3;
    u16 v7;
    struct Unk02155680 *v10;
    s32 v11;
    u8 b0[2];
    u16 b2;

    if (func_020bfe18(a0) == 0) {
        return;
    }
    v1 = data_ov007_0215e7e0->mUnk_18;
    if (v1 != 0) {
        v1(a0);
    }
    v2 = (struct Unkov007_0215b2ecZ *) data_ov007_0215e7e0;
    v3 = v2->mUnk_2c;
    switch (v3) {
        default:
            return;
        case 1:
            func_020c0448(func_ov007_0215b548, b0);
            return;
        case 2:
            v2->mUnk_44 = 0;
            data_ov007_0215e7e0->mUnk_46 = 0x65;
            v7 = func_ov007_0215b140_inline(1);
            if (v7 == 0x16) {
                func_ov007_0215a9cc_inline(v7, 0x1e);
                return;
            }
            if (v7 == 2) {
                return;
            }
            func_ov007_0215a9cc_inline(v7, 0x1e);
            return;
        case 3:
            data_ov007_0215e7e0->mUnk_44 = func_020bfba4(v2->mUnk_44);
            func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
            if (data_ov007_0215e7e0->mUnk_48 == 1) {
                v10 = func_020c0828();
                v10->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088(func_ov007_0215a9cc, &b2) != 0) {
                return;
            }
            v11 = b2;
            func_ov007_0215a9cc_inline(v11, 0xa);
            return;
    }
}

void func_ov007_0215b140(struct Unkov007_0215b140Z *a0) {
    s32 v1;
    u32 v2;
    struct Unkov007_0215b140Y *v3;
    s32 v4;
    u16 v7;
    struct Unkov007_0215b140Y *v8;
    struct Unkov007_0215b140Y *v9;
    struct Unk021556a0 *v10;
    s32 v11;
    u8 b2[6];

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        v11 = a0->mUnk_00;
        func_ov007_0215a9cc_inline(v1, v11);
        return;
    }
    v2 = a0->mUnk_0a;
    v3 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
    v4 = a0->mUnk_08;
    if (v3->mUnk_46 > v2) {
        v3->mUnk_46 = v2;
        data_ov007_0215e7e0->mUnk_44 = v4;
    }
    v7 = func_ov007_0215b140_inline(v4 + 1);
    if (v7 == 0x16) {
        v9 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
        func_020bfa14(v9->mUnk_44, v9->mUnk_00);
        if (data_ov007_0215e7e0->mUnk_48 == 1) {
            v10 = func_020c0834();
            v10->mUnk_18 = func_020bfb6c();
        }
        func_020bfc20(func_ov007_0215b0f4, (u16 *) b2);
        return;
    }
    if (v7 == 2) {
        return;
    }
    v8 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
    if (v8->mUnk_34 == 1) {
        return;
    }
    v8->mUnk_34 = 1;
    data_ov007_0215e7e0->mUnk_30 = v7;
    data_ov007_0215e7e0->mUnk_32 = 0x1e;
}

void func_ov007_0215b0f4(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    data_ov007_0215e7e0->mUnk_58 = 0x384;
    func_020c01fc(func_ov007_0215ae5c, b0);
}

void func_ov007_0215ae5c(struct Unk020be218 *a0) {
    u16 b12;
    s32 v1;

    if (func_020c0178(a0) == 0) {
        return;
    }
    switch (a0->mUnk_08) {
        case 0:
            switch (data_ov007_0215e7e0->mUnk_2c) {
                case 1:
                    if (data_ov007_0215e7e0->mUnk_38 == 0) {
                        data_ov007_0215e7e0->mUnk_38 = 1;
                    }
                    break;
                case 2:
                    b12 = SetPortCallback(5, (WirelessMessageCallback) func_ov007_0215a2dc, 0);
                    if (b12 != 0) {
                        return;
                    }
                    func_020bfd2c(func_ov007_0215a480, data_ov007_0215e7e0->mUnk_10, (u16) data_ov007_0215e7e0->mUnk_0c,
                                  data_ov007_0215e7e0->mUnk_08, (u16) data_ov007_0215e7e0->mUnk_04, 0, &b12);
                    break;
                case 3:
                    if (data_ov007_0215e7e0->mUnk_38 == 0) {
                        data_ov007_0215e7e0->mUnk_38 = 1;
                    }
                    break;
            }
            break;
        case 2:
            break;
        case 7:
            if (data_ov007_0215e7e0->mUnk_1c != 0 && data_ov007_0215e7e0->mUnk_1c(a0) == 0) {
                v1 = func_02064698(0, a0->mUnk_10);
                if (v1 == 2) {
                    return;
                }
                if (data_ov007_0215e7e0->mUnk_34 == 1) {
                    return;
                }
                data_ov007_0215e7e0->mUnk_34 = 1;
                data_ov007_0215e7e0->mUnk_30 = v1;
                data_ov007_0215e7e0->mUnk_32 = 0xd;
                return;
            }
            if (data_ov007_0215e7e0->mUnk_18 != 0) {
                data_ov007_0215e7e0->mUnk_18(a0);
            }
            func_020c07c8(a0->mUnk_10);
            break;
        case 9:
            if (data_ov007_0215e7e0->mUnk_48 == 0) {
                return;
            }
            if (func_020c07ec() != 0) {
                return;
            }
            if (data_ov007_0215e7e0->mUnk_34 == 1) {
                return;
            }
            data_ov007_0215e7e0->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = 0x14;
            data_ov007_0215e7e0->mUnk_32 = 8;
            break;
    }
}

static inline s32 func_ov007_0215a9cc_inline2(void) {
    u8 b0[2];

    if (data_ov007_0215e7e0->mUnk_48 != 0) {
        data_ov007_0215e7e0->mUnk_50 = data_ov007_0215e7e0->mUnk_50 + 1;
        if (data_ov007_0215e7e0->mUnk_50 > data_ov007_0215e7e0->mUnk_52) {
            data_ov007_0215e7e0->mUnk_50 = 0;
            data_ov007_0215e7e0->mUnk_2c = 2;
            func_020c002c(func_ov007_0215a7d8, b0);
            return 1;
        }
    }
    return 0;
}

static inline void func_ov007_0215a9cc_inline3(u16 *a0) {
    struct Unk02155680 *v1;

    data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
    func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
    if (data_ov007_0215e7e0->mUnk_48 == 1) {
        v1 = func_020c0828();
        v1->mUnk_06 = func_020bfb34();
    }
    if (func_020c0088(func_ov007_0215a9cc, a0) == 0) {
        func_ov007_0215a9cc_inline(*a0, 0xa);
    }
}

void func_ov007_0215a9cc(struct Unk020bde30 *a0) {
    s32 (*v1)();
    u8 b0[2];
    u16 b2;
    u8 b4[2];
    u16 b6;
    u16 b8;

    if (func_020c0050(a0) == 0) {
        return;
    }
    switch (data_ov007_0215e7e0->mUnk_2c) {
        default:
            return;
        case 1:
            if (data_ov007_0215e7e0->mUnk_38 == 0) {
                data_ov007_0215e7e0->mUnk_38 = 1;
            }
            return;
        case 2:
            func_020c002c(func_ov007_0215a7d8, b0);
            return;
        case 3:
            switch (a0->mUnk_08) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch((Unk02080ed4 *) func_020c081c()) != 0 &&
                        data_ov007_0215e7e0->mUnk_24 != 0) {
                        data_ov007_0215e7e0->mUnk_24(func_020c081c());
                    }
                    if (func_020bf97c(0x400058) != 0 && (func_020c081c()->mUnk_4b & 1) != 0) {
                        v1 = data_ov007_0215e7e0->mUnk_20;
                        if (v1 != 0 && v1(a0) == 0) {
                            if (func_ov007_0215a9cc_inline2() != 0) {
                                return;
                            }
                            func_ov007_0215a9cc_inline3(&b2);
                            return;
                        }
                        func_020c002c(func_ov007_0215a7d8, b4);
                    } else {
                        if (func_ov007_0215a9cc_inline2() != 0) {
                            return;
                        }
                        func_ov007_0215a9cc_inline3(&b6);
                    }
                    DC_InvalidateRange(func_020c081c(), 0xc0);
                    return;
                case 4:
                    if (func_ov007_0215a9cc_inline2() != 0) {
                        return;
                    }
                    func_ov007_0215a9cc_inline3(&b8);
                    return;
            }
            break;
    }
}
