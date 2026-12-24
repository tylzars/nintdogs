#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_020ae108.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208d820.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b300c.h"
#include "code_020b3cd8.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

u8 data_02156f0c[0x70];
const struct Unk020bf57c data_0212c5c8 = {data_02156f0c, 0x70, 0x58, 0x40, 0x10000, 1, {0}, 0xc8, {0}, 0x200, 0x200};

static inline u32 func_020c1b80_inline(u32 a0, u32 a1) {
    return ((a0 + a1 - 1) / a1 + 0x1f) & ~3;
}

void func_020c1b80(void *a0, void *a1, s32 a2) {
    s32 i;
    u32 v1;
    u32 v2;
    u32 v3;

    func_020bf57c(a0, (struct Unk020bf57c *) &data_0212c5c8);
    data_02156ec0 = func_020038a8(a0, 0x134);
    data_02156ec0->mUnk_120 = a1;
    data_02156ec0->mUnk_114 = a2;
    data_02156ec0->mUnk_10a = 1;
    data_02156ec0->mUnk_118 = 0;
    data_02156ec0->mUnk_11c = 0;
    for (i = 0; i < 2; i++) {
        data_02156ec0->mUnk_40[i] = 0;
        data_02156ec0->mUnk_80[i] = func_020038a8(a0, 0x28);
        v1 = 0;
        v2 = func_020c1b80_inline(data_02156ec0->mUnk_114, 0x1f2);
        if (v2 != 0) {
            v1 = v2;
        }
        if (v1 < v2) {
            v1 = v2;
        }
        v3 = func_020c1b80_inline(data_02156ec0->mUnk_114, 0x72);
        if (v1 < v3) {
            v1 = v3;
        }
        data_02156ec0->mUnk_c0[i] = func_020038a8(a0, v1);
    }
    data_02156ec0->mUnk_3c = func_02003850(a0, 0x200, 0x20);
    func_020066f0(0xb, func_020c1ce0);
}
