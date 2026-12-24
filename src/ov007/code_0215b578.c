#include "ov007/code_0215b578.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_0206fff8.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215a9cc.h"
#include "ov007/code_0215c1e8.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size: 24 bytes smaller (0x110 vs 0x128); 26 words differ (first +0x14)
s32 func_ov007_0215c0c0(s32 a0) {
    s32 v1;
    struct Unkov007_0215e7fcB *v2;
    s32 v3;
    s32 v4;

    v1 = func_ov007_0215a0a0(a0);
    func_02005e68(0, (v1 + 1) & 0xff, data_ov007_0215e5d8, data_ov007_0215e5a0[func_ov007_0215cce0()]);
    func_02005e68(0, (v1 + 2) & 0xff, data_ov007_0215e5dc);
    v2 = data_ov007_0215e7fc;
    func_02005e68(1, (v1 + 3) & 0xff, data_ov007_0215e5ec, func_0206fff8(), v2->mUnk_10c, v2->mUnk_110);
    func_02005e68(1, (v1 + 4) & 0xff, data_ov007_0215e608, data_ov007_0215e848, data_ov007_0215e7fc->mUnk_12c);
    v3 = (v1 + 5) & 0xff;
    v4 = func_ov007_0215bb48();
    switch (v4) {
        case 2:
            v3 = func_ov007_0215c39c(v3);
            break;
        case 3:
            v3 = func_ov007_0215c1e8(v3);
            break;
    }
    return v3;
}

void func_ov007_0215bf84(s32 *a0, struct Unkov007_0215bf84 *a1) {
    struct Unkov007_0215e7e0 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x5c);
    data_ov007_0215e7e0 = v1;
    v1->mUnk_28 = 0;
    data_ov007_0215e7e0->mUnk_00 = a1;
    data_ov007_0215e7e0->mUnk_3c = 0;
    data_ov007_0215e7e0->mUnk_14 = 0;
    data_ov007_0215e7e0->mUnk_18 = 0;
    data_ov007_0215e7e0->mUnk_1c = 0;
    data_ov007_0215e7e0->mUnk_20 = 0;
    data_ov007_0215e7e0->mUnk_24 = 0;
    v2 = (a1->mUnk_34 + 0x23) & ~0x1f;
    v3 = (a1->mUnk_36 + 0x21) & ~0x1f;
    if (v2 <= v3) {
        v2 = v3;
    }
    data_ov007_0215e7e0->mUnk_04 = v2;
    data_ov007_0215e7e0->mUnk_08 = func_02003850(a0, data_ov007_0215e7e0->mUnk_04, 0x20);
    v4 = ((a1->mUnk_36 + 0xe) * a1->mUnk_10 + 0x29 & ~0x1f) << 1;
    v5 = ((a1->mUnk_34 + 0x55) & ~0x1f) << 1;
    if (v4 <= v5) {
        v4 = v5;
    }
    data_ov007_0215e7e0->mUnk_0c = v4;
    data_ov007_0215e7e0->mUnk_10 = func_02003850(a0, data_ov007_0215e7e0->mUnk_0c, 0x20);
    data_ov007_0215e7e0->mUnk_44 = 0;
    data_ov007_0215e7e0->mUnk_48 = 0;
    data_ov007_0215e7e0->mUnk_38 = 0;
    func_020c0840();
}

void func_ov007_0215be24(void) {
    s32 v1;
    struct Unkov007_0215e7e0 *v2;
    struct Unkov007_0215e7e0 *v3;
    struct Unkov007_0215e7e0 *v4;
    struct Unkov007_0215e7e0 *v5;
    struct Unkov007_0215e7e0 *v6;
    struct Unkov007_0215e7e0 *v7;
    u8 b0[4];

    v1 = data_ov007_0215e7e0->mUnk_38;
    if (v1 != 0 && v1 == 1 && func_020bfe50(func_ov007_0215b2ec, b0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 4;
    }
    data_ov007_0215e7e0->mUnk_38 = 0;
    v2 = data_ov007_0215e7e0;
    if (v2->mUnk_48 != 1) {
        return;
    }
    if (v2->mUnk_28 != 2) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    v3 = data_ov007_0215e7e0;
    v3->mUnk_58 = v3->mUnk_58 - 0x10;
    v4 = data_ov007_0215e7e0;
    if (v4->mUnk_58 >= 0) {
        return;
    }
    v4->mUnk_54 = v4->mUnk_54 + 1;
    v5 = data_ov007_0215e7e0;
    if (v5->mUnk_54 >= 4) {
        v5->mUnk_54 = 0;
        data_ov007_0215e7e0->mUnk_56 = OS_GetTick() & 3;
    }
    v6 = data_ov007_0215e7e0;
    if (data_ov007_0215e370[v6->mUnk_56].mUnk_00[v6->mUnk_54] != 0) {
        v6->mUnk_58 = 0x384;
        return;
    }
    v6->mUnk_2c = 3;
    v7 = data_ov007_0215e7e0;
    if (v7->mUnk_38 == 0) {
        v7->mUnk_38 = 1;
    }
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 9 words differ (first +0x8)
s32 *func_ov007_0215bda0(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 != 0) {
        return 0;
    }
    v1->mUnk_34 = 0;
    data_ov007_0215e7e0->mUnk_30 = 0;
    data_ov007_0215e7e0->mUnk_32 = 0;
    if (func_020c0720(2, (u16 *) b0) == 0) {
        return 0;
    }
    return func_020c05a4(func_ov007_0215b8f4, b0);
}

// non-matching: size: 28 bytes smaller (0x60 vs 0x7c); 17 words differ (first +0x8)
void func_ov007_0215bd24(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 != 1) {
        return;
    }
    v1->mUnk_28 = 4;
    if (func_020c04f0(func_ov007_0215b8bc, b0) == 0) {
        return;
    }
    data_ov007_0215e7e0->mUnk_2c = 0;
}

s32 func_ov007_0215bcb8(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 != 1) {
        return 0;
    }
    v1->mUnk_48 = 0;
    data_ov007_0215e7e0->mUnk_2c = 3;
    data_ov007_0215e7e0->mUnk_28 = 4;
    func_020c04f0(func_ov007_0215b578, b0);
    return 1;
}

// non-matching: size: 12 bytes larger (0x168 vs 0x15c); 10 words differ (first +0x8)
void func_ov007_0215bb5c(struct Unkov007_0215e7fcB *a0, struct Unkov007_0215e7fcB *a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s32 *) ((u8 *) &data_ov007_0215e7e0);
    v2 = (void *) (*(s32 *) ((u8 *) v1 + 0x34));
    if (v2 != 0) {
        a2 = 0;
        *(s32 *) ((u8 *) v1 + 0x34) = a2;
        v2 = (void *) (*(s32 *) ((u8 *) &data_ov007_0215e7e0));
        *(u16 *) ((u8 *) v2 + 0x30) = a2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x32) = a2;
    }
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x28);
    switch (v3) {
        case 2:
        case 3:
            break;
        case 4:
            func_020bf8c0(v3, v2, a2, v1);
            v4 = func_020c080c();
            switch (v4) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    break;
                case 0:
                case 1:
                case 2:
                default:
                    return;
            }
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x28) = 4;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x2c) = 1;
            v5 = *(s32 *) ((u8 *) &data_ov007_0215e7e0);
            if (*(s16 *) ((u8 *) v5 + 0x38) == 0) {
                *(u16 *) ((u8 *) v5 + 0x38) = 1;
            }
            return;
        case 0:
        case 1:
        default:
            return;
    }
    func_020bf8c0(v3, v2, a2, v1);
    v6 = func_020c080c();
    switch (v6) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x28) = 4;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7e0) + 0x2c) = 1;
            v7 = *(s32 *) ((u8 *) &data_ov007_0215e7e0);
            if (*(s16 *) ((u8 *) v7 + 0x38) == 0) {
                *(u16 *) ((u8 *) v7 + 0x38) = 1;
            }
            break;
    }
}

s32 func_ov007_0215bb48(void) {
    return data_ov007_0215e7e0->mUnk_28;
}

s32 func_ov007_0215bb3c(void) {
    return func_020c07fc();
}

// non-matching: size: 12 bytes smaller (0x54 vs 0x60); 11 words differ (first +0x8)
s32 func_ov007_0215badc(void) {
    s32 v1;

    v1 = data_ov007_0215e7e0->mUnk_28;
    if (v1 != 2) {
        if (v1 == 3) {
            return 1;
        }
        return 0;
    }
    if (func_020c07ec() != 0) {
        return 1;
    }
    return 0;
}

struct Unkov007_0215e7e0 *func_ov007_0215bac8(void) {
    return data_ov007_0215e7e0->mUnk_34;
}

s32 func_ov007_0215bab4(void) {
    return data_ov007_0215e7e0->mUnk_30;
}

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 10 words differ (first +0x8)
void func_ov007_0215ba14(void *a0, u32 a1) {
    struct Unkov007_0215e7e0 *v1;

    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_3c == 0) {
        return;
    }
    v1->mUnk_3c = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov007_0215a43c, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov007_0215e7e0->mUnk_3c = 1;
    }
}

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 10 words differ (first +0x8)
void func_ov007_0215b974(void *a0, u32 a1) {
    struct Unkov007_0215e7e0 *v1;

    if (a1 > func_020c081c()->mUnk_4e) {
        return;
    }
    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_3c == 0) {
        return;
    }
    v1->mUnk_3c = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov007_0215a43c, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov007_0215e7e0->mUnk_3c = 1;
    }
}

void func_ov007_0215b960(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_14 = a0;
}

void func_ov007_0215b94c(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_18 = a0;
}

void func_ov007_0215b938(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_20 = a0;
}

void func_ov007_0215b924(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_24 = a0;
}

void func_ov007_0215b8f4(struct Unk020c056c *a0) {
    if (func_020c056c(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 1;
    }
}

void func_ov007_0215b8bc(struct Unk020c046c *a0) {
    u8 b0[4];

    if (func_020c046c(a0) == 0) {
        return;
    }
    func_020c02ac(func_ov007_0215b88c, b0);
}

void func_ov007_0215b88c(struct Unk020c0278 *a0) {
    if (func_020c0278(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 0;
    }
}

// non-matching: size: 12 bytes larger (0x320 vs 0x314); 29 words differ (first +0x1c)
void func_ov007_0215b578(struct Unk020c046c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215b578Z *v3;
    u16 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov007_0215b578Z *v10;
    struct Unkov007_0215b578Z *v11;
    s32 v12;
    struct Unkov007_0215b578Z *v13;
    u16 v14;
    s32 v15;
    struct Unk02155680 *v16;
    s32 v17;
    struct Unkov007_0215b578Z *v18;
    u8 b0[2];
    u16 b2;
    u16 b4;

    if (func_020c046c(a0) == 0) {
        return;
    }
    v1 = data_ov007_0215e7e0->mUnk_2c;
    switch (v1) {
        default:
            return;
        case 1:
            func_020c0448(func_ov007_0215b548, b0);
            return;
        case 2:
            v2 = SetIndCallback((WirelessMessageCallback) func_ov007_0215b544);
            if (v2 != 0) {
                v3 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
                v4 = v2;
                if (v3->mUnk_34 != 1) {
                    v3->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v4;
                    data_ov007_0215e7e0->mUnk_32 = 0x80;
                }
                v5 = 0;
            } else {
                v5 = 1;
            }
            if (v5 == 0) {
                return;
            }
            data_ov007_0215e7e0->mUnk_44 = 0;
            v6 = 1;
            data_ov007_0215e7e0->mUnk_46 = 0x65;
            v7 = func_020bfa64();
            if (v7 == 0x8000) {
                v9 = 3;
            } else if (v7 == 0) {
                v9 = 0x15;
            } else if ((v7 & 1) == 0) {
                v8 = 1;
                while (TRUE) {
                    v6++;
                    if (((v8 << v6 - 1) & v7) == 0) {
                        continue;
                    }
                    func_020bfa74(func_ov007_0215b140, v6, &b4);
                    v9 = b4;
                    break;
                }
            } else {
                func_020bfa74(func_ov007_0215b140, v6, &b4);
                v9 = b4;
            }
            if (v9 != 0x16) {
                if (v9 == 2) {
                    return;
                }
                v10 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
                if (v10->mUnk_34 == 1) {
                    return;
                }
                v10->mUnk_34 = 1;
                data_ov007_0215e7e0->mUnk_30 = v9;
                data_ov007_0215e7e0->mUnk_32 = 0x1e;
                return;
            }
            v11 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
            if (v11->mUnk_34 == 1) {
                return;
            }
            v11->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = v9;
            data_ov007_0215e7e0->mUnk_32 = 0x1e;
            return;
        case 3:
            v12 = SetIndCallback((WirelessMessageCallback) func_ov007_0215b544);
            if (v12 != 0) {
                v13 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
                v14 = v12;
                if (v13->mUnk_34 != 1) {
                    v13->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v14;
                    data_ov007_0215e7e0->mUnk_32 = 0x80;
                }
                v15 = 0;
            } else {
                v15 = 1;
            }
            if (v15 == 0) {
                return;
            }
            data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
            func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
            if (data_ov007_0215e7e0->mUnk_48 == 1) {
                v16 = func_020c0828();
                v16->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088((s32(*)()) func_ov007_0215a9cc, &b2) != 0) {
                return;
            }
            v17 = b2;
            v18 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
            if (v18->mUnk_34 == 1) {
                return;
            }
            v18->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = v17;
            data_ov007_0215e7e0->mUnk_32 = 0xa;
            return;
    }
}
