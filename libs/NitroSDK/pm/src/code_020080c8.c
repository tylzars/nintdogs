#include "code_020080c8.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 4 words differ (first +0x1c)
void func_02008ce4(struct Unk02008ce4 *a0) {
    struct Unk02008ce4Y *v1;
    struct Unk02008ce4Z *v2;

    v1 = (struct Unk02008ce4Y *) func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_330;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 4 words differ (first +0x1c)
void func_02008c54(struct Unk02008c54 *a0) {
    struct Unk02008c54Y *v1;
    struct Unk02008c54Z *v2;

    v1 = (struct Unk02008c54Y *) func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_330;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 4 words differ (first +0x1c)
void func_02008bc4(struct Unk02008bc4 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_330;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008b74(s32 a0, struct Unk020090bc *a1) {
    s32 v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = (s32) func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384ec.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, (struct Unk020285d8B *) (v1 + 0x2dc), v2);
}

void func_02008b60(struct Unk020090bc *a0) {
    func_02008b74(0, a0);
}

void func_02008b4c(struct Unk020090bc *a0) {
    func_02008b74(1, a0);
}

void func_02008b38(struct Unk020090bc *a0) {
    func_02008b74(2, a0);
}

void func_02008ae8(s32 a0, struct Unk020090bc *a1) {
    s32 v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = (s32) func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384d4.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, (struct Unk020285d8B *) (v1 + 0x2dc), v2);
}

void func_02008ad4(struct Unk020090bc *a0) {
    func_02008ae8(0, a0);
}

void func_02008ac0(struct Unk020090bc *a0) {
    func_02008ae8(1, a0);
}

void func_02008aac(struct Unk020090bc *a0) {
    func_02008ae8(2, a0);
}

void func_02008a5c(s32 a0, struct Unk020090bc *a1) {
    s32 v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = (s32) func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384bc.mUnk_00;
    func_020090bc((struct Unk02027b28 *) v1, a1, (struct Unk020285d8B *) (v1 + 0x2dc), v2);
}

void func_02008a48(struct Unk020090bc *a0) {
    func_02008a5c(0, a0);
}

void func_02008a34(struct Unk020090bc *a0) {
    func_02008a5c(1, a0);
}

void func_02008a20(struct Unk020090bc *a0) {
    func_02008a5c(2, a0);
}

// non-matching: size: 12 bytes larger (0x128 vs 0x11c); 9 words differ (first +0x2c)
void func_02008904(struct Unk02008904 *a0) {
    struct Unk02008904Y *v1;
    struct Unk02008904Z *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk02008904Y *) func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    } else if (!a0) {
        return;
    }
    v3 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

// non-matching: size: 12 bytes larger (0x128 vs 0x11c); 9 words differ (first +0x2c)
void func_020087e8(struct Unk020087e8 *a0) {
    struct Unk020087e8Y *v1;
    struct Unk020087e8Z *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk020087e8Y *) func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    } else if (!a0) {
        return;
    }
    v3 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

// non-matching: size: 12 bytes larger (0x128 vs 0x11c); 9 words differ (first +0x2c)
void func_020086cc(struct Unk020086cc *a0) {
    struct Unk020086ccY *v1;
    struct Unk020086ccZ *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk020086ccY *) func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
    } else if (!a0) {
        return;
    }
    v3 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    if (!a0) {
        return;
    }
    v4 = func_02028120((struct Unk02027b28 *) v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

// non-matching: size: 16 bytes larger (0x1cc vs 0x1bc); 12 words differ (first +0x34)
void func_02008510(s32 a0, s32 a1, struct Unk02008510 *a2) {
    struct Unk02008510Z *v1;
    s32 v2;

    v1 = (struct Unk02008510Z *) func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (!a2) {
                return;
            }
            a2->mUnk_20 = v1->mUnk_2dc + (*a2->mUnk_18)->mUnk_04;
            a2->mUnk_24 = v1->mUnk_2e0 + (*a2->mUnk_18)->mUnk_08;
            a2->mUnk_28 = v1->mUnk_2e4 + (*a2->mUnk_18)->mUnk_0c;
            a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            break;
        case 1:
            if (!a2) {
                return;
            }
            a2->mUnk_20 = v1->mUnk_2c4 + (*a2->mUnk_18)->mUnk_04;
            a2->mUnk_24 = v1->mUnk_2c8 + (*a2->mUnk_18)->mUnk_08;
            a2->mUnk_28 = v1->mUnk_2cc + (*a2->mUnk_18)->mUnk_0c;
            a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            break;
        case 2:
            if (!a2) {
                return;
            }
            a2->mUnk_20 = v1->mUnk_348 + (*a2->mUnk_18)->mUnk_04;
            a2->mUnk_24 = v1->mUnk_34c + (*a2->mUnk_18)->mUnk_08;
            a2->mUnk_28 = v1->mUnk_350 + (*a2->mUnk_18)->mUnk_0c;
            a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            break;
        default:
            if (!a2) {
                return;
            }
            break;
    }
    v2 = func_02028120((struct Unk02027b28 *) v1);
    a2->mUnk_44 = (s32) (((s64) v2 * 0x11ec + 0x800) >> 12);
}

void func_020084f8(struct Unk02008510 *a0) {
    func_02008510(0, 0, a0);
}

void func_020084e0(struct Unk02008510 *a0) {
    func_02008510(1, 0, a0);
}

void func_020084c8(struct Unk02008510 *a0) {
    func_02008510(2, 0, a0);
}

void func_020084b0(struct Unk02008510 *a0) {
    func_02008510(0, 1, a0);
}

void func_02008498(struct Unk02008510 *a0) {
    func_02008510(1, 1, a0);
}

void func_02008480(struct Unk02008510 *a0) {
    func_02008510(2, 1, a0);
}

void func_02008468(struct Unk02008510 *a0) {
    func_02008510(0, 2, a0);
}

void func_02008450(struct Unk02008510 *a0) {
    func_02008510(1, 2, a0);
}

void func_02008438(struct Unk02008510 *a0) {
    func_02008510(2, 2, a0);
}

// non-matching: size: 56 bytes larger (0x230 vs 0x1f8); 21 words differ (first +0x34)
void func_02008240(s32 a0, s32 a1, struct Unk02008240 *a2) {
    struct Unk02008240Z *v1;
    s32 v2;
    s32 v3;

    v1 = (struct Unk02008240Z *) func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2dc + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2e0 + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2e4 + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            } else if (!a2) {
                return;
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2c4 + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2c8 + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2cc + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            } else if (!a2) {
                return;
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_348 + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_34c + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_350 + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
            } else if (!a2) {
                return;
            }
            break;
        default:
            if (!a2) {
                return;
            }
            break;
    }
    v2 = func_02028120((struct Unk02027b28 *) v1);
    a2->mUnk_44 = (s32) ((((s64) v2 << 0xc) + 0x800) >> 12);
    if (!a2) {
        return;
    }
    v3 = func_02028120((struct Unk02027b28 *) v1);
    a2->mUnk_50 = (s16) (s32) (((s64) v3 * 0x46 + 0x800) >> 12);
}

void func_02008228(struct Unk02008240 *a0) {
    func_02008240(0, 0, a0);
}

void func_02008210(struct Unk02008240 *a0) {
    func_02008240(1, 0, a0);
}

void func_020081f8(struct Unk02008240 *a0) {
    func_02008240(2, 0, a0);
}

void func_020081e0(struct Unk02008240 *a0) {
    func_02008240(0, 1, a0);
}

void func_020081c8(struct Unk02008240 *a0) {
    func_02008240(1, 1, a0);
}

void func_020081b0(struct Unk02008240 *a0) {
    func_02008240(2, 1, a0);
}

void func_02008198(struct Unk02008240 *a0) {
    func_02008240(0, 2, a0);
}

void func_02008180(struct Unk02008240 *a0) {
    func_02008240(1, 2, a0);
}

void func_02008168(struct Unk02008240 *a0) {
    func_02008240(2, 2, a0);
}

void func_020080c8(struct Unk020080c8 *a0) {
    struct Unk020080c8Y *v1;
    struct Unk020080c8X b0;

    v1 = (struct Unk020080c8Y *) func_01ffdb08(0);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.mUnk_04 = 0;
    a0->mUnk_20 = b0.mUnk_00.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
}
