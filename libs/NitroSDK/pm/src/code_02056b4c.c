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

struct Unk02027f7c *func_02056b4c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v9;
    struct Unk02027f7c *v10;
    struct Unk02027f7c *v11;
    struct Unk02027f7c *v15;
    struct Unk02027f7c *v19;
    struct Unk02027f7c *v23;
    struct Unk02027f7c *v27;
    struct Unk02027f7c *v28;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (func_02056b4c_inline(4)) {
                case 0:
                    v5 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    switch (func_02056b4c_inline(2)) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v9 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    v10 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v10) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v10);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 3:
                    v11 = func_02036258(a0);
                    if ((func_0204469c() & 0x40) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v11) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x2fd);
                    return (struct Unk02027f7c *) 1;
            }
            break;
        case 1:
            switch (func_02056b4c_inline(3)) {
                case 0:
                    v15 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v15) {
                        return 0;
                    }
                    switch (func_02056b4c_inline(2)) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v19 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v19) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v19);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    return func_02057d5c(a0, a1, 0);
            }
            break;
        case 0:
            switch (func_02056b4c_inline(3)) {
                case 0:
                    v23 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v23) {
                        return 0;
                    }
                    switch (func_02056b4c_inline(2)) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v27 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v27) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v27);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    v28 = func_02036258(a0);
                    if ((func_0204469c() & 0x40) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v28) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x2fd);
                    return (struct Unk02027f7c *) 1;
            }
            break;
    }
    return 0;
}
