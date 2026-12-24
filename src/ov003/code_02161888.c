#include "ov003/code_02161888.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020ab418.h"
#include "ov003/code_0215c368.h"
#include "ov003/code_02162568.h"

void func_ov003_02162520(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_0202674c(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_021624d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_0216248c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026984(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_02162430(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x156;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_98 = 1;
    a0->mUnk_97 = 1;
    func_02025dc4(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021623d4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x157;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_98 = 1;
    a0->mUnk_97 = 1;
    func_02025dc4(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_02162374(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x159;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0x12;
    a0->mUnk_97 = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_02162314(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x15a;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0x12;
    a0->mUnk_97 = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021622b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x15b;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0x12;
    a0->mUnk_97 = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

// non-matching: order: 11 words differ (first +0x94)
void func_ov003_02162194(struct Unk02025d80 *a0) {
    struct Unk021249c8 *v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    struct Unk0215a054 b0;
    Vec3 b12;

    a0->mUnk_152 = 0x159;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 7;
    a0->mUnk_9e = 1;
    func_02025d80(a0);
    func_02025480((struct Unk02025bfc *) a0);
    a0->mUnk_948 |= 4;
    *(struct Unk0215a054 *) &a0->mUnk_390 = *(struct Unk0215a054 *) &a0->mUnk_2e8;
    a0->mUnk_490 = 0;
    a0->mUnk_494 = 0;
    a0->mUnk_498 = 0;
    a0->mUnk_464 = a0->mUnk_484;
    v1 = func_020361ac((struct Unk02027f7c *) a0);
    if (v1 == 0) {
        return;
    }
    v2 = v1->mUnk_8c.mUnk_04;
    v3 = (v2 != 0 && v2 != 2) ? v1->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v1) == 0 : 1;
    if (v3 != 0) {
        return;
    }
    v4 = (Vec3 *) &b0;
    *(struct Unk0215a054 *) v4 = data_02159e94->mUnk_9c;
    VEC_Subtract(v4, (Vec3 *) &a0->mUnk_2e8, &b12);
    a0->mUnk_464 = VEC_Mag(&b12);
}

void func_ov003_02162144(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x168;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    func_02025e24(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021620f0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x169;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    func_02025e24(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021620c8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02162008(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_00);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161f48(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x27;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_04);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161e88(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x28;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_08);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161dc8(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x29;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_0c);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161d08(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x4c;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_10);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161c48(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x4d;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161b88(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x4e;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161ac8(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x68;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161a08(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x69;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161948(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x6a;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

// non-matching: size: 8 bytes larger (0xc8 vs 0xc0); 18 words differ (first +0x34)
void func_ov003_02161888(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0215a070 *v2;
    s32 (*v3)();
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();

    a0->mUnk_152 = 0x6b;
    a0->mUnk_154 = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    v1 = a0->mUnk_88;
    v2 = data_0215a070;
    if (v2) {
        v2 = v2->mUnk_00.mUnk_00;
    }
    v3 = data_02138510[v1];
    if (!v2) {
        v2 = 0;
    }
    func_02081208(v2, 0xf, v3);
    v4 = a0->mUnk_88;
    v5 = data_0215a070;
    if (v5) {
        v5 = v5->mUnk_00.mUnk_00;
    }
    v6 = data_021384a4[v4];
    if (!v5) {
        v5 = 0;
    }
    func_02081208(v5, 0x10, v6);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}
