#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_020742bc.h"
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
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "linked_list_add_remove_and_walk.h"
#include "linked_list_ops.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"
#include "code_020742bc.h"

u8 data_02142c00[8] = "Unknown";
s32 data_02159e24;
struct Unk02159e28 *data_02159e28;
struct Unk02159e2c *data_02159e2c;

static inline s32 func_020ca618_inline(const struct Unk02159e2c *a0) {
    return a0->mUnk_1c;
}

void func_020ca618(struct Unk02159e2c *a0) {
    data_02159e2c = a0;
    data_02159e24 = 0;
    a0->mUnk_20 = 0;
    func_01ffdf78(a0);
    func_02077a28();
    data_02159e24 = 0;
    a0->mUnk_1c = func_020ca618_inline(a0) + 1;
    data_02159e2c = 0;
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
