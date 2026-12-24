#include "code_02056b4c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "main/code_02057d5c.h"

static inline u16 func_02056b4c_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_02056b4c_inline2(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 1) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (func_02056b4c_inline(2)) {
        case 0:
            func_0203e5e8(a0, 0x278);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x279);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_02056b4c_inline3(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x10) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v1);
    func_0203e5e8(a0, 0x295);
    return 1;
}

static inline s32 func_02056b4c_inline4(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x40) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x2fd);
    return 1;
}

s32 func_02056b4c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0200cf88 *v9;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (func_02056b4c_inline(4)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    v9 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return 1;
                case 2:
                    return func_02056b4c_inline3(a0);
                case 3:
                    return func_02056b4c_inline4(a0);
            }
            break;
        case 1:
            switch (func_02056b4c_inline(3)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    return func_02056b4c_inline3(a0);
                case 2:
                    return func_02057d5c(a0, a1, 0);
            }
            break;
        case 0:
            switch (func_02056b4c_inline(3)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    return func_02056b4c_inline3(a0);
                case 2:
                    return func_02056b4c_inline4(a0);
            }
            break;
    }
    return 0;
}
