#include "code_0209ea14.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02099940.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

void func_0209ef34(void) {}

void func_0209ef30(void) {}

void func_0209eec0(struct Unk0209eec0Z *a0) {
    s32 v1;

    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        default:
            return;
        case 0x17:
            func_02003db4(0xa);
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0x19:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
    }
}

void func_0209ee7c(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209ee40(void) {
    if (data_02159eb4->mUnk_b4 != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 13 words differ (first +0x8)
void func_0209edb0(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (v1->mUnk_b4 != 0x17) {
        v1->mUnk_4868 = 1;
        return;
    }
    if (func_02003a50() == 0) {
        return;
    }
    func_020d61fc();
    func_020a5bf0();
    data_02159eb4->mUnk_4868 = 1;
}

// non-matching: size, frame: 4 bytes smaller (0x398 vs 0x39c); 69 words differ (first +0x8)
struct Unk02102d24W *func_0209ea14(s32 a0, s32 a1) {
    struct Unk0215a028 *v1;
    struct Unk0209ea14Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020f9c9c *v6;
    struct Unk0209d824 *v7;
    s32 v8;
    s32 v9;
    u16 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    struct Unk021482b8 *v14;
    void *v15;
    s32 v16;
    s32 v17;
    struct Unk020cf098 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk020ff1b4Y *v22;
    struct Unk0209ea14Y b36;
    struct Unk0209ea14Z b44;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &b44;
    v2->mUnk_00 = 0;
    v2->mUnk_02 = 0;
    v2->mUnk_04 = 0;
    v2->mUnk_06 = 0;
    v2->mUnk_08 = 0;
    v2->mUnk_0a = 0;
    v2->mUnk_0c = 0;
    v2->mUnk_0e = 0;
    v2->mUnk_10 = 0;
    v2->mUnk_12 = 0;
    v2->mUnk_14 = 0;
    v2->mUnk_16 = 0;
    v3 = (u16) (a0 + 0x20);
    v4 = (u16) a0;
    v5 = (u16) (a0 + 5);
    v6 = &v1->mUnk_c4;
    v7 = &v1->mUnk_1000.mUnk_d84;
    v8 = (u16) (a0 + 0x1b);
    v9 = a1;
    v10 = a0 + 0xa;
    v11 = a0 + 0xf;
    v12 = (u16) (a0 + 6);
    if (a1 < 0 || a1 >= 0x46) {
        v9 = 0;
    }
    v13 = v7->mUnk_00;
    v14 = &v6->mUnk_68[v9];
    v15 = v13 == 3 || v13 == 4 ? func_020ed624(2, 1, v14->mUnk_00.mUnk_06, 0)
                               : func_020ed624(2, 0, v14->mUnk_00.mUnk_06, 0);
    func_020f1d00(0, v10);
    func_020f1ba4(0, (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1dec.mUnk_528.mUnk_18, v10, v4, v15);
    func_0209ac14((struct Unk0209ac14Z *) (&b44), 0xc, func_0209b034(v14, v7->mUnk_00));
    func_020f1d00(0, v11);
    func_020f1a44(0, (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1dec.mUnk_528.mUnk_18, v11, v5, &b44, 7);
    if (v7->mUnk_00 == 2) {
        v16 = v14->mUnk_00.mUnk_0c;
        if (v7->mUnk_04 == 4) {
            v17 = 0;
            if (func_020d04f8() > 0) {
                do {
                    v18 = func_0209a238(v17);
                    if (v18 && v14->mUnk_00.mUnk_02 == v18->mUnk_06) {
                        v16--;
                    }
                    v17++;
                } while (v17 < func_020d04f8());
            }
        }
        b36.mUnk_00 = 0x78;
        v19 = v16 / 0xa;
        b36.mUnk_06 = 0;
        b36.mUnk_02 = v19 % 0xa + 0x30;
        b36.mUnk_04 = v16 % 0xa + 0x30;
        func_020f1a44(0, func_02103290(2), v10, v12, &b36, 7);
    }
    v20 = v7->mUnk_00;
    if (v20 == 3) {
        return (struct Unk02102d24W *) v20;
    }
    if (v20 == 4) {
        return func_020ff5e8((u16 *) 2, v3, func_02102cd0(2, v3), v6->mUnk_940[a1].mUnk_00, v6->mUnk_940[a1].mUnk_04,
                             v6->mUnk_940[a1].mUnk_08, 1, 1);
    }
    v21 = v14->mUnk_00.mUnk_04;
    v22 = 0;
    switch (v21) {
        case 0:
            v22 = (struct Unk020ff1b4Y *) 1;
            break;
        case 1:
            v22 = (struct Unk020ff1b4Y *) 2;
            break;
        case 2:
            v22 = (struct Unk020ff1b4Y *) 3;
            break;
        case 3:
            v22 = (struct Unk020ff1b4Y *) 4;
            break;
        case 4:
            v22 = (struct Unk020ff1b4Y *) 5;
            break;
        case 5:
            v22 = (struct Unk020ff1b4Y *) 6;
            break;
        case 6:
            v22 = (struct Unk020ff1b4Y *) 7;
            break;
    }
    return func_020ff75c(v22, (u16 *) 2, v8, v14->mUnk_00.mUnk_08, a0 + 8);
}
