#include "code_020219c8.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02022438.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "main/code_020208f4.h"

s32 (*data_0213845c[3])() = {(s32(*)()) func_02008198, (s32(*)()) func_02008180, (s32(*)()) func_02008168};
s32 (*data_02138468[3])() = {(s32(*)()) func_020081e0, (s32(*)()) func_020081c8, (s32(*)()) func_020081b0};
s32 (*data_02138474[3])() = {(s32(*)()) func_02008228, (s32(*)()) func_02008210, (s32(*)()) func_020081f8};
s32 (*data_02138480[3])() = {(s32(*)()) func_02008468, (s32(*)()) func_02008450, (s32(*)()) func_02008438};
s32 (*data_0213848c[3])() = {(s32(*)()) func_020084b0, (s32(*)()) func_02008498, (s32(*)()) func_02008480};
s32 (*data_02138498[3])() = {(s32(*)()) func_020084f8, (s32(*)()) func_020084e0, (s32(*)()) func_020084c8};

static inline struct Unk0215a070 *func_02022124_inline(struct Unk0215a070 *a0) {
    if (a0) {
        return a0->mUnk_00.mUnk_00;
    }
    return 0;
}

static inline void func_02022124_inline2(struct Unk0215a070 *a0, s32 a1, s32 a2, struct Unk0208129c *a3) {
    struct Unk020a5fcc *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0214da84 *v4;

    v3 = func_02022124_inline(a0);
    v4 = data_0214da84;
    (&v4->mUnk_73e0)[a1] = func_0208129c(v3, a2, a3);
    if ((&data_0214da84->mUnk_73e0)[a1] != 0) {
        v1 = (struct Unk020a5fcc *) func_020a5fcc();
        v2 = func_02067ca0(v1->mUnk_30.mUnk_18.mUnk_24,
                           ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
        (&data_0214da84->mUnk_73e0)[a1]->mUnk_54 = (s16) (s32) (((s64) v2 * 0x1c00 + 0x800) >> 12);
    }
}

static inline void func_02022124_inline3(struct Unk0215a070 *a0, s32 a1, const u16 *a2, Vec3 *a3, const u8 *a4) {
    struct Unk020a5fcc *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0214da84 *v4;

    v4 = data_0214da84;
    v3 = func_02022124_inline(a0);
    (&v4->mUnk_73e0)[a1] = func_0208129c(v3, (s16) a2[a1], (struct Unk0208129c *) &a3[a4[a1]]);
    if ((&data_0214da84->mUnk_73e0)[a1] != 0) {
        v1 = (struct Unk020a5fcc *) func_020a5fcc();
        v2 = func_02067ca0(v1->mUnk_30.mUnk_18.mUnk_24,
                           ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
        (&data_0214da84->mUnk_73e0)[a1]->mUnk_54 = (s16) (s32) (((s64) v2 * 0x1c00 + 0x800) >> 12);
    }
}

void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02027f7c *v0;
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v29;
    Vec3 b20[2];

    v0 = a0;
    v1 = data_0214da84;
    v2 = a1;
    v3 = v1->mUnk_0c;
    v4 = a3;
    if (v3 == 2) {
        return;
    }
    func_02022a80();
    switch (a2) {
        case 0:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_02138498[v0->mUnk_88]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_02138474[v0->mUnk_88]);
            break;
        case 1:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_0213848c[v0->mUnk_88]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_02138468[v0->mUnk_88]);
            break;
        case 2:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_02138480[v0->mUnk_88]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_0213845c[v0->mUnk_88]);
            break;
    }
    func_0208ff8c(0x42);
    if (a4 == 0) {
        return;
    }
    {
        u16 b8[3] = {data_02139a54[0], data_02139a54[1], data_02139a54[2]};
        u8 b14[3] = {data_02139a44[0], data_02139a44[1], data_02139a44[2]};

        func_0202285c(a0, &b20[0], &b20[1]);
        for (v29 = 0; v29 < 3; v29++) {
            func_02022124_inline3(data_0215a070, v29, b8, b20, b14);
        }
    }
    data_0214da84->mUnk_0c = 2;
    data_0214da84->mUnk_2a = 0xc8;
    data_0214da84->mUnk_0a = v2;
    data_0214da84->mUnk_20 = v4;
}

void func_02022020(s32 a0, s32 a1) {
    Vec3 b0;

    func_02022a80();
    func_02022810(&b0);
    func_02022124_inline2(data_0215a070, 0, 0x78, (struct Unk0208129c *) &b0);
    data_0214da84->mUnk_0c = 3;
    data_0214da84->mUnk_0a = a0;
    data_0214da84->mUnk_20 = a1;
}

s32 func_02021ff0(s32 a0) {
    s32 v1;
    struct Unk0214da84 *v2;

    v1 = 0;
    v2 = data_0214da84;
    if (a0 == v2->mUnk_0a && v2->mUnk_0c == 3) {
        v1 = 1;
    }
    return v1;
}

s32 func_02021fd0(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    return a0 == v1->mUnk_0a ? v1->mUnk_20 : -1;
}

void func_02021fb4(void) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    v1->mUnk_0b = 0;
}

void func_02021f98(void) {
    data_0214da84->mUnk_0b = 1;
}

static inline struct Unk020208f4K *func_020219c8_inline(struct Unk02027f7c *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline s16 func_020219c8_inline2(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    struct Unk020208f4K *v1;
    s16 v2;

    for (v2 = 0; v2 < 0x14; v2++) {
        v1 = func_020219c8_inline(a0, v2);
        if (v1 != 0 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return v2;
        }
    }
    return -1;
}

static inline u8 *func_020219c8_inline6(s32 a0) {
    enum { func_020219c8_enum } v1;

    v1 = a0 - 1;
    return data_02134fa8[v1];
}

static inline s32 func_020219c8_inline3(struct Unk02027f7c *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v4;
    struct Unk02023674B *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
    v4 = func_020219c8_inline6(v3->mUnk_02)[a0->mUnk_9e8->mUnk_13 - 1];
    return a1->mUnk_02 < v4 ? 1 : 2;
}

static inline void func_020219c8_inline4(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;

    v1 = 0;
    for (v3 = 0; v3 < 0x14; v3++) {
        v2 = func_020219c8_inline3(a0, func_020219c8_inline(a0, v3));
        switch (v2) {
            case 1:
            case 2:
                v1 |= 1 << v3;
                break;
        }
    }
    func_0209582c(a0->mUnk_88, v1);
}

static inline struct Unk02027f7c *func_020219c8_inline5(struct Unk0214da84 *a0, s32 a1) {
    if (a1 < 0 || a1 >= 3) {
        return 0;
    }
    return a0->mUnk_54[a1];
}

s32 func_020219c8(struct Unk02027f7c *a0) {
    struct Unk0214da84 *v1;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v2;
    struct Unk020208f4K *v10;
    struct Unk020208f4K *v11;
    s8 v31;
    struct Unk02027f7c *v35;
    struct Unk0214da84 *v34;

    v1 = data_0214da84;
    if (v1 != 0 && v1->mUnk_0d == 1) {
        if (a0 != 0 && v1->mUnk_1c[a0->mUnk_88] == 0 && a0->mUnk_8b != 5) {
            v2 = func_02022e1c(a0, 1);
            v3 = a0->mUnk_a6;
            if (v2 != 0) {
                v4 = func_020219c8_inline2(a0, v2, 0);
                v7 = func_020219c8_inline2(a0, v2, v3);
                v10 = func_020219c8_inline(a0, v4);
                v11 = func_020219c8_inline(a0, v7);
                if (v11 != 0) {
                    data_0214da84->mUnk_0d = 1;
                    return 0;
                }
                switch (func_020219c8_inline3(a0, v10)) {
                    case 0:
                        func_020219c8_inline4(a0);
                        break;
                    case 1:
                        func_020219c8_inline4(a0);
                        break;
                    case 2:
                        data_0214da84->mUnk_0d = 1;
                        return 0;
                }
                data_0214da84->mUnk_05 = a0->mUnk_88;
                a0->mUnk_f6 = v4;
                a0->mUnk_f4 = v2;
                a0->mUnk_a7 = v3;
                a0->mUnk_a8 = 1;
                a0->mUnk_112 = 0;
                a0->mUnk_f0 = 4;
                a0->mUnk_a5 = 0;
                data_0214da84->mUnk_0e = 0;
                data_0214da84->mUnk_0f = 1;
                data_0214da84->mUnk_24 = 0xb4;
                func_02022438(a0);
                for (v31 = 0; v31 < 3; v31++) {
                    v34 = data_0214da84;
                    if (v31 != v34->mUnk_05) {
                        v35 = func_020219c8_inline5(v34, v31);
                        if (v35 != 0) {
                            v35->mUnk_aa = 0;
                        }
                    }
                }
                func_02096b1c(a0->mUnk_88);
                data_0214da84->mUnk_0d = 2;
                return 1;
            }
            data_0214da84->mUnk_0d = 1;
            return 0;
        }
        v1->mUnk_0d = 1;
        return 0;
    }
    return 0;
}
