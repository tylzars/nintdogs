#include "ov010/code_0215a190.h"
#include "code_02002e40.h"
#include "code_02067ef8.h"
#include "code_0206c768.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02098c60.h"
#include "main/code_020c665c.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "ov010/code_0215b37c.h"

static inline void func_ov010_0215a190_inline(u16 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 i = a1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a4 < 0 ? 0 : a4 * a3;
    v2 = (-a0[i] >> 9) + 0x61;
    for (; i < a2 + a4; i++) {
        v3 = (i + a4) * a3;
        v4 = (-a0[i] >> 9) + 0x61;
        if (v1 != v3 || v2 != v4) {
            Vec3 b0;
            s32 v5;
            s32 v6;
            s32 v7;
            s32 v8;

            v5 = v1 << 12;
            v6 = v2 << 12;
            b0.x = (v3 << 12) - v5;
            b0.y = (v4 << 12) - v6;
            b0.z = 0;
            v7 = VEC_Mag(&b0);
            if (v7 > 0x1000) {
                v8 = 0;
                VEC_Normalize(&b0, &b0);
                for (; v8 < v7; v8 += 0x1000) {
                    v5 += b0.x;
                    v6 += b0.y;
                    func_ov010_0215b37c(v5 >> 12, v6 >> 12, 0, b0.x > 0 ? 0 : 1, b0.y > 0 ? 0 : 1);
                }
            } else if (v7 != 0) {
                func_ov010_0215b37c(v3, v4, 0, b0.x > 0 ? 0 : 1, b0.y > 0 ? 0 : 1);
            }
        } else {
            func_ov010_0215b37c(v3, v4, 0, 1, 1);
            func_ov010_0215b37c(v3, v4, 0, 0, 0);
        }
        v1 = v3;
        v2 = v4;
    }
}

static inline void func_ov010_0215a190_inline2(u16 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 i = a1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a4 < 0 ? 0 : a4 * a3;
    v2 = (a0[i] >> 9) + 0x61;
    for (; i < a2 + a4; i++) {
        v3 = (i + a4) * a3;
        v4 = (a0[i] >> 9) + 0x61;
        if (v1 != v3 || v2 != v4) {
            Vec3 b0;
            s32 v5;
            s32 v6;
            s32 v7;
            s32 v8;

            v5 = v1 << 12;
            v6 = v2 << 12;
            b0.x = (v3 << 12) - v5;
            b0.y = (v4 << 12) - v6;
            b0.z = 0;
            v7 = VEC_Mag(&b0);
            if (v7 > 0x1000) {
                v8 = 0;
                VEC_Normalize(&b0, &b0);
                for (; v8 < v7; v8 += 0x1000) {
                    v5 += b0.x;
                    v6 += b0.y;
                    func_ov010_0215b37c(v5 >> 12, v6 >> 12, 0, b0.x > 0 ? 0 : 1, b0.y > 0 ? 0 : 1);
                }
            } else if (v7 != 0) {
                func_ov010_0215b37c(v3, v4, 0, b0.x > 0 ? 0 : 1, b0.y > 0 ? 0 : 1);
            }
        } else {
            func_ov010_0215b37c(v3, v4, 0, 1, 1);
            func_ov010_0215b37c(v3, v4, 0, 0, 0);
        }
        v1 = v3;
        v2 = v4;
    }
}

void func_ov010_0215a190(void) {
    s32 i;

    MI_DmaFill32(3, data_ov010_0215ba80->mUnk_18, 0x11111111, 0x6000);
    if ((u16) (data_0214d5fc.mUnk_02 & 0x400) != 0) {
        if ((u16) (data_0214d5fc.mUnk_00 & 0x100) != 0) {
            if (data_ov010_0215ba80->mUnk_6000.mUnk_638 == 0) {
                func_020c669c();
                data_ov010_0215ba80->mUnk_6000.mUnk_638 = 1;
                data_ov010_0215ba80->mUnk_6000.mUnk_63c = 1;
            }
        } else if ((u16) (data_0214d5fc.mUnk_04 & 0x100) != 0) {
            if (data_ov010_0215ba80->mUnk_6000.mUnk_638 != 0) {
                func_020c6690(data_ov010_0215ba80->mUnk_6000.mUnk_738);
                data_ov010_0215ba80->mUnk_6000.mUnk_640[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
                    (u16 *) func_020998c8(data_ov010_0215ba80->mUnk_6000.mUnk_738, 0);
                data_ov010_0215ba80->mUnk_6000.mUnk_690[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
                    (u16 *) func_020998a8(data_ov010_0215ba80->mUnk_6000.mUnk_738, 0);
                data_ov010_0215ba80->mUnk_6000.mUnk_638 = 0;
                data_ov010_0215ba80->mUnk_6000.mUnk_63c = 0;
            }
        }
    } else {
        if ((u16) (data_0214d5fc.mUnk_00 & 0x100) != 0) {
            if (data_ov010_0215ba80->mUnk_6000.mUnk_638 == 0) {
                func_020c6684();
                data_ov010_0215ba80->mUnk_6000.mUnk_638 = 1;
                data_ov010_0215ba80->mUnk_6000.mUnk_63c = 2;
            } else {
                func_020c6678();
                data_ov010_0215ba80->mUnk_6000.mUnk_638 = 0;
                data_ov010_0215ba80->mUnk_6000.mUnk_63c = 0;
            }
        }
        if (data_ov010_0215ba80->mUnk_6000.mUnk_63c == 2) {
            i = data_02158ac4 != 0 ? data_02158ac4->mUnk_04 : -1;
            if (i >= 0 && i < 20) {
                data_ov010_0215ba80->mUnk_6000.mUnk_738 = i;
            }
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        data_ov010_0215ba80->mUnk_6000.mUnk_738 = (data_ov010_0215ba80->mUnk_6000.mUnk_738 + 1) % 20;
        data_ov010_0215ba80->mUnk_6000.mUnk_73c = 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        data_ov010_0215ba80->mUnk_6000.mUnk_738--;
        if (data_ov010_0215ba80->mUnk_6000.mUnk_738 < 0) {
            data_ov010_0215ba80->mUnk_6000.mUnk_738 += 20;
        }
        data_ov010_0215ba80->mUnk_6000.mUnk_73c = 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x200) != 0) {
        data_ov010_0215ba80->mUnk_6000.mUnk_73c = (data_ov010_0215ba80->mUnk_6000.mUnk_73c + 1) % func_02099868();
        data_ov010_0215ba80->mUnk_6000.mUnk_640[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
            (u16 *) func_020998c8(data_ov010_0215ba80->mUnk_6000.mUnk_738, data_ov010_0215ba80->mUnk_6000.mUnk_73c);
        data_ov010_0215ba80->mUnk_6000.mUnk_690[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
            (u16 *) func_020998a8(data_ov010_0215ba80->mUnk_6000.mUnk_738, data_ov010_0215ba80->mUnk_6000.mUnk_73c);
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
        if (data_ov010_0215ba80->mUnk_6000.mUnk_748 < data_ov010_0215ba80->mUnk_6000.mUnk_740) {
            data_ov010_0215ba80->mUnk_6000.mUnk_748++;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
        if (data_ov010_0215ba80->mUnk_6000.mUnk_748 > -data_ov010_0215ba80->mUnk_6000.mUnk_740) {
            data_ov010_0215ba80->mUnk_6000.mUnk_748--;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x800) != 0) {
        data_ov010_0215ba80->mUnk_6000.mUnk_748 = 0;
        if ((u16) (data_0214d5fc.mUnk_02 & 0x200) != 0 && func_02094d9c(data_ov010_0215ba80->mUnk_6000.mUnk_738) != 0) {
            data_ov010_0215ba80->mUnk_6000.mUnk_73c = 0;
            data_ov010_0215ba80->mUnk_6000.mUnk_640[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
                (u16 *) func_020998c8(data_ov010_0215ba80->mUnk_6000.mUnk_738, 0);
            data_ov010_0215ba80->mUnk_6000.mUnk_690[data_ov010_0215ba80->mUnk_6000.mUnk_738] =
                (u16 *) func_020998a8(data_ov010_0215ba80->mUnk_6000.mUnk_738, 0);
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
        data_ov010_0215ba80->mUnk_674c = data_ov010_0215ba80->mUnk_674c == 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 2) != 0) {
        data_ov010_0215ba80->mUnk_6750 = data_ov010_0215ba80->mUnk_6750 == 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 4) != 0) {
        func_02099860(data_ov010_0215ba80->mUnk_6000.mUnk_738);
    }
    data_ov010_0215ba80->mUnk_6000.mUnk_6e0 = (u16 *) func_02099890();
    data_ov010_0215ba80->mUnk_6000.mUnk_6e4 = (u16 *) func_02099878();
    for (i = 0; i < 20; i++) {
        data_ov010_0215ba80->mUnk_6000.mUnk_6e8[i] = func_02099870();
    }
    data_ov010_0215ba80->mUnk_00[0] = 0;
    data_ov010_0215ba80->mUnk_04 = 0x5f;
    data_ov010_0215ba80->mUnk_14 = 3;
    for (i = 0; i < 256; i++) {
        func_ov010_0215b37c(i, 0x5f, 0, 0, 0);
    }
    data_ov010_0215ba80->mUnk_14 = 2;
    if (data_ov010_0215ba80->mUnk_674c != 0) {
        data_ov010_0215ba80->mUnk_0c = 2;
        data_ov010_0215ba80->mUnk_10 = 2;
        func_ov010_0215a190_inline(data_ov010_0215ba80->mUnk_6000.mUnk_640[data_ov010_0215ba80->mUnk_6000.mUnk_738], 0,
                                   data_ov010_0215ba80->mUnk_6000.mUnk_740, data_ov010_0215ba80->mUnk_6000.mUnk_744, 0);
        func_ov010_0215a190_inline2(data_ov010_0215ba80->mUnk_6000.mUnk_690[data_ov010_0215ba80->mUnk_6000.mUnk_738], 0,
                                    data_ov010_0215ba80->mUnk_6000.mUnk_740, data_ov010_0215ba80->mUnk_6000.mUnk_744,
                                    0);
    }
    data_ov010_0215ba80->mUnk_0c = 1;
    data_ov010_0215ba80->mUnk_10 = 1;
    if (data_ov010_0215ba80->mUnk_6750 != 0) {
        data_ov010_0215ba80->mUnk_14 = 5;
        if (data_ov010_0215ba80->mUnk_6000.mUnk_748 >= 0) {
            func_ov010_0215a190_inline(data_ov010_0215ba80->mUnk_6000.mUnk_6e0, 0,
                                       data_ov010_0215ba80->mUnk_6000.mUnk_740, data_ov010_0215ba80->mUnk_6000.mUnk_744,
                                       data_ov010_0215ba80->mUnk_6000.mUnk_748);
        } else {
            func_ov010_0215a190_inline(data_ov010_0215ba80->mUnk_6000.mUnk_6e0,
                                       -data_ov010_0215ba80->mUnk_6000.mUnk_748,
                                       data_ov010_0215ba80->mUnk_6000.mUnk_740, data_ov010_0215ba80->mUnk_6000.mUnk_744,
                                       data_ov010_0215ba80->mUnk_6000.mUnk_748);
        }
        if (data_ov010_0215ba80->mUnk_6000.mUnk_748 >= 0) {
            func_ov010_0215a190_inline2(
                data_ov010_0215ba80->mUnk_6000.mUnk_6e4, 0, data_ov010_0215ba80->mUnk_6000.mUnk_740,
                data_ov010_0215ba80->mUnk_6000.mUnk_744, data_ov010_0215ba80->mUnk_6000.mUnk_748);
        } else {
            func_ov010_0215a190_inline2(
                data_ov010_0215ba80->mUnk_6000.mUnk_6e4, -data_ov010_0215ba80->mUnk_6000.mUnk_748,
                data_ov010_0215ba80->mUnk_6000.mUnk_740, data_ov010_0215ba80->mUnk_6000.mUnk_744,
                data_ov010_0215ba80->mUnk_6000.mUnk_748);
        }
    }
    data_ov010_0215ba80->mUnk_14 = 2;
}
