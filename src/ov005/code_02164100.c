#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"
#include "code_020852e0.h"

const u8 data_ov005_02165e48[16] = "shwater_in";
const u8 data_ov005_02165e58[16] = "shwater_out";
s32 data_ov005_02165f38 = 0x3000;
s32 data_ov005_02165f4c = 0x1000;
s32 data_ov005_02165f48 = 0x99a;
s32 data_ov005_02165f44 = 0x5000;
s32 data_ov005_02165f40 = 0xf000;
s32 data_ov005_02165f3c = 0x4cd;
u8 data_ov005_02165f5c[] = "%s:shower_a.nsbta";

s32 data_ov005_02165fa8;

static inline s32 func_ov005_0216483c_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline void func_ov005_021646c8_inline(struct ItemObject *a0, s32 a1) {
    NNSG3dResMdl *v1;
    int v2[2];

    v1 = a0->mModelObject.mModel->mUnk_04.mResMdl;
    ((int *) &v2)[0] = NNS_G3dGetResDictIdxByName((u8 *) v1 + v1->mOfsMat + 4, (u32 *) data_ov005_02165e48);
    ((int *) &v2)[1] = NNS_G3dGetResDictIdxByName((u8 *) v1 + v1->mOfsMat + 4, (u32 *) data_ov005_02165e58);
    NNS_G3dMdlSetMdlAlpha(v1, ((int *) &v2)[0], a1);
    NNS_G3dMdlSetMdlAlpha(v1, ((int *) &v2)[1], a1);
}

static inline s32 func_ov005_02164b18_inline(s32 a0, void *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return MUL_FIXED12_ROUNDED(v1, a0);
}

static inline void func_ov005_02164a3c_inline(struct Unk020c93d4 *a0, struct NNSG3dResFileHeader *a1) {
    func_020c93d4(a0, a1);
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0x1000;
}

void func_ov005_02164a3c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unkov005_0216483cB *v1;
    char b0[68];

    func_020a7924(a0, 0x6f);
    a0->mEnterStateCallback = (s32(*)()) func_ov005_0216483c;
    a0->mUpdateStateCallback = (s32(*)()) func_ov005_021640a8;
    a0->mRemoveCallback = (s32(*)()) func_ov005_021649e0;
    a0->mWork = func_020038a8((s32 *) a1, 0x24);
    v1 = (struct Unkov005_0216483cB *) a0->mWork;
    v1->mUnk_00 = -1;
    v1->mUnk_20 = 0;
    v1->mUnk_1c = 0;
    func_020782bc(a0->mModelObject.mModel->mUnk_04.mResMdl, 1, 0x1f0000);
    func_020ca944(&a0->mModelObject, a1, 1);
    snprintf(b0, 0x40, data_ov005_02165f5c, a0->mArcName);
    func_ov005_02164a3c_inline(a0->mModelObject.mNsbtaAnims, GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0));
}

void func_ov005_021649e0(struct Unkov005_021649e0 *a0, s32 a1, s32 a2) {
    struct Unkov005_021649e0B *v1;
    struct Unk02081174 *v2;
    struct Unk02111fc4 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_20;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00 : 0;
    SPLManager_DeleteEmitter(v5, v2);
    v1->mUnk_20 = 0;
}

s32 func_ov005_02164960(struct ItemObject *a0, Vec3 *a1, Vec3 *a2) {
    struct Unkov005_02164100B *v1;

    v1 = a0->mWork;
    if (func_02044980(a0->mStatus.mUnk_10) != 0 && (data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        a1->x = v1->mUnk_04.x;
        a1->y = v1->mUnk_04.y;
        a1->z = v1->mUnk_04.z;
        a2->x = v1->mUnk_10.x;
        a2->y = v1->mUnk_10.y;
        a2->z = v1->mUnk_10.z;
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0216483c_inline2(s32 a0, struct DogObject *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return MUL_FIXED12_ROUNDED(v1, a0);
}

void func_ov005_0216483c(struct ItemObject *a0) {
    struct Unkov005_0216483cB *v2;
    s32 v8;
    Vec3 b0;
    Vec3 *v9;

    switch (a0->mStatus.mState) {
        case 0:
            return;
        case 3:
            a0->mStatus.mMoveLevel = 0;
            return;
        case 2:
            v2 = (struct Unkov005_0216483cB *) a0->mWork;
            func_020a7470(a0);
            v2->mUnk_00 = func_020c2b8c(-1);
            a0->mHitRadius = func_ov005_0216483c_inline(
                data_ov005_02165f3c, func_02028120(func_01ffdb08(((struct Unkov005_0216483cB *) a0->mWork)->mUnk_00)));
            v8 = func_ov005_0216483c_inline2(data_ov005_02165f48, func_01ffdb08(v2->mUnk_00));
            a0->mModelObject.mScale.x = v8;
            a0->mModelObject.mScale.y = v8;
            a0->mModelObject.mScale.z = v8;
            v9 = (Vec3 *) &b0.x;
            v9->x = 0;
            v9->y = 0;
            v9->z = 0;
            v2->mUnk_20 = SPLManager_CreateEmitter(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x29, (Vec3 *) &b0);
            v2->mUnk_20->mUnk_1c |= 2;
            v2->mUnk_1c = 0;
            return;
    }
}

void func_ov005_021646c8(struct ItemObject *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    s32 v4;
    Vec3 b8;
    Vec3 b20;

    v1 = (struct Unkov005_02164100B *) a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(v1->mUnk_00);
    func_02027658(v2, &b20);
    b8 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    v4 = VEC_Distance(&b8, &b20);
    v4 -= func_ov005_0216483c_inline(data_ov005_02165f38, func_02028120(v2));
    func_020b2748(a0, v4);
    {
        Vec3 b32 = {0x1000, 0, 0};

        func_020a7fdc(a0, &a0->mMotion.mRotation);
        b32.x = 0x1000;
        b32.y = 0;
        b32.z = 0;
        func_020c2be8(&a0->mMotion.mRotation, &b32, 0xc000);
        b32.x = 0;
        b32.y = 0;
        b32.z = 0x1000;
        func_020c2be8(&a0->mMotion.mRotation, &b32, 0x8000);
    }
    v1->mUnk_1c = 0;
    func_ov005_021646c8_inline(a0, v1->mUnk_1c);
}

static inline void func_ov005_02164100_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline struct Unkov005_02164100B *func_ov005_02164100_inline2(struct ItemObject *a0) {
    return a0->mWork;
}

void func_ov005_02164100(struct ItemObject *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    s32 v10;
    s32 v11;
    s32 v13;
    s32 v14;
    s64 v15;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v32;
    Vec3 *v29;
    Vec3 *v30;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    struct Unk02081174 *v44;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;

    v1 = (struct Unkov005_02164100B *) a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(v1->mUnk_00);
    b32.x = 0;
    b32.y = 0;
    b32.z = 0x1000;
    func_02027658(v2, &b44);
    func_01ff832c(func_ov005_0216483c_inline(data_ov005_02165f38, func_02028120(v2)), &b32, &b44, &b20);
    func_020dc4bc(func_02044980(0), &a0->mMotion.mPos, &b20, &b32);
    if (a0->mMotion.mPos.y <
        func_ov005_0216483c_inline(data_ov005_02165f3c,
                                   func_02028120(func_01ffdb08(func_ov005_02164100_inline2(a0)->mUnk_00)))) {
        a0->mMotion.mPos.y = func_ov005_0216483c_inline(
            data_ov005_02165f3c, func_02028120(func_01ffdb08(func_ov005_02164100_inline2(a0)->mUnk_00)));
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 5);
    }
    v10 = data_02159e94->mUnk_86;
    v11 = data_02159e94->mUnk_88 + 0x60 << 0xc;
    v13 = (v10 << 0xc) / 0x7f;
    v18 = v11 / 0xc0;
    func_020a7fdc(a0, &a0->mMotion.mRotation);
    b56.y = 0;
    b56.z = 0;
    b56.x = 0x1000;
    func_020c2be8(&a0->mMotion.mRotation, &b56, 0xc000);
    v14 = func_ov005_0216483c_inline(data_ov005_02165fa8, v13) + 0xb4000;
    b56.z = 0x1000;
    b56.x = 0;
    b56.y = 0;
    v15 = (v14 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mMotion.mRotation, &b56, (u16) ((v15 >> 32) >> 0xc));
    v19 = data_ov005_02165f44 + func_ov005_0216483c_inline(v18, data_ov005_02165f40 - data_ov005_02165f44);
    b56.x = 0x1000;
    b56.y = 0;
    b56.z = 0;
    v20 = (v19 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mMotion.mRotation, &b56, (u16) ((v20 >> 32) >> 0xc));
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        func_ov005_02164100_inline(&b68, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                                   a0->mMotion.mRotation.mRows[2].z);
        v29 = &v1->mUnk_04;
        v30 = &v1->mUnk_10;
        v32 = func_ov005_02164b18_inline(data_ov005_02165f48, v2);
        func_01ff832c((((s64) v32 << 0xc) + 0x800) >> 12, &b68, &a0->mMotion.mPos, v29);
        v34 = a0->mMotion.mRotation.mRows[1].z;
        v33 = a0->mMotion.mRotation.mRows[1].y;
        v35 = a0->mMotion.mRotation.mRows[1].x;
        b80.y = v33;
        b80.y = -v33;
        b80.x = v35;
        b80.x = -v35;
        b80.z = v34;
        b80.z = -v34;
        func_01ff832c(0x1000, &b80, v29, v30);
        v36 = func_ov005_02162878(v29, v30);
        func_ov005_021626fc(v36);
        v1->mUnk_1c = v1->mUnk_1c + 2;
        if (v1->mUnk_1c > 0x1f) {
            v1->mUnk_1c = 0x1f;
        }
        func_ov005_021646c8_inline(a0, v1->mUnk_1c);
        func_0208b5c4((struct SoundEmitter *) (&a0->mSound), 6);
        if (v36 == 0) {
            v1->mUnk_20->mUnk_1c |= 2;
            return;
        }
        b116.x = 0;
        b116.y = 0;
        b116.z = 0x1000;
        func_02027658(v2, &b104);
        b104.z += func_ov005_0216483c_inline(data_ov005_02165f4c, func_02028120(v2));
        func_0200b634(&b92, v29, v30, &b104, &b116);
        v1->mUnk_20->mUnk_1c &= ~2;
        v44 = v1->mUnk_20;
        v44->mUnk_20.x = b92.x + v44->mUnk_18->mHeader->mPositionOffset.x;
        v44->mUnk_20.y = b92.y + v44->mUnk_18->mHeader->mPositionOffset.y;
        v44->mUnk_20.z = b92.z + v44->mUnk_18->mHeader->mPositionOffset.z;
        v1->mUnk_20->mUnk_54 = (s16) func_02028120(v2);
        func_0208f034(2, &b92);
    } else {
        v1->mUnk_1c = v1->mUnk_1c - 2;
        if (v1->mUnk_1c < 0) {
            v1->mUnk_1c = 0;
        }
        func_ov005_021646c8_inline(a0, v1->mUnk_1c);
        v1->mUnk_20->mUnk_1c |= 2;
    }
}
