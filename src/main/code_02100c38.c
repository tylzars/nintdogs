#include "main/code_02100c38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"

void func_02100c38(s32 a0, s32 a1) {
    s32 v16;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v3;
    s32 v15;
    s32 v5;
    struct Unk02100c38 *v4;
    s32 v6;
    struct Unk020f9c9c *v2;
    s32 v10;
    s32 v1;
    u16 b16[18];

    v1 = a1;
    v2 = &data_02159eb4->mUnk_c4;
    v3 = 0;
    func_021013cc((struct Unk02101258B *) b16, a0);
    if (v1 < 0 || v1 >= 0x46) {
        v1 = 0;
    }
    v4 = &v2->mUnk_94[v1];
    func_02101258((struct Unk020ffcb4 *) v2, (struct Unk02101258B *) b16, v4);
    func_020ff75c(5, 2, b16[0], v4->mUnk_08, a0);
    v6 = v4->mUnk_02;
    for (v5 = 0; v5 < 3; v5++) {
        v3 += v6 == v2->mUnk_954[v5] ? 1 : 0;
        v3 += v6 == v2->mUnk_95a[v5] ? 1 : 0;
    }
    v10 = 0;
    if (v2->mUnk_00 <= 0) {
        return;
    }
    v11 = 0x28;
    v12 = 0;
    v13 = 0x2a;
    do {
        v14 = (v4->mUnk_02 == v2->mUnk_954[func_0209a094(v10)]);
        if (v14 != 0) {
            v15 = 0x29;
        } else {
            v16 = v4->mUnk_0c;
            if (v3 >= v16) {
                v15 = 0x2a;
            } else {
                v15 = 0x28;
            }
        }
        func_02102c14(2, b16[v10 + 7], v14);
        func_02103240(2, b16[v10 + 4], func_02103268(2, v15));
        v10++;
    } while (v10 < v2->mUnk_00);
}
