#include "main/code_02100c38.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "main/code_0209e17c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ffcb4.h"
#include "main/code_02100dd8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

// non-matching: size: 4 bytes smaller (0x19c vs 0x1a0); 48 words differ (first +0x8)
void func_02100c38(s32 a0, s32 a1) {
    s32 v16;
    s32 v15;
    struct Unk020edc34 *v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unk02100c38 *v4;
    s32 v3;
    struct Unk020f9c9c *v2;
    s32 v1;
    u16 b16[18];

    v1 = a1;
    v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_c4;
    v3 = 0;
    func_021013cc((struct Unk02101258B *) b16, a0);
    if (v1 < 0 || v1 >= 0x46) {
        v1 = 0;
    }
    v4 = &v2->mUnk_94[v1];
    func_02101258((struct Unk02100dd8 *) v2, (struct Unk02101258Y *) b16, v4);
    func_020ff75c((struct Unk020ff1b4Y *) 5, (u16 *) 2, b16[0], v4->mUnk_08, a0);
    v5 = 0;
    v6 = v4->mUnk_02;
    do {
        v7 = v2->mUnk_95a[v5];
        v8 = v6 == v2->mUnk_954[v5];
        if (v6 == v7) {
            v7 = 1;
        }
        v9 = v3 + v8;
        if (v6 != v7) {
            v7 = 0;
        }
        v5++;
        v3 = v9 + v7;
    } while (v5 < 3);
    v10 = 0;
    if (v2->mUnk_00 <= 0) {
        return;
    }
    v11 = 0x28;
    v12 = 0;
    v13 = 0x2a;
    do {
        v14 = (struct Unk020edc34 *) (v4->mUnk_02 == v2->mUnk_954[func_0209a094(v10)]);
        if (v14 != 0) {
            v15 = 0x29;
        } else {
            v16 = v4->mUnk_0c;
            v15 = v3 >= v16 ? 0x2a : 0x28;
        }
        func_02102c14(2, b16[v10 + 7], v14);
        func_02103240(2, b16[v10 + 4], func_02103268(2, v15));
        v10++;
    } while (v10 < v2->mUnk_00);
}
