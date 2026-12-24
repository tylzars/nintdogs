#include "code_020239a4.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_020230ec.h"
#include "code_02090988.h"
#include "code_02094890.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"

void func_02024144(void) {}

s32 func_02024130(void) {
    return data_0214da84->mUnk_0f;
}

s32 func_02024104(struct Unkov003_02170478Z *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90);
}

void func_020240d0(struct Unk020240d0Z *a0, s32 a1) {
    struct Unk0202405cY *v1;

    v1 = (struct Unk0202405cY *) (a1 < 0 || a1 >= 0x14 ? 0 : (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90));
    func_0202405c((struct Unk02027f7c *) a0, v1);
}

void func_0202405c(struct Unk02027f7c *a0, struct Unk0202405cY *a1) {
    u8 v1;
    u8 v2;

    a0->mUnk_d2 = 1;
    a1->mUnk_02 = 0;
    a1->mUnk_00[0] = 0;
    for (v1 = 0; v1 < 0x14; v1++) {
        a1->mUnk_28[v1] = 0;
    }
    for (v2 = 0; v2 < 0xb; v2++) {
        (&a1->mUnk_00[v2])[9] = 0;
    }
    func_020d0668((struct Unk020d0668 *) a1->mUnk_08);
    a1->mUnk_04 = 0;
}

static inline struct Unk020208f4K *func_02023e90_inline(struct Unk02027f7c *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline u8 *func_02023e90_inline2(s32 a0, s32 a1) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_19[a0] != 0) {
        return v1->mUnk_64c8[a0].mUnk_00[a1];
    }
    return 0;
}

static inline void func_02023e90_inline3(struct Unk020208f4K *a0) {
    u8 v1;

    if (a0 != 0) {
        for (v1 = 0; v1 < 0x14; v1++) {
            (&a0->mUnk_28)[v1] = 0;
        }
    }
}

static inline void func_02023e90_inline4(struct Unk020208f4K *a0, s32 a1) {
    if (a0 != 0) {
        (&a0->mUnk_28)[a1]++;
    }
}

void func_02023e90(struct Unk02027f7c *a0) {
    u32 v2;
    s32 v3;
    s16 v1;
    struct Unk020208f4K *v4;
    struct Unk0214d750B *v5;
    struct Unk020070b0 *v6;
    struct Unk020070b0B *v7;
    s32 v8;
    struct Unk02154520 *v9;

    v1 = a0->mUnk_f6;
    v2 = a0->mUnk_f4;
    v3 = a0->mUnk_a7;
    v4 = func_02023e90_inline(a0, v1);
    a0->mUnk_d2 = 1;
    a0->mUnk_d3[v1] = 1;
    v4->mUnk_02 = 1;
    v4->mUnk_00 = v2;
    v5 = data_0214d750;
    v6 = &v5->mUnk_1c;
    v4->mUnk_0d = v5->mUnk_1c.mUnk_00;
    v4->mUnk_0c = v6->mUnk_04;
    v7 = &v5->mUnk_2c;
    v4->mUnk_0b = v6->mUnk_08;
    v4->mUnk_0a = v5->mUnk_2c.mUnk_00;
    v4->mUnk_09 = v7->mUnk_04;
    v4->mUnk_08 = v7->mUnk_08;
    v4->mUnk_0e = 0;
    v4->mUnk_0f = 0;
    func_02094f1c(a0->mUnk_88, v1);
    if (v2 >= 0x4f && v2 < 0x63) {
        v8 = a0->mUnk_88;
        v9 = func_02090d94();
        MIi_CpuCopyFast(v9, func_02023e90_inline2(v8, v1), 0x40);
    }
    func_02023e90_inline3(func_02023e90_inline(a0, v1));
    func_02023e90_inline4(func_02023e90_inline(a0, v1), v3);
}

static inline u8 *func_020239a4_inline(s32 a0) {
    return data_02134fa8[a0 - 1];
}

static inline s32 func_020239a4_inline2(struct Unk02027f7c *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;

    if (a1 != 0) {
        v1 = a1->mUnk_00;
        if (v1 != 0) {
            v2 = a1->mUnk_02;
            if (v2 != 0) {
                v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
                if (v2 < data_02134fa8[v3->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1] - 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static inline s32 func_020239a4_inline3(struct Unk02027f7c *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_02;
    if (v2 == 0) {
        return 0;
    }
    v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
    return v2 < func_020239a4_inline(v3->mUnk_02)[a0->mUnk_9e8->mUnk_13 - 1] ? 1 : 2;
}

static inline s32 func_020239a4_inline4(struct Unk02027f7c *a0) {
    s16 v2;
    s16 v1;

    v1 = 0;
    for (v2 = 0; v2 < 0x14; v2++) {
        if (func_020239a4_inline3(a0, func_02023e90_inline(a0, v2)) == 2) {
            v1++;
        }
    }
    return v1;
}

static inline void func_020239a4_inline5(struct Unk020208f4K *a0) {
    struct Unk0214d750B *v1;
    struct Unk020070b0 *v2;
    struct Unk020070b0B *v3;

    v1 = data_0214d750;
    v2 = &v1->mUnk_1c;
    a0->mUnk_0d = v1->mUnk_1c.mUnk_00;
    a0->mUnk_0c = v2->mUnk_04;
    v3 = &v1->mUnk_2c;
    a0->mUnk_0b = v2->mUnk_08;
    a0->mUnk_0a = v1->mUnk_2c.mUnk_00;
    a0->mUnk_09 = v3->mUnk_04;
    a0->mUnk_08 = v3->mUnk_08;
    a0->mUnk_0e = 0;
    a0->mUnk_0f = 0;
}

static inline void func_020239a4_inline6(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = 0;
    data_0214da84->mUnk_0f = a2;
}

// non-matching: regs, order: ldrb #19 before mla vs mla before ldrb #19; r7 vs r8 at +0x2a0; 12 words differ (first
// +0x2a0)
void func_020239a4(struct Unk0202321c *a0, s32 a1) {
    struct Unk02027f7c *v0;
    u32 v2;
    s32 v3;
    struct Unk020208f4K *v4;
    u32 v9;
    s32 v14;
    struct Unk02154520 *v15;
    u32 v36;
    u8 v38;
    u32 v37;
    u32 v40;
    s16 v1;

    v0 = (struct Unk02027f7c *) a0;
    v1 = v0->mUnk_f6;
    v2 = v0->mUnk_f4;
    v3 = v0->mUnk_a7;
    v4 = func_02023e90_inline(v0, v1);
    if (a1 == 0) {
        if (func_020239a4_inline2(v0, v4) == 0) {
            return;
        }
    }
    v0->mUnk_d2 = 1;
    v9 = v4->mUnk_02;
    if (v9 >= 0x2710) {
        return;
    }
    v4->mUnk_02 = v9 + 1;
    func_020239a4_inline5(v4);
    if (v2 >= 0x4f && v2 < 0x63) {
        v0->mUnk_d3[v1] = 1;
        v14 = v0->mUnk_88;
        v15 = func_02090d94();
        MIi_CpuCopyFast(v15, func_02023e90_inline2(v14, v1), 0x40);
    }
    func_02023e90_inline4(func_02023e90_inline(v0, v1), v3);
    if (func_020239a4_inline3(v0, v4) == 2) {
        if (func_020239a4_inline4(v0) <= 0xf) {
            v36 = 0;
            v37 = 0;
            for (v38 = 0; v38 < 0x14; v38++) {
                v40 = (&v4->mUnk_28)[v38];
                if (v37 < v40) {
                    v37 = v40;
                    v36 = v38;
                }
            }
            v4->mUnk_28 = v36;
            if (v2 >= 0x1c && v2 <= 0x22) {
                v0->mUnk_d2 = 1;
                v0->mUnk_9e8->mUnk_7e8[(s16) (v2 - 0x1c)] = v2;
            }
            func_0202321c(a0);
            func_020239a4_inline6(v0, 8, 5);
            return;
        }
        (v4->mUnk_02)--;
        data_0214da84->mUnk_0f = 6;
        return;
    }
    if (a1 == 0) {
        return;
    }
    func_020239a4_inline6(v0, 5, 3);
}
