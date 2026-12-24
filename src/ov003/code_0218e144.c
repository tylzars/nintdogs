#include "ov003/code_0218e144.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0202a0bc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "ov003/code_0218e274.h"

void func_ov003_0218e25c(void *a0) {
    func_ov003_0218e274(a0, data_02124d4c, 1);
}

void func_ov003_0218e244(void *a0) {
    func_ov003_0218e274(a0, data_02124d3c, 0);
}

// non-matching: size: 24 bytes larger (0x118 vs 0x100); 18 words differ (first +0x24)
void func_ov003_0218e144(void *a0) {
    struct Unk021249c8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        *(struct Unkov003_0218e144Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_0218e144Z *) ((u8 *) v1 + 0xbc);
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v4 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = *(s16 *) ((u8 *) v1 + 0x90);
        v3 = (v2 != 0 && v2 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else {
            v4 = 0;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202a5dc(a0);
}
