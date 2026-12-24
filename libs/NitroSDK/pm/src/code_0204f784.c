#include "code_0204f784.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

s32 func_0204f784(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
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
        case 2:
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
    return 0;
}
