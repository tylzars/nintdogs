#include "main/code_02037130.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_020325d0.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_02054b30.h"

s32 data_02139cfc[7] = {0x10000, 0x10000, 0x10000, 0x10000, 0x20000, 0x20000, 0x1000};
s32 data_02139d18[7] = {0x24000, 0x24000, 0x24000, 0x24000, 0x48000, 0x48000, 0x4000};
s32 data_02139d34[7] = {0x40000, 0x40000, 0x40000, 0x40000, 0x80000, 0x80000, 0x9000};

static inline s32 func_02037130_inline(struct Unk02037130 *a0) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_74) {
        if (a0->mUnk_be > 0) {
            if (a0->mUnk_14e >= a0->mUnk_74->mUnk_18 - 1) {
                return 1;
            }
        } else if (a0->mUnk_14e <= 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 func_02037130_inline2(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline struct Unk02027f7c *func_02037130_inline3(s32 a) {
    if (a < 0 || a >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a];
}

s32 func_02037130(struct Unk02037130 *a0, s32 a1) {
    s32 v6;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v23;
    s32 v33;
    s32 v34;
    struct Unk02027f7c *v35;
    struct Unk02037130Z *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    struct Unk0214da84 *v41;
    s32 v42;
    s32 v43;
    s32 b16;
    s32 b20;
    s32 b24;
    struct Unk02037130Z b28;

    v1 = 0;
    b20 = v1;
    b24 = v1;
    v2 = a0->mUnk_148;
    if (v2 >= 0x11 && v2 <= 0x16) {
        v1 = 1;
    }
    v3 = a0->mUnk_26c.mUnk_00 - a0->mUnk_2a0;
    v4 = a0->mUnk_26c.mUnk_08 - a0->mUnk_2a8;
    v5 = a0->mUnk_a0;
    v6 = (s32) (((s64) v3 * v3 + 0x800) >> 12) + (s32) (((s64) v4 * v4 + 0x800) >> 12);
    switch (v5) {
        case 0:
            func_02038ce8(a0, &a0->mUnk_278, &b16, &b20, &b24);
            if (v1 != 0) {
                a0->mUnk_240 = 0;
                a0->mUnk_244 = 0x111;
                a0->mUnk_24c = 0x99c;
            }
            if (v6 > a0->mUnk_9e8->mUnk_0c << 1) {
                a0->mUnk_a0 = 1;
                a0->mUnk_a1 = 5;
                v7 = a0->mUnk_148;
                if (v7 >= 0x11 && v7 <= 0x16) {
                    a0->mUnk_152 = v7;
                    data_02139cb4[a0->mUnk_148 - 0x11](a0);
                }
            } else {
                v8 = a0->mUnk_a2;
                if (v8 <= 1) {
                    if (v1 != 0) {
                        a0->mUnk_152 = 0;
                    } else {
                        a0->mUnk_152 = a0->mUnk_148;
                    }
                } else {
                    a0->mUnk_152 = v8 + 0x260;
                }
            }
            break;
        case 1:
            func_020387f0(a0, &b16, &b20, &b24, v3, v4, v6, a1);
            if (v1 != 0) {
                v10 = data_02159e7c->mUnk_00 == 3 ? 6 : a0->mUnk_8b;
                if (v6 < func_02037130_inline2(data_02139cfc[v10], a0->mUnk_9e8->mUnk_0c)) {
                    if (func_02037130_inline(a0) != 0) {
                        a0->mUnk_152 = 0x11;
                    }
                    a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0x56);
                    a0->mUnk_244 = 0x111;
                    a0->mUnk_24c = 0xb36;
                    a0->mUnk_250 = a0->mUnk_240;
                    a0->mUnk_254 = a0->mUnk_244;
                    a0->mUnk_258 = a0->mUnk_24c;
                } else {
                    if (v6 < func_02037130_inline2(data_02139d18[v10], a0->mUnk_9e8->mUnk_0c)) {
                        if (a0->mUnk_148 == 0x11) {
                            if (func_02037130_inline(a0) != 0) {
                                a0->mUnk_152 = 0x11;
                            }
                            a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0x56);
                            a0->mUnk_244 = 0x111;
                            a0->mUnk_24c = 0xb36;
                            a0->mUnk_250 = a0->mUnk_240;
                            a0->mUnk_254 = a0->mUnk_244;
                            a0->mUnk_258 = a0->mUnk_24c;
                        } else {
                            if (func_02037130_inline(a0) != 0) {
                                a0->mUnk_152 = 0x12;
                            }
                            a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0x6d);
                            a0->mUnk_244 = 0x1c0;
                            a0->mUnk_24c = 0xcd0;
                            a0->mUnk_250 = a0->mUnk_240;
                            a0->mUnk_254 = a0->mUnk_244;
                            a0->mUnk_258 = a0->mUnk_24c;
                        }
                    } else {
                        if (v6 < func_02037130_inline2(data_02139d34[v10], a0->mUnk_9e8->mUnk_0c)) {
                            v23 = a0->mUnk_148;
                            switch (v23) {
                                case 0x11:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mUnk_152 = 0x11;
                                    }
                                    a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0x56);
                                    a0->mUnk_244 = 0x111;
                                    a0->mUnk_24c = 0xb36;
                                    a0->mUnk_250 = a0->mUnk_240;
                                    a0->mUnk_254 = a0->mUnk_244;
                                    a0->mUnk_258 = a0->mUnk_24c;
                                    break;
                                case 0x12:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mUnk_152 = 0x12;
                                    }
                                    a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0x6d);
                                    a0->mUnk_244 = 0x1c0;
                                    a0->mUnk_24c = 0xcd0;
                                    a0->mUnk_250 = a0->mUnk_240;
                                    a0->mUnk_254 = a0->mUnk_244;
                                    a0->mUnk_258 = a0->mUnk_24c;
                                    break;
                                default:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mUnk_152 = 0x13;
                                    }
                                    a0->mUnk_240 = func_02037130_inline2(a0->mUnk_9e8->mUnk_0c, 0xba);
                                    a0->mUnk_244 = 0x180;
                                    a0->mUnk_24c = 0xcd0;
                                    a0->mUnk_250 = a0->mUnk_240;
                                    a0->mUnk_254 = a0->mUnk_244;
                                    a0->mUnk_258 = a0->mUnk_24c;
                                    break;
                            }
                        } else {
                            v33 = a0->mUnk_148;
                            if (v33 >= 0x11 && v33 <= 0x16) {
                                a0->mUnk_152 = v33;
                                data_02139cb4[a0->mUnk_148 - 0x11](a0);
                            }
                        }
                    }
                }
            }
            if (v6 < a0->mUnk_9e8->mUnk_0c) {
                a0->mUnk_a0 = 0;
                a0->mUnk_a1 = 5;
                if (v1 != 0) {
                    a0->mUnk_152 = 0;
                    a0->mUnk_240 = 0;
                    a0->mUnk_244 = 0x111;
                    a0->mUnk_24c = 0x99c;
                    a0->mUnk_250 = a0->mUnk_240;
                    a0->mUnk_254 = a0->mUnk_244;
                    a0->mUnk_258 = a0->mUnk_24c;
                }
            } else if ((a1 & 0x80) != 0 && v1 != 0) {
                v34 = func_0203260c((struct Unk0203260c *) a0);
                v35 = func_02037130_inline3(v34);
                if (v35) {
                    v36 = &b28;
                    v36->mUnk_00 = v35->mUnk_2a0;
                    v37 = b28.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
                    v38 = a0->mUnk_18c.mUnk_18.mUnk_00.mUnk_00;
                    v39 = b28.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
                    v40 = a0->mUnk_18c.mUnk_18.mUnk_00.mUnk_08;
                    if ((s32) (((s64) v37 * v38 + 0x800) >> 12) + (s32) (((s64) v39 * v40 + 0x800) >> 12) >= 0) {
                        v41 = data_0214da84;
                        v42 = v41->mUnk_00 * 0x10dcd + 1;
                        v41->mUnk_00 = v42;
                        if ((u16) ((u32) (v42 << 0x10) >> 0x1e) != 0) {
                            func_0203913c(a0, v36, v34);
                        } else {
                            v43 = data_0214da84->mUnk_04;
                            switch (v43) {
                                case 0:
                                    func_02055440(a0, (struct Unk0200cf88 *) v35, 0);
                                    break;
                                case 2:
                                    func_02055440(a0, (struct Unk0200cf88 *) v35, 0xa);
                                    break;
                            }
                        }
                    }
                }
            }
            break;
    }
    if ((a1 & 0x100) != 0) {
        func_02037a8c(a0, b16);
    }
    return v6;
}
