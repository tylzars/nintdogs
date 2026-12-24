#include "ov028/code_0215ad58.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0209b160.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov028/code_0215b9a4.h"

s32 func_ov028_0215b964(void) {
    if (data_ov028_0215c030->mUnk_1c != 1) {
        return 0;
    }
    func_ov028_0215b9a4();
    return 1;
}

// non-matching: size: 12 bytes larger (0x164 vs 0x158); 9 words differ (first +0x8)
void func_ov028_0215b80c(struct Unkov028_0215bfb4 *a0, struct Unkov028_0215bfb4 *a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s32 *) ((u8 *) &data_ov028_0215c030);
    v2 = (void *) (*(s32 *) ((u8 *) v1 + 0x28));
    if (v2 != 0) {
        a2 = 0;
        *(s32 *) ((u8 *) v1 + 0x28) = a2;
        v2 = (void *) (*(s32 *) ((u8 *) &data_ov028_0215c030));
        *(u16 *) ((u8 *) v2 + 0x24) = a2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x26) = a2;
    }
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x1c);
    switch (v3) {
        case 3:
            func_020bf8c0(v3, v2, a2, v1);
            v4 = func_020c080c();
            switch (v4) {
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
                case 3:
                default:
                    return;
            }
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x1c) = 3;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x20) = 1;
            v5 = *(s32 *) ((u8 *) &data_ov028_0215c030);
            if (*(s16 *) ((u8 *) v5 + 0x2c) == 0) {
                *(u16 *) ((u8 *) v5 + 0x2c) = 1;
            }
            return;
        case 2:
            func_020bf8c0(v3, v2, a2, v1);
            v6 = func_020c080c();
            switch (v6) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x1c) = 3;
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215c030) + 0x20) = 1;
                    v7 = *(s32 *) ((u8 *) &data_ov028_0215c030);
                    if (*(s16 *) ((u8 *) v7 + 0x2c) == 0) {
                        *(u16 *) ((u8 *) v7 + 0x2c) = 1;
                    }
                    break;
            }
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

s32 func_ov028_0215b7f8(void) {
    return data_ov028_0215c030->mUnk_1c;
}

s32 func_ov028_0215b7ec(void) {
    return func_020c07fc();
}

s32 func_ov028_0215b7a4(void) {
    if (data_ov028_0215c030->mUnk_1c == 2 && func_020c07ec() != 0) {
        return 1;
    }
    return 0;
}

struct Unkov028_0215c030 *func_ov028_0215b790(void) {
    return data_ov028_0215c030->mUnk_28;
}

s32 func_ov028_0215b77c(void) {
    return data_ov028_0215c030->mUnk_24;
}

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 10 words differ (first +0x8)
void func_ov028_0215b6dc(void *a0, u32 a1) {
    struct Unkov028_0215c030 *v1;

    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    v1 = data_ov028_0215c030;
    if (v1->mUnk_30 == 0) {
        return;
    }
    v1->mUnk_30 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov028_0215b088, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov028_0215c030->mUnk_30 = 1;
    }
}

void *func_ov028_0215b6c8(void (*a0)()) {
    data_ov028_0215c030->mUnk_14 = (s32(*)()) a0;
    return a0;
}

void func_ov028_0215b6b4(s32 (*a0)()) {
    data_ov028_0215c030->mUnk_18 = a0;
}

void func_ov028_0215b684(struct Unk020c02d0 *a0) {
    if (func_020c02d0(a0) != 0) {
        data_ov028_0215c030->mUnk_1c = 1;
    }
}

void func_ov028_0215b654(struct Unk020c0278 *a0) {
    if (func_020c0278(a0) != 0) {
        data_ov028_0215c030->mUnk_1c = 0;
    }
}

void func_ov028_0215b650(void) {}

// non-matching: size: 12 bytes larger (0x1a8 vs 0x19c); 18 words differ (first +0x20)
void func_ov028_0215b4b4(struct Unk020bfe18 *a0) {
    s32 (*v1)();
    struct Unkov028_0215b4b4Z *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov028_0215b4b4Z *v8;
    struct Unkov028_0215b4b4Z *v9;
    u16 b0;

    if (func_020bfe18(a0) == 0) {
        return;
    }
    v1 = data_ov028_0215c030->mUnk_18;
    if (v1 != 0) {
        v1(a0);
    }
    v2 = (struct Unkov028_0215b4b4Z *) data_ov028_0215c030;
    v3 = v2->mUnk_20;
    switch (v3) {
        default:
            return;
        case 1:
            v2->mUnk_1c = 1;
            return;
        case 2:
            v2->mUnk_38 = 0;
            data_ov028_0215c030->mUnk_3a = 0x65;
            v4 = 1;
            v5 = func_020bfa64();
            if (v5 == 0x8000) {
                v7 = 3;
            } else if (v5 == 0) {
                v7 = 0x15;
            } else if ((v5 & 1) == 0) {
                v6 = 1;
                while (TRUE) {
                    v4++;
                    if (((v6 << v4 - 1) & v5) == 0) {
                        continue;
                    }
                    func_020bfa74(func_ov028_0215b32c, v4, &b0);
                    v7 = b0;
                    break;
                }
            } else {
                func_020bfa74(func_ov028_0215b32c, v4, &b0);
                v7 = b0;
            }
            if (v7 != 0x16) {
                if (v7 == 2) {
                    return;
                }
                v8 = (struct Unkov028_0215b4b4Z *) data_ov028_0215c030;
                if (v8->mUnk_28 == 1) {
                    return;
                }
                v8->mUnk_28 = 1;
                data_ov028_0215c030->mUnk_24 = v7;
                data_ov028_0215c030->mUnk_26 = 0x1e;
                return;
            }
            v9 = (struct Unkov028_0215b4b4Z *) data_ov028_0215c030;
            if (v9->mUnk_28 == 1) {
                return;
            }
            v9->mUnk_28 = 1;
            data_ov028_0215c030->mUnk_24 = v7;
            data_ov028_0215c030->mUnk_26 = 0x1e;
            return;
    }
}

// non-matching: size: 12 bytes larger (0x194 vs 0x188); 41 words differ (first +0x10)
void func_ov028_0215b32c(struct Unkov028_0215b32cZ *a0) {
    s32 v1;
    u32 v2;
    struct Unkov028_0215b32cY *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    struct Unkov028_0215b32cY *v8;
    struct Unkov028_0215b32cY *v9;
    s32 v10;
    struct Unkov028_0215b32cY *v11;
    u16 b0;
    u8 b2[6];

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = a0->mUnk_0a;
        v3 = (struct Unkov028_0215b32cY *) data_ov028_0215c030;
        v4 = a0->mUnk_08;
        if (v3->mUnk_3a > v2) {
            v3->mUnk_3a = v2;
            data_ov028_0215c030->mUnk_38 = v4;
        }
        v5 = v4 + 1;
        v6 = func_020bfa64();
        if (v6 == 0x8000) {
            v7 = 3;
        } else if (v6 == 0) {
            v7 = 0x15;
        } else if (((1 << v5 - 1) & v6) == 0) {
            while (TRUE) {
                v5++;
                if (((1 << v5 - 1) & v6) == 0) {
                    continue;
                }
                func_020bfa74(func_ov028_0215b32c, v5, &b0);
                v7 = b0;
                break;
            }
        } else {
            func_020bfa74(func_ov028_0215b32c, v5, &b0);
            v7 = b0;
        }
        if (v7 != 0x16) {
            if (v7 == 2) {
                return;
            }
            v8 = (struct Unkov028_0215b32cY *) data_ov028_0215c030;
            if (v8->mUnk_28 == 1) {
                return;
            }
            v8->mUnk_28 = 1;
            data_ov028_0215c030->mUnk_24 = v7;
            data_ov028_0215c030->mUnk_26 = 0x1e;
            return;
        }
        v9 = (struct Unkov028_0215b32cY *) data_ov028_0215c030;
        func_020bfa14(v9->mUnk_38, v9->mUnk_00);
        func_020bfc20(func_ov028_0215b2f4, (u16 *) b2);
        return;
    }
    v10 = a0->mUnk_00;
    v11 = (struct Unkov028_0215b32cY *) data_ov028_0215c030;
    if (v11->mUnk_28 == 1) {
        return;
    }
    v11->mUnk_28 = 1;
    data_ov028_0215c030->mUnk_24 = v1;
    data_ov028_0215c030->mUnk_26 = v10;
}

void func_ov028_0215b2f4(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    func_020c01fc((s32(*)()) func_ov028_0215b180, b0);
}

// non-matching: size: 16 bytes smaller (0x164 vs 0x174); 30 words differ (first +0x28)
void func_ov028_0215b180(struct Unk020be218 *a0) {
    s32 v1;
    s32 (*v2)();
    struct Unkov028_0215c030 *v3;
    s32 v4;
    struct Unkov028_0215c030 *v5;
    u16 b12;

    if (func_020c0178(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_08;
    if (v1 > 7) {
        return;
    }
    if (v1 >= 7) {
        v2 = data_ov028_0215c030->mUnk_18;
        if (v2 != 0) {
            v2(a0);
        }
        func_020c07c8(a0->mUnk_10);
        return;
    }
    if (v1 > 2) {
        return;
    }
    if (v1 < 0) {
        return;
    }
    if (v1 != 0) {
        return;
    }
    v3 = data_ov028_0215c030;
    v4 = v3->mUnk_20;
    switch (v4) {
        default:
            return;
        case 1:
            if (v3->mUnk_2c == 0) {
                v3->mUnk_2c = 1;
            }
            return;
        case 2:
            b12 = SetPortCallback(5, (WirelessMessageCallback) func_ov028_0215afa0, 0);
            if (b12 != 0) {
                return;
            }
            v5 = data_ov028_0215c030;
            func_020bfd2c(func_ov028_0215b0cc, v5->mUnk_10, (u16) v5->mUnk_0c, v5->mUnk_08, (u16) v5->mUnk_04, 0, &b12);
            return;
    }
}

// non-matching: size: 12 bytes smaller (0xa8 vs 0xb4); 4 words differ (first +0x20)
void func_ov028_0215b0cc(struct Unk020bd8fc *a0) {
    s32 v1;
    struct Unkov028_0215c030 *v2;
    s32 v3;
    struct Unkov028_0215c030 *v4;
    s32 (*v5)();

    if (func_020bfcc4(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_04;
    if (v1 != 0xa) {
        if (v1 == 0xb) {
            return;
        }
        return;
    }
    v2 = data_ov028_0215c030;
    v3 = v2->mUnk_20;
    switch (v3) {
        default:
            return;
        case 1:
            if (v2->mUnk_2c == 0) {
                v2->mUnk_2c = 1;
            }
            return;
        case 2:
            v2->mUnk_30 = 1;
            v4 = data_ov028_0215c030;
            v4->mUnk_1c = v4->mUnk_20;
            v5 = data_ov028_0215c030->mUnk_18;
            if (v5 == 0) {
                return;
            }
            v5(a0);
            return;
    }
}

void func_ov028_0215b088(s32 a0) {
    s32 (*v1)();

    data_ov028_0215c030->mUnk_30 = 1;
    v1 = data_ov028_0215c030->mUnk_18;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov028_0215afa0(struct Unkov028_0215afa0 *a0) {
    s32 v1;
    struct Unkov028_0215c030 *v2;
    s32 (*v3)();
    struct Unkov028_0215c030 *v4;
    s32 (*v5)();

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
            v2 = data_ov028_0215c030;
            if (v2->mUnk_1c != 2) {
                return;
            }
            v3 = v2->mUnk_14;
            if (v3 == 0) {
                return;
            }
            v3(a0->mUnk_12, a0->mUnk_0c, a0->mUnk_10);
            return;
        case 9:
            v4 = data_ov028_0215c030;
            if (v4->mUnk_1c != 2) {
                return;
            }
            v5 = v4->mUnk_14;
            if (v5 == 0) {
                return;
            }
            v5(a0->mUnk_12, 0, 0);
            return;
    }
}

void func_ov028_0215af9c(void) {}

// non-matching: size, frame: 32 bytes larger (0x134 vs 0x114); 50 words differ (first +0x0)
void func_ov028_0215ae88(s32 *a0, void *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    struct Unk02140fe8 *v4;
    s32 v5;
    struct Unk02140fe8 *v6;
    s32 v7;

    func_ov028_0215be08(a0, (struct Unkov028_0215be08 *) ((s32) data_ov028_0215bf24));
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x120);
    *(s32 *) ((u8 *) &data_ov028_0215bfb4) = (s32) v1;
    *(s32 *) ((u8 *) v1 + 0x11c) = (s32) a1;
    v2 = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x110) = a2;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x106) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x114) = v2;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x118) = v2;
    v3 = 0;
    do {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + (v2 << 2) + 0x3c) = v3;
        v4 = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + (v2 << 2) + 0x7c) =
            (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x28);
        v5 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x110) + 0x11;
        v6 = (struct Unk02140fe8 *) (((u32) (s32) ((u64) v5 * 0x38e38e39 >> 32) >> 2) + 0x1f & ~3);
        if (v6 != 0) {
            v4 = v6;
        }
        v7 = *(s32 *) ((u8 *) &data_ov028_0215bfb4) + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v7 + 0xbc) = (s32) func_020038a8(a0, v4);
    } while (v2 < 9);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_0215bfb4) + 0x38) = (s32) func_02003850(a0, 0x80, 0x20);
    func_020066f0(0xb, (s32(*)())((s32) func_ov028_0215af9c));
}

struct Unkov028_0215bfb4 *func_ov028_0215ae44(void) {
    struct Unkov028_0215bfb4 *v1;

    v1 = data_ov028_0215bfb4.mUnk_00;
    if (!v1) {
        return v1;
    }
    func_ov028_0215bc84(func_0206f6c4());
    data_ov028_0215bfb4.mUnk_00 = 0;
    return &data_ov028_0215bfb4;
}

void func_ov028_0215ae28(struct Unkov028_0215bfa8 *a0, s32 a1) {
    data_ov028_0215bfb4.mUnk_00->mUnk_114 = a0;
    data_ov028_0215bfb4.mUnk_00->mUnk_118 = a1;
}

s32 func_ov028_0215add8(void) {
    func_0206f6c4();
    data_ov028_0215bfb4.mUnk_00->mUnk_108 = 0;
    data_ov028_0215bfb4.mUnk_00->mUnk_10c = 0;
    func_ov028_0215b6b4((s32(*)()) func_ov028_0215a8f8);
    func_ov028_0215b6c8(func_ov028_0215ab24);
    return func_ov028_0215b964();
}

void func_ov028_0215ad8c(void) {
    struct Unkov028_0215bfb4 *v1;
    struct Unkov028_0215bfb4 *v2;

    CancelRequestForAids(0xffff);
    func_0206f6c4();
    data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
    v1 = data_ov028_0215bfb4.mUnk_00;
    v1->mUnk_108 = 0;
    v2 = data_ov028_0215bfb4.mUnk_00;
    v2->mUnk_10c = 0;
    func_ov028_0215b80c(v2, v1, 0);
}
