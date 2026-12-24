#include "ov006/code_0215a0a0_ov006.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "main/code_02037130.h"
#include "ov006/code_0215d798.h"
#include "ov006/code_0215e870.h"

void func_ov006_0215a8b4(void *a0) {
    func_ov006_0215dc14(a0, 3, 0x4ee, 1, 0, 1);
}

// non-matching: size: 16 bytes larger (0x288 vs 0x278); 71 words differ (first +0x38)
void func_ov006_0215a63c(void *a0) {
    struct Unk02036164B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    u16 v11;

    v1 = func_02036164(a0);
    if (v1 != 0) {
        v2 = (s32) a0 + 0x3b4;
        *(struct Unkov006_0215a63cZ *) ((u8 *) v2) = *(struct Unkov006_0215a63cZ *) ((u8 *) v1 + 8);
        *(struct Unkov006_0215a63cZ *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215a63cZ *) ((u8 *) v2);
        func_0203910c((s32) a0);
        func_02037130(a0, 0x392);
    }
    *(struct Unkov006_0215a63cZ *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74) =
        *(struct Unkov006_0215a63cZ *) ((u8 *) a0 + 0x2a0);
    if (*(s16 *) ((u8 *) a0 + 0xf0) == 9) {
        func_ov006_0215f3e4(a0);
        func_02029248(a0);
        return;
    }
    if (*(s8 *) ((u8 *) a0 + 0xa0) != 0) {
        if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x12c) {
            return;
        }
        func_02035fd8(a0);
        v3 = *(s32 *) ((u8 *) &data_0214da84);
        v4 = *(s32 *) ((u8 *) v3) * 0x10dcd + 1;
        v5 = (u16) ((u32) (*(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x2e) *
                           (u16) v4) >>
                    0x10) +
             0xd;
        *(s32 *) ((u8 *) v3) = v4;
        func_02035fcc(a0, v5);
        if (func_02036164(a0) != 0) {
            v6 = *(s32 *) ((u8 *) &data_0214da84);
            v7 = *(s32 *) ((u8 *) v6) * 0x10dcd + 1;
            v8 = (u32) (v7 << 0x10) >> 0x1e;
            *(s32 *) ((u8 *) v6) = v7;
            switch (v8) {
                case 0:
                    func_0203e5e8(a0, 0x4d5);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4d6);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4d7);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4d8);
                    return;
                default:
                    func_ov006_0215f3e4(a0);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
        return;
    }
    v9 = *(s32 *) ((u8 *) &data_0214da84);
    v10 = *(s32 *) ((u8 *) v9) * 0x10dcd + 1;
    v11 = (u32) (v10 << 0x10) >> 0x1e;
    *(s32 *) ((u8 *) v9) = v10;
    switch (v11) {
        case 0:
            func_0203e5e8(a0, 0x4d9);
            return;
        case 1:
            func_0203e5e8(a0, 0x4da);
            return;
        case 2:
            func_0203e5e8(a0, 0x4db);
            return;
        case 3:
            func_0203e5e8(a0, 0x4dc);
            return;
        default:
            return;
    }
}

void func_ov006_0215a630(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a624(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a618(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a60c(void *a0) {
    func_ov006_0215a63c(a0);
}

// non-matching: size: 16 bytes larger (0x26c vs 0x25c); 68 words differ (first +0x18)
void func_ov006_0215a3b0(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    u16 v9;

    func_02035978(a0, 0);
    *(struct Unkov006_0215a3b0Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74) =
        *(struct Unkov006_0215a3b0Z *) ((u8 *) a0 + 0x2a0);
    if (*(s16 *) ((u8 *) a0 + 0xf0) == 9) {
        func_ov006_0215f3e4(a0);
        func_02029248(a0);
        return;
    }
    if (a1 == 0 || (u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x3c) {
        if (a2 == 0) {
            return;
        }
        if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x3c) {
            return;
        }
        func_02035fd8(a0);
        v1 = *(s32 *) ((u8 *) &data_0214da84);
        v2 = *(s32 *) ((u8 *) v1) * 0x10dcd + 1;
        v3 = (u16) ((u32) (*(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x2e) *
                           (u16) v2) >>
                    0x10) +
             0xd;
        *(s32 *) ((u8 *) v1) = v2;
        func_02035fcc(a0, v3);
        if (func_02036164(a0) != 0) {
            v4 = *(s32 *) ((u8 *) &data_0214da84);
            v5 = *(s32 *) ((u8 *) v4) * 0x10dcd + 1;
            v6 = (u32) (v5 << 0x10) >> 0x1e;
            *(s32 *) ((u8 *) v4) = v5;
            switch (v6) {
                case 0:
                    func_0203e5e8(a0, 0x4d5);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4d6);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4d7);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4d8);
                    return;
                default:
                    func_ov006_0215f3e4(a0);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
        return;
    }
    v7 = *(s32 *) ((u8 *) &data_0214da84);
    v8 = *(s32 *) ((u8 *) v7) * 0x10dcd + 1;
    v9 = (u32) (v8 << 0x10) >> 0x1e;
    *(s32 *) ((u8 *) v7) = v8;
    switch (v9) {
        case 0:
            func_0203e5e8(a0, 0x4d9);
            return;
        case 1:
            func_0203e5e8(a0, 0x4da);
            return;
        case 2:
            func_0203e5e8(a0, 0x4db);
            return;
        case 3:
            func_0203e5e8(a0, 0x4dc);
            return;
        default:
            return;
    }
}

// non-matching: regs, order: 24 words differ (first +0x4)
void func_ov006_0215a320(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    u32 v7;
    s32 v8;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xc8) >> 0x10;
    v6 = (u32) ((u16) v2 * 0xc8) >> 0x10;
    if (v5 == 0) {
        v5 = 1;
    }
    v7 = v6 << 0x10;
    if (v5 != 0) {
        v5 = 0;
    }
    if (v7 >> 0x10 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v3->mUnk_00 = v4;
    func_ov006_0215a3b0(a0, v5, v8);
}

// non-matching: regs, order: 24 words differ (first +0x4)
void func_ov006_0215a290(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    u32 v7;
    s32 v8;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xc8) >> 0x10;
    v6 = (u32) ((u16) v2 * 0xc8) >> 0x10;
    if (v5 == 0) {
        v5 = 1;
    }
    v7 = v6 << 0x10;
    if (v5 != 0) {
        v5 = 0;
    }
    if (v7 >> 0x10 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v3->mUnk_00 = v4;
    func_ov006_0215a3b0(a0, v5, v8);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 7 words differ (first +0x54)
void func_ov006_0215a130(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = 0;
    v2 = func_02028114(a0);
    if (func_0202507c(a0, 0x4d, 0x60, (s32) (((s64) v2 * 0x81 + 0x800) >> 12)) == 0) {
        v3 = func_02028114(a0);
        if (func_0202507c(a0, 0x74, 0x87, (s32) (((s64) v3 * 0x81 + 0x800) >> 12)) != 0) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    v4 = 0;
    v5 = v1 == 0;
    if (v5 != 0) {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        if ((u16) ((u32) ((u16) v7 * 0xc8) >> 0x10) == 0) {
            v4 = 1;
        }
    }
    v8 = 0;
    if (v5 != 0) {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        if ((u16) ((u32) ((u16) v10 * 0xc8) >> 0x10) == 0) {
            v8 = 1;
        }
    }
    func_ov006_0215a3b0(a0, v8, v4);
}

// non-matching: regs, order: 24 words differ (first +0x4)
void func_ov006_0215a0a0(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    u32 v7;
    s32 v8;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xc8) >> 0x10;
    v6 = (u32) ((u16) v2 * 0xc8) >> 0x10;
    if (v5 == 0) {
        v5 = 1;
    }
    v7 = v6 << 0x10;
    if (v5 != 0) {
        v5 = 0;
    }
    if (v7 >> 0x10 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v3->mUnk_00 = v4;
    func_ov006_0215a3b0(a0, v5, v8);
}
