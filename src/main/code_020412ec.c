#include "main/code_020412ec.h"
#include "code_02006724.h"
#include "code_0203b0ac.h"
#include "code_02041914.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline s16 func_020412ec_inline(s64 a0) {
    if (a0 < -20000) {
        a0 = -20000;
    }
    if (a0 > 20000) {
        a0 = 20000;
    }
    return a0;
}

static inline s16 func_020412ec_inline2(s16 a0) {
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 > 0x2710) {
        a0 = 0x2710;
    }
    return a0;
}

static inline void func_020412ec_inline3(struct Unk02040ea8 *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    a0->mUnk_9e8->mUnk_18[(s16) a1] = func_020412ec_inline2(a2);
}

static inline s16 func_020412ec_inline4(struct Unk02040ea8 *a0, u32 a1) {
    return a0->mUnk_9e8->mUnk_18[(s16) a1];
}

static inline struct Unk020208f4K *func_020412ec_inline5(struct Unk02040ea8 *a0, s32 a1) {
    if (a1 < 0 || a1 >= 20) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline void func_020412ec_inline6(struct Unk02040ea8 *a0, s32 a1, s16 a2) {
    func_020412ec_inline3(a0, a1, a2);
}

static inline s32 func_020412ec_inline7(struct Unk02040ea8 *a0, s32 a1, s64 a2) {
    s16 v1 = func_020412ec_inline(a2);
    s16 v2 = func_020412ec_inline4(a0, a1);
    s32 v3 = (0x2710 - v2) / 8;

    func_020412ec_inline6(a0, a1, v2 + v1);
    return v3;
}

static inline void func_020412ec_inline8(struct Unk020cf098 *a0, s16 a1) {
    a0->mUnk_88 = a1;
    if (a0->mUnk_88 < 0) {
        a0->mUnk_88 = 0;
    } else if (a0->mUnk_88 > 0x2710) {
        a0->mUnk_88 = 0x2710;
    }
}

static inline s32 func_020412ec_inline9(struct RTCTime *a0, struct Unk020cf098 *a1) {
    s32 v1;

    v1 = a1->mUnk_74;
    v1 = a0->mMinute - v1;
    return v1;
}

static inline s16 func_020412ec_inline10(s16 a0, s64 a1) {
    if (a1 > 7500) {
        a0 = 2500;
    } else {
        a0 -= a1;
    }
    if (a0 < 2500) {
        a0 = 2500;
    }
    return a0;
}

static inline void func_020412ec_inline11(struct Unk02040ea8 *a0, s32 a1, s64 a2) {
    s16 v1 = func_020412ec_inline(a2);

    func_020412ec_inline3(a0, a1, func_020412ec_inline4(a0, a1) + v1);
}

void func_020412ec(struct Unk02040ea8 *a0, s64 a1) {
    s64 v1 = a1 / 60;
    s64 v2 = v1 / 60;
    s32 v3;
    s32 v4;

    {
        struct RTCTime *v5 = &data_0214d750->mUnk_2c;
        struct Unk020cf098 *v6 = a0->mUnk_9e8;
        s16 v7 = v5->mHour - v6->mUnk_75;
        s16 v8 = func_020412ec_inline9(v5, v6);
        struct Unk02139a78 b9 = data_02139a78;

        if (v8 < 0) {
            v8 += 60;
            v7--;
        }
        if (v7 < 0) {
            v7 += 24;
        }
        if ((s16) (v7 * 60 + v8) < b9.mUnk_00[a0->mUnk_8e]) {
            a0->mUnk_d2 = 1;
            a0->mUnk_9e8->mUnk_18[2] = 0x2710;
        }
    }
    func_020412ec_inline11(a0, 7, -v1);
    v4 = func_020412ec_inline7(a0, 3, v1 * 8);
    v3 = func_020412ec_inline7(a0, 4, v1 * 8);
    func_020412ec_inline11(a0, 6, a1 * 4);
    if (v4 < v1 || v3 < v1) {
        s64 v10;
        s16 v11;

        if (v4 < v3) {
            v10 = (v1 - v4) * 3;
        } else {
            v10 = (v1 - v3) * 3;
        }
        if (v10 < 0) {
            v10 = 0;
        }
        if (v10 > 20000) {
            v10 = 20000;
        }
        a0->mUnk_d2 = 1;
        v11 = a0->mUnk_9e8->mUnk_88 + (s16) v10;
        if (v11 < 0) {
            func_020412ec_inline8(a0->mUnk_9e8, 0);
        } else if (v11 >= 0x2710) {
            func_020412ec_inline8(a0->mUnk_9e8, 0x2710);
        } else {
            func_020412ec_inline8(a0->mUnk_9e8, v11);
        }
    }
    {
        s64 v12 = v2 * 6;
        s16 i;

        for (i = 0; i < 6; i++) {
            s16 v11 = func_020412ec_inline4(a0, i + 8);

            if (v11 > 2500) {
                func_020412ec_inline3(a0, i + 8, func_020412ec_inline10(v11, v12));
            }
        }
        for (i = 0; i < 4; i++) {
            s16 v11 = func_020412ec_inline4(a0, i + 14);

            if (v11 > 2500) {
                func_020412ec_inline3(a0, i + 14, func_020412ec_inline10(v11, v12));
            }
        }
        for (i = 0; i < 20; i++) {
            struct Unk020208f4K *v6 = func_020412ec_inline5(a0, i);

            if (v6 != 0) {
                s16 v11 = v6->mUnk_02;

                if (v11 > 2500) {
                    if (v12 > 7500) {
                        v11 = 2500;
                    } else {
                        v11 -= v12;
                    }
                    a0->mUnk_d2 = 1;
                    if (v11 < 2500) {
                        v11 = 2500;
                    }
                    v6->mUnk_02 = v11;
                }
            }
        }
    }
}
