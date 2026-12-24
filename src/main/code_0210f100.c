#include "main/code_0210f100.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0210e4ac.h"
#include "main/code_0210f748.h"
#include "main/code_0210f74c.h"

void func_0210f100(struct Unk0210f0ac *a0) {
    struct Unk0210f100B *v1;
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    struct Unk0210f100 *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unk0210f100 *v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    struct Unk0208ad24 *v50;
    struct Unk0210f100Z b24;

    v1 = a0->mUnk_214;
    v2 = a0->mUnk_e8;
    v3 = a0->mUnk_e4;
    b24.mUnk_00 = a0->mUnk_e0;
    b24.mUnk_04 = v3;
    b24.mUnk_08 = v2;
    v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = -1;
    v4 = v1->mUnk_04;
    v5 = 0;
    if (v4 > 0) {
        v1->mUnk_04 = v4 - 1;
        func_0210fcf4(a0, v1->mUnk_24);
        v6 = v1->mUnk_08;
        if (v6 > 0) {
            v1->mUnk_08 = v6 - (v1->mUnk_14 << 1);
        } else {
            v1->mUnk_08 = v6 + (v1->mUnk_14 << 1);
        }
    } else {
        if ((u16) (data_0214d5fc.mUnk_02 & 1) != 0 && v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 == 0) {
            v7 = v1->mUnk_08;
            if (v7 < 0) {
                v1->mUnk_08 = v7 + (v1->mUnk_14 << 2);
            } else {
                v1->mUnk_08 = v7 + v1->mUnk_14;
            }
            v8 = v1->mUnk_0c;
            if (v1->mUnk_08 > v8) {
                v1->mUnk_08 = v8;
            }
            v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 4;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 2) != 0 && v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 == 0) {
            v9 = v1->mUnk_08;
            if (v9 > 0) {
                v1->mUnk_08 = v9 - (v1->mUnk_18 << 2);
            } else {
                v1->mUnk_08 = v9 - v1->mUnk_18;
            }
            v10 = -v1->mUnk_0c;
            if (v1->mUnk_08 < v10) {
                v1->mUnk_08 = v10;
            }
            v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 5;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            v11 = func_02067ca0(v1->mUnk_08, v1->mUnk_0c) > 0 ? func_02067ca0(v1->mUnk_08, v1->mUnk_0c)
                                                              : -func_02067ca0(v1->mUnk_08, v1->mUnk_0c);
            v12 = v1->mUnk_08;
            v13 = v12 > 0 ? v12 : -v12;
            if (v13 > 0x52) {
                v14 = v1->mUnk_1c;
                v15 = 0x1000 - v11;
                v16 = (s32) (((s64) v14 * v15 + 0x800) >> 12);
                v5 -= v1->mUnk_20 + v16;
            } else {
                v17 = v1->mUnk_1c;
                v18 = v11 >> 2;
                v16 = (s32) (((s64) v17 * v18 + 0x800) >> 12);
                v5 -= v1->mUnk_20 + v16 >> 1;
            }
            v16 = v12 > 0 ? v12 : -v12;
            if (v16 >= 0x266) {
                v19 = data_0214d5fc.mUnk_02;
                if ((u16) (v19 & 1) == 0 && (u16) (v19 & 2) == 0 &&
                    v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 == 0) {
                    v20 = b24.mUnk_00;
                    a0->mUnk_b0 = a0->mUnk_b0 + (s32) (((s64) v12 * v20 + 0x800) >> 12);
                    v21 = v1->mUnk_08;
                    v22 = b24.mUnk_08;
                    a0->mUnk_b8 = a0->mUnk_b8 + (s32) (((s64) v21 * v22 + 0x800) >> 12);
                    v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 1;
                }
            }
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
            v23 = func_02067ca0(v1->mUnk_08, v1->mUnk_0c) > 0 ? func_02067ca0(v1->mUnk_08, v1->mUnk_0c)
                                                              : -func_02067ca0(v1->mUnk_08, v1->mUnk_0c);
            v24 = v1->mUnk_08;
            v25 = v24 > 0 ? v24 : -v24;
            if (v25 > 0x52) {
                v26 = v1->mUnk_1c;
                v27 = 0x1000 - v23;
                v28 = (s32) (((s64) v26 * v27 + 0x800) >> 12);
                v5 += v1->mUnk_20 + v28;
            } else {
                v29 = v1->mUnk_1c;
                v30 = v23 >> 2;
                v28 = (s32) (((s64) v29 * v30 + 0x800) >> 12);
                v5 += v1->mUnk_20 + v28 >> 1;
            }
            v28 = v24 > 0 ? v24 : -v24;
            if (v28 >= 0x266) {
                v31 = data_0214d5fc.mUnk_02;
                if ((u16) (v31 & 1) == 0 && (u16) (v31 & 2) == 0 &&
                    v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 == 0) {
                    v32 = b24.mUnk_00;
                    a0->mUnk_b0 = a0->mUnk_b0 + (s32) (((s64) v24 * v32 + 0x800) >> 12);
                    v33 = v1->mUnk_08;
                    v34 = b24.mUnk_08;
                    a0->mUnk_b8 = a0->mUnk_b8 + (s32) (((s64) v33 * v34 + 0x800) >> 12);
                    v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 1;
                }
            }
        }
        v35 = data_0214d5fc.mUnk_02;
        if ((u16) (v35 & 1) != 0 || (u16) (v35 & 2) != 0) {
            v36 = v1->mUnk_08;
            if (v36 <= 0) {
                v36 = -v36;
            }
            if (v36 <= 0x399) {
                v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
            }
        }
        v37 = data_0214d5fc.mUnk_02;
        if (((u16) (v37 & 1) == 0 && (u16) (v37 & 2) == 0) ||
            v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 != 0) {
            v38 = v1->mUnk_08;
            if (v38 > 0) {
                v1->mUnk_08 = v38 - (v1->mUnk_14 << 1);
                if (v1->mUnk_08 < 0) {
                    v1->mUnk_08 = 0;
                }
            } else {
                v1->mUnk_08 = v38 + (v1->mUnk_14 << 1);
                if (v1->mUnk_08 > 0) {
                    v1->mUnk_08 = 0;
                }
            }
        }
        if (v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 == 0) {
            v39 = &a0->mUnk_bc;
            func_01ff832c((struct Unkov003_0218927cY *) v1->mUnk_08, (struct Unk0206ab00 *) (&b24),
                          (struct Unk020285d8B *) v39, (struct Unk020285d8B *) v39);
        }
        v40 = v1->mUnk_08;
        if (v40 < 0) {
            v5 = -v5;
        } else if (v40 == 0) {
            v5 = 0;
        }
        func_0210fcf4(a0, (struct Unkov003_0218927cY *) v5);
    }
    if (v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 != 0) {
        v41 = a0->mUnk_b8;
        v42 = a0->mUnk_b0;
        func_0208b3dc(&a0->mUnk_190, 0xb,
                      FX_Sqrt((s32) (((s64) v42 * v42 + 0x800) >> 12) + (s32) (((s64) v41 * v41 + 0x800) >> 12)));
        v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xb;
    }
    v43 = &a0->mUnk_bc;
    v44 = a0->mUnk_b0;
    a0->mUnk_b0 = v44 - (v44 >> 4);
    v45 = a0->mUnk_b8;
    a0->mUnk_b8 = v45 - (v45 >> 4);
    v46 = a0->mUnk_b0;
    if (v46 <= 0) {
        v46 = -v46;
    }
    if (v46 < 0x29) {
        a0->mUnk_b0 = 0;
    }
    v47 = a0->mUnk_b8;
    if (v47 <= 0) {
        v47 = -v47;
    }
    if (v47 < 0x29) {
        a0->mUnk_b8 = 0;
    }
    VEC_Add((Vec3 *) (&a0->mUnk_b0), (Vec3 *) v43, (Vec3 *) v43);
    v48 = v1->mUnk_28.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if ((u32) (v48 - 4) <= 1) {
        v49 = v1->mUnk_08;
        v50 = &a0->mUnk_190;
        if (v49 <= 0) {
            v49 = -v49;
        }
        func_0208b3dc(v50, v48, v49);
    }
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_0210f904, (s32(*)()) func_0210f8f8, 0, (s32(*)()) func_0210f74c,
                  (s32(*)()) func_0210f748);
}
