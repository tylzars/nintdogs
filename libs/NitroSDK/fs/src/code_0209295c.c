#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_02093e00.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "itcm/code_01ffd8f8.h"

s32 func_02092ef8(struct Unk021545d8 *a0, struct Unk021545d8 *a1) {
    return func_02092a38(a0->mUnk_14, a1->mUnk_14, &a1->mUnk_08);
}

static inline u8 func_02092a38_inline(u8 *a0, s32 a1) {
    if (a1 % 2 == 0) {
        return a0[a1 / 2] & 0xf;
    }
    return a0[a1 / 2] >> 4;
}

static inline u8 func_02092a38_inline2(u8 *a0, s32 a1) {
    if (a1 % 2 != 0) {
        return a0[a1 / 2] >> 4;
    }
    return a0[a1 / 2] & 0xf;
}

s32 func_02092a38(struct Unk02093bc4 *a0, struct Unk02093bc4 *a1) {
    s32 v30;
    s32 v9;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v60;
    s32 v26;
    s32 v32;
    s32 v34;
    s32 v29;
    s32 v40;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s8 v39;
    u8 v44;
    u8 v45;
    u8 v47;
    u8 v50;
    u8 v51;
    s32 v52;
    s32 v53;
    s32 v71;

    v2 = 0;
    v3 = 0;
    v4 = 2;
    v5 = 5;
    if (a1->mUnk_00 < 0xfa0) {
        v4 += (0x1388 - a1->mUnk_00) / 0x3e8;
    }
    if (a1->mUnk_00 >= 0x1f40) {
        v5 += a1->mUnk_00 / 0x1f40;
    }
    for (v9 = -v4; v9 <= v4; v9++) {
        v13 = 0;
        v14 = 0;
        v16 = v9 < 0 ? 0 : v9;
        v18 = v9 >= 0 ? 0 : -v9;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = -1;
        v25 = 0;
        v26 = 0;
        v29 = 0x1e - (v9 < 0 ? -v9 : v9);
        v30 = 0;
        if (v29 > 0) {
            v32 = v29 / 2 - 1;
            v34 = v29 / 4;
            do {
                v35 = 0;
                v36 = 0;
                v37 = 0;
                v38 = 0;
                v39 = 0;
                for (v40 = 0; v40 < 8; v40++) {
                    v44 = func_02092a38_inline(a0->mUnk_c4[v16].mUnk_00, v40);
                    v45 = func_02092a38_inline2(a1->mUnk_c4[v18].mUnk_00, v40);
                    v47 = v44 & 0xf;
                    if (v38 < v47) {
                        v38 = v47;
                    }
                    v50 = v45 & 0xf;
                    if (v39 < v50) {
                        v39 = v50;
                    }
                    if (v47 >= v50) {
                        v51 = v50;
                    } else {
                        v51 = v47;
                        v47 = v50;
                    }
                    v52 = v47 - v51;
                    v37 += v52;
                    if (v52 <= v5 + (v47 >> 3)) {
                        v35++;
                    } else if (v40 >= 1 && v40 <= 3) {
                        v36++;
                    }
                }
                v53 = v38 - v39;
                if (v53 < 0) {
                    v53 = -v53;
                }
                v53 >>= 2;
                if (v36 > v53) {
                    v36 -= v53;
                } else {
                    v36 = 0;
                }
                v14 += v35;
                if (v35 == 8 && v37 > 0x14) {
                    v35--;
                }
                if (v35 >= 7 && v36 < 2) {
                    if (v23 < v30 - v24) {
                        v23 = v30 - v24;
                    }
                    v13++;
                    v24 = v30;
                    if (v35 == 7) {
                        v26++;
                    }
                }
                if (v36 == 0 || (v36 == 1 && v21 < 3)) {
                    v20++;
                    if (v22 < v21) {
                        v22 = v21;
                    }
                    v21 = 0;
                } else {
                    v21 += v36;
                }
                v16++;
                v18++;
                if (v30 == v32) {
                    if (v13 < v34) {
                        v25 = 1;
                    }
                    v60 = v13;
                }
                v30++;
            } while (v30 < v29);
        }
        if (v23 < v30 - v24) {
            v23 = v30 - v24;
        }
        if (v13 - v60 < v29 / 4) {
            v25 = 1;
        }
        v13 -= v22;
        if (v13 < 0) {
            v13 = 0;
        }
        if (v22 < 8 && v25 == 0) {
            v71 = (v20 * (v13 * v14) << 0xc) / 0x6978 - (v26 + v23 << 8);
            v3++;
        } else {
            v71 = 0;
        }
        if (v2 < v71 && v25 == 0) {
            v2 = v71;
        }
        if (v9 >= 0 && v3 + (v4 - v9) < v4) {
            break;
        }
    }
    if (v3 < v4) {
        v2 = 0;
    }
    return v2;
}

static inline u16 func_0209295c_inline(s32 *a0, s32 a1) {
    *a0 = *a0 * 0x10dcd + 1;
    return (u32) (a1 * (u16) *a0) >> 0x10;
}

void func_0209295c(void) {
    s32 v1;
    s32 v2;
    struct Unk020070b0B *v3;
    s16 v5;
    void *v6;
    s32 v4;

    v1 = data_02154350.mUnk_32;
    v2 = 7;
    v3 = &data_0214d750->mUnk_2c;
    if (v1 < -0x28) {
        v2 = 1;
    } else if (v1 < 0x28) {
        v2 = 3;
    } else if (v1 < 0x55) {
        v2 = 5;
    }
    v4 = v3->mUnk_08 + (v3->mUnk_00 + v3->mUnk_04);
    for (v5 = 0; v5 < 3; v5++) {
        v6 = func_01ffdb08(v5);
        if (v6 != 0 && func_02027530(v6)->mUnk_26 < 5) {
            if (func_0209295c_inline(&v4, 2) != 0) {
                v2++;
            }
            func_02029008(v6, 0x2f, v2 & 0xff);
        }
    }
}
