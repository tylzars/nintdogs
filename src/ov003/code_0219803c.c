#include "ov003/code_0219803c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02027884.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "ov003/code_021985b0.h"

static inline s32 func_ov003_02198408_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

s32 func_ov003_02198408(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s16 v5;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 && func_ov003_02198408_inline(v1) == 0) {
        switch (func_020362a8(a0, v1)) {
            case 1:
            case 2:
                if (func_02039268(a0) != 0) {
                    return 1;
                }
                if (func_ov003_021985b0((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1, a0->mUnk_488) != 0) {
                    v5 = func_02038588(a0, func_02027eb8(a0, 0));
                    if (v5 > 2) {
                        v5 = 2;
                    }
                    func_0203e5e8(a0, (s16) (v5 + 0x3c7));
                    return 1;
                }
                func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 1)) + 0x3c0));
                return 1;
            case 0:
                if (func_02039268(a0) != 0) {
                    return 1;
                }
                func_0203e5e8(a0, (s16) (func_02038094((struct Unk02027f7c *) a0) + 0x3cd));
                return 1;
        }
    }
    return 0;
}

s32 func_ov003_02198230(struct Unk02027f7c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    if (a1 > (s32) (((s64) v1 * 0xa028 + 0x800) >> 12)) {
        return 0;
    }
    v2 = func_02028114(a0);
    if (a1 > (s32) (((s64) v2 * 0x9826 + 0x800) >> 12)) {
        return 1;
    }
    v3 = func_02028114(a0);
    if (a1 > (s32) (((s64) v3 * 0x8020 + 0x800) >> 12)) {
        return 2;
    }
    v4 = func_02028114(a0);
    if (a1 > (s32) (((s64) v4 * 0x681a + 0x800) >> 12)) {
        return 3;
    }
    v5 = func_02028114(a0);
    if (a1 > (s32) (((s64) v5 * 0x4812 + 0x800) >> 12)) {
        return 4;
    }
    v6 = func_02028114(a0);
    return a1 > (s32) (((s64) v6 * 0x1338 + 0x800) >> 12) ? 5 : 6;
}

s32 func_ov003_0219803c(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = func_02028114(a0);
    v2 = a1 + a2 * 0x32;
    if (v2 > (s32) (((s64) v1 * 0x7cec + 0x800) >> 12)) {
        return 0;
    }
    v3 = func_02028114(a0);
    if (v2 > (s32) (((s64) v3 * 0x701c + 0x800) >> 12)) {
        return 1;
    }
    v4 = func_02028114(a0);
    v5 = a1 + a2 * 0x1e;
    if (v5 > (s32) (((s64) v4 * 0x5014 + 0x800) >> 12)) {
        return 2;
    }
    v6 = func_02028114(a0);
    if (v5 > (s32) (((s64) v6 * 0x4010 + 0x800) >> 12)) {
        return 3;
    }
    v7 = func_02028114(a0);
    v8 = a1 + a2 * 0x14;
    if (v8 > (s32) (((s64) v7 * 0x280a + 0x800) >> 12)) {
        return 4;
    }
    v9 = func_02028114(a0);
    return v8 > (s32) (((s64) v9 * 0x1806 + 0x800) >> 12) ? 5 : 6;
}
