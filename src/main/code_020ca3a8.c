#include "main/code_020ca3a8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_020703a4.h"
#include "code_02077a28.h"
#include "code_02077aa8.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "itcm/code_01ffde40.h"
#include "linked_list_add_remove_and_walk.h"
#include "linked_list_ops.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"

// non-matching: size, frame: mov fp, sp and mov sp, ip vs no frame pointer; stack parameters read through fp vs sp; sub
// sp #32 vs #28; 12 bytes larger
s32 func_020cacf0(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086374 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, s32 (*a9)()) {
    return func_020cad58(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, 0);
}

// non-matching: size, frame: mov fp, sp and mov sp, ip vs no frame pointer; stack parameters read through fp vs sp; sub
// sp #32 vs #28; 12 bytes larger
s32 func_020cac88(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086374 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, s32 (*a9)(), s32 a10) {
    return func_020cad58(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

// non-matching: size: 4 bytes larger (0x54 vs 0x50); 7 words differ (first +0x4)
u16 *func_020cac38(s32 a0) {
    struct Unk020cb9f8 *v1;

    v1 = (struct Unk020cb9f8 *) data_02159e30->mUnk_04;
    return (u16 *) (v1->mUnk_08 + v1->mUnk_04[func_020cba74(v1, a0 + 0x514, 0) & 0xffff]);
}

// non-matching: order: 1 word differs (first +0x34)
u16 *func_020cabcc(s32 a0, u32 a1) {
    s32 v1;
    u16 *v2;
    struct Unk020cb9f8 *v3;

    v1 = 0;
    v2 = 0;
    if (a0 != 0 && a0 == 1) {
        v1 = 1;
    }
    if (a1 <= 2) {
        v2 = (u16 *) a1;
    }
    v3 = (struct Unk020cb9f8 *) data_02159e30->mUnk_04;
    return (u16 *) (v3->mUnk_08 + v3->mUnk_04[func_020cba74(v3, v1 + 0x546, v2) & 0xffff]);
}

// non-matching: size: 8 bytes larger (0x54 vs 0x4c); 16 words differ (first +0x0)
s32 func_020cab80(u16 *a0) {
    s32 v1;
    s32 v2;

    v1 = *a0;
    v2 = 0;
    if (v1 == 0x20 || v1 == 0x3000) {
        v2 = 1;
        if (v1 != 0) {
            while (v1 == 0x20 || v1 == 0x3000) {
                a0++;
                v1 = *a0;
                if (v1 == 0) {
                    return v2;
                }
            }
            v2 = 0;
        }
    }
    return v2;
}

s32 func_020caae0(struct Unk021249c8 *a0) {
    func_020ca530((struct Unk020ca530 *) a0, 5);
    a0->mUnk_14 = (void (*)()) func_01ffe160;
    a0->mUnk_18 = (void (*)()) func_01ffdfe4;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_23 = 0x1f;
    a0->mUnk_24 = 0x1000;
    a0->mUnk_28 = 0x1000;
    a0->mUnk_2c = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
    MTX_Identity43_((MtxFx43 *) a0->mUnk_3c);
    a0->mUnk_6c = 0;
    a0->mUnk_6e = 0;
    a0->mUnk_70 = 0;
    a0->mUnk_72 = 0;
    a0->mUnk_74 = 0;
    a0->mUnk_78 = 0;
    a0->mUnk_7c = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
    a0->mUnk_86 = 0;
    return 0;
}

struct Unk021249c8 *func_020caa6c(void *a0, u32 a1, void *a2) {
    struct Unk021249c8 *v1;

    v1 = func_020038a8(a0, a1);
    if (v1) {
        func_020caae0(v1);
        if (a2 == 0) {
            v1->mUnk_1c = 0;
        } else {
            v1->mUnk_1c = func_020ca148(a0, a2, 0);
            func_020782bc(v1->mUnk_1c->mUnk_08, 0, 0x1f0000);
            func_020782bc(v1->mUnk_1c->mUnk_08, 0, 0x3f000000);
        }
    }
    return v1;
}

void func_020caa40(struct Unk020caa40 *a0, s32 a1) {
    a0->mUnk_20 = a0->mUnk_20 | 2;
    a0->mUnk_1c->mUnk_18 = func_01ffe32c;
    func_020ca0b4(a0->mUnk_1c, a1);
}

void func_020ca9b8(void *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk020ca944 *v3;
    s16 v1;
    s32 v2;

    v3 = a0;
    v3->mUnk_6c = a2;
    v3->mUnk_74 = func_020c9720(a1, a2, (struct Unk020c9720 *) &v3->mUnk_1c->mUnk_04);
    v1 = 0;
    v3->mUnk_1c->mUnk_5c->mUnk_00 = (s32) v3->mUnk_74;
    if (v3->mUnk_6c > 0) {
        v2 = 0;
        do {
            v3->mUnk_74[v1].mUnk_00 = v2;
            v1++;
        } while (v1 < v3->mUnk_6c);
    }
    func_020ca864(a0, 0, (s32) v3->mUnk_74);
}

void func_020ca970(void *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk020ca944 *v1;

    v1 = a0;
    v1->mUnk_70 = a2;
    v1->mUnk_7c = func_020c94c0(a1, a2, (struct Unk020c9518 *) &v1->mUnk_1c->mUnk_04,
                                NNS_G3dGetTex((NNSG3dResFileHeader *) v1->mUnk_1c->mUnk_00->mUnk_08));
}

void func_020ca944(struct Unk020ca944 *a0, struct Unk0207d42cB **a1, s32 a2) {
    a0->mUnk_6e = a2;
    a0->mUnk_78 = func_020c94ec(a1, a2, (struct Unk020c9518 *) &a0->mUnk_1c->mUnk_04);
}

void func_020ca918(struct Unk020ca944 *a0, void *a1, s32 a2) {
    a0->mUnk_72 = a2;
    a0->mUnk_80 = func_020c9494(a1, a2, (struct Unk020c9518 *) &a0->mUnk_1c->mUnk_04);
}

// non-matching: size: 4 bytes smaller (0xb0 vs 0xb4); 30 words differ (first +0x0)
void func_020ca864(void *a0, s32 a1, s32 a2) {
    struct Unk020ca944 *v10;
    struct Unk020780c4 *v1;
    s32 v2;
    s32 v3;
    struct Unk020ca148 *v4;
    u32 v5;
    s32 v6;
    struct Unk020ca148 *v7;
    u32 v8;
    u8 *v9;
    u8 b0[128];

    v10 = a0;
    v1 = v10->mUnk_1c->mUnk_08;
    v2 = a2;
    v3 = (s16) a1;
    v4 = v10->mUnk_1c->mUnk_5c;
    v5 = func_02077d30(b0, (u8 *) v1 + v1->mUnk_04, a1);
    v6 = v4[v3].mUnk_00;
    v7 = &v4[v3];
    if (v6 != 0) {
        v2 = v6;
    }
    v7->mUnk_04 = v2;
    v8 = 0;
    *(s32 *) v2 |= 1 << (s16) a1;
    if (v5 <= 0) {
        return;
    }
    v9 = b0;
    do {
        func_020ca864(a0, *v9, v2);
        v8++;
        v9++;
    } while (v8 < v5);
}

void func_020ca7f0(void *a0, s32 a1, s32 a2) {
    struct Unk020ca944 *v3;
    s16 v1;
    s32 v2;

    v3 = a0;
    v1 = 0;
    v3->mUnk_1c->mUnk_5c[(s16) a2].mUnk_00 = (s32) &v3->mUnk_74[(s16) a1];
    if (v3->mUnk_6c > 0) {
        v2 = 0;
        do {
            v3->mUnk_74[v1].mUnk_00 = v2;
            v1++;
        } while (v1 < v3->mUnk_6c);
    }
    func_020ca864(a0, 0, (s32) v3->mUnk_74);
}

void func_020ca7d8(void *a0, s32 a1, s32 (*a2)()) {
    struct Unk020ca944 *v1;

    v1 = a0;
    v1->mUnk_1c->mUnk_5c[(s16) a1].mUnk_08 = (s32) a2;
}

void func_020ca7c8(struct Unk020c4238 *a0, void *a1) {
    func_020c95fc((struct Unk020c95fcV *) a0->mUnk_74, a1);
}

void func_020ca7b8(struct Unk020c4238 *a0, void *a1) {
    func_020c93d4(a0->mUnk_7c, a1);
}

void func_020ca7ac(struct Unk021249c8 *a0, s32 a1) {
    a0->mUnk_23 = a1;
}

void func_020ca7a0(struct Unk021249c8 *a0, s32 a1) {
    a0->mUnk_22 = a1;
}

void func_020ca78c(void *a0, s32 a1) {
    struct Unk021249c8 *v1;

    v1 = a0;
    func_0207807c((struct Unk02078274 *) v1->mUnk_1c->mUnk_08, a1);
}

void func_020ca778(struct Unk021249c8 *a0, s32 a1) {
    func_02078034(a0->mUnk_1c->mUnk_08, a1);
}

void func_020ca764(struct Unk021249c8 *a0, s32 a1) {
    func_02077fec(a0->mUnk_1c->mUnk_08, a1);
}

void func_020ca750(void *a0, s32 a1) {
    struct Unk021249c8 *v1;

    v1 = a0;
    func_02077fa4((struct Unk0207819c *) v1->mUnk_1c->mUnk_08, a1);
}

void func_020ca73c(struct Unk020ca73c *a0, s32 a1) {
    func_02077f5c(a0->mUnk_1c->mUnk_08, a1);
}

void func_020ca6f4(struct Unk020ca6f4 *a0) {
    func_020ca530(a0, 0);
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    NNS_FndInitList(&a0->mUnk_24, 0x1c);
    NNS_FndInitList(&a0->mUnk_30, 0x1c);
    NNS_FndInitList(&a0->mUnk_3c, 0x1c);
}

void func_020ca6c8(void *a0, struct Unk021249c8 *a1) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mUnk_24, a1);
}

void func_020ca69c(void *a0, struct Unk021249c8 *a1) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mUnk_30, a1);
}

void func_020ca670(void *a0, void *a1) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mUnk_3c, a1);
}

struct Unk02159e2c **func_020ca618(struct Unk02159e2c *a0) {
    data_02159e2c = a0;
    data_02159e24 = 0;
    a0->mUnk_20 = 0;
    func_01ffdf78(a0);
    func_02077a28();
    data_02159e24 = 0;
    a0->mUnk_1c = a0->mUnk_1c + 1;
    data_02159e2c = 0;
    return &data_02159e2c;
}

void *func_020ca604(void *a0) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    return NNS_FndGetNthListObject(&v1->mUnk_24, 0);
}

void *func_020ca5ec(void *a0, s32 a1) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    return NNS_FndGetNthListObject(&v1->mUnk_30, (u16) a1);
}

void *func_020ca5d4(void *a0, s32 a1) {
    struct Unk020ca6f4 *v1;

    v1 = a0;
    return NNS_FndGetNthListObject(&v1->mUnk_3c, (u16) a1);
}

struct Unk020ca574 *func_020ca574(struct Unk0207d42cB **a0) {
    struct Unk020ca574 *v1;

    v1 = func_020038a8((s32 *) a0, 0x1c);
    v1->mUnk_00 = 0xff;
    v1->mUnk_01 = 0;
    v1->mUnk_02 = 0;
    v1->mUnk_03 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = v1;
    v1->mUnk_0c = v1;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = (s32(*)()) func_01ffdf78;
    return v1;
}

void func_020ca530(void *a0, s32 a1) {
    struct Unk020ca530 *v1;

    v1 = a0;
    v1->mUnk_00 = a1;
    v1->mUnk_01 = 0;
    v1->mUnk_02 = 0;
    v1->mUnk_03 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = v1;
    v1->mUnk_0c = v1;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = (s32(*)()) func_01ffdf78;
}

void func_020ca4f4(struct Unk020ca4f4 *a0, struct Unk021249c8 *a1) {
    struct Unk021249c8 *v1;
    struct Unk021249c8 *v2;

    if (!a0) {
        return;
    }
    if (!a1) {
        return;
    }
    v1 = a0->mUnk_10;
    if (!v1) {
        a0->mUnk_10 = a1;
        a1->mUnk_08 = a1;
        a1->mUnk_0c = a1;
    } else {
        v2 = v1->mUnk_08;
        a1->mUnk_08 = v2;
        a1->mUnk_0c = v1;
        v1->mUnk_08 = a1;
        v2->mUnk_0c = a1;
    }
}

void func_020ca4b8(struct Unk020ca4b8 *a0, struct Unk020ca4b8B *a1) {
    struct Unk020ca4b8B *v1;

    a1->mUnk_08->mUnk_0c = a1->mUnk_0c;
    a1->mUnk_0c->mUnk_08 = a1->mUnk_08;
    if (a1 != a0->mUnk_10) {
        return;
    }
    v1 = a1->mUnk_0c;
    if (v1 == a1) {
        a0->mUnk_10 = 0;
    } else {
        a0->mUnk_10 = v1;
    }
}

struct Unk021249c8 *func_020ca4b0(struct Unk021249c8 *a0, void (*a1)()) {
    a0->mUnk_14 = a1;
    return a0;
}

void func_020ca4a8(struct Unk020a7924 *a0, void (*a1)()) {
    a0->mUnk_18 = (s32(*)()) a1;
}

NNSFndList *func_020ca484(struct Unk0207d42cB **a0) {
    NNSFndList *v1;

    v1 = func_020038a8((s32 *) a0, 0xc);
    NNS_FndInitList(v1, 0x10);
    return v1;
}

static inline void *func_020ca3a8_inline(NNSG3dResMdlSet *a0) {
    NNSG3dResDictEntryHeader *v1;

    v1 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mDict, a0->mDict.mOfsEntry);
    return OFFSET_PTR(void, a0, v1->mUnk_04);
}

struct Unk020ca3a8 *func_020ca3a8(void *a0, NNSG3dResFileHeader *a1) {
    struct Unk020ca3a8 *v2;
    NNSFndList *v1;
    struct Unk020ca3a8 *v3;

    v1 = data_02159e28->mUnk_00;
    v2 = 0;
    for (v3 = v1->mHead; v3 != 0; v3 = NNS_FndGetNextListObject(v1, v3)) {
        if (v3->mUnk_08 == (struct Unk0207836c *) a1) {
            v2 = v3;
            break;
        }
    }
    if (v2 == 0) {
        v2 = func_020038a8(a0, 0x18);
        v2->mUnk_00 = data_02142c00;
        v2->mUnk_04 = 0;
        v2->mUnk_06 = 0;
        v2->mUnk_08 = 0;
        v2->mUnk_0c = 0;
        func_0200657c((struct Unk0200657c *) v2->mUnk_10);
        v2->mUnk_08 = (struct Unk0207836c *) a1;
        v2->mUnk_0c = 0;
        if (a1 != 0) {
            v2->mUnk_0c = func_020ca3a8_inline(NNS_G3dGetMdlSet(a1));
        }
        NNS_FndAppendListObject(v1, v2);
    }
    return v2;
}
