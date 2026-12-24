#include "main/code_020208f4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02095290.h"
#include "code_0209649c.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "registers.h"

static inline struct Unk02027f7c *func_020208f4_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214da84->mUnk_54[i];
}

static inline struct Unk020208f4K *func_020208f4_inline2(struct Unk02027f7c *v1, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &((struct Unk020208f4J *) v1->mUnk_9e8)->mUnk_90[(s16) i];
}

static inline s32 func_020208f4_inline3(struct Unk02027f7c *v1, s32 v2, s32 v3) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *v4 = func_020208f4_inline2(v1, i);

        if (v4 != NULL && v4->mUnk_00 == v2 && v4->mUnk_28 == v3) {
            return i;
        }
    }
    return -1;
}

static inline s32 func_020208f4_inline4(struct Unk02027f7c *v1, struct Unk020208f4K *v2) {
    struct Unk02023674B *v3;
    u16 v4;

    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->mUnk_00;
    if (v4 == 0) {
        return 0;
    }
    if (v2->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v4 >= 0x4f && v4 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v4];
    return v2->mUnk_02 <
                   data_02134fa8[v3->mUnk_02 - 1][((struct Unk020208f4J *) v1->mUnk_9e8)->mUnk_13 - 1]
               ? 1
               : 2;
}

static inline s32 func_020208f4_inline5(struct Unk02027f7c *v1) {
    if (v1->mUnk_f0 >= 4 && v1->mUnk_f0 <= 8) {
        return 1;
    }
    if (v1->mUnk_f0 == 0x57) {
        return 1;
    }
    if (v1->mUnk_ea >= 0xf && v1->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (v1->mUnk_ea >= 0x119 && v1->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline void func_020208f4_inline6(struct Unk02027f7c *v1, s16 v2) {
    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = v2;
    v1->mUnk_a5 = 0;
}

static inline void func_020208f4_inline7(struct Unk02027f7c *v1) {
    if (v1->mUnk_f0 == 4) {
        func_020208f4_inline6(v1, 0x6f);
        v1->mUnk_a3 = 0;
    }
    func_02022a80();
}

static inline s32 func_020208f4_inline8(s32 v1) {
    return v1 > 0 ? v1 : -v1;
}

static inline void func_020208f4_inline9(struct Unk02027f7c *v1, struct Unk020208f4Z *v2, struct Unk020208f4Z *v3) {
    struct Unk020208f4Q v4;
    struct Unk020208f4Q v5;
    struct Unk020208f4Q v6;

    v4.x = NNS_G3dGlb.mUnk_4c;
    v4.y = NNS_G3dGlb.mUnk_58;
    v4.z = NNS_G3dGlb.mUnk_64;
    v5.x = NNS_G3dGlb.mUnk_50;
    v5.y = NNS_G3dGlb.mUnk_5c;
    v5.z = NNS_G3dGlb.mUnk_68;
    v6.x = NNS_G3dGlb.mUnk_54;
    v6.y = NNS_G3dGlb.mUnk_60;
    v6.z = NNS_G3dGlb.mUnk_6c;
    *v2 = *(struct Unk020208f4Z *) &v1->mUnk_2dc;
    *v3 = *v2;
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73c8, (struct Unk0206ab00 *) &v4,
                  (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73cc, (struct Unk0206ab00 *) &v5,
                  (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73d0, (struct Unk0206ab00 *) &v6,
                  (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73d4, (struct Unk0206ab00 *) &v4,
                  (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73d8, (struct Unk0206ab00 *) &v5,
                  (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
    func_01ff832c((struct Unkov003_0218927cY *) data_0214da84->mUnk_73dc, (struct Unk0206ab00 *) &v6,
                  (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
}

// non-matching: regs: vec[order] reads of the last loop in r1, r0, r2 vs r0, r2, r1; 17 words differ (first +0xf24)
void func_020208f4(void) {
    s32 v1;
    s16 i;
    struct Unk02027f7c *v2;

    v1 = func_020a5d54();
    if (data_0214da84->mUnk_24 != 0) {
        data_0214da84->mUnk_24--;
    }
    switch (data_0214da84->mUnk_0d) {
        case 1:
            if (data_0214da84->mUnk_0b != 0) {
                if (v1 == -1) {
                    for (i = 0; i < 3; i++) {
                        v2 = func_020208f4_inline(i);
                        if (v2 != NULL) {
                            func_0209582c(v2->mUnk_88, v2->mUnk_940);
                            func_020957b8(i, 1);
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                } else {
                    for (i = 0; i < 3; i++) {
                        if (i == v1) {
                            v2 = func_020208f4_inline(i);
                            if (v2 != NULL) {
                                func_0209582c(v2->mUnk_88, v2->mUnk_944);
                                func_020957b8(i, 1);
                            } else {
                                func_0209582c(i, 0);
                                func_020957b8(i, 0);
                            }
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                }
                v2 = func_020208f4_inline(v1);
                if (v2 != NULL && data_0214da84->mUnk_1c[v2->mUnk_88] == 0 && v2->mUnk_8b != 5) {
                    s32 v3 = func_02022e1c(v2, 0);
                    u8 v4 = v2->mUnk_a6;

                    if (v3 != 0) {
                        s32 v5 = func_020208f4_inline3(v2, v3, 0);
                        s32 v6 = func_020208f4_inline3(v2, v3, v4);
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v5);
                        struct Unk020208f4K *v8 = func_020208f4_inline2(v2, v6);

                        if (v8 != NULL) {
                            data_0214da84->mUnk_0e = 0;
                        } else {
                            switch (func_020208f4_inline4(v2, v7)) {
                                case 0:
                                    data_0214da84->mUnk_0e = 1;
                                    break;
                                case 1:
                                    data_0214da84->mUnk_0e = 2;
                                    break;
                                case 2:
                                    if (v3 == 0x4f) {
                                        data_0214da84->mUnk_0e = 1;
                                    } else {
                                        data_0214da84->mUnk_0e = 0;
                                    }
                                    break;
                            }
                        }
                    } else {
                        data_0214da84->mUnk_0e = 0;
                    }
                } else {
                    data_0214da84->mUnk_0e = 0;
                }
            } else {
                for (i = 0; i < 3; i++) {
                    func_0209582c(i, 0);
                    func_020957b8(i, 0);
                }
            }
            break;
        case 2: {
            s32 v9 = func_02096930();
            s32 v10;

            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            v10 = func_020208f4_inline5(v2);
            if (v10 == 0) {
                func_02096a6c();
            }
            switch (v9) {
                case -10:
                    break;
                case -9:
                case -8:
                    if (data_0214da84->mUnk_24 == 0) {
                        func_02096a6c();
                    }
                    break;
                case -7:
                case -4:
                case -3:
                case -2:
                    if (v10 != 0) {
                        func_020208f4_inline6(v2, 6);
                        func_020208f4_inline7(v2);
                    }
                    data_0214da84->mUnk_0f = 2;
                    data_0214da84->mUnk_0d = 3;
                    break;
                case -1:
                default:
                    if (v10 != 0) {
                        s16 v11 = v2->mUnk_f6;
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v11);

                        switch (func_020208f4_inline4(v2, v7)) {
                            case 0: {
                                s16 i;
                                s32 v12 = 0;

                                for (i = 0; i < 20; i++) {
                                    if (func_020208f4_inline4(v2, func_020208f4_inline2(v2, i)) == 2 &&
                                        func_020956d0(v1, i) != 0) {
                                        v2->mUnk_f6 = i;
                                        func_020208f4_inline6(v2, 7);
                                        func_02022a80();
                                        v12 = 1;
                                        break;
                                    }
                                }
                                if (v12 == 0) {
                                    func_020230ec(v2);
                                    func_020208f4_inline6(v2, 5);
                                    data_0214da84->mUnk_0f = 3;
                                }
                                break;
                            }
                            case 1:
                            case 2: {
                                struct Unk020208f4K *v8 = func_020208f4_inline2(v2, (s16) v9);

                                if (v8 != NULL) {
                                    if (((const struct Unk020208f4K *) v8)->mUnk_00 == v7->mUnk_00) {
                                        func_020239a4((struct Unk0202321c *) v2, 1);
                                    } else if (func_020208f4_inline4(v2, v8) == 2) {
                                        v2->mUnk_f6 = v9;
                                        func_020208f4_inline6(v2, 7);
                                    } else {
                                        func_02023828(v2);
                                    }
                                } else if (func_020956d0(v1, v11) != 0) {
                                    func_020239a4((struct Unk0202321c *) v2, 1);
                                } else {
                                    func_02023828(v2);
                                }
                                break;
                            }
                        }
                        func_020208f4_inline7(v2);
                    }
                    data_0214da84->mUnk_0d = 3;
                    break;
            }
            break;
        }
        case 3:
            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            if (func_020208f4_inline5(v2) == 0) {
                func_0209582c(v2->mUnk_88, v2->mUnk_944);
                v2->mUnk_f6 = -1;
                v2->mUnk_f4 = 0;
                v2->mUnk_a7 = 0;
                data_0214da84->mUnk_24 = 0;
                data_0214da84->mUnk_05 = -1;
                data_0214da84->mUnk_0f = 0;
                data_0214da84->mUnk_0d = 1;
            }
            break;
    }
    switch (data_0214da84->mUnk_0c) {
        case 1: {
            struct Unk020208f4Z v13;
            struct Unk020208f4Z v14;
            s32 v9;

            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            if (v2 == NULL) {
                return;
            }
            func_020208f4_inline9(v2, &v13, &v14);
            for (i = 0; i < 9; i++) {
                struct Unk020208f4L *v15 = ((struct Unk020208f4L **) &data_0214da84->mUnk_73e0)[i];

                if (v15 != NULL) {
                    if (i == 2) {
                        v15->mUnk_20.x = v14.mUnk_00[0] + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v14.mUnk_00[1] + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v14.mUnk_00[2] + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    } else {
                        v15->mUnk_20.x = v13.mUnk_00[0] + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v13.mUnk_00[1] + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v13.mUnk_00[2] + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    }
                }
            }
            v9 = func_02096930();
            switch (v9) {
                case -8:
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e0)->mUnk_1c &= ~8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e4)->mUnk_1c |= 8;
                    return;
                case -9:
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e0)->mUnk_1c |= 8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e4)->mUnk_1c &= ~8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f0)->mUnk_5a = 0x79f;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f4)->mUnk_5a = 0x79f;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f8)->mUnk_5a = 0x79f;
                    return;
                default:
                    func_02022a80();
                    return;
            }
        }
        case 2:
            v2 = func_020208f4_inline(data_0214da84->mUnk_07);
            if (v2 != NULL) {
                if (data_0214da84->mUnk_2a == 0) {
                    return;
                }
                {
                    struct Unk0214da84 *v16 = data_0214da84;

                    v16->mUnk_2a--;
                    if (v16->mUnk_2a == 0) {
                        func_02022a80();
                        return;
                    }
                }
                if (data_0214da84->mUnk_0d == 1 && (data_02159e94->mUnk_84 & 2) != 0 &&
                    (-data_02159e94->mUnk_86 > 0 ? -data_02159e94->mUnk_86 : data_02159e94->mUnk_86) < 20 &&
                    func_020208f4_inline8(-0x40 - data_02159e94->mUnk_88) < 15) {
                    func_02022020(data_0214da84->mUnk_0a, data_0214da84->mUnk_20);
                    return;
                }
                {
                    s16 j;
                    struct Unk020208f4M v17 = *(struct Unk020208f4M *) data_02139a40;
                    struct Unk020208f4Q v18[2];

                    func_0202285c(v2, &v18[0], (struct Unk020285d8B *) &v18[1]);
                    for (j = 0; j < 3; j++) {
                        struct Unk020208f4L *v15 = ((struct Unk020208f4L **) &data_0214da84->mUnk_73e0)[j];
                        struct Unk020208f4Q *v = &v18[v17.mUnk_00[j]];

                        v15->mUnk_20.x = v->x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v->y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v->z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    }
                }
                return;
            }
            func_02022a80();
            return;
        case 3:
            v2 = func_020208f4_inline(data_0214da84->mUnk_07);
            if (v2 != NULL) {
                if (data_0214da84->mUnk_0d == 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
                    (data_02159e94->mUnk_84 & 1) != 0) {
                    struct Unk020208f4Q v19;
                    struct Unk020208f4L *v15;

                    func_02022810(&v19);
                    v15 = (struct Unk020208f4L *) data_0214da84->mUnk_73e0;
                    v15->mUnk_20.x = v19.x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                    v15->mUnk_20.y = v19.y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                    v15->mUnk_20.z = v19.z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    return;
                }
                func_02022a80();
                return;
            }
            func_02022a80();
            return;
    }
}
