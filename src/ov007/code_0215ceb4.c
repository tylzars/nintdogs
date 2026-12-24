#include "ov007/code_0215ceb4.h"
#include "ov007/code_0215d0ec.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200412c.h"
#include "code_0206b9f4.h"
#include "vram_transfer_queue.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0205eb60.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020bd3bc.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "main/code_020042d8.h"
#include "main/code_020a2428.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "ov007/code_0215c1e8.h"
#include "ov007/code_0215da98.h"
#include "registers.h"

static inline u32 func_ov007_0215cf8c_inline(s32 a0) {
    u32 v1;
    u32 v2;

    v1 = 0;
    v2 = ((u32) (a0 + 0x1f1) / 0x1f2 + 0x1f) & ~3;
    if (v1 < v2) {
        v1 = v2;
    }
    if (v1 < v2) {
        v1 = v2;
    }
    v2 = ((u32) (a0 + 0x71) / 0x72 + 0x1f) & ~3;
    if (v1 < v2) {
        v1 = v2;
    }
    return v1;
}

const struct Unkov007_0215bf84 data_ov007_0215e380 = {
    data_ov007_0215e848, 0x70, 0x58, 0x40, 0, 1, 1, 0, 0, 0xc8, {0}, 0x200, 0x200};

void func_ov007_0215cf8c(void *a0, struct Unkov007_0215e8c8B *a1, s32 a2) {
    struct Unkov007_0215cf8cY *v1;
    s32 v2;

    func_ov007_0215bf84(a0, (struct Unkov007_0215bf84 *) &data_ov007_0215e380);
    v1 = func_020038a8(a0, 0x134);
    data_ov007_0215e7fc = (struct Unkov007_0215e7fcB *) v1;
    v1->mUnk_120 = a1;
    data_ov007_0215e7fc->mUnk_114 = a2;
    data_ov007_0215e7fc->mUnk_10a = 1;
    data_ov007_0215e7fc->mUnk_118 = 0;
    data_ov007_0215e7fc->mUnk_11c = 0;
    for (v2 = 0; v2 < 2; v2++) {
        data_ov007_0215e7fc->mUnk_40[v2] = 0;
        data_ov007_0215e7fc->mUnk_80[v2] = func_020038a8(a0, 0x28);
        data_ov007_0215e7fc->mUnk_c0[v2] = func_020038a8(a0, func_ov007_0215cf8c_inline(data_ov007_0215e7fc->mUnk_114));
    }
    data_ov007_0215e7fc->mUnk_3c = func_02003850(a0, 0x200, 0x20);
    func_020066f0(0xb, func_ov007_0215d0ec);
}

void func_ov007_0215cf78(struct Unkov007_0215e7fcB *a0) {
    data_ov007_0215e7fc->mUnk_00[0] = a0;
}

void func_ov007_0215cf5c(void *a0, s32 a1) {
    data_ov007_0215e7fc->mUnk_118 = a0;
    data_ov007_0215e7fc->mUnk_11c = a1;
}

s32 func_ov007_0215ceb4(void) {
    s32 v1;
    s32 v2;

    func_0206f6c4();
    v1 = 0;
    v2 = 0;
    do {
        data_ov007_0215e808[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_ov007_0215e7fc->mUnk_10c = v2;
    data_ov007_0215e7fc->mUnk_110 = v2;
    data_ov007_0215e7fc->mUnk_124 = v2;
    data_ov007_0215e7fc->mUnk_128 = v2;
    func_ov007_0215b94c((s32(*)()) func_ov007_0215c818);
    func_ov007_0215b960((s32(*)()) func_ov007_0215cb40);
    func_ov007_0215b938(func_ov007_0215c7d4);
    func_ov007_0215b924((s32(*)()) func_ov007_0215c7b8);
    data_ov007_0215e7fc->mUnk_12c = 0;
    return func_ov007_0215bcb8();
}
