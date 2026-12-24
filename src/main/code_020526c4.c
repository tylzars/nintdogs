#include "main/code_020526c4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

static inline u16 func_020526c4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_020526c4_inline2(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2, s32 a3, s32 a4) {
    if ((func_0204469c() & a2) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
    func_0203e5e8(a0, a3);
    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
    func_0202706c(a1, a4);
    return 1;
}

static inline s32 func_020526c4_inline3(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v7;

    v7 = func_02036258(a0);
    if ((func_0204469c() & 0x10) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v7) {
        return 0;
    }
    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v7);
    func_0203e5e8(a0, 0x295);
    return 1;
}

s32 func_020526c4(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0200cf88 *v6;
    struct Unk0200cf88 *v8;
    s32 v12;
    s32 v20;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v2 = func_02027700(a0, a1);
            switch (v2) {
                case 1:
                    switch (func_020526c4_inline(3)) {
                        case 0:
                            v6 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v6) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return 1;
                        case 1:
                            return func_020526c4_inline3(a0);
                        case 2:
                            v8 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v8) {
                                return 0;
                            }
                            switch (func_020526c4_inline(2)) {
                                case 0:
                                    func_0203e5e8(a0, 0x2cd);
                                    return 1;
                                case 1:
                                    func_0203e5e8(a0, 0x2ce);
                                    return 1;
                            }
                            return 0;
                    }
                    break;
                case 0:
                    func_02035fd8(a0);
                    return func_0202fa5c(a0);
                case -1:
                    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                    func_0202706c(a1, 0x11);
                    return 1;
            }
            break;
        case 0x28c:
            return 0;
        case 0x28d:
            v12 = func_02027700(a0, a1);
            switch (v12) {
                case 1:
                    switch (func_020526c4_inline(2)) {
                        case 0:
                            return func_020526c4_inline3(a0);
                        case 1:
                            return func_020526c4_inline2(a0, a1, 0x80, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (func_020526c4_inline(2)) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0xf);
                            return 1;
                        case 1:
                            return func_020526c4_inline2(a0, a1, 0x80, 0x272, 0x15);
                    }
            }
            break;
        case 0x28e:
            v20 = func_02027700(a0, a1);
            switch (v20) {
                case 1:
                    return func_020526c4_inline2(a0, a1, 0x100, 0x26f, 0x18);
                case -1:
                case 0:
                    switch (func_020526c4_inline(2)) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return 1;
                        case 1:
                            return func_020526c4_inline2(a0, a1, 0x100, 0x273, 0x16);
                    }
            }
            break;
    }
    return 0;
}
