#include "ov004/code_0216caec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c9720.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "ov004/code_0216c0c4.h"
#include "code_02074848.h"

static inline BOOL TryNormalizeLeadVec3(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) < data_02124d24) {
        return FALSE;
    }
    return func_02006a20(vec, vec);
}

static inline void NegateLeadVec3(Vec3 *vec) {
    vec->x = -vec->x;
    vec->y = -vec->y;
    vec->z = -vec->z;
}

static inline void GetLeadCameraSideAxis(Vec3 *vec) {
    vec->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    vec->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    vec->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
}

static inline void GetLeadCameraUpAxis(Vec3 *vec) {
    vec->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    vec->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    vec->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
}

void UpdateLead(struct Unkov004_0216d678 *lead) {
    struct DogObject *dog;
    struct Unk0203b934_108 *touchInput;
    s32 value;
    s32 xValue;
    s32 limit;
    s32 maxSlack;
    s32 moveX;
    s32 moveY;
    s32 j;
    s32 i;
    Vec3 collarPos;

    dog = func_ov004_0216c5a8(lead->mUnk_dc);
    touchInput = func_02044980(0);
    if ((lead->mUnk_00.mModelFlags & 1) != 0) {
        return;
    }
    if (dog == NULL) {
        return;
    }
    value = func_02115354(dog);
    if (value == -1) {
        value = 0;
    }
    func_02115084(&collarPos, dog, value);
    func_020bd04c(lead->mUnk_88, 8, &collarPos);
    if (lead->mUnk_a4 == TRUE) {
        Vec3 holdPlanePoint = {0, 0, 0x1000};
        Vec3 holdPlaneNormal = {0, 0, 0x1000};

        GetTouchPointOnPlane(touchInput, &lead->mUnk_a8, &holdPlanePoint, &holdPlaneNormal);
        if ((data_02159e94->mUnk_82.mFlags & 1) == 0 || func_ov004_0216c5e0() == 0) {
            lead->mUnk_a4 = FALSE;
        }
    } else if (lead->mUnk_a4 == FALSE) {
        xValue = lead->mUnk_a8.x;
        limit = xValue - collarPos.x;
        value = MulFixedRounded_inline(func_02028120(dog), 0x99a) * 9;
        if ((limit > 0 ? limit : -limit) > value) {
            if (limit > 0) {
                xValue = collarPos.x + value;
            } else {
                xValue = collarPos.x - value;
            }
        }
        lead->mUnk_a8.x += (xValue - lead->mUnk_a8.x) / 10;
        if (func_ov004_0216c5e0() != 0) {
            Vec3 cameraPos;
            Vec3 cameraDir;
            Vec3 cameraUp;
            Vec3 raisedPoint;
            Vec3 topPlanePoint;
            Vec3 topPlaneNormal;
            Vec3 eyePos;
            Vec3 eyeDir;
            Vec3 cameraSide;
            Vec3 lowEdge;
            Vec3 highEdge;
            Vec3 edgePlanePoint;
            Vec3 edgePlaneNormal;

            cameraPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
            cameraDir = data_02159e94->mUnk_1c->mUnk_00.mForward;
            GetLeadCameraUpAxis(&cameraUp);
            AddScaledVec3(0x1000, &cameraDir, &cameraPos, &raisedPoint);
            AddScaledVec3(FX_Div(func_020a5fcc()->mUnk_00.mFovSin, func_020a5fcc()->mUnk_00.mFovCos), &cameraUp,
                          &raisedPoint, &raisedPoint);
            SetVec3_inline(&topPlanePoint, 0, 0, lead->mUnk_a8.z);
            SetVec3_inline(&topPlaneNormal, 0, 0, 0x1000);
            func_0200b634(&raisedPoint, &cameraPos, &raisedPoint, &topPlanePoint, &topPlaneNormal);
            limit = raisedPoint.y - 0xccd;
            if (lead->mUnk_a8.y > limit) {
                lead->mUnk_a8.y += (limit - lead->mUnk_a8.y) / 10;
            }
            xValue = MulFixedRounded_inline(FX_Div(func_020a5fcc()->mUnk_00.mFovSin, func_020a5fcc()->mUnk_00.mFovCos),
                                            func_020a5fcc()->mUnk_00.mAspect);
            eyePos = data_02159e94->mUnk_1c->mUnk_00.mPos;
            eyeDir = data_02159e94->mUnk_1c->mUnk_00.mForward;
            GetLeadCameraSideAxis(&cameraSide);
            NegateLeadVec3(&cameraSide);
            AddScaledVec3(0x1000, &eyeDir, &eyePos, &highEdge);
            AddScaledVec3(xValue, &cameraSide, &highEdge, &lowEdge);
            AddScaledVec3(-xValue, &cameraSide, &highEdge, &highEdge);
            SetVec3_inline(&edgePlanePoint, 0, 0, lead->mUnk_a8.z);
            SetVec3_inline(&edgePlaneNormal, 0, 0, 0x1000);
            func_0200b634(&lowEdge, &eyePos, &lowEdge, &edgePlanePoint, &edgePlaneNormal);
            func_0200b634(&highEdge, &eyePos, &highEdge, &edgePlanePoint, &edgePlaneNormal);
            limit = highEdge.x - 0xccd;
            if (lead->mUnk_a8.x > limit) {
                lead->mUnk_a8.x += (limit - lead->mUnk_a8.x) / 10;
            } else {
                limit = lowEdge.x + 0xccd;
                if (lead->mUnk_a8.x < limit) {
                    lead->mUnk_a8.x += (limit - lead->mUnk_a8.x) / 10;
                }
            }
        }
        if (lead->mUnk_e0 == FALSE && func_ov004_0216c5e0() != 0 &&
            IsTouchPressedNear(touchInput, &lead->mUnk_a8, 0xccd) != 0) {
            Vec3 soundPos;

            ComputeViewPos(func_020a5fcc(), &lead->mUnk_a8, &soundPos);
            func_0208f0e4(5, &soundPos);
            lead->mUnk_a4 = TRUE;
        }
    }
    if (lead->mUnk_a8.y < 0x333) {
        lead->mUnk_a8.y = 0x333;
    }
    if (lead->mUnk_e0 != 0) {
        func_02028120(dog);
    }
    VEC_Subtract(&collarPos, &lead->mUnk_a8, &lead->mUnk_cc);
    if (!TryNormalizeLeadVec3(&lead->mUnk_cc)) {
        lead->mUnk_cc = data_02159e94->mUnk_1c->mUnk_00.mForward;
    }
    SetVec3_inline(&lead->mUnk_c0, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                   NNS_G3dGlb.mCameraMtx.mRows[2].y);
    VEC_CrossProduct(&lead->mUnk_c0, &lead->mUnk_cc, &lead->mUnk_b4);
    if (!TryNormalizeLeadVec3(&lead->mUnk_b4)) {
        SetVec3_inline(&lead->mUnk_b4, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                       NNS_G3dGlb.mCameraMtx.mRows[2].x);
        NegateLeadVec3(&lead->mUnk_b4);
    }
    VEC_CrossProduct(&lead->mUnk_cc, &lead->mUnk_b4, &lead->mUnk_c0);
    {
        Vec3 freeEnd;

        AddScaledVec3(0x1000, &lead->mUnk_cc, &lead->mUnk_a8, &freeEnd);
        func_020bd04c(lead->mUnk_88, 0, &freeEnd);
    }
    if (dog != NULL) {
        Vec3 sideShift;
        Vec3 upShift;
        Vec3 bodyPoints[4];
        s32 radii[4];
        s32 radiiSquared[4];
        Vec3 chainPoint;
        Vec3 push;
        Vec3 apart;

        maxSlack = MUL_FIXED12_ROUNDED(func_02028120(dog), 0x99a);
        moveX = data_02159e94->mUnk_94;
        moveY = data_02159e94->mUnk_98;
        GetLeadCameraSideAxis(&sideShift);
        GetLeadCameraUpAxis(&upShift);
        func_ov019_0215cf7c_inline2(&sideShift, moveX);
        func_ov019_0215cf7c_inline2(&upShift, moveY);
        VEC_Add(&sideShift, &upShift, &sideShift);
        if (lead->mUnk_a4 == TRUE && VEC_DotProduct(&sideShift, &lead->mUnk_cc) < 0 &&
            moveX * moveX + moveY * moveY > 100) {
            lead->mUnk_a0 = MulFixedRounded_inline(lead->mUnk_a0, 0x400);
        } else {
            lead->mUnk_a0 += maxSlack >> 5;
            if (lead->mUnk_a0 > maxSlack) {
                lead->mUnk_a0 = maxSlack;
            }
        }
        lead->mUnk_d8 = lead->mUnk_a0 * 9;
        func_02027644(dog, &bodyPoints[0]);
        func_02027608(dog, &bodyPoints[1]);
        func_020275f4(dog, &bodyPoints[2]);
        func_020275e0(dog, &bodyPoints[3]);
        radii[0] = MulFixedRounded_inline(func_02028120(dog), 0xd00);
        radii[1] = MulFixedRounded_inline(func_02028120(dog), 0xb00);
        radii[2] = MulFixedRounded_inline(func_02028120(dog), 0xe00);
        radii[3] = MulFixedRounded_inline(func_02028120(dog), 0xb00);
        for (j = 0; j < 4; j++) {
            radiiSquared[j] = MulFixedRounded_inline(radii[j], radii[j]);
        }
        for (i = 0; i < 8; i++) {
            SetVec3_inline(&push, 0, 0, 0);
            func_020bd064(lead->mUnk_88, i, &chainPoint);
            for (j = 0; j < 4; j++) {
                VEC_Subtract(&chainPoint, &bodyPoints[j], &apart);
                if (apart.y < 0) {
                    apart.y = -apart.y;
                }
                if (apart.z < 0) {
                    apart.z = -apart.z;
                }
                value = MulFixedRounded_inline(apart.x, apart.x) + MulFixedRounded_inline(apart.y, apart.y) +
                        MulFixedRounded_inline(apart.z, apart.z);
                if (value < radiiSquared[j]) {
                    AddScaledVec3(FX_Div(radii[j], FX_Sqrt(value)), &apart, &push, &push);
                }
            }
            func_ov019_0215cf7c_inline2(&push, 0x200);
            func_020bd018((struct Unk020bcfb0 *) lead->mUnk_88, i, &push);
        }
        if (lead->mUnk_e0 == FALSE && func_ov004_0216c5e0() != 0) {
            func_0202818c(dog);
        }
    }
    func_020bcf5c((struct Unk020bcfb0 *) lead->mUnk_88);
    func_020bccdc((struct Unk020bcfb0 *) lead->mUnk_88, 0xfd7, 0x7b);
    func_020bcbb4((struct Unk020bcfb0 *) lead->mUnk_88, 0x19a, 0xccd);
    func_020bc580((struct Unk020bcfb0 *) lead->mUnk_88);
    func_020bcdf0((struct Unk020bcfb0 *) lead->mUnk_88, 0xcd);
    UpdateModelAnims(lead);
}
