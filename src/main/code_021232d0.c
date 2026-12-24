#include "main/code_021232d0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02071e20.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "color_blend_and_background_affine.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020cd01c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_021228f4.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "registers.h"

void func_02123cf8(void) {}

void func_02123cf4(void) {}

// non-matching: size, frame: 24 bytes larger (0x5b0 vs 0x598); 92 words differ (first +0x20)
void func_0212375c(struct Unk0212375c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0209f304_108 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 *v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u16 v16;
    u16 v17;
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

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            v2 = 1;
            v3 = 0;
            v4 = 0;
            do {
                a0->mUnk_10[v3].mUnk_00 += 0x10000;
                if (a0->mUnk_10[v3].mUnk_00 >= 0) {
                    a0->mUnk_10[v3].mUnk_00 = v4;
                } else {
                    v2 = 0;
                }
                v3++;
            } while (v3 < 3);
            if (v2 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            func_020f9614(1);
            v6 = data_02159eb4;
            if (v6->mUnk_48b8 == 1) {
                a0->mUnk_04 = 3;
                return;
            }
            if (v6->mUnk_4860 != 0) {
                v7 = data_0214d624.mUnk_00;
                v8 = data_0214d624.mUnk_01;
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    v9 = 0;
                    v10 = func_021027bc(2, v7, v8);
                    v11 = data_02131a84;
                    v12 = data_02131a80;
                    v13 = 0;
                    v14 = 0;
                    v15 = 1;
                    do {
                        if (v10 == *v11) {
                            v16 = (u16) v9;
                            v17 = (u16) (v9 + 6);
                            v18 = 0;
                            func_02107ebc(&a0->mUnk_50, 2, *v12, v15, v16, v17, v18, v18, v18, 0xa, 0xa);
                            func_02107e14(&a0->mUnk_50, (s16) v7, (s16) v8);
                            a0->mUnk_0c = v9;
                            v19 = 0;
                            a0->mUnk_04 = 2;
                            func_020f9614(v19);
                            func_0208ff8c(2);
                        }
                        v9++;
                        v11++;
                        v12++;
                    } while (v9 < 3);
                }
            }
            break;
        case 2:
            if (func_02107d0c(&a0->mUnk_50) != 0) {
                func_020f9800();
                a0->mUnk_04 = 4;
            }
            break;
        case 3:
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_04 = 0xb;
                func_020f9800();
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) func_020ff0ac(), 0x4e464948);
                func_0208ff8c(0x3b);
            }
            break;
        case 4:
            v20 = 1;
            for (v21 = 0; v21 < 3; v21++) {
                if (v21 == a0->mUnk_0c) {
                    a0->mUnk_10[v21].mUnk_04 -= a0->mUnk_28[v21];
                    v22 = a0->mUnk_4c - a0->mUnk_40[v21];
                    if (a0->mUnk_10[v21].mUnk_04 <= v22) {
                        a0->mUnk_10[v21].mUnk_04 = v22;
                    } else {
                        v20 = 0;
                    }
                } else {
                    a0->mUnk_10[v21].mUnk_00 -= 0x10000;
                    v23 = data_02131aac[v21];
                    if (a0->mUnk_10[v21].mUnk_00 <= v23) {
                        a0->mUnk_10[v21].mUnk_00 = v23;
                    } else {
                        v20 = 0;
                    }
                }
            }
            if (v20 != 0) {
                a0->mUnk_04 = 5;
                func_02123cfc(a0);
                func_0208ff8c(0x39);
            }
            break;
        case 5:
            v24 = 1;
            a0->mUnk_34 = a0->mUnk_34 - 0x6aaa;
            v25 = a0->mUnk_34;
            if (v25 <= 0) {
                a0->mUnk_34 = 0;
            }
            v26 = a0->mUnk_38;
            if (v25 > 0) {
                v24 = 0;
            }
            a0->mUnk_38 = v26 + 0x1111;
            if (a0->mUnk_38 >= 0x10000) {
                a0->mUnk_38 = 0x10000;
            } else {
                v24 = 0;
            }
            if (v24 != 0) {
                a0->mUnk_04 = 6;
            }
            break;
        case 6:
            v27 = 1;
            a0->mUnk_3c = a0->mUnk_3c + 0x2492;
            if (a0->mUnk_3c >= 0x10000) {
                a0->mUnk_3c = 0x10000;
            } else {
                v27 = 0;
            }
            if (v27 != 0) {
                a0->mUnk_04 = 7;
                func_020f9874();
                a0->mUnk_b8 = 1;
            }
            break;
        case 7:
            if (data_02159eb4->mUnk_48b8 == 1) {
                a0->mUnk_b8 = 0;
            }
            if (a0->mUnk_b8 != 0) {
                func_020f9614(1);
            }
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_04 = 8;
                func_020f9800();
                func_020f9614(0);
                func_0208ff8c(0x3a);
            }
            break;
        case 8:
            v28 = 1;
            a0->mUnk_3c = a0->mUnk_3c - 0x2492;
            if (a0->mUnk_3c <= 0) {
                a0->mUnk_3c = 0;
            } else {
                v28 = 0;
            }
            if (v28 != 0) {
                a0->mUnk_04 = 9;
            }
            break;
        case 9:
            v29 = 1;
            a0->mUnk_34 = a0->mUnk_34 + 0x6aaa;
            v30 = a0->mUnk_34;
            if (v30 >= 0x64000) {
                a0->mUnk_34 = 0x64000;
            }
            v31 = a0->mUnk_38;
            if (v30 < 0x64000) {
                v29 = 0;
            }
            a0->mUnk_38 = v31 - 0x1111;
            if (a0->mUnk_38 <= 0) {
                a0->mUnk_38 = 0;
            } else {
                v29 = 0;
            }
            if (v29 != 0) {
                a0->mUnk_04 = 0xa;
                func_020f9874();
                func_0208ff8c(0x38);
            }
            break;
        case 0xa:
            v32 = 1;
            v33 = 0;
            v34 = 0;
            v35 = 0;
            do {
                if (v33 == a0->mUnk_0c) {
                    a0->mUnk_10[v33].mUnk_04 += a0->mUnk_28[v33];
                    if (a0->mUnk_10[v33].mUnk_04 >= 0) {
                        a0->mUnk_10[v33].mUnk_04 = v35;
                    } else {
                        v32 = 0;
                    }
                } else {
                    a0->mUnk_10[v33].mUnk_00 += 0x10000;
                    if (a0->mUnk_10[v33].mUnk_00 >= 0) {
                        a0->mUnk_10[v33].mUnk_00 = v34;
                    } else {
                        v32 = 0;
                    }
                }
                v33++;
            } while (v33 < 3);
            if (v32 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 0xb:
            v36 = 1;
            v37 = 0;
            do {
                a0->mUnk_10[v37].mUnk_00 -= 0x10000;
                if (a0->mUnk_10[v37].mUnk_00 <= -0x100000) {
                    a0->mUnk_10[v37].mUnk_00 = -0x100000;
                } else {
                    v36 = 0;
                }
                v37++;
            } while (v37 < 3);
            if (v36 != 0) {
                func_020eea98(0xf);
            }
            break;
    }
    func_021247cc(a0);
}

static inline void func_021235a0_inline3(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN1H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN1V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_021235a0_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN0H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN0V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_021235a0_inline(s32 a0, s32 a1) {
    reg_G2S_DB_BG1OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_021235a0(struct Unk021235a0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_021235a0_inline(0, -a0->mUnk_34 >> 0xc);
    v1 = a0->mUnk_00;
    if (v1 == 5 || v1 == 9) {
        v2 = a0->mUnk_38 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 6, v2, 0x10 - v2);
    }
    v3 = a0->mUnk_00;
    if (v3 == 6 || v3 == 8) {
        v4 = a0->mUnk_3c >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 2, v4, 0x10 - v4);
    }
    v5 = a0->mUnk_00;
    if (v5 == 5 || v5 == 9) {
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
        reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
        func_021235a0_inline2(0x0, a0->mUnk_34 >> 0xc, 0x96, 0xc0);
        func_021235a0_inline3(0x64, a0->mUnk_34 >> 0xc, 0x0, 0xc0);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    }
    v6 = a0->mUnk_00;
    if (v6 >= 5 && v6 <= 9) {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x200;
        return;
    }
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x200;
}

void func_0212359c(void) {}

void func_02123598(void) {}

void func_0212358c(void) {
    func_020edc34();
}

void func_02123588(void) {}

struct Unk020edc34 *func_0212356c(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

// non-matching: size: 12 bytes larger (0x2a8 vs 0x29c); 51 words differ (first +0x4)
s32 func_021232d0(struct Unk021229f8 *a0) {
    u8 *v1;
    struct Unk02122d54 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = data_02131a68;
    v2 = func_020cd9cc(a0->mUnk_1ca8);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = a0->mUnk_00;
        if (v6 != 0 && v6 != 4) {
            func_02102c14(2, *v1, 1);
            func_02102ecc(2, *v1, a0->mUnk_14 << 4 >> 0x10, v5);
        } else {
            func_02102c14(2, *v1, v4);
        }
        v3++;
        v1++;
    } while (v3 < 0x16);
    v7 = a0->mUnk_00;
    if (v7 != 0 && v7 != 4) {
        func_02102c14(2, *data_02131a58, 1);
        func_02102ecc(2, *data_02131a58, a0->mUnk_20 << 4 >> 0x10, 0);
    } else {
        func_02102c14(2, *data_02131a58, 0);
    }
    v8 = 0;
    v9 = data_02131a5c;
    v10 = 0;
    do {
        func_02102c14(2, *v9, v8);
        v11 = data_02131a60[v10][0];
        func_02102c14(2, v11, v8);
        v12 = data_02131a60[v10][1];
        func_02102c14(2, v12, v8);
        func_02102ecc(2, v11, a0->mUnk_14 << 4 >> 0x10, v8);
        func_02102ecc(2, v12, a0->mUnk_14 << 4 >> 0x10, v8);
        v10++;
        v9++;
    } while (v10 < 3);
    v13 = a0->mUnk_00;
    if (v13 == 0) {
        return v13;
    }
    if (v13 == 4) {
        return v13;
    }
    v14 = data_02131a5c;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = 0xffff;
        if (v2->mUnk_68[v15].mUnk_00 != v19) {
            func_02102c14(2, *v14, 1);
            func_02102ecc(2, *v14, a0->mUnk_14 << 4 >> 0x10, v16);
            if (v2->mUnk_68[v15].mUnk_03 == 0) {
                func_02102c14(2, data_02131a60[v8][0], 1);
                v19 = func_02102c14(2, data_02131a60[v8][1], v18);
            } else {
                func_02102c14(2, data_02131a60[v8][0], v17);
                v19 = func_02102c14(2, data_02131a60[v8][1], 1);
            }
            v14++;
            v8++;
        }
        v15++;
    } while (v15 < 3);
    return v19;
}
