#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0207353c.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e124.h"
#include "code_02087edc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "file_open_read_and_seek.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "main/code_02115084.h"
#include "main/code_02112af0.h"
#include "main/code_020c9720.h"
#include "code_020a6d78.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020652a4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "sound_archive_open_and_lookup.h"

void func_021145d4(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0);
    a0->mEnterStateCallback = (s32(*)()) func_021143e8;
    a0->mUpdateStateCallback = (s32(*)()) func_02114048;
    a0->mRemoveCallback = (s32(*)()) func_02114528;
    a0->mWork = func_020038a8((s32 *) a1, 2);
    a0->mStatus.mShadowScale = 0x2bc;
    a0->mRadius = 0x666;
    a0->mGripLength = 0x666;
    a0->mHitRadius = 0x666;
    a0->mGripThickness = 0x333;
    a0->mGripOffsetKind = 1;
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 8;
    a0->mModelObject.mMatId = 0;
    a0->mModelObject.mShpId = 0;
}

void func_02114534(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 2);
    a0->mEnterStateCallback = (s32(*)()) func_021143e8;
    a0->mUpdateStateCallback = (s32(*)()) func_02114048;
    a0->mRemoveCallback = (s32(*)()) func_02114528;
    a0->mWork = func_020038a8((s32 *) a1, 2);
    a0->mStatus.mShadowScale = 0x2bc;
    a0->mRadius = 0x666;
    a0->mGripLength = 0x666;
    a0->mHitRadius = 0x666;
    a0->mGripThickness = 0x333;
    a0->mGripOffsetKind = 1;
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 8;
    a0->mModelObject.mMatId = 0;
    a0->mModelObject.mShpId = 0;
}

void func_02114528(struct ItemObject *a0) {
    func_020a7460(a0);
}

void func_021143e8(void *a0) {
    s32 v1;
    struct ItemObject *v8;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;
    void *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v8 = a0;
    v1 = v8->mStatus.mState;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_020a7470(a0);
            return;
        case 3:
            v8->mStatus.mMoveLevel = 0;
            return;
        case 1:
            v2 = v8->mMotion.mRotation.mRows[0].z;
            v3 = v8->mMotion.mRotation.mRows[0].y;
            b0.x = v8->mMotion.mRotation.mRows[0].x;
            b0.y = v3;
            b0.z = v2;
            v4 = v8->mMotion.mRotation.mRows[1].z;
            v5 = v8->mMotion.mRotation.mRows[1].y;
            b12.x = v8->mMotion.mRotation.mRows[1].x;
            b12.y = v5;
            b12.z = v4;
            VEC_CrossProduct(&b0, &b12, &b24);
            v6 = &b0;
            func_02006a20(v6, v6);
            v7 = &b24;
            func_02006a20(v7, v7);
            VEC_CrossProduct(&b24, &b0, &b12);
            v8->mMotion.mRotation.mRows[0].x = b0.x;
            v8->mMotion.mRotation.mRows[0].y = b0.y;
            v8->mMotion.mRotation.mRows[0].z = b0.z;
            v8->mMotion.mRotation.mRows[1].x = b12.x;
            v8->mMotion.mRotation.mRows[1].y = b12.y;
            v8->mMotion.mRotation.mRows[1].z = b12.z;
            v8->mMotion.mRotation.mRows[2].x = b24.x;
            v8->mMotion.mRotation.mRows[2].y = b24.y;
            v8->mMotion.mRotation.mRows[2].z = b24.z;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}
