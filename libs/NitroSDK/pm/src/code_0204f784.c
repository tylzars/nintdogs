#include "code_0204f784.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"

// non-matching: size: 4 bytes smaller (0x128 vs 0x12c); 19 words differ (first +0x60)
s32 func_0204f784(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        if (func_0202daec(a0) == 0) {
            func_0203e5e8(a0, 0x2fe);
        }
        return 1;
    }
    v2 = func_02027884((struct Unk02027884 *) a0, v1);
    switch (v2) {
        default:
            if (v2 != 2) {
                return 0;
            }
            if (func_0202daec(a0) == 0) {
                func_0203e5e8(a0, 0x2ff);
            }
            return 1;
        case 1:
            if (func_0202daec(a0) == 0) {
                func_0203e5e8(a0, 0x2fe);
            }
            return 1;
        case 0:
            func_0203e5e8(a0, 0x300);
            return 1;
    }
}
