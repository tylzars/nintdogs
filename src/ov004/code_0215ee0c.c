#include "ov004/code_0215ee0c.h"
#include "code_0206906c.h"
#include "code_0208e408.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215f9ec.h"
#include "ov004/code_02160654.h"
#include "ov004/code_02161208.h"

static inline s32 func_ov004_0215ee0c_inline(u8 a0, u8 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return (a0 + a1 * 0x20) * 2;
        } else {
            return (a0 + (a1 - 0x20) * 0x20) * 2 + 0x1000;
        }
    } else {
        if (a1 < 0x20) {
            return (a0 - 0x20 + a1 * 0x20) * 2 + 0x800;
        } else {
            return (a0 - 0x20 + (a1 - 0x20) * 0x20) * 2 + 0x1800;
        }
    }
}

static inline BOOL func_ov004_0215ee0c_inline2(u8 a0, u8 a1, s32 a2) {
    s32 v1 = func_ov004_0215ee0c_inline(a0, a1);
    u16 v2 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + v1);
    s32 i;

    for (i = 0; i < a2; i++) {
        if ((v2 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[0][i] & 0x3ff)) {
            return FALSE;
        }
    }
    return TRUE;
}

void func_ov004_0215ee0c(u8 *a0, u8 *a1, u8 a2, u8 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 v8;
    u8 v9;

    v3 = 0;
    v4 = 0;
    v5 = 0;
    v1 = a2 - *a0;
    v2 = a3 - *a1;
    if (v1 > 0) {
        v3 = 1;
    }
    if (v1 < 0) {
        v1 = -v1;
        v3 = -1;
    }
    if (v2 > 0) {
        v4 = 1;
    }
    if (v2 < 0) {
        v2 = -v2;
        v4 = -1;
    }
    if (v1 == 0 && v2 == 0) {
        return;
    }
    if (v1 > v2) {
        v6 = (v2 << 12) / v1;
    } else {
        v6 = (v1 << 12) / v2;
    }
    v7 = data_ov004_0216dde8.mUnk_00[0];
    while (TRUE) {
        v8 = *a0;
        v9 = *a1;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 >= data_ov004_0216e3c0->mUnk_24) {
            func_0208efe4(3);
            return;
        }
        if (a2 - v8 >= -1 && a2 - v8 <= 1 && a3 - v9 >= -1 && a3 - v9 <= 1) {
            if (!func_ov004_0215ee0c_inline2(a2, a3, v7)) {
                return;
            }
            if (func_ov004_021609c0(a2, a3) == 0) {
                return;
            }
            func_ov004_0215f9ec(a2, a3);
            *a0 = a2;
            *a1 = a3;
            return;
        }
        if (v1 > v2) {
            *a0 += v3;
            v5 += v6;
            if (v5 > 0x800) {
                *a1 += v4;
                v5 -= 0x1000;
            }
        } else {
            v5 += v6;
            *a1 += v4;
            if (v5 > 0x800) {
                *a0 += v3;
                v5 -= 0x1000;
            }
        }
        if (func_ov004_0215ee0c_inline2(*a0, *a1, v7) && func_ov004_021609c0(*a0, *a1) != 0) {
            func_ov004_0215f9ec(*a0, *a1);
        } else if (*a0 != v8 && *a1 != v9) {
            if (v1 > v2) {
                if (func_ov004_0215ee0c_inline2(*a0, v9, v7) && func_ov004_021609c0(*a0, v9) != 0) {
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(v8, *a1, v7) && func_ov004_021609c0(v8, *a1) != 0) {
                    *a0 = v8;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                *a0 = v8;
                *a1 = v9;
                return;
            } else {
                if (func_ov004_0215ee0c_inline2(v8, *a1, v7) && func_ov004_021609c0(v8, *a1) != 0) {
                    *a0 = v8;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(*a0, v9, v7) && func_ov004_021609c0(*a0, v9) != 0) {
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                *a0 = v8;
                *a1 = v9;
                return;
            }
        } else if (*a0 != v8) {
            if (v4 != 0) {
                if (func_ov004_0215ee0c_inline2(*a0, *a1 + v4, v7) && func_ov004_021609c0(*a0, *a1 + v4) != 0) {
                    *a1 += v4;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(v8, *a1 + v4, v7) && func_ov004_021609c0(v8, *a1 + v4) != 0) {
                    *a0 = v8;
                    *a1 += v4;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
            }
            *a0 = v8;
            return;
        } else if (*a1 != v9) {
            if (v3 != 0) {
                if (func_ov004_0215ee0c_inline2(*a0 + v3, *a1, v7) && func_ov004_021609c0(*a0 + v3, *a1) != 0) {
                    *a0 += v3;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(*a0 + v3, v9, v7) && func_ov004_021609c0(*a0 + v3, v9) != 0) {
                    *a0 += v3;
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
            }
            *a1 = v9;
            return;
        }
    }
}
