#include "Item/lead_physics.h"
#include "Graphics/vram_upload_queue.h"
#include "Field/wander_box_geometry.h"
#include "fixed_divide_and_inverse.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_creation.h"
#include "Item/point_chain_physics.h"
#include "System/vector_matrix_math.h"
#include "Graphics/model_anim_blending.h"
#include "Item/worn_accessories.h"
#include "Item/lead_and_collar.h"
#include "Field/field_state_control.h"
#include "Item/lead_segment_joints.h"
#include "global_camera_base_transform.h"
#include "Item/item_update_and_draw.h"
#include "Field/field_items_and_touch.h"
#include "Graphics/oam_cell_loading.h"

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
    struct FieldControl *fieldControl;
    s32 collarId;
    s32 maxOffset;
    s32 distanceSquared;
    s32 targetX;
    s32 halfWidth;
    s32 offsetX;
    s32 limit;
    s32 maxSegmentLength;
    s32 moveX;
    s32 moveY;
    s32 j;
    s32 i;
    Vec3 collarPos;

    dog = GetLeadDogObject(lead->mDogIndex);
    fieldControl = GetFieldControl(0);
    if ((lead->mModelObject.mModelFlags & MODEL_FLAG_HIDDEN) != 0) {
        return;
    }
    if (dog == NULL) {
        return;
    }
    collarId = GetDogCollarId(dog);
    if (collarId == -1) {
        collarId = 0;
    }
    GetDogCollarPos(&collarPos, dog, collarId);
    SetChainPointPos(lead->mChain, 8, &collarPos);
    if (lead->mIsHeld == TRUE) {
        Vec3 holdPlanePoint = {0, 0, 0x1000};
        Vec3 holdPlaneNormal = {0, 0, 0x1000};

        GetTouchPointOnPlane(fieldControl, &lead->mFreeEndPos, &holdPlanePoint, &holdPlaneNormal);
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0 || !IsLeadTouchEnabled()) {
            lead->mIsHeld = FALSE;
        }
    } else if (!lead->mIsHeld) {
        targetX = lead->mFreeEndPos.x;
        offsetX = targetX - collarPos.x;
        maxOffset = MulFixedRounded_inline(GetDogScale(dog), 0x99a) * 9;
        if ((offsetX > 0 ? offsetX : -offsetX) > maxOffset) {
            if (offsetX > 0) {
                targetX = collarPos.x + maxOffset;
            } else {
                targetX = collarPos.x - maxOffset;
            }
        }
        lead->mFreeEndPos.x += (targetX - lead->mFreeEndPos.x) / 10;
        if (IsLeadTouchEnabled()) {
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
            halfWidth =
                MulFixedRounded_inline(FX_Div(GetFieldCamera()->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos),
                                       GetFieldCamera()->mCamera.mAspect);
            eyePos = gFieldControl->mCamera->mCamera.mPos;
            eyeDir = gFieldControl->mCamera->mCamera.mForward;
            GetLeadCameraSideAxis(&cameraSide);
            NegateLeadVec3(&cameraSide);
            AddScaledVec3(0x1000, &eyeDir, &eyePos, &highEdge);
            AddScaledVec3(halfWidth, &cameraSide, &highEdge, &lowEdge);
            AddScaledVec3(-halfWidth, &cameraSide, &highEdge, &highEdge);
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
        if (!lead->mIsSecondLead && IsLeadTouchEnabled() &&
            IsTouchPressedNear(fieldControl, &lead->mFreeEndPos, 0xccd)) {
            Vec3 soundPos;

            ComputeViewPos(GetFieldCamera(), &lead->mFreeEndPos, &soundPos);
            PlayAreaSoundAt(5, &soundPos);
            lead->mIsHeld = TRUE;
        }
    }
    if (lead->mFreeEndPos.y < 0x333) {
        lead->mFreeEndPos.y = 0x333;
    }
    if (lead->mIsSecondLead) {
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

        maxSegmentLength = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        moveX = gFieldControl->mTouchMoveX;
        moveY = gFieldControl->mTouchMoveY;
        GetLeadCameraSideAxis(&sideShift);
        GetLeadCameraUpAxis(&upShift);
        ScaleRopeVec_inline(&sideShift, moveX);
        ScaleRopeVec_inline(&upShift, moveY);
        VEC_Add(&sideShift, &upShift, &sideShift);
        if (lead->mIsHeld == TRUE && VEC_DotProduct(&sideShift, &lead->mFrontAxis) < 0 &&
            moveX * moveX + moveY * moveY > 100) {
            lead->mSegmentLength = MulFixedRounded_inline(lead->mSegmentLength, 0x400);
        } else {
            lead->mSegmentLength += maxSegmentLength >> 5;
            if (lead->mSegmentLength > maxSegmentLength) {
                lead->mSegmentLength = maxSegmentLength;
            }
        }
        lead->mChainLength = lead->mSegmentLength * 9;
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
                distanceSquared = MulFixedRounded_inline(apart.x, apart.x) + MulFixedRounded_inline(apart.y, apart.y) +
                                  MulFixedRounded_inline(apart.z, apart.z);
                if (distanceSquared < radiiSquared[j]) {
                    AddScaledVec3(FX_Div(radii[j], FX_Sqrt(distanceSquared)), &apart, &push, &push);
                }
            }
            ScaleRopeVec_inline(&push, 0x200);
            SetChainPointVelocity((struct PointChain *) lead->mChain, i, &push);
        }
        if (!lead->mIsSecondLead && IsLeadTouchEnabled()) {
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
