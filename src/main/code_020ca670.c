#include "main/code_020ca670.h"
#include "main/code_020ca3a8.h"
#include "code_020742bc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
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

s32 func_020cacf0(struct TagResult *a0, struct Unk02085e88 *a1, struct Unk02086528 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, u16 *(*a9)(s32, s32)) {
    return func_020cad58(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, 0);
}

s32 func_020cac88(struct TagResult *a0, struct Unk02085e88 *a1, struct Unk02086528 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, u16 *(*a9)(s32, s32), s32 a10) {
    return func_020cad58(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

u16 *func_020cac38(s32 a0) {
    struct Unk020cb9f8 *v1;

    v1 = data_02159e30->mUnk_04[0];
    return (u16 *) (v1->mUnk_08 + v1->mUnk_04[func_020cba74(v1, a0 + 0x514, 0) & 0xffff]);
}

u16 *func_020cabcc(s32 a0, u32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020cb9f8 *v3;

    v1 = 0;
    v2 = 0;
    if (a0 != 0 && a0 == 1) {
        v1 = 1;
    }
    if (a1 <= 2) {
        v2 = a1;
    }
    v3 = data_02159e30->mUnk_04[0];
    return (u16 *) (v3->mUnk_08 + v3->mUnk_04[func_020cba74(v3, v1 + 0x546, v2) & 0xffff]);
}

s32 func_020cab80(u16 *a0) {
    s32 v2;
    s32 v1;

    v1 = *a0;
    v2 = 0;
    if (v1 == 0x20 || v1 == 0x3000) {
        v2 = 1;
        while (v1 != 0) {
            if (v1 != 0x20 && v1 != 0x3000) {
                v2 = 0;
                break;
            }
            v1 = *++a0;
        }
    }
    return v2;
}

s32 func_020caae0(struct ModelObject *a0) {
    func_020ca530(&a0->mNode, 5);
    a0->mNode.mUpdateCallback = (void (*)()) UpdateModelAnims;
    a0->mNode.mDrawCallback = (void (*)()) DrawModelObject;
    a0->mModel = 0;
    a0->mModelFlags = 0;
    a0->mPolygonId = 0;
    a0->mAlpha = 0x1f;
    a0->mScale.x = 0x1000;
    a0->mScale.y = 0x1000;
    a0->mScale.z = 0x1000;
    a0->mPos.x = 0;
    a0->mPos.y = 0;
    a0->mPos.z = 0;
    MTX_Identity43_(&a0->mModelMtx);
    a0->mNsbcaAnimCount = 0;
    a0->mNsbtaAnimCount = 0;
    a0->mNsbtpAnimCount = 0;
    a0->mNsbmaAnimCount = 0;
    a0->mNsbcaAnims = 0;
    a0->mNsbtaAnims = 0;
    a0->mNsbtpAnims = 0;
    a0->mNsbmaAnims = 0;
    a0->mMatId = 0;
    a0->mShpId = 0;
    return 0;
}

void *func_020caa6c(void *a0, u32 a1, void *a2) {
    struct ModelObject *v1;

    v1 = func_020038a8(a0, a1);
    if (v1) {
        func_020caae0(v1);
        if (a2 == 0) {
            v1->mModel = 0;
        } else {
            v1->mModel = CreateModel(a0, a2, 0);
            func_020782bc(v1->mModel->mUnk_04.mResMdl, 0, 0x1f0000);
            func_020782bc(v1->mModel->mUnk_04.mResMdl, 0, 0x3f000000);
        }
    }
    return v1;
}

void func_020caa40(struct ModelObject *a0, struct Unk0207d42cB **a1) {
    a0->mModelFlags = a0->mModelFlags | 2;
    a0->mModel->mUnk_04.mFuncBlendJnt = BlendJointAnim;
    InitBlendMtxs(a0->mModel, a1);
}

static inline struct NsbcaAnim *func_020ca9b8_inline(struct ModelObject *a0) {
    return a0->mNsbcaAnims;
}

void func_020ca9b8(struct ModelObject *a0, void *a1, s32 a2) {
    s16 v1;

    a0->mNsbcaAnimCount = a2;
    a0->mNsbcaAnims = CreateNsbcaAnims(a1, a2, &a0->mModel->mUnk_04);
    a0->mModel->mUnk_5c->mUnk_00 = a0->mNsbcaAnims;
    for (v1 = 0; v1 < a0->mNsbcaAnimCount; v1++) {
        func_020ca9b8_inline(a0)[v1].mNodeMask = 0;
    }
    func_020ca864(a0, 0, a0->mNsbcaAnims);
}

void func_020ca970(struct ModelObject *a0, struct Unk0207d42cB **a1, s32 a2) {
    a0->mNsbtpAnimCount = a2;
    a0->mNsbtpAnims = CreateNsbtpAnims(a1, a2, &a0->mModel->mUnk_04, NNS_G3dGetTex(a0->mModel->mUnk_00->mUnk_08));
}

void func_020ca944(struct ModelObject *a0, void *a1, s32 a2) {
    a0->mNsbtaAnimCount = a2;
    a0->mNsbtaAnims = CreateNsbtaAnims(a1, a2, &a0->mModel->mUnk_04);
}

void func_020ca918(struct ModelObject *a0, void *a1, s32 a2) {
    a0->mNsbmaAnimCount = a2;
    a0->mNsbmaAnims = CreateNsbmaAnims(a1, a2, &a0->mModel->mUnk_04);
}

void func_020ca864(struct ModelObject *a0, s32 a1, struct NsbcaAnim *a2) {
    NNSG3dResMdl *v1;
    struct Unk020ca148 *v7;
    u32 v5;
    u32 v8;
    u8 b0[128];

    v1 = a0->mModel->mUnk_04.mResMdl;
    v5 = func_02077d30(b0, (u8 *) v1 + v1->mOfsSbc, a1);
    v7 = &a0->mModel->mUnk_5c[(s16) a1];
    if (v7->mUnk_00 != 0) {
        a2 = v7->mUnk_00;
    }
    v7->mUnk_04 = a2;
    a2->mNodeMask |= 1 << (s16) a1;
    for (v8 = 0; v8 < v5; v8++) {
        func_020ca864(a0, b0[v8], a2);
    }
}

void func_020ca7f0(struct ModelObject *a0, s32 a1, s32 a2) {
    s16 v1;

    a0->mModel->mUnk_5c[(s16) a2].mUnk_00 = &func_020ca9b8_inline(a0)[(s16) a1];
    for (v1 = 0; v1 < a0->mNsbcaAnimCount; v1++) {
        func_020ca9b8_inline(a0)[v1].mNodeMask = 0;
    }
    func_020ca864(a0, 0, a0->mNsbcaAnims);
}

void func_020ca7d8(struct ModelObject *a0, s32 a1, void (*a2)(struct NNSG3dRS *, MtxFx43 *)) {
    a0->mModel->mUnk_5c[(s16) a1].mUnk_08 = a2;
}

void func_020ca7c8(struct ModelObject *a0, void *a1) {
    SetNsbcaAnim(a0->mNsbcaAnims, a1);
}

void func_020ca7b8(struct ModelObject *a0, void *a1) {
    SetMatAnim(a0->mNsbtpAnims, a1);
}

void func_020ca7ac(struct ModelObject *a0, s32 a1) {
    a0->mAlpha = a1;
}

void func_020ca7a0(struct ModelObject *a0, s32 a1) {
    a0->mPolygonId = a1;
}

void func_020ca78c(struct ModelObject *a0, s32 a1) {
    NNS_G3dMdlSetMdlDiffAll(a0->mModel->mUnk_04.mResMdl, a1);
}

void func_020ca778(struct ModelObject *a0, s32 a1) {
    NNS_G3dMdlSetMdlAmbAll(a0->mModel->mUnk_04.mResMdl, a1);
}

void func_020ca764(struct ModelObject *a0, s32 a1) {
    NNS_G3dMdlSetMdlSpecAll(a0->mModel->mUnk_04.mResMdl, a1);
}

void func_020ca750(struct ModelObject *a0, s32 a1) {
    NNS_G3dMdlSetMdlEmiAll(a0->mModel->mUnk_04.mResMdl, a1);
}

void func_020ca73c(struct ModelObject *a0, s32 a1) {
    NNS_G3dMdlSetMdlLightEnableFlagAll(a0->mModel->mUnk_04.mResMdl, a1);
}

void func_020ca6f4(struct View3d *a0) {
    func_020ca530(&a0->mNode, 0);
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    NNS_FndInitList(&a0->mCameraList, 0x1c);
    NNS_FndInitList(&a0->mLightList, 0x1c);
    NNS_FndInitList(&a0->mNodeList, 0x1c);
}

void func_020ca6c8(void *a0, struct ObjectNode *a1) {
    struct View3d *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mCameraList, a1);
}

void func_020ca69c(void *a0, struct ObjectNode *a1) {
    struct View3d *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mLightList, a1);
}

void func_020ca670(void *a0, void *a1) {
    struct View3d *v1;

    v1 = a0;
    func_020ca4f4(a0, a1);
    NNS_FndAppendListObject(&v1->mNodeList, a1);
}
