#include "code_020523b4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

static inline u16 func_020523b4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

// non-matching: size: 8 bytes smaller (0x308 vs 0x310); 43 words differ (first +0x74)
struct Unk02027f7c *func_020523b4(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    s32 v6;
    struct Unk02027f7c *v7;

    v1 = func_02036258(a0);
    if (a0->mUnk_fc > 0x78) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203278c(a0, func_020276f8((struct Unk0200cf88 *) v1)) != 0) {
        if (func_0202dfe4((struct Unk0200cf88 *) v1) != 0) {
            v2 = func_02036258(a0);
            if ((func_0204469c() & 0x20) == 0) {
                return func_0202fa5c(a0);
            }
            if (!v2) {
                return 0;
            }
            switch (func_020523b4_inline(2)) {
                case 0:
                    func_0203e5e8(a0, 0x2cd);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    func_0203e5e8(a0, 0x2ce);
                    return (struct Unk02027f7c *) 1;
            }
            return 0;
        } else {
            v6 = func_02027700(a0, v1);
            switch (v6) {
                case 1:
                    v7 = func_02036258(a0);
                    if ((func_0204469c() & 0x20) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v7) {
                        return 0;
                    }
                    switch (func_020523b4_inline(2)) {
                        case 0:
                            func_0203e5e8(a0, 0x2cd);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x2ce);
                            return (struct Unk02027f7c *) 1;
                    }
                    return 0;
                case 0:
                    func_02035fd8(a0);
                    return func_0202fa5c(a0);
                case -1:
                    switch (func_020523b4_inline(2)) {
                        case 0:
                            func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
                            func_0202706c((struct Unk0200cf88 *) v1, 9);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
                            func_0202706c((struct Unk0200cf88 *) v1, 0x11);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
            }
        }
    }
    return 0;
}
