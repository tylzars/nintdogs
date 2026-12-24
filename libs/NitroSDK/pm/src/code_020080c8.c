#include "code_020080c8.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02027884.h"
#include "code_02009688.h"
#include "itcm/code_01ffd8f8.h"

s32 (*data_021384c8[3])() = {(s32(*)()) func_02008ad4, (s32(*)()) func_02008ac0, (s32(*)()) func_02008aac};
s32 (*data_021384e0[3])() = {(s32(*)()) func_02008b60, (s32(*)()) func_02008b4c, (s32(*)()) func_02008b38};

struct Unk021384bc data_021384bc = {{0x1000, -1229, 0x1000}};
struct Unk021384d4 data_021384d4 = {{-4096, -1229, 0x1000}};
struct Unk021384ec data_021384ec = {{0, 0x1000, 0x1000}};

s32 (*data_021384a4[3])() = {(s32(*)()) func_02008904, (s32(*)()) func_020087e8, (s32(*)()) func_020086cc};

s32 (*data_021384b0[3])() = {(s32(*)()) func_02008a48, (s32(*)()) func_02008a34, (s32(*)()) func_02008a20};

s32 (*data_021384f8[3])() = {(s32(*)()) func_02008ce4, (s32(*)()) func_02008c54, (s32(*)()) func_02008bc4};

void func_02008ce4(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008c54(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008bc4(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008b74(s32 a0, struct Unk020138fcB *a1) {
    struct Unk02027f7c *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384ec.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, &v1->mUnk_2dcB, v2);
}

void func_02008b60(struct Unk020138fcB *a0) {
    func_02008b74(0, a0);
}

void func_02008b4c(struct Unk020138fcB *a0) {
    func_02008b74(1, a0);
}

void func_02008b38(struct Unk020138fcB *a0) {
    func_02008b74(2, a0);
}

void func_02008ae8(s32 a0, struct Unk020138fcB *a1) {
    struct Unk02027f7c *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384d4.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, &v1->mUnk_2dcB, v2);
}

void func_02008ad4(struct Unk020138fcB *a0) {
    func_02008ae8(0, a0);
}

void func_02008ac0(struct Unk020138fcB *a0) {
    func_02008ae8(1, a0);
}

void func_02008aac(struct Unk020138fcB *a0) {
    func_02008ae8(2, a0);
}

void func_02008a5c(s32 a0, struct Unk020138fcB *a1) {
    struct Unk02027f7c *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384bc.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, &v1->mUnk_2dcB, v2);
}

void func_02008a48(struct Unk020138fcB *a0) {
    func_02008a5c(0, a0);
}

void func_02008a34(struct Unk020138fcB *a0) {
    func_02008a5c(1, a0);
}

void func_02008a20(struct Unk020138fcB *a0) {
    func_02008a5c(2, a0);
}

void func_02008904(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378B;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    }
    if (a0) {
        v3 = func_02028120((struct Unk02027b28 *) v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_020087e8(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378B;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    }
    if (a0) {
        v3 = func_02028120((struct Unk02027b28 *) v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_020086cc(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378B;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    }
    if (a0) {
        v3 = func_02028120((struct Unk02027b28 *) v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_02008510(s32 a0, s32 a1, struct Unk020138fcB *a2) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2dcB.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2dcB.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2dcB.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2c4.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2c4.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2c4.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_348.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_348.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_348.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
    }
    if (!a2) {
        return;
    }
    v2 = func_02028120((struct Unk02027b28 *) v1);
    a2->mUnk_44 = (s32) (((s64) v2 * 0x11ec + 0x800) >> 12);
}

void func_020084f8(struct Unk020138fcB *a0) {
    func_02008510(0, 0, a0);
}

void func_020084e0(struct Unk020138fcB *a0) {
    func_02008510(1, 0, a0);
}

void func_020084c8(struct Unk020138fcB *a0) {
    func_02008510(2, 0, a0);
}

void func_020084b0(struct Unk020138fcB *a0) {
    func_02008510(0, 1, a0);
}

void func_02008498(struct Unk020138fcB *a0) {
    func_02008510(1, 1, a0);
}

void func_02008480(struct Unk020138fcB *a0) {
    func_02008510(2, 1, a0);
}

void func_02008468(struct Unk020138fcB *a0) {
    func_02008510(0, 2, a0);
}

void func_02008450(struct Unk020138fcB *a0) {
    func_02008510(1, 2, a0);
}

void func_02008438(struct Unk020138fcB *a0) {
    func_02008510(2, 2, a0);
}

void func_02008240(s32 a0, s32 a1, struct Unk020138fcB *a2) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2dcB.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2dcB.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2dcB.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2c4.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2c4.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2c4.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_348.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_348.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_348.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            }
            break;
    }
    if (a2) {
        v2 = func_02028120((struct Unk02027b28 *) v1);
        a2->mUnk_44 = (s32) ((((s64) v2 << 0xc) + 0x800) >> 12);
    }
    if (!a2) {
        return;
    }
    v3 = func_02028120((struct Unk02027b28 *) v1);
    a2->mUnk_50 = (s16) (s32) (((s64) v3 * 0x46 + 0x800) >> 12);
}

void func_02008228(struct Unk020138fcB *a0) {
    func_02008240(0, 0, a0);
}

void func_02008210(struct Unk020138fcB *a0) {
    func_02008240(1, 0, a0);
}

void func_020081f8(struct Unk020138fcB *a0) {
    func_02008240(2, 0, a0);
}

void func_020081e0(struct Unk020138fcB *a0) {
    func_02008240(0, 1, a0);
}

void func_020081c8(struct Unk020138fcB *a0) {
    func_02008240(1, 1, a0);
}

void func_020081b0(struct Unk020138fcB *a0) {
    func_02008240(2, 1, a0);
}

void func_02008198(struct Unk020138fcB *a0) {
    func_02008240(0, 2, a0);
}

void func_02008180(struct Unk020138fcB *a0) {
    func_02008240(1, 2, a0);
}

void func_02008168(struct Unk020138fcB *a0) {
    func_02008240(2, 2, a0);
}

void func_020080c8(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8B;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}
