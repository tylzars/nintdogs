#include "code_02048360.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "main/code_02048fe4.h"
#include "main/code_02050044.h"

void func_02048e88(void *a0) {
    s32 v1;
    s32 v2;
    s32 b8;

    b8 = 0;
    if (func_02048fe4(a0, &b8, 1, 0xb4, 0xb4, 0x29a) != 0) {
        return;
    }
    if (func_02035450(a0, 0x14) != 0) {
        v1 = func_02028120(a0);
        if (b8 > (s32) (((s64) v1 * 0x300c + 0x800) >> 12)) {
            func_0203e5e8(a0, 0x299);
            return;
        }
    }
    if (func_02035450(a0, 0x2d) != 0) {
        v2 = func_02028120(a0);
        if (b8 > (s32) (((s64) v2 * 0x1cd4 + 0x800) >> 12)) {
            func_0203e5e8(a0, 0x297);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x298);
}

void func_02048d78(void *a0) {
    s32 v1;
    s32 v2;
    s32 b8;

    b8 = 0;
    if (func_02048fe4(a0, &b8, 0, 0xb5, 0xb8, 0x29a) != 0) {
        return;
    }
    v1 = func_02028120(a0);
    if (b8 > (s32) (((s64) v1 * 0x300c + 0x800) >> 12) + 0xcd0) {
        func_0203e5e8(a0, 0x299);
        return;
    }
    v2 = func_02028120(a0);
    if (b8 >= (s32) (((s64) v2 * 0x1cd4 + 0x800) >> 12) - 0xcd0) {
        return;
    }
    func_0203e5e8(a0, 0x298);
}

void func_02048ccc(void *a0) {
    s32 v1;
    s32 b8;

    b8 = 0;
    if (func_02048fe4(a0, &b8, 0, 0xb6, 0xb9, 0x29b) != 0) {
        return;
    }
    v1 = func_02028120(a0);
    if (b8 <= (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12)) {
        return;
    }
    func_0203e5e8(a0, 0x297);
}

void func_02048c24(void *a0) {
    s32 v1;
    s32 b8;

    b8 = 0;
    if (func_02048fe4(a0, &b8, 0, 0xb7, 0xba, 0x29c) != 0) {
        return;
    }
    v1 = func_02028120(a0);
    if (b8 >= (s32) (((s64) v1 * 0x300c + 0x800) >> 12)) {
        return;
    }
    func_0203e5e8(a0, 0x297);
}

void func_02048b68(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xa, 0x14, (s32) (((s64) v1 * 0x28 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02025254(a0, 0x15, (s32) (((s64) v2 * 0x66 + 0x800) >> 12));
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02048af8(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02025254(a0, 0x15, (s32) (((s64) v1 * 0x66 + 0x800) >> 12));
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02048ac8(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02048a98(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_020489b8(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

void func_020488d8(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

void func_020487f8(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

static inline s32 func_02048360_inline(struct Unk0200cf88 *a0, u32 a1) {
    if (a0) {
        switch ((s8) a0->mUnk_484) {
            case 2:
                return a1 < 0x64 ? 3 : 4;
            case 1:
                return a1 < 0x1f4 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

static inline s32 func_02048360_inline2(s32 a0) {
    if (a0 >= 0x295 && a0 <= 0x299) {
        return 1;
    }
    return 0;
}

void func_020485c4(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    a0->mUnk_97 = func_02048360_inline(a0, a0->mUnk_fc);
    func_020358c8(a0);
    if (func_02028714(a0, 0xf, 0) != 0) {
        switch (a1) {
            case 0:
            case 1:
            case 2:
            case 3:
                func_0203e5e8(a0, 0x2b5);
                return;
            case 4:
                func_0203e5e8(a0, 0x2bf);
                return;
            case 7:
                func_0203e5e8(a0, 0x2bf);
                return;
            case 8:
                func_0203e5e8(a0, 0x2bf);
                return;
        }
    } else {
        if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
            return;
        }
        if (func_020354a8(a0, 0) != 0) {
            return;
        }
        if (!v1 || !func_02048360_inline2(v1->mUnk_ea)) {
            switch (a1) {
                case 0:
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2b5);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x2bf);
                    return;
                case 7:
                    func_0203e5e8(a0, 0x2bf);
                    return;
                case 8:
                    func_0203e5e8(a0, 0x2bf);
                    return;
            }
        } else {
            if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
                return;
            }
            func_02050044(a0, (struct Unk0200cf88 *) v1, a1);
            return;
        }
    }
}

void func_02048360(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    a0->mUnk_97 = func_02048360_inline(a0, a0->mUnk_fc);
    func_020358c8(a0);
    if (func_02028714(a0, 0xf, 0) != 0) {
        switch (a1) {
            case 0:
            case 1:
            case 2:
            case 3:
                func_0203e5e8(a0, 0x2b5);
                return;
            case 4:
                func_0203e5e8(a0, 0x2bf);
                return;
            case 7:
                func_0203e5e8(a0, 0x2bf);
                return;
            case 8:
                func_0203e5e8(a0, 0x2bf);
                return;
        }
    } else {
        if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
            return;
        }
        if (func_020354a8(a0, 0) != 0) {
            return;
        }
        if (!v1 || !func_02048360_inline2(v1->mUnk_ea)) {
            switch (a1) {
                case 0:
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2b5);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x2bf);
                    return;
                case 7:
                    func_0203e5e8(a0, 0x2bf);
                    return;
                case 8:
                    func_0203e5e8(a0, 0x2bf);
                    return;
            }
        } else {
            if (a2 == 0) {
                return;
            }
            func_02050044(a0, (struct Unk0200cf88 *) v1, a1);
            return;
        }
    }
}
