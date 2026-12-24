#include "code_020b2a54.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02068654.h"
#include "code_020b23f4.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ffd8f8.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02033bf4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b7674.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "scan_text_random.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_020c27d0.h"
#include "main/code_0210e4ac.h"
#include "ov006/code_02160088.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067ef8.h"
#include "code_02089a4c.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "main/code_020dbb00.h"

s32 data_0213ec84 = 0x34cd;
s32 data_0213ecfc = 0x3ccd;
s32 data_0213edc4 = 0x219a;
s32 data_0213edc8 = 0x1266;
s32 data_0213edcc = 0x6000;
s32 data_0213edd0 = 0x2c00;
s32 data_0213edd4 = 0x1000;
s32 data_0213edd8 = 0x74cd;
s32 data_0213eddc = 0x2000;
s32 data_0213ede0 = 0xa66;
s32 data_0213ede4 = 0x6000;
s32 data_0213ede8 = 0x2333;
s32 data_0213edec = 0xccd;
s32 data_0213edf0 = 0x7000;
s32 data_0213edf4 = 0x2b33;
s32 data_0213edf8 = 0x1666;
s32 data_0213ee00 = 0x219a;
s32 data_0213ee04 = 0x3ccd;
s32 data_0213ee08 = 0x2b33;
s32 data_0213ee0c = 0x1666;
s32 data_0213ee10 = 0x3ccd;
s32 data_0213ee14 = 0x34cd;
s32 data_0213ee18 = 0x219a;
s32 data_0213ee1c = 0x3ccd;
s32 data_0213ee20 = 0x2ccd;
s32 data_0213ee24 = 0x3400;
s32 data_0213ee28 = 0x5000;
s32 data_0213ee2c = 0x3333;
s32 data_0213ee30 = 0x3000;
s32 data_0213ee34 = 0x619a;
s32 data_0213ee38 = 0x3000;
s32 data_0213ee3c = 0x2800;
s32 data_0213ee40 = 0x5000;
s32 data_0213ee44 = 0x3000;
s32 data_0213ee48 = 0x2800;
s32 data_0213ee4c = 0x5000;

static inline void func_020b5eb0_inline(struct Unk020b8774B *a0, Vec3 *a1, s32 a2, s32 *a3, s32 *a4, s32 *a5) {
    s32 v3;
    s32 v2;
    s32 v1;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *a3;
    v2 = *a4;
    v3 = *a5;
    v4 = func_01ffdb08(a2);
    a0->mUnk_00 = *a1;
    a0->mUnk_00.y = v3;
    func_020b2a54(v4, &a0->mUnk_0c);
    v5 = func_02028120(v4);
    a0->mUnk_0c.y = (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v6 = func_02028120(v4);
    v7 = func_02068654(func_02067ca0((s32) (((s64) v1 * v6 + 0x800) >> 12), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v7 * 0x1680000 + 0x80000) >> 20);
}

void func_020b5eb0(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee44, &data_0213ee48, &data_0213ee4c);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee38, &data_0213ee3c, &data_0213ee40);
    }
}

void func_020b5c8c(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee2c, &data_0213ee30, &data_0213ee34);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee20, &data_0213ee24, &data_0213ee28);
    }
}

void func_020b5a68(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee14, &data_0213ee18, &data_0213ee1c);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee08, &data_0213ee0c, &data_0213ee10);
    }
}

void func_020b5844(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ec84, &data_0213ee00, &data_0213ee04);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edf4, &data_0213edf8, &data_0213ecfc);
    }
}

void func_020b5620(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ede8, &data_0213edec, &data_0213edf0);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213eddc, &data_0213ede0, &data_0213ede4);
    }
}

void func_020b53fc(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edd0, &data_0213edd4, &data_0213edd8);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edc4, &data_0213edc8, &data_0213edcc);
    }
}

s32 data_0213edbc = 0x3800;
s32 data_0213edb8 = 0x3000;
s32 data_0213edb4 = 0x2666;
s32 data_0213edb0 = 0x1e66;
s32 data_0213edac = 0x2800;
s32 data_0213eda8 = 0x2000;
s32 data_0213eda4 = 0x1800;
s32 data_0213eda0 = 0x2333;
s32 data_0213ed9c = 0x3000;
s32 data_0213ed98 = 0x299a;
s32 data_0213ed94 = 0x3000;
s32 data_0213ed90 = 0x3000;
s32 data_0213ed8c = 0x2666;
s32 data_0213ed88 = 0x2800;
s32 data_0213ed84 = 0x5000;
s32 data_0213ed80 = 0x2800;
s32 data_0213ed7c = 0x3000;
s32 data_0213ed78 = 0x3000;
s32 data_0213ed74 = 0x2ccd;
s32 data_0213ed70 = 0x3000;
s32 data_0213ed6c = 0x2b33;
s32 data_0213ed68 = 0x299a;
s32 data_0213ed64 = 0x34cd;
s32 data_0213ed60 = 0x2b33;
s32 data_0213ed5c = 0x2000;
s32 data_0213ed58 = 0x3000;
s32 data_0213ed54 = 0x3000;
s32 data_0213ed50 = 0x1800;
s32 data_0213ed4c = 0x2800;
s32 data_0213ed48 = 0x2800;
s32 data_0213ed44 = 0x1333;
s32 data_0213ed40 = 0x2333;
s32 data_0213edc0 = 0x8000;

void func_020b52f4(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    s32 v7;
    s32 v6;
    s32 v5;
    void *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = data_0213edb8;
    v2 = data_0213edbc;
    v3 = data_0213edc0;
    v4 = func_01ffdb08(a2);
    a0->mUnk_00 = *a1;
    a0->mUnk_00.y = v3;
    func_020b2a54(v4, &a0->mUnk_0c);
    v5 = func_02028120(v4);
    a0->mUnk_0c.y = (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v6 = func_02028120(v4);
    v7 = func_02068654(func_02067ca0((s32) (((s64) v1 * v6 + 0x800) >> 12), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v7 * 0x1680000 + 0x80000) >> 20);
}

static inline void func_020b50d0_inline(struct Unk020b8774B *a0, Vec3 *a1, s32 a2, s32 *a3, s32 *a4, s32 *a5) {
    s32 v3;
    s32 v2;
    s32 v1;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *a3;
    v2 = *a4;
    v3 = *a5;
    v4 = func_01ffdb08(a2);
    a0->mUnk_00 = *a1;
    a0->mUnk_00.y = v3;
    func_020b2a54(v4, &a0->mUnk_0c);
    v5 = func_02028120(v4);
    a0->mUnk_0c.y = (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v6 = func_02028120(v4);
    v7 = func_02068654(func_02067ca0((s32) (((s64) v1 * v6 + 0x800) >> 12), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v7 * 0x1680000 + 0x80000) >> 20);
}

void func_020b50d0(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213edac, &data_0213edb0, &data_0213edb4);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213eda0, &data_0213eda4, &data_0213eda8);
    }
}

void func_020b4eac(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed94, &data_0213ed98, &data_0213ed9c);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed88, &data_0213ed8c, &data_0213ed90);
    }
}

void func_020b4c88(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed7c, &data_0213ed80, &data_0213ed84);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed70, &data_0213ed74, &data_0213ed78);
    }
}

void func_020b4a64(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed64, &data_0213ed68, &data_0213ed6c);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed58, &data_0213ed5c, &data_0213ed60);
    }
}

void func_020b4840(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed4c, &data_0213ed50, &data_0213ed54);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed40, &data_0213ed44, &data_0213ed48);
    }
}

s32 data_0213ed3c = 0x14000;

s32 data_0213ed08 = 0x14000;
s32 data_0213ed0c = 0x12000;
s32 data_0213ed10 = 0x6800;
s32 data_0213ed14 = 0x18f6;
s32 data_0213ed18 = 0x1000;
s32 data_0213ed1c = 0x1c7b;
s32 data_0213ed20 = 0x548;
s32 data_0213ed24 = 0x1f85;
s32 data_0213ed28 = 0x5ec;
s32 data_0213ed2c = 0x1852;
s32 data_0213ed30 = 0x1b33;
s32 data_0213ed34 = 0x50000;
s32 data_0213ed38 = 0xa000;
u16 data_0215561c;
u16 data_02155620;
s32 data_02155624;
s32 data_02155630;

void func_020b47fc(struct Unk020b47fcX *a0, struct Unk020b47fcW *a1, struct Unk020b47fcV *a2) {
    if (!a2) {
        return;
    }
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_0c = a2->mUnk_bc;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0x14000;
}

void func_020b4754(struct Unk020b8774B *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    Vec3 b0;
    struct Unk020b4754Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.x;
    b0.y = 0;
    b0.x = v1;
    v2 = &b0;
    b0.z = -a0->mUnk_00.z;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    b12.mUnk_00 = a0->mUnk_00.x;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = a0->mUnk_00.z;
    func_01ff832c(v3, &b0, (Vec3 *) &b12, &a0->mUnk_0c);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ed3c;
}

void func_020b450c(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v6;
    s32 v5;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    Vec3 b0;
    struct Unk020b450cY b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.x;
    b0.y = 0;
    b0.x = v1;
    v2 = &b0;
    b0.z = -a0->mUnk_00.z;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    b12.mUnk_00 = a0->mUnk_00.x;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = a0->mUnk_00.z;
    func_01ff832c(v3, &b0, (Vec3 *) &b12, &a0->mUnk_0c);
    v4 = 0;
    a0->mUnk_18.x = v4;
    a0->mUnk_18.y = 0x1000;
    v5 = 0;
    a0->mUnk_18.z = v4;
    v6 = 0x64000;
    for (v7 = 0; v7 < 3; v7++) {
        v8 = func_01ffdb08((s16) v7);
        if (v8 != 0) {
            v9 = func_02028120(v8);
            if (v6 > v9) {
                v6 = v9;
            }
            v4++;
            if (v5 < v9) {
                v5 = v9;
            }
        }
    }
    v10 = func_020a7e48();
    v11 = func_02033bf4();
    v12 = v11 / 2;
    if (v4 == 3) {
        v17 = v12 * 7;
        v14 = v17 / 6;
        v18 = data_0213ed1c;
        a0->mUnk_00.y = data_0213ed20 + (s32) (((s64) v18 * v14 + 0x800) >> 12);
    } else if (v4 == 2) {
        v13 = v12 * 3;
        v14 = v13 / 2;
        v15 = data_0213ed24;
        a0->mUnk_00.y = data_0213ed28 + (s32) (((s64) v15 * v14 + 0x800) >> 12);
    } else {
        v14 = v12 << 1;
        v16 = data_0213ed2c;
        a0->mUnk_00.y = data_0213ed30 + (s32) (((s64) v16 * v14 + 0x800) >> 12);
    }
    v19 = FX_Atan2Idx(func_02067ca0(v14, a2), v10);
    v21 = (s32) (((s64) v19 * 0x1680000 + 0x80000) >> 20);
    v20 = data_0213ed38;
    if (v21 < v20) {
        v21 = v20;
    }
    v22 = data_0213ed34;
    if (v21 > v22) {
        v21 = v22;
    }
    a0->mUnk_24 = v21;
}

void func_020b43d0(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 b0;
    struct Unk020b43d0Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.x;
    b0.y = 0;
    b0.x = v1;
    v2 = &b0;
    b0.z = -a0->mUnk_00.z;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    v4 = a0->mUnk_00.x;
    b12.mUnk_04 = 0;
    b12.mUnk_00 = v4;
    b12.mUnk_08 = a0->mUnk_00.z;
    func_01ff832c(v3, &b0, (Vec3 *) &b12, &a0->mUnk_0c);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v5 = func_020a7e48();
    v6 = func_02028120(func_01ffdb08(a3)) << 1;
    v7 = v6 / 2 << 1;
    v8 = data_0213ed14;
    a0->mUnk_00.y = data_0213ed18 + (s32) (((s64) v8 * v7 + 0x800) >> 12);
    v9 = FX_Atan2Idx(func_02067ca0(v7, a2), v5);
    a0->mUnk_24 = (s32) (((s64) v9 * 0x1680000 + 0x80000) >> 20);
}

static inline s32 func_020b4310_inline(s32 a0) {
    return MUL_FIXED12_ROUNDED_S64(data_0213ed10, a0);
}

void func_020b4310(struct Unk020b8774B *a0, Vec3 *a1, s32 a2) {
    void *v1;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(a2);
    a0->mUnk_00 = *a1;
    func_020b2a54(v1, &a0->mUnk_0c);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v3 = func_02028120(v1);
    v4 = func_02068654(func_02067ca0(func_020b4310_inline(v3), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v4 * 0x1680000 + 0x80000) >> 20);
}

void func_020b4230(void) {
    s32 v1;
    s32 v2;
    enum { func_020b4230_enum } v3;
    s32 v4;
    s64 v5;

    v1 = rand();
    v2 = rand();
    v3 = (v2 << 0xc) / 0x7fff;
    v4 = (s32) (((s64) v3 * 0x168000 + 0x800) >> 12);
    v5 = ((s64) v4 * 0xb60b60b60bLL + 0x80000000000);
    data_02155620 = (s32) (v5 >> 44);
    if (v1 < 0x3fff) {
        data_02155630 = 0x1000;
        return;
    }
    if (v1 < 0x5fff) {
        data_02155630 = 0x3000;
    } else {
        data_02155630 = 0xa000;
    }
}

void func_020b410c(struct Unk020b8774B *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_01ffdb08(a1);
    func_020b2a54(v1, &a0->mUnk_0c);
    v2 = data_0213ed0c;
    v3 = func_02028120(v1);
    v4 = (s64) v3 * v2;
    func_020b780c(a0, &a0->mUnk_0c, (s32) ((v4 + 0x800) >> 12), 0, data_02155620);
    a0->mUnk_00.y = data_02155630;
    v5 = a0->mUnk_00.z;
    v6 = a0->mUnk_00.x;
    v7 = data_02159e78->mUnk_0c;
    if (FX_Sqrt((s32) (((s64) v6 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12)) > v7) {
        if (a0->mUnk_00.y < 0x8000) {
            a0->mUnk_00.y = 0x8000;
        }
    } else if (a0->mUnk_00.y < 0x1000) {
        a0->mUnk_00.y = 0x1000;
    }
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ed08;
}

static inline s32 func_020b3ea4_inline(s32 a0, s32 a1, u32 *a2) {
    s32 v1;

    if (a0 < a1) {
        v1 = 1;
        a0 = a1;
    } else {
        v1 = 0;
    }
    *a2 = v1;
    return a0;
}

void func_020b3ea4(struct Unk020b8774B *a0, void *a1, s32 a2, void *a3, s32 a4, struct Unk020b8774B *a5, s32 a6, s32 a7,
                   s32 a8) {
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v19;
    s32 v20;
    Vec3 b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;

    VEC_Add(a1, a3, &b8);
    b8.x = MUL_FIXED12_ROUNDED_S64(b8.x, 0x800);
    b8.y = MUL_FIXED12_ROUNDED_S64(b8.y, 0x800);
    b8.z = MUL_FIXED12_ROUNDED_S64(b8.z, 0x800);
    VEC_Subtract(a1, (Vec3 *) a5, &b20);
    VEC_Subtract(a3, (Vec3 *) a5, &b32);
    func_020b7674(&b44, &b56, &b68, (Vec3 *) a5, &b8);
    v4 = VEC_DotProduct(&b20, &b68);
    v5 = VEC_DotProduct(&b20, &b44);
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = func_02067ca0(a2 + v5, v4);
    v7 = VEC_DotProduct(&b32, &b68);
    v8 = VEC_DotProduct(&b32, &b44);
    if (v8 <= 0) {
        v8 = -v8;
    }
    v9 = func_02067ca0(a4 + v8, v7);
    if (v9 > v6) {
        v6 = v9;
    }
    v10 = VEC_DotProduct(&b20, &b68);
    v11 = VEC_DotProduct(&b20, &b56);
    if (v11 <= 0) {
        v11 = -v11;
    }
    v12 = func_02067ca0(a2 + v11, v10);
    v13 = VEC_DotProduct(&b32, &b68);
    v14 = VEC_DotProduct(&b32, &b56);
    if (v14 <= 0) {
        v14 = -v14;
    }
    v15 = func_02067ca0(a4 + v14, v13);
    if (v15 > v12) {
        v12 = v15;
    }
    v16 = func_02067ca0(v6, a6);
    v16 = func_020b3ea4_inline(v16, v12, (u32 *) &v17);
    v19 = func_02068654(v16);
    v20 = (s32) (((s64) v19 * 0x1680000 + 0x80000) >> 20);
    if (v20 < a7) {
        v20 = a7;
    }
    if (v20 > a8) {
        v20 = a8;
    }
    a0->mUnk_00 = a5->mUnk_00;
    a0->mUnk_0c = b8;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = v20;
}

void func_020b3dac(void) {
    s32 v1;
    enum { func_020b3dac_enum } v2;
    s32 v3;
    s64 v4;
    s32 v5;
    enum { func_020b3dac_enum2 } v6;

    v1 = rand();
    v2 = (v1 << 0xc) / 0x7fff;
    v3 = (s32) (((s64) v2 * 0xf0000 + 0x800) >> 12) + 0x3c000;
    v4 = ((s64) v3 * 0xb60b60b60bLL + 0x80000000000);
    data_0215561c = (s32) (v4 >> 44);
    v5 = rand();
    v6 = (v5 << 0xc) / 0x7fff;
    data_02155624 = (s32) (((s64) v6 * 0x1b000 + 0x800) >> 12) + 0x3000;
}

void func_020b3cd8(void *a0, s32 a1, struct Unk020b3cd8Y *a2, s32 a3) {
    void *v1;
    s32 v2;
    struct Unk020b3cd8X *v3;
    struct Unk020b3cd8W b20;
    Vec3 b32;
    struct Unk020b3cd8X b44;
    Vec3 b56;

    v1 = func_01ffdb08(a1);
    if (!a2) {
        return;
    }
    v2 = data_0215561c;
    b56.x = 0;
    b56.y = 0;
    b56.z = 0;
    func_020b780c((struct Unk020b8774B *) (&b20), &b56, data_02159e78->mUnk_0c, 0, v2);
    b20.mUnk_04 = data_02155624;
    func_02027658(v1, &b32);
    v3 = &b44;
    v3->mUnk_00 = a2->mUnk_bc;
    func_020b3ea4(a0, &b32, 0x1000, v3, 0xa000, (struct Unk020b8774B *) (&b20), a3, 0xa000, 0x3c000);
}

s32 data_0213ec48 = -28672;
s32 data_0213ec60 = 0x1ccd;
s32 data_0213ec64 = 0x2666;
s32 data_0213ec68 = 0xa000;
s32 data_0213ec6c = 0x2000;
s32 data_0213ec70 = 0xf000;
s32 data_0213ec74 = 0x3000;
s32 data_0213ec78 = -12288;
s32 data_0213ec7c = 0xd800;
s32 data_0213ec80 = 0x2c00;
s32 data_0213ec88 = 0x2666;
s32 data_0213ec8c = 0x1800;
s32 data_0213ec90 = 0x2000;
s32 data_0213ec94 = 0x1666;
s32 data_0213ec98 = 0x800;
s32 data_0213ec9c = 0x8000;
s32 data_0213eca0 = 0x5000;
s32 data_0213eca4 = 0x2000;
s32 data_0213eca8 = 0x1666;
s32 data_0213ecac = 0x14000;
s32 data_0213ecb0 = 0xf000;
s32 data_0213ecb4 = 0x1e000;
s32 data_0213ecb8 = 0x1b000;
s32 data_0213ecbc = 0x13000;
s32 data_0213ecc0 = 0x14000;
s32 data_0213ecc4 = 0x4000;
s32 data_0213ecc8 = 0x4800;
s32 data_0213eccc = -26624;
s32 data_0213ecd0 = 0x14000;
s32 data_0213ecd4 = 0x4000;
s32 data_0213ecd8 = 0x4800;
s32 data_0213ecdc = -26624;
s32 data_0213ece0 = 0x4000;
s32 data_0213ece4 = 0x2000;
s32 data_0213ece8 = 0xf000;
s32 data_0213ecec = 0x11000;
s32 data_0213ecf0 = 0x3000;
s32 data_0213ecf4 = 0xa000;
s32 data_0213ecf8 = 0x1852;
s32 data_0213ed00 = 0x1b33;
s32 data_0213ed04 = 0x10000;
s32 data_0213edfc = 0x3800;
s32 data_02155628;
s32 data_0215562c;

void func_020b3b60(struct Unk020b3b60 *a0, s32 a1, s32 a2) {
    struct Unk020b3b60Z *v1;
    const s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    const s16 *v6;
    MtxFx43 *v7;
    const s16 *v8;
    MtxFx43 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    MtxFx43 b0;
    MtxFx43 b48;

    v1 = func_0200c488(0xf, a1);
    a0->mUnk_00 = v1->mUnk_08;
    v2 = data_02124e64;
    v3 = v1->mUnk_02 >> 4 << 1;
    v4 = v1->mUnk_04;
    v5 = v1->mUnk_06;
    MTX_RotX43_(&b0, v2[v3], v2[v3 + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(&b48, v6[v4 >> 4 << 1], v6[(v4 >> 4 << 1) + 1]);
    v7 = &b0;
    func_01ff810c(v7, &b48, v7);
    v8 = data_02124e64;
    MTX_RotZ43_(&b48, v8[v5 >> 4 << 1], v8[(v5 >> 4 << 1) + 1]);
    v9 = &b0;
    func_01ff810c(v9, &b48, v9);
    v10 = b0.mRows[2].x;
    a0->mUnk_0c = v1->mUnk_08.mUnk_00 + (s32) (((s64) a2 * v10 + 0x800) >> 12);
    v11 = b0.mRows[2].y;
    a0->mUnk_10 = v1->mUnk_08.mUnk_04 + (s32) (((s64) a2 * v11 + 0x800) >> 12);
    v12 = b0.mRows[2].z;
    a0->mUnk_14 = v1->mUnk_08.mUnk_08 + (s32) (((s64) a2 * v12 + 0x800) >> 12);
    v13 = b0.mRows[1].z;
    v14 = b0.mRows[1].y;
    a0->mUnk_18 = b0.mRows[1].x;
    a0->mUnk_1c = v14;
    a0->mUnk_20 = v13;
    v15 = v1->mUnk_28 << 0xc;
    a0->mUnk_24 = v15 / 2;
}

void func_020b3a08(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    struct Unk020b3a08Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.x;
    b0.y = 0;
    b0.x = v1;
    v2 = &b0;
    b0.z = -a0->mUnk_00.z;
    v3 = data_0213ed04;
    func_02006a20(v2, v2);
    v4 = a0->mUnk_00.x;
    b12.mUnk_04 = 0;
    b12.mUnk_00 = v4;
    b12.mUnk_08 = a0->mUnk_00.z;
    func_01ff832c(v3, &b0, (Vec3 *) &b12, &a0->mUnk_0c);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v5 = func_020a7e48();
    v7 = (func_02028120(func_01ffdb08(a3)) << 1) / 2;
    v8 = data_0213ec80;
    v9 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    v10 = data_0213ecf8;
    a0->mUnk_00.y = data_0213ed00 + (s32) (((s64) v10 * v9 + 0x800) >> 12);
    v11 = FX_Atan2Idx(func_02067ca0(v9, a2), v5);
    a0->mUnk_24 = (s32) (((s64) v11 * 0x1680000 + 0x80000) >> 20);
}

void func_020b382c(struct Unk020b31c4 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    void *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk020b382cW b36;

    v1 = func_020a7e48();
    v2 = func_01ffdb08(a3);
    v3 = data_0213ecf4;
    b0.x = -a1->mUnk_00.x;
    b0.y = 0;
    v4 = &b0;
    b0.z = -a1->mUnk_00.z;
    func_02006a20(v4, v4);
    v5 = a1->mUnk_00.x;
    b12.y = 0;
    b12.x = v5;
    b12.z = a1->mUnk_00.z;
    func_01ff832c(v3, &b0, &b12, (Vec3 *) a0);
    v7 = func_02028120(v2);
    a0->mUnk_00.mUnk_00.y = data_0213ecec + (s32) (((s64) data_0213ecf0 * v7 + 0x800) >> 12);
    v8 = data_0213ece8;
    b24.x = -a1->mUnk_00.x;
    b24.y = 0;
    v9 = &b24;
    b24.z = -a1->mUnk_00.z;
    func_02006a20(v9, v9);
    v10 = a1->mUnk_00.x;
    b36.mUnk_04 = 0;
    b36.mUnk_00 = v10;
    b36.mUnk_08 = a1->mUnk_00.z;
    func_01ff832c(v8, &b24, (Vec3 *) &b36, &a0->mUnk_00.mUnk_0c);
    a0->mUnk_00.mUnk_0c.y = data_0213ece4;
    a0->mUnk_00.mUnk_18.x = 0;
    a0->mUnk_00.mUnk_18.y = 0x1000;
    a0->mUnk_00.mUnk_18.z = 0;
    v12 = (func_02028120(v2) << 1) / 2;
    v13 = data_0213ece0;
    v14 = FX_Atan2Idx(func_02067ca0((s32) (((s64) v12 * v13 + 0x800) >> 12), a2), v1);
    a0->mUnk_00.mUnk_24 = (s32) (((s64) v14 * 0x1680000 + 0x80000) >> 20);
}

static inline void func_020b3708_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        func_02006a20(a0, a0);
    }
}

void func_020b3708(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    s32 v1;
    s32 v2;

    if (!a1) {
        return;
    }
    b24 = a1->mUnk_bc;
    v1 = a1->mUnk_e8;
    v2 = a1->mUnk_e4;
    b0.x = a1->mUnk_e0;
    b0.y = v2;
    b0.z = v1;
    b12.x = 0;
    b12.y = 0x1000;
    b12.z = 0;
    if (b0.y > 0) {
        b0.y = b0.y / 2;
        func_020b3708_inline(&b0);
    }
    func_01ff832c(data_0213ecdc, &b0, &b24, (Vec3 *) a0);
    func_01ff832c(data_0213ecd8, &b12, (Vec3 *) a0, (Vec3 *) a0);
    func_01ff832c(data_0213ecd4, &b0, &b24, &a0->mUnk_00.mUnk_0c);
    a0->mUnk_00.mUnk_18.x = 0;
    a0->mUnk_00.mUnk_18.y = 0x1000;
    a0->mUnk_00.mUnk_18.z = 0;
    a0->mUnk_00.mUnk_24 = data_0213ecd0;
}

void func_020b35b4(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1) {
    s32 v1;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    u8 b36[16];

    if (!a1) {
        return;
    }
    v1 = a1->mUnk_94;
    if (v1 != 0x40 && v1 != 0x41 && v1 != 0x42) {
        return;
    }
    if (func_0210f094(a1) != 0) {
        b24 = a1->mUnk_bc;
        VEC_Subtract(&b24, &a0->mUnk_00.mUnk_0c, (Vec3 *) b36);
        VEC_Add((Vec3 *) a0, (Vec3 *) b36, (Vec3 *) a0);
        a0->mUnk_00.mUnk_0c = b24;
    } else {
        v3 = &b24;
        *v3 = a1->mUnk_bc;
        v4 = a1->mUnk_e8;
        v5 = a1->mUnk_e4;
        v6 = data_0213eccc;
        b0.x = a1->mUnk_e0;
        b0.y = v5;
        b0.z = v4;
        b12.x = 0;
        b12.y = 0x1000;
        b12.z = 0;
        func_01ff832c(v6, &b0, v3, (Vec3 *) a0);
        func_01ff832c(data_0213ecc8, &b12, (Vec3 *) a0, (Vec3 *) a0);
        func_01ff832c(data_0213ecc4, &b0, &b24, &a0->mUnk_00.mUnk_0c);
    }
    a0->mUnk_00.mUnk_18.x = 0;
    a0->mUnk_00.mUnk_18.y = 0x1000;
    a0->mUnk_00.mUnk_18.z = 0;
    a0->mUnk_00.mUnk_24 = data_0213ecc0;
}

void func_020b34c8(struct Unk020b8774B *a0, s32 a1) {
    void *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_01ffdb08(a1);
    if (v1 != 0) {
        func_ov006_0216018c((struct Unkov006_0216018c *) &b0);
        func_020b2a54(v1, &b12);
        VEC_Subtract(&b0, &b12, &b24);
        func_020c2c3c(&b24, 0x1e000);
        func_01ff832c(0x800, &b24, &b12, &a0->mUnk_0c);
    } else {
        a0->mUnk_0c = ((struct Unk020b34c8Z *) func_0200c488(0, 0))->mUnk_08;
    }
    a0->mUnk_00 = a0->mUnk_0c;
    a0->mUnk_00.y = a0->mUnk_00.y + data_0213ecbc;
    a0->mUnk_00.z = a0->mUnk_00.z + data_0213ecb8;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ecb4;
}

void func_020b33ac(struct Unk020b8774B *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_ov006_021601ac();
    switch (v1) {
        case 1:
        case 2:
        case 3:
            v2 = data_0213ecac;
            func_020b2a54(func_01ffdb08(a1), &a0->mUnk_0c);
            a0->mUnk_00 = a0->mUnk_0c;
            a0->mUnk_00.y = a0->mUnk_00.y + data_0213ecbc;
            a0->mUnk_00.z = a0->mUnk_00.z + data_0213ecb8;
            a0->mUnk_18.x = 0;
            a0->mUnk_18.y = 0x1000;
            a0->mUnk_18.z = 0;
            a0->mUnk_24 = v2;
            return;
    }
    v3 = data_0213ecb0;
    func_020b2a54(func_01ffdb08(a1), &a0->mUnk_0c);
    a0->mUnk_00 = a0->mUnk_0c;
    a0->mUnk_00.y = a0->mUnk_00.y + data_0213ecbc;
    a0->mUnk_00.z = a0->mUnk_00.z + data_0213ecb8;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = v3;
}

void func_020b31c4(struct Unk020b31c4 *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = func_01ffdb08(a1);
    v2 = data_0213ec9c;
    v3 = func_02028120(v1);
    v5 = data_0213eca0 + (s32) (((s64) v3 * v2 + 0x800) >> 12);
    v4 = data_0213eca4;
    v6 = func_02028120(v1);
    v7 = data_0213eca8 + (s32) (((s64) v6 * v4 + 0x800) >> 12);
    a0->mUnk_00.mUnk_00.x = data_0215562c;
    a0->mUnk_00.mUnk_00.y = v7;
    a0->mUnk_00.mUnk_00.z = v5;
    func_02027658(v1, &a0->mUnk_00.mUnk_0c);
    v8 = a0->mUnk_00.mUnk_0c.x;
    v9 = data_0213ec98;
    a0->mUnk_00.mUnk_0c.x = (s32) (((s64) v8 * v9 + 0x800) >> 12);
    v10 = data_0213ec90;
    v11 = func_02028120(v1);
    a0->mUnk_00.mUnk_0c.y = data_0213ec94 + (s32) (((s64) v11 * v10 + 0x800) >> 12);
    a0->mUnk_00.mUnk_0c.z = 0;
    a0->mUnk_00.mUnk_18.x = 0;
    a0->mUnk_00.mUnk_18.y = 0x1000;
    a0->mUnk_00.mUnk_18.z = 0;
    v12 = data_0213ec9c;
    v13 = func_02028120(v1);
    v14 = data_0213ec88;
    v15 = func_02028120(v1);
    v16 = func_02068654(func_02067ca0(data_0213ec8c + (s32) (((s64) v15 * v14 + 0x800) >> 12),
                                      data_0213eca0 + (s32) (((s64) v13 * v12 + 0x800) >> 12)));
    a0->mUnk_00.mUnk_24 = (s32) (((s64) v16 * 0x1680000 + 0x80000) >> 20);
}

void func_020b313c(struct Unk020b313c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_0213ec7c;
    v2 = data_0213edfc;
    a0->mUnk_00 = data_0213ec48;
    a0->mUnk_04 = v2;
    a0->mUnk_08 = v1;
    v3 = data_02155628;
    v4 = data_0213ec74;
    a0->mUnk_0c = data_0213ec78;
    a0->mUnk_10 = v4;
    a0->mUnk_14 = v3;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = data_0213ec70;
}

void func_020b300c(struct Unk020b8774B *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_01ffdb08(a1);
    func_020b2a54(v1, &a0->mUnk_0c);
    v2 = data_0213ec60;
    v3 = func_02028120(v1);
    a0->mUnk_0c.y = (s32) (((s64) v3 * v2 + 0x800) >> 12);
    v4 = data_0213ec68;
    v5 = func_02028120(v1);
    v6 = a0->mUnk_0c.z + (s32) (((s64) v5 * v4 + 0x800) >> 12);
    v7 = data_0213ec6c;
    a0->mUnk_00.x = a0->mUnk_0c.x;
    a0->mUnk_00.y = v7;
    a0->mUnk_00.z = v6;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v8 = data_0213ec64;
    v9 = func_02028120(v1);
    v10 = func_02068654(func_02067ca0((s32) (((s64) v9 * v8 + 0x800) >> 12), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v10 * 0x1680000 + 0x80000) >> 20);
}

s32 data_0213ec38 = 0x1800;
s32 data_0213ec3c = 0x666;
s32 data_0213ec40 = 0x14000;
s32 data_0213ec44 = 0x14000;
s32 data_0213ec4c = -614;
s32 data_0213ec50 = 0x199a;
s32 data_0213ec54 = 0x24cd;
s32 data_0213ec58 = 0x12000;
s32 data_0213ec5c = 0x1800;

void func_020b2ea8(struct Unk020b8774B *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 b0[16];

    v1 = func_01ffdb08(a1);
    v2 = data_0213ec58;
    v3 = data_0213ec5c;
    a0->mUnk_00.x = 0;
    a0->mUnk_00.y = v3;
    a0->mUnk_00.z = v2;
    func_020b2a54(v1, &a0->mUnk_0c);
    func_02027658(v1, &a0->mUnk_0c);
    func_02027680(v1, (struct Unk0206ab00 *) b0);
    v4 = data_0213ec50;
    v5 = func_02028120(v1);
    a0->mUnk_0c.y = (s32) (((s64) v5 * v4 + 0x800) >> 12);
    v6 = data_0213ec4c;
    v7 = func_02028120(v1);
    func_01ff832c((s32) (((s64) v7 * v6 + 0x800) >> 12), (Vec3 *) b0, &a0->mUnk_0c, &a0->mUnk_0c);
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    v9 = data_0213ec54;
    v10 = func_02028120(v1);
    v11 = func_02068654(func_02067ca0((s32) (((s64) v10 * v9 + 0x800) >> 12), VEC_Distance(&a0->mUnk_0c, (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v11 * 0x1680000 + 0x80000) >> 20);
}

void func_020b2e1c(struct Unk020b8774B *a0, u16 a1) {
    s32 v1;
    Vec3 b4;

    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    func_020b780c(a0, &b4, data_02159e78->mUnk_0c, 0, a1);
    a0->mUnk_00.y = 0x14000;
    v1 = a0->mUnk_00.z;
    a0->mUnk_0c.x = -a0->mUnk_00.x;
    a0->mUnk_0c.y = 0;
    a0->mUnk_0c.z = -v1;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ec44;
}

void func_020b2da0(struct Unk020b8774B *a0, u16 a1) {
    Vec3 b4;

    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    func_020b780c(a0, &b4, data_02159e78->mUnk_0c, 0, a1);
    a0->mUnk_00.y = 0x1e000;
    a0->mUnk_0c.x = 0;
    a0->mUnk_0c.y = 0;
    a0->mUnk_0c.z = 0;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ec44;
}

void func_020b2d2c(struct Unk020b8774B *a0, s32 a1, u16 a2, s32 a3) {
    Vec3 b4;

    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    func_020b780c(a0, &b4, a1, 0, a2);
    a0->mUnk_00.y = a3;
    a0->mUnk_0c.x = 0;
    a0->mUnk_0c.y = 0;
    a0->mUnk_0c.z = 0;
    a0->mUnk_18.x = 0;
    a0->mUnk_18.y = 0x1000;
    a0->mUnk_18.z = 0;
    a0->mUnk_24 = data_0213ec40;
}

s32 func_020b2c40(struct Unk020b2c40 *a0) {
    s32 v1;
    s16 v2;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 b0;

    v1 = 0;
    a0->mUnk_00.x = v1;
    a0->mUnk_00.y = v1;
    v2 = 0;
    a0->mUnk_00.z = v1;
    do {
        v4 = func_01ffdb08(v2);
        if (v4 != 0 && func_02033edc(v4) == 0) {
            func_02027658(v4, &b0);
            VEC_Add(&b0, (Vec3 *) a0, (Vec3 *) a0);
            v1++;
        }
        v2++;
    } while (v2 < 3);
    if (v1 > 0) {
        v5 = func_02067c84(v1 << 0xc);
        v6 = a0->mUnk_00.x;
        a0->mUnk_00.x = (s32) (((s64) v6 * v5 + 0x800) >> 12);
        v7 = a0->mUnk_00.y;
        a0->mUnk_00.y = (s32) (((s64) v7 * v5 + 0x800) >> 12);
        v8 = a0->mUnk_00.z;
        a0->mUnk_00.z = (s32) (((s64) v8 * v5 + 0x800) >> 12);
    }
    return v1;
}

void func_020b2b3c(s16 *a0, s16 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4) {
    s16 v4;
    s32 v1;
    s32 v3;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 b4;
    Vec3 b16;

    v1 = 0x64000;
    *a1 = -1;
    *a0 = -1;
    v3 = -v1;
    for (v4 = 0; v4 < 3; v4++) {
        v6 = func_01ffdb08(v4);
        if (v6 != 0 && func_02033edc(v6) == 0) {
            func_02027658(v6, &b16);
            v7 = func_02028120(v6);
            b16.y = b16.y + (s32) ((((s64) v7 << 0xd) + 0x800) >> 12);
            VEC_Subtract(&b16, a2, &b4);
            v8 = VEC_DotProduct(&b4, a4);
            v9 = func_02067ca0(v8, VEC_DotProduct(&b4, a3));
            if (v9 < v1) {
                *a0 = v4;
                v1 = v9;
            }
            if (v9 > v3) {
                v3 = v9;
                *a1 = v4;
            }
        }
    }
}

s32 func_020b2af4(s32 a0) {
    s32 v1;

    v1 = func_02028120(func_01ffdb08(a0));
    return (s32) (((s64) v1 * 0x3000 + 0x800) >> 12);
}

void func_020b2a54(struct Unk0200cf88 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 b0[16];

    func_02027658(a0, a1);
    func_02027680(a0, (struct Unk0206ab00 *) b0);
    v1 = data_0213ec38;
    v2 = func_02028120(a0);
    a1->y = a1->y + (s32) (((s64) v2 * v1 + 0x800) >> 12);
    v3 = data_0213ec3c;
    v4 = func_02028120(a0);
    func_01ff832c((s32) (((s64) v4 * v3 + 0x800) >> 12), (Vec3 *) b0, a1, a1);
}
