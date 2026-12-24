#include "main/code_0211c830.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_02112af0.h"
#include "main/code_0211c2b4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_02067c84.h"
#include "code_0208e408.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02029144.h"
#include "code_02044898.h"
#include "main/code_020dbb00.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "code_02006724.h"
#include "code_020080c8.h"
#include "code_0201d674.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "ov004/code_0215a0a0_ov004.h"

const u8 data_02131880[8] = {1, 0, 0, 1, 1, 1, 1, 1};
const u8 data_021318ac[3][8] = {{0, 1, 1, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 0, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 0}};
char *data_0214b59c[3][8] = {{"RD_S_a", "RD_S_b", "RD_S_c", "RD_S_d", "RD_S_e", NULL, NULL, NULL},
                             {"RD_M_a", "RD_M_b", "RD_M_c", "RD_M_d", "RD_M_e", NULL, NULL, NULL},
                             {"RD_L_a", "RD_L_b", "RD_L_c", "RD_L_d", "RD_L_e", "RD_L_f", "RD_L_g", "RD_L_h"}};

s32 func_0211dae4(void *a0, s32 a1) {
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v15;
    long v5;
    long v7;
    long v12;
    s32 v11;
    struct Unk020c93d4 *v17;
    s32 v19;
    s32 v29;
    s32 v31;
    struct Unk020c93d4 *v38;
    u8 b72[64];
    struct Unk020ca3a8 *b136[3][8];
    void *b232[3][8];

    data_0215a080 = func_020038a8(a0, 0x258);
    data_0215a080->mUnk_254 = OS_GetTick();
    v2 = func_020ca3a8(a0, func_020c7020(a0, (u8 *) "/Field/RD_road_vr.nsbmd"));
    for (v5 = 2; v5 >= 0; v5--) {
        for (v7 = 0; v7 < 8; v7++) {
            v11 = 0;
            if (a1 == 8) {
                v11 = 1;
            } else {
                for (v12 = 0; v12 < 8; v12++) {
                    if (v7 == data_021318c4[a1].mUnk_00[v5][v12]) {
                        v11 = 1;
                    }
                }
            }
            if (v11 != 0 && data_0214b59c[v5][v7] != 0) {
                if (v5 == 2 && data_02131880[v7] != 0) {
                    if (func_02112af0(1) == 1) {
                        func_0205ece8(b72, 0x40, "/Field/%s1.nsbmd", data_0214b59c[v5][v7]);
                    } else {
                        func_0205ece8(b72, 0x40, "/Field/%s2.nsbmd", data_0214b59c[v5][v7]);
                    }
                } else {
                    func_0205ece8(b72, 0x40, "/Field/%s.nsbmd", data_0214b59c[v5][v7]);
                }
                b136[v5][v7] = func_020ca3a8(a0, func_020c7020(a0, b72));
                if (data_021318ac[v5][v7] != 0) {
                    func_0205ece8(b72, 0x40, "/Field/%s.nsbma", data_0214b59c[v5][v7]);
                    b232[v5][v7] = func_020c6f9c(a0, b72);
                }
            } else {
                b136[v5][v7] = 0;
            }
        }
    }
    v15 = func_020ca3a8(a0, func_020c7020(a0, (u8 *) "/Field/RD_road_a.nsbmd"));
    func_020c9f18(&data_0215a080->mUnk_230);
    data_0215a080->mUnk_48 = func_020caa6c(a0, 0x88, v15);
    data_0215a080->mUnk_48->mUnk_34 = -0x199;
    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230, data_0215a080->mUnk_48);
    func_020ca944((struct Unk020ca944 *) data_0215a080->mUnk_48, a0, 1);
    v17 = data_0215a080->mUnk_48->mUnk_78;
    func_020c93d4(v17, func_020c6f9c(a0, (u8 *) "/Field/RD_road_a.nsbta"));
    v17->mUnk_08 = 0;
    v17->mUnk_00 = 0;
    data_0215a080->mUnk_4c = func_020caa6c(a0, 0x88, v2);
    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230, data_0215a080->mUnk_4c);
    for (v5 = 0; v5 < 3; v5++) {
        for (v7 = 0; v7 < 8; v7++) {
            for (v12 = 0; v12 < 5; v12++) {
                if (v12 < data_0213187c.mUnk_00[v5] && b136[v5][v7] != 0) {
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12] = func_020caa6c(a0, 0x88, b136[v5][v7]);
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_34 = -0x199;
                    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230,
                                  data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]);
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_01 |= 1;
                    switch (v5) {
                        case 0:
                        case 1:
                            ((void (*)(struct Unk021249c8 *, u8)) func_020ca7a0)(
                                data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], v5 + 0xf);
                            break;
                        case 2:
                            ((void (*)(struct Unk021249c8 *, u8)) func_020ca7a0)(
                                data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], v5 + v7 + 0xf);
                            break;
                    }
                    if (data_021318ac[v5][v7] != 0) {
                        func_020ca918((struct Unk020ca944 *) data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], a0, 1);
                        v38 = (struct Unk020c93d4 *) data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_80;
                        func_020c93d4(v38, b232[v5][v7]);
                        v38->mUnk_08 = 0;
                        v38->mUnk_00 = 0;
                        if (func_02112af0(1) == 1) {
                            v38->mUnk_0c = 0;
                        } else {
                            v38->mUnk_0c = 0x1000;
                        }
                    }
                } else {
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12] = 0;
                }
            }
        }
    }
    if (a1 == 8) {
        func_0211cce0(0);
        data_0215a080->mUnk_00 = 1;
    } else {
        func_0211cce0(a1);
        data_0215a080->mUnk_00 = 0;
    }
    data_0215a080->mUnk_0c = 0;
    data_0215a080->mUnk_48->mUnk_78->mUnk_08 = data_0215a080->mUnk_0c;
    data_0215a080->mUnk_08 = 1;
    data_0215a080->mUnk_2c = 0;
    data_0215a080->mUnk_30 = 0;
    data_0215a080->mUnk_34 = 0;
    data_0215a080->mUnk_38 = 0;
    data_0215a080->mUnk_3c = 0;
    data_0215a080->mUnk_40 = 0;
    data_0215a080->mUnk_42 = 1;
    data_0215a080->mUnk_44 = 0;
    return 0;
}

struct Unk0215a080 **func_0211da1c(void) {
    struct Unk02111fc4 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00 : 0;
    if (v2) {
        v3 = data_0215a080->mUnk_2c;
        if (v3) {
            func_02081174(v2, v3);
        }
        v4 = data_0215a080->mUnk_30;
        if (v4) {
            func_02081174(v2, v4);
        }
        v5 = data_0215a080->mUnk_34;
        if (v5) {
            func_02081174(v2, v5);
        }
        v6 = data_0215a080->mUnk_38;
        if (v6) {
            func_02081174(v2, v6);
        }
        v7 = data_0215a080->mUnk_3c;
        if (v7) {
            func_02081174(v2, v7);
        }
    }
    data_0215a080 = 0;
    return &data_0215a080;
}

struct Unk0215a080 *data_0215a080;

static inline u16 func_0211d8f4_inline(u16 a0) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_0211d8f4_inline2(s32 a0, s32 a1) {
    const s8(*v1)[8];
    s32 v3;
    s32 v2;

    v1 = data_021318c4[a0].mUnk_00;
    v2 = 0;
    for (v3 = 0; v3 < 8; v3++) {
        if (v1[a1][v3] >= 0) {
            v2++;
        }
    }
    if (v2 == 0) {
        return -1;
    }
    return v1[a1][func_0211d8f4_inline(v2)];
}

void func_0211d8f4(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s32 v9;
    const u8 *v11;
    struct Unk021249c8 *v12;

    *a2 = func_0211d8f4_inline2(a0, a1);
    if (*a2 == -1) {
        return;
    }
    *a3 = -1;
    v11 = data_0213187c.mUnk_00;
    for (v9 = 0; v9 < v11[a1]; v9++) {
        v12 = data_0215a080->mUnk_50[a1][*a2].mUnk_00[v9];
        if (v12 != 0 && (v12->mUnk_01 & 1) != 0) {
            *a3 = v9;
            v9 = v11[a1];
        }
    }
}

const s32 data_02131894[3] = {0xa0000, 0xc8000, 0};

static inline s16 func_0211d2d8_inline(void) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u16) (v2 & 0xfff);
}

static inline s32 func_0211d2d8_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_0211d2d8(void) {
    long i;
    s32 j;
    u8 n;
    s32 k;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk021249c8 *v11;
    struct Unk021249c8 *v10;
    s32 b24;
    s32 b28;
    s32 b32[3];

    for (i = 0; i <= 1; i++) {
        b32[i] = (s32) (((s64) data_0215a080->mUnk_0c * data_021318a0[i] + 0x800) >> 12);
    }
    for (i = 0; i <= 1; i++) {
        for (j = 0; j < 8; j++) {
            for (k = 0; k < data_0213187c.mUnk_00[i]; k++) {
                v4 = data_0215a080->mUnk_50[i][j].mUnk_00[k];
                if (v4 != 0 && (v4->mUnk_01 & 1) == 0) {
                    v4->mUnk_30 -= b32[i];
                    if (v4->mUnk_30 < -data_02131894[i]) {
                        v4->mUnk_01 |= 1;
                    }
                }
            }
        }
    }
    if (data_0215a080->mUnk_14 != data_0215a080->mUnk_18) {
        v5 = data_021318c4[data_0215a080->mUnk_18].mUnk_10;
        if (data_0215a080->mUnk_12 != -1) {
            if (data_0215a080->mUnk_12 == v5) {
                data_0215a080->mUnk_10 = (s16) data_0215a080->mUnk_10 + 1;
            } else {
                data_0215a080->mUnk_10 = (s16) data_0215a080->mUnk_10 - 2;
                if ((s16) data_0215a080->mUnk_10 <= 0) {
                    data_0215a080->mUnk_10 = 0;
                    n = data_0213187c.mUnk_02;
                    for (i = 0; i < n; i++) {
                        data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[i]->mUnk_01 |= 1;
                    }
                    data_0215a080->mUnk_12 = -1;
                }
            }
        }
        if (v5 != data_021318c4[data_0215a080->mUnk_14].mUnk_10) {
            data_0215a080->mUnk_12 = v5;
        }
        if (data_0215a080->mUnk_12 != -1) {
            if ((s16) data_0215a080->mUnk_10 <= 0x7f) {
                v6 = 0xf000 - func_02067ca0((s16) data_0215a080->mUnk_10 * (s16) 0xf << 0xc, 0x7f000);
                n = data_0213187c.mUnk_02;
                for (i = 0; i < n; i++) {
                    v11 = data_0215a080->mUnk_190[data_021318c4[data_0215a080->mUnk_14].mUnk_10].mUnk_00[i];
                    v10 = data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[i];
                    v10->mUnk_01 &= ~1;
                    func_020ca7ac(v11, (0x1f - ((s16) data_0215a080->mUnk_10 >> 2)) & 0xff);
                    func_020ca7ac(v10, ((s16) data_0215a080->mUnk_10 >> 2) & 0xff);
                    v10->mUnk_30 = data_02131888[2] * (i - (n >> 1));
                    v11->mUnk_38 = -(0xf000 - v6);
                    v10->mUnk_38 = v6 + 0x1000;
                }
            } else {
                n = data_0213187c.mUnk_02;
                for (i = 0; i < n; i++) {
                    v10 = data_0215a080->mUnk_190[data_021318c4[data_0215a080->mUnk_14].mUnk_10].mUnk_00[i];
                    v11 = data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[i];
                    v10->mUnk_01 |= 1;
                    v11->mUnk_38 = 0;
                }
                data_0215a080->mUnk_10 = 0;
                data_0215a080->mUnk_14 = data_0215a080->mUnk_18;
                data_0215a080->mUnk_12 = -1;
                func_0208ee78(data_0215a080->mUnk_14);
            }
        }
    }
    for (i = 0; i <= 1; i++) {
        func_0211d8f4(data_0215a080->mUnk_14, i, &b24, &b28);
        if (b24 >= 0 && b28 >= 0) {
            v7 = -0x64000;
            for (j = 0; j < 8; j++) {
                for (k = 0; k < data_0213187c.mUnk_00[i]; k++) {
                    v4 = data_0215a080->mUnk_50[i][j].mUnk_00[k];
                    if (v4 != 0 && (v4->mUnk_01 & 1) == 0 && v4->mUnk_30 > v7) {
                        v7 = v4->mUnk_30;
                    }
                }
            }
            if (i == 0) {
                v8 = data_02131888[i];
                v9 = v8 >> 1;
                if (v7 <= v8 + (v8 >> 1)) {
                    v4 = data_0215a080->mUnk_50[i][b24].mUnk_00[b28];
                    v4->mUnk_01 &= ~1;
                    v4->mUnk_30 = v9 + (v8 << 1) + func_0211d2d8_inline2(func_0211d2d8_inline(), v9);
                }
            } else {
                v8 = data_02131888[i];
                v9 = v8 >> 1;
                if (v7 <= v9) {
                    v4 = data_0215a080->mUnk_50[i][b24].mUnk_00[b28];
                    v4->mUnk_01 &= ~1;
                    v4->mUnk_30 = func_0211d2d8_inline2(func_0211d2d8_inline(), v9) + (v8 << 1);
                }
            }
        }
    }
}

const s32 data_02131888[3] = {0x28000, 0x50000, 0x50000};
const s32 data_021318a0[3] = {0x19a, 0x214, 0};

static inline struct Unk0215a070 *func_0211cf40_inline(void) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    return v1 ? v1->mUnk_00 : 0;
}

void func_0211cf40(void) {
    struct Unk0215a070 *v2;
    struct Unk0215a080 *v3;
    struct Unk0215a080 *v6;
    struct Unk02081174 *v7;
    struct Unk0215a080 *v8;
    struct Unk02081174 *v9;
    struct Unk0215a080 *v10;
    s16 v11;
    void *v12;
    struct Unk0215a080 *v16;
    struct Unk02081174 *v17;
    struct Unk02081174 *v18;
    struct Unk0215a080 *v19;
    s32 v20;
    struct Unk0215a080 *v21;
    struct Unk02081174 *v22;
    struct Unk02081174 *v23;
    struct Unk02081174 *v24;
    struct Unk02081174 *v25;

    v2 = func_0211cf40_inline();
    v3 = data_0215a080;
    if (v3->mUnk_2c == 0) {
        return;
    }
    ((Vec3 *) &v3->mUnk_1c)->x -= (s32) (((s64) v3->mUnk_0c * 0x19a + 0x800) >> 12);
    v6 = data_0215a080;
    v7 = v6->mUnk_2c;
    v7->mUnk_20 = ((Vec3 *) &v6->mUnk_1c)->x + (*v7->mUnk_14.mUnk_04)->mUnk_04;
    v8 = data_0215a080;
    v9 = v8->mUnk_3c;
    if (v9 != 0) {
        v9->mUnk_20 = ((Vec3 *) &v8->mUnk_1c)->x + (*v9->mUnk_14.mUnk_04)->mUnk_04;
    }
    v10 = data_0215a080;
    if (((Vec3 *) &v10->mUnk_1c)->x < -0x1e000 && v10->mUnk_42 == 0) {
        func_02081174(v2, v10->mUnk_2c);
        data_0215a080->mUnk_2c = 0;
        v22 = data_0215a080->mUnk_30;
        if (v22 != 0) {
            func_02081174(v2, v22);
            data_0215a080->mUnk_30 = 0;
        }
        v23 = data_0215a080->mUnk_34;
        if (v23 != 0) {
            func_02081174(v2, v23);
            data_0215a080->mUnk_34 = 0;
        }
        v24 = data_0215a080->mUnk_38;
        if (v24 != 0) {
            func_02081174(v2, v24);
            data_0215a080->mUnk_38 = 0;
        }
        v25 = data_0215a080->mUnk_3c;
        if (v25 != 0) {
            func_02081174(v2, v25);
            data_0215a080->mUnk_3c = 0;
        }
        return;
    }
    if (v10->mUnk_40 == 0 && v10->mUnk_42 == 0) {
        for (v11 = 0; v11 < 1; v11++) {
            v12 = func_02044980(v11);
            if (v12 != 0) {
                v11 = 1;
            }
        }
        if (func_020dc3d4(v12, &data_0215a080->mUnk_1c, 0x1000) != 0) {
            func_02081174(func_0211cf40_inline(), data_0215a080->mUnk_2c);
            data_0215a080->mUnk_1c.y = 0;
            data_0215a080->mUnk_2c = func_0208129c(v2, 0x30, &data_0215a080->mUnk_1c);
            v16 = data_0215a080;
            v17 = v16->mUnk_2c;
            if (v17 != 0) {
                v17->mUnk_54 = v16->mUnk_28;
            }
            data_0215a080->mUnk_30 = func_0208129c(v2, 0x31, &data_0215a080->mUnk_1c);
            data_0215a080->mUnk_34 = func_0208129c(v2, 0x35, &data_0215a080->mUnk_1c);
            data_0215a080->mUnk_38 = func_0208129c(v2, 0x36, &data_0215a080->mUnk_1c);
            v18 = data_0215a080->mUnk_3c;
            if (v18 != 0) {
                func_02081174(v2, v18);
                data_0215a080->mUnk_3c = 0;
            }
            func_ov000_0215a29c();
            func_0208f350(4);
            data_0215a080->mUnk_42 = 1;
        }
    } else {
        v10->mUnk_40--;
    }
    v19 = data_0215a080;
    v20 = v19->mUnk_44;
    if (v20 <= 0) {
        return;
    }
    v19->mUnk_44 = v20 - 1;
    v21 = data_0215a080;
    if (v21->mUnk_44 != 0) {
        return;
    }
    data_0215a080->mUnk_3c = func_0208129c(v2, 0x71, &v21->mUnk_1c);
}

const struct Unk0213187c data_0213187c = {{5, 3}, 1};

const struct Unk021318c4 data_021318c4[8] = {
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {0, 1, 2, 3, 4, -1, -1, -1}}, 5, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 0, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     1,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 2, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 3, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 4, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     6,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     7,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}}};

void func_0211ceec(void) {
    struct Unk0215a080 *v1;

    v1 = data_0215a080;
    if (v1->mUnk_00 == 0) {
        return;
    }
    if (v1->mUnk_08 != 0) {
        v1->mUnk_04 += v1->mUnk_0c;
    }
    func_0211d2d8();
    func_0211cf40();
}

void func_0211ced0(struct Unk0200cf88 *a0) {
    func_020ca670(a0, &data_0215a080->mUnk_230);
}

static inline s16 func_0211cce0_inline(void) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u16) (v2 & 0xfff);
}

void func_0211cce0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021249c8 *v4;
    s32 v7;
    s32 v9;
    struct Unk021249c8 *v10;
    s32 v12;
    s32 v13;
    s32 b4;
    s32 b8;

    v1 = 0;
    data_0215a080->mUnk_14 = a0;
    data_0215a080->mUnk_18 = a0;
    data_0215a080->mUnk_12 = -1;
    data_0215a080->mUnk_10 = v1;
    data_0215a080->mUnk_04 = v1;
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = 0; v2 < 8; v2++) {
            for (v3 = 0; v3 < 5; v3++) {
                v4 = data_0215a080->mUnk_50[v1][v2].mUnk_00[v3];
                if (v4) {
                    v4->mUnk_01 = v4->mUnk_01 | 1;
                }
            }
        }
    }
    for (v1 = 0; v1 < 3; v1++) {
        v7 = data_0213187c.mUnk_00[v1] >> 1;
        for (v2 = -v7; v2 <= v7; v2++) {
            func_0211d8f4(a0, v1, &b4, &b8);
            v9 = b4;
            if (v9 >= 0) {
                v10 = data_0215a080->mUnk_50[v1][v9].mUnk_00[b8];
                v10->mUnk_01 = v10->mUnk_01 & ~1;
                v12 = func_0211cce0_inline();
                v13 = data_02131888[v1];
                v10->mUnk_30 = v2 * (v13 + (s32) (((s64) v12 * (v13 >> 1) + 0x800) >> 12) + (v13 >> 1));
                v10->mUnk_23 = 0x1f;
            }
        }
    }
    func_0208ee78(data_0215a080->mUnk_14);
}

void func_0211cb24(s32 a0) {
    struct Unk0215a080 *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    struct Unk0215a080 *v5;
    struct Unk021249c8 *v6;
    struct Unk0215a080 *v9;
    struct Unk021249c8 *v10;
    struct Unk0215a080 *v13;
    struct Unk021249c8 *v14;

    v1 = data_0215a080;
    if (v1->mUnk_18 == a0) {
        return;
    }
    if (v1->mUnk_12 != -1) {
        return;
    }
    v1->mUnk_18 = a0;
    data_0215a080->mUnk_12 = data_021318c4[a0].mUnk_10;
    v3 = data_0213187c.mUnk_02;
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v5 = data_0215a080;
                v6 = v5->mUnk_190[v2].mUnk_00[v4];
                if (v6 != 0) {
                    func_020ca4b8(&v5->mUnk_230, (struct Unk020ca4b8B *) v6);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v9 = data_0215a080;
                if (v2 == data_021318c4[v9->mUnk_14].mUnk_10 && (v10 = v9->mUnk_190[v2].mUnk_00[v4]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v9->mUnk_230), v10);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v13 = data_0215a080;
                if (v2 != data_021318c4[v13->mUnk_14].mUnk_10 && (v14 = v13->mUnk_190[v2].mUnk_00[v4]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v13->mUnk_230), v14);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
}

void func_0211cac0(s32 a0) {
    struct Unk0215a080 *v1;

    data_0215a080->mUnk_0c = (s32) (((s64) a0 * 0xa000 + 0x800) >> 12);
    v1 = data_0215a080;
    v1->mUnk_48->mUnk_78->mUnk_08 = v1->mUnk_0c;
}

s32 func_0211ca70(void) {
    s32 v1;

    v1 = func_02067ca0(data_0215a080->mUnk_04, 0x64000);
    if (v1 >= 0x1000) {
        data_0215a080->mUnk_04 = 0;
        return 0x1000;
    }
    return v1;
}

void func_0211ca50(void) {
    data_0215a080->mUnk_04 = 0;
    data_0215a080->mUnk_08 = 0;
}

struct Unk0215a080 *func_0211ca38(void) {
    struct Unk0215a080 *v1;

    v1 = data_0215a080;
    v1->mUnk_08 = 1;
    return v1;
}

s32 func_0211c9e4(void) {
    s32 v1;

    v1 = data_0215a080->mUnk_0c;
    return (s32) (((s64) v1 * 0x19a + 0x800) >> 12);
}

s32 func_0211c9dc(void) {
    return 0x1e000;
}

void func_0211c830(Vec3 *a0, s32 a1) {
    struct Unk02111fc4 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;
    struct Unk02081174 *v9;
    s16 v10;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00 : 0;
    v3 = data_0215a080->mUnk_2c;
    if (v3) {
        func_02081174(v2, v3);
        data_0215a080->mUnk_2c = 0;
    }
    v4 = data_0215a080->mUnk_30;
    if (v4) {
        func_02081174(v2, v4);
        data_0215a080->mUnk_30 = 0;
    }
    v5 = data_0215a080->mUnk_34;
    if (v5) {
        func_02081174(v2, v5);
        data_0215a080->mUnk_34 = 0;
    }
    v6 = data_0215a080->mUnk_38;
    if (v6) {
        func_02081174(v2, v6);
        data_0215a080->mUnk_38 = 0;
    }
    v7 = data_0215a080->mUnk_3c;
    if (v7) {
        func_02081174(v2, v7);
        data_0215a080->mUnk_3c = 0;
    }
    data_0215a080->mUnk_2c = func_0208129c(v2, 0x3d, a0);
    v9 = data_0215a080->mUnk_2c;
    if (v9) {
        v10 = a1;
        v9->mUnk_54 = v10;
        data_0215a080->mUnk_2c->mUnk_58 = 0xffff;
        data_0215a080->mUnk_1c = *a0;
        data_0215a080->mUnk_1c.y = 0x19a;
        data_0215a080->mUnk_28 = v10;
        data_0215a080->mUnk_40 = 0x28;
        data_0215a080->mUnk_42 = 0;
    }
    data_0215a080->mUnk_44 = 0x1e;
    func_ov004_0215a2f8();
}
