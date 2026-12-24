#include "code_020a5ee4.h"
#include "code_020a54c0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "code_020bd3bc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c27d0.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020b89fc.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

u16 data_0213e718 = 6;

static inline struct Unk021249c8 *func_020a6080_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

s32 func_020a6080(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk021249c8 *v3;

    v1 = func_020a60fc(a1);
    v3 = func_020a6080_inline(v1);
    if (!v3) {
        return -1;
    }
    v3->mUnk_8c.mUnk_10 = a0;
    v3->mUnk_8c.mUnk_12 = 0;
    func_020a742c(v3, a2, -1, -1);
    return v1;
}

void func_020a5fdc(void) {
    struct Unk021249c8 *v2;
    s16 v3;
    u8 v4;
    enum { func_020a5fdc_enum } v5;

    v5 = 1;
    v4 = v5 + 6;
    for (v3 = 0; v3 < data_021555f8->mUnk_20; v3++) {
        if (func_020a6080_inline(v3)) {
            v4++;
        }
    }
    v2 = func_020a6080_inline(0);
    if (v2) {
        func_020a7124((struct Unk020a7124 *) v2, (u8) (v4 + 1));
    }
}

struct Unk021555f4 *func_020a5fcc(void) {
    return data_021555f4;
}

struct Unk021555f4 *func_020a5ee4(struct Unk0207d42cB **a0) {
    struct Unk021555f4 *v1;

    data_021555f4 = func_020038a8((s32 *) a0, 0x340);
    func_020a7e78(a0);
    func_020c9e1c((struct Unk020c9990X *) data_021555f4);
    func_020ca4b0((struct Unk021249c8 *) data_021555f4, func_020a561c);
    v1 = data_021555f4;
    v1->mUnk_6c = data_02124e64[0xe2];
    v1->mUnk_6e = data_02124e64[0xe3];
    data_021555f4->mUnk_74 = 0x1000;
    data_021555f4->mUnk_78 = 0x2bc000;
    data_021555f4->mUnk_30.y = 0x8000;
    data_021555f4->mUnk_7c = 0;
    data_021555f4->mUnk_82 = 1;
    data_021555f4->mUnk_84 = 0;
    data_021555f4->mUnk_86 = 0;
    data_021555f4->mUnk_80 = 0;
    func_020a7e78(a0);
    func_020066f0(data_0213e718, func_020a54c0);
    return data_021555f4;
}
