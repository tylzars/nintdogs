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
    if (LENGTH_SQUARED(*vec) < gMinNormalizeLengthSquared) {
        return FALSE;
    }
    return NormalizeAndGetLength(vec, vec);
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

void UpdateLead(struct LeadObject *lead) {
    struct DogObject *dog;
    struct FieldControl *touchInput;
    s32 value;
    s32 xValue;
    s32 limit;
    s32 maxSlack;
    s32 moveX;
    s32 moveY;
    s32 j;
    s32 i;
    Vec3 collarPos;

    dog = GetLeadDogObject(lead->mDogIndex);
    touchInput = GetFieldControl(0);
    if ((lead->mModelObject.mModelFlags & 1) != 0) {
        return;
    }
    if (dog == NULL) {
        return;
    }
    value = GetDogCollarId(dog);
    if (value == -1) {
        value = 0;
    }
    GetDogCollarPos(&collarPos, dog, value);
    SetChainPointPos(lead->mChain, 8, &collarPos);
    if (lead->mIsHeld == TRUE) {
        Vec3 holdPlanePoint = {0, 0, 0x1000};
        Vec3 holdPlaneNormal = {0, 0, 0x1000};

        GetTouchPointOnPlane(touchInput, &lead->mFreeEndPos, &holdPlanePoint, &holdPlaneNormal);
        if ((gFieldControl->mTouch.mFlags & 1) == 0 || IsLeadTouchEnabled() == 0) {
            lead->mIsHeld = FALSE;
        }
    } else if (lead->mIsHeld == FALSE) {
        xValue = lead->mFreeEndPos.x;
        limit = xValue - collarPos.x;
        value = MulFixedRounded_inline(GetDogScale(dog), 0x99a) * 9;
        if ((limit > 0 ? limit : -limit) > value) {
            if (limit > 0) {
                xValue = collarPos.x + value;
            } else {
                xValue = collarPos.x - value;
            }
        }
        lead->mFreeEndPos.x += (xValue - lead->mFreeEndPos.x) / 10;
        if (IsLeadTouchEnabled() != 0) {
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

            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            cameraDir = gFieldControl->mCamera->mCamera.mForward;
            GetLeadCameraUpAxis(&cameraUp);
            AddScaledVec3(0x1000, &cameraDir, &cameraPos, &raisedPoint);
            AddScaledVec3(FX_Div(GetFieldCamera()->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos), &cameraUp,
                          &raisedPoint, &raisedPoint);
            SetVec3_inline(&topPlanePoint, 0, 0, lead->mFreeEndPos.z);
            SetVec3_inline(&topPlaneNormal, 0, 0, 0x1000);
            ComputeLinePlanePoint(&raisedPoint, &cameraPos, &raisedPoint, &topPlanePoint, &topPlaneNormal);
            limit = raisedPoint.y - 0xccd;
            if (lead->mFreeEndPos.y > limit) {
                lead->mFreeEndPos.y += (limit - lead->mFreeEndPos.y) / 10;
            }
            xValue =
                MulFixedRounded_inline(FX_Div(GetFieldCamera()->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos),
                                       GetFieldCamera()->mCamera.mAspect);
            eyePos = gFieldControl->mCamera->mCamera.mPos;
            eyeDir = gFieldControl->mCamera->mCamera.mForward;
            GetLeadCameraSideAxis(&cameraSide);
            NegateLeadVec3(&cameraSide);
            AddScaledVec3(0x1000, &eyeDir, &eyePos, &highEdge);
            AddScaledVec3(xValue, &cameraSide, &highEdge, &lowEdge);
            AddScaledVec3(-xValue, &cameraSide, &highEdge, &highEdge);
            SetVec3_inline(&edgePlanePoint, 0, 0, lead->mFreeEndPos.z);
            SetVec3_inline(&edgePlaneNormal, 0, 0, 0x1000);
            ComputeLinePlanePoint(&lowEdge, &eyePos, &lowEdge, &edgePlanePoint, &edgePlaneNormal);
            ComputeLinePlanePoint(&highEdge, &eyePos, &highEdge, &edgePlanePoint, &edgePlaneNormal);
            limit = highEdge.x - 0xccd;
            if (lead->mFreeEndPos.x > limit) {
                lead->mFreeEndPos.x += (limit - lead->mFreeEndPos.x) / 10;
            } else {
                limit = lowEdge.x + 0xccd;
                if (lead->mFreeEndPos.x < limit) {
                    lead->mFreeEndPos.x += (limit - lead->mFreeEndPos.x) / 10;
                }
            }
        }
        if (lead->mIsSecondLead == FALSE && IsLeadTouchEnabled() != 0 &&
            IsTouchPressedNear(touchInput, &lead->mFreeEndPos, 0xccd) != 0) {
            Vec3 soundPos;

            ComputeViewPos(GetFieldCamera(), &lead->mFreeEndPos, &soundPos);
            PlayAreaSoundAt(5, &soundPos);
            lead->mIsHeld = TRUE;
        }
    }
    if (lead->mFreeEndPos.y < 0x333) {
        lead->mFreeEndPos.y = 0x333;
    }
    if (lead->mIsSecondLead != 0) {
        GetDogScale(dog);
    }
    VEC_Subtract(&collarPos, &lead->mFreeEndPos, &lead->mFrontAxis);
    if (!TryNormalizeLeadVec3(&lead->mFrontAxis)) {
        lead->mFrontAxis = gFieldControl->mCamera->mCamera.mForward;
    }
    SetVec3_inline(&lead->mUpAxis, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                   NNS_G3dGlb.mCameraMtx.mRows[2].y);
    VEC_CrossProduct(&lead->mUpAxis, &lead->mFrontAxis, &lead->mSideAxis);
    if (!TryNormalizeLeadVec3(&lead->mSideAxis)) {
        SetVec3_inline(&lead->mSideAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                       NNS_G3dGlb.mCameraMtx.mRows[2].x);
        NegateLeadVec3(&lead->mSideAxis);
    }
    VEC_CrossProduct(&lead->mFrontAxis, &lead->mSideAxis, &lead->mUpAxis);
    {
        Vec3 freeEnd;

        AddScaledVec3(0x1000, &lead->mFrontAxis, &lead->mFreeEndPos, &freeEnd);
        SetChainPointPos(lead->mChain, 0, &freeEnd);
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

        maxSlack = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        moveX = gFieldControl->mTouchMoveX;
        moveY = gFieldControl->mTouchMoveY;
        GetLeadCameraSideAxis(&sideShift);
        GetLeadCameraUpAxis(&upShift);
        ScaleRopeVec_inline(&sideShift, moveX);
        ScaleRopeVec_inline(&upShift, moveY);
        VEC_Add(&sideShift, &upShift, &sideShift);
        if (lead->mIsHeld == TRUE && VEC_DotProduct(&sideShift, &lead->mFrontAxis) < 0 &&
            moveX * moveX + moveY * moveY > 100) {
            lead->mSegmentSlack = MulFixedRounded_inline(lead->mSegmentSlack, 0x400);
        } else {
            lead->mSegmentSlack += maxSlack >> 5;
            if (lead->mSegmentSlack > maxSlack) {
                lead->mSegmentSlack = maxSlack;
            }
        }
        lead->mSlackLength = lead->mSegmentSlack * 9;
        GetDogHeadPos(dog, &bodyPoints[0]);
        GetDogChestPos(dog, &bodyPoints[1]);
        GetDogWaistOffsetPos(dog, &bodyPoints[2]);
        GetDogWaistPos(dog, &bodyPoints[3]);
        radii[0] = MulFixedRounded_inline(GetDogScale(dog), 0xd00);
        radii[1] = MulFixedRounded_inline(GetDogScale(dog), 0xb00);
        radii[2] = MulFixedRounded_inline(GetDogScale(dog), 0xe00);
        radii[3] = MulFixedRounded_inline(GetDogScale(dog), 0xb00);
        for (j = 0; j < 4; j++) {
            radiiSquared[j] = MulFixedRounded_inline(radii[j], radii[j]);
        }
        for (i = 0; i < 8; i++) {
            SetVec3_inline(&push, 0, 0, 0);
            GetChainPointPos(lead->mChain, i, &chainPoint);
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
            ScaleRopeVec_inline(&push, 0x200);
            SetChainPointVelocity((struct PointChain *) lead->mChain, i, &push);
        }
        if (lead->mIsSecondLead == FALSE && IsLeadTouchEnabled() != 0) {
            PullDogByLead(dog);
        }
    }
    StoreChainPrevPositions((struct PointChain *) lead->mChain);
    MovePointChain((struct PointChain *) lead->mChain, 0xfd7, 0x7b);
    CollideChainFloor((struct PointChain *) lead->mChain, 0x19a, 0xccd);
    SolveChainConstraints((struct PointChain *) lead->mChain);
    AddChainMoveToVelocity((struct PointChain *) lead->mChain, 0xcd);
    UpdateModelAnims(lead);
}
