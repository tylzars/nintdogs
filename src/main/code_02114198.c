#include "main/code_02114198.h"
#include "main/code_02113760.h"
#include "main/code_02114048.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "code_02085d7c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02112af0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_021143d8(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, 0xc00);
}

void func_02114374(struct ItemObject *a0, struct Unk020b1428 *a1) {
    s32 v1;

    v1 = a0->mMotion.mVelocity.y;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v1 < 0xa4) {
        func_020b1428(a0, a1, 0xc00, 0xfae, 0);
        return;
    }
    func_020b1428(a0, a1, 0xc00, 0xe66, 0);
}

void func_02114360(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xc00, 0);
}

void func_02114354(struct ItemObject *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_02114208(struct ItemObject *a0) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = &a0->mMotion.mPos;
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y - 0x52;
    VEC_Add(v1, (Vec3 *) (&a0->mMotion.mVelocity), v1);
    func_020a7ea0(a0, 0x2802);
    v2 = a0->mMotion.mRotation.mRows[0].z;
    v3 = a0->mMotion.mRotation.mRows[0].y;
    b24.x = a0->mMotion.mRotation.mRows[0].x;
    b24.y = v3;
    b24.z = v2;
    v4 = a0->mMotion.mRotation.mRows[1].z;
    v5 = a0->mMotion.mRotation.mRows[1].y;
    b36.x = a0->mMotion.mRotation.mRows[1].x;
    b36.y = v5;
    b36.z = v4;
    VEC_CrossProduct(&b24, &b36, &b48);
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b36.x;
    a0->mMotion.mRotation.mRows[1].y = b36.y;
    a0->mMotion.mRotation.mRows[1].z = b36.z;
    a0->mMotion.mRotation.mRows[2].x = b48.x;
    a0->mMotion.mRotation.mRows[2].y = b48.y;
    a0->mMotion.mRotation.mRows[2].z = b48.z;
    func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                  (s32(*)()) func_021143d8, (s32(*)()) func_02114374, 0, (s32(*)()) func_02114360,
                  (s32(*)()) func_02114354);
}

void func_02114198(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                  (s32(*)()) func_021143d8, (s32(*)()) func_02114374, 0, (s32(*)()) func_02114360,
                  (s32(*)()) func_02114354);
}
