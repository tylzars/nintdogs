#include "main/code_0204e900.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

static inline u16 func_0204e900_inline(void) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (v2 << 0x10) >> 0x1f;
}

static inline u16 func_0204e900_inline2(void) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * 3) >> 0x10;
}

static inline s32 func_0204e900_inline3(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 2) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x282);
    return 1;
}

static inline s32 func_0204e900_inline4(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (func_0204e900_inline()) {
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_0204e900_inline5(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2, s32 a3) {
    if ((func_0204469c() & 0x100) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
    func_0203e5e8(a0, a2);
    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
    func_0202706c(a1, a3);
    return 1;
}

static inline s32 func_0204e900_inline6(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    func_02035fd8(a0);
    if (!a1) {
        return 0;
    }
    a0->mUnk_8a = func_020276f8(a1);
    func_0203e5e8(a0, 0x302);
    return 1;
}

s32 func_0204e900(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    s32 v19;

    v1 = a1->mUnk_ea;
    switch (v1) {
        case 0x2fe:
            v2 = func_02027700(a0, a1);
            switch (v2) {
                case 1:
                    switch (func_0204e900_inline2()) {
                        case 0:
                            return func_0204e900_inline3(a0);
                        case 1:
                            return func_0204e900_inline4(a0);
                        case 2:
                            return func_0204e900_inline5(a0, a1, 0x26f, 0x18);
                    }
                    break;
                case 0:
                case -1:
                    switch (func_0204e900_inline2()) {
                        case 0:
                            return func_0204e900_inline3(a0);
                        case 1:
                            return func_0204e900_inline4(a0);
                        case 2:
                            return func_0204e900_inline5(a0, a1, 0x26f, 0x18);
                    }
                    break;
            }
            break;
        case 0x2ff:
            return func_0204e900_inline6(a0, a1);
        case 0x300:
            v19 = func_02027700(a0, a1);
            switch (v19) {
                case 1:
                    switch (func_0204e900_inline()) {
                        case 0:
                            return func_0204e900_inline4(a0);
                        case 1:
                            return func_0204e900_inline5(a0, a1, 0x26f, 0x18);
                    }
                    break;
                case 0:
                    return func_0204e900_inline6(a0, a1);
                case -1:
                    switch (func_0204e900_inline()) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return 1;
                        case 1:
                            return func_0204e900_inline5(a0, a1, 0x273, 0x16);
                    }
                    break;
            }
            break;
    }
    return 0;
}
