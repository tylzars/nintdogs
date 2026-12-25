#include "ov006/code_02161bdc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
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
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162b8c.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "code_020b2a54.h"
#include "sin_cos_table.h"
#include "code_020742bc.h"

char *gAgilityBarBPrefix = "NAG";
char *gAgilityBarBJointNames[8] = {"Bar_b1", "Bar_b2", "Bar_b3", "Bar_b4", "Bar_b5", "Bar_b6", "Bar_b7", "Bar_b8"};

void NopUpdateAgilityTunnel(void) {}

void InitAgilityBarB(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_02160774W *placement) {
    struct AgilityBarB *barB;
    s32 jointIndex;
    s32 sinIndex;
    s32 mtx02;
    s32 mtx12;
    s32 along;
    NNSG3dResMdl *resMdl;
    char path[64];
    u32 jointName[4];

    func_ov006_02162744(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilityBarB;
    obstacle->mUnk_1c = 4;
    obstacle->mPlacement = placement;
    obstacle->mWork = func_020038a8(heap, 0xf8);
    barB = obstacle->mWork;
    if (barB == NULL) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Bar_b.nsbmd", gAgilityBarBPrefix);
    barB->mModel = func_020caa6c(heap, 0x88, func_020ca3a8(heap, ArchiveFileGetAddress(path)));
    func_020ca750(barB->mModel, 0x39ce);
    func_020ca78c(barB->mModel, 0x7fff);
    func_020ca73c(barB->mModel, 3);
    func_020ca4f4(&data_ov006_02164260->mRootNode, &barB->mModel->mNode);
    barB->mModel->mPos = placement->mUnk_08;
    barB->mModel->mScale = placement->mUnk_14;
    sinIndex = placement->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&barB->mModel->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
    barB->mInvRotMtx = barB->mModel->mModelMtx;
    sinIndex = barB->mInvRotMtx.mRows[0].y;
    mtx02 = barB->mInvRotMtx.mRows[0].z;
    mtx12 = barB->mInvRotMtx.mRows[1].z;
    barB->mInvRotMtx.mRows[0].y = barB->mInvRotMtx.mRows[1].x;
    barB->mInvRotMtx.mRows[0].z = barB->mInvRotMtx.mRows[2].x;
    barB->mInvRotMtx.mRows[1].z = barB->mInvRotMtx.mRows[2].y;
    barB->mInvRotMtx.mRows[1].x = sinIndex;
    barB->mInvRotMtx.mRows[2].x = mtx02;
    barB->mInvRotMtx.mRows[2].y = mtx12;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        along = (jointIndex - 4) * 0x5666u + 0x2b33;
        sinIndex = placement->mUnk_04 >> 4 << 1;
        barB->mJointOffsets[jointIndex].x = MUL_FIXED12_ROUNDED(along, FX_SinCosTable_[sinIndex]);
        barB->mJointOffsets[jointIndex].y = 0;
        barB->mJointOffsets[jointIndex].z = MUL_FIXED12_ROUNDED(along, FX_SinCosTable_[sinIndex + 1]);
        gAgilityBarBMtxs[jointIndex] = barB->mModel->mModelMtx;
        barB->mSwayVelocities[jointIndex].x = 0;
        barB->mSwayVelocities[jointIndex].y = 0;
        barB->mSwayVelocities[jointIndex].z = 0;
        resMdl = barB->mModel->mModel->mUnk_04.mResMdl;
        jointName[0] = 0;
        jointName[1] = 0;
        jointName[2] = 0;
        jointName[3] = 0;
        snprintf(jointName, 0x10, gAgilityBarBJointNames[jointIndex]);
        gAgilityBarBJointIds[jointIndex] = NNS_G3dGetResDictIdxByName(&resMdl->mNodeInfo, jointName);
        func_020ca7d8(barB->mModel, (s16) gAgilityBarBJointIds[jointIndex], SetAgilityBarBJointMtx);
    }
    barB->mUpdateFrames = 0;
}

void CollideAgilityBarB(struct AgilityObstacle *obstacle) {
    struct AgilityBarB *barB;
    void *dog;
    s16 dogSlot;
    s32 distX;
    s32 distZ;
    s16 jointIndex;
    s16 pointIndex;
    s32 pointRadius;
    s32 along;
    s32 distance;
    s32 pushX;
    MtxFx43 *swayMtx;
    Vec3 dogPos;
    Vec3 point;
    Vec3 nearest;
    Vec3 jointPos;
    Vec3 fromJoint;
    Vec3 toPoint;
    Vec3 barAxis;
    Vec3 normal;
    Vec3 target;
    Vec3 push;

    dog = NULL;
    barB = obstacle->mWork;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (func_01ffdb08(dogSlot) != NULL) {
            dog = func_01ffdb08(dogSlot);
        }
    }
    if (dog == NULL) {
        return;
    }
    func_02027658(dog, &dogPos);
    distX = dogPos.x - barB->mModel->mPos.x;
    if (distX <= 0) {
        distX = -distX;
    }
    if (distX > 0x1e000) {
        return;
    }
    distZ = dogPos.z - barB->mModel->mPos.z;
    if (distZ <= 0) {
        distZ = -distZ;
    }
    if (distZ > 0x1e000) {
        return;
    }
    swayMtx = gAgilityBarBMtxs;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        for (pointIndex = 0; pointIndex < 3; pointIndex++) {
            switch (pointIndex) {
                case 0:
                    pointRadius = MulFixedRounded_inline(func_02028120(dog), 0xb33);
                    func_02027644(dog, &point);
                    break;
                case 1:
                    pointRadius = MulFixedRounded_inline(func_02028120(dog), 0xccd);
                    func_02027608(dog, &point);
                    break;
                case 2:
                    pointRadius = MulFixedRounded_inline(func_02028120(dog), 0xccd);
                    func_020275cc(dog, &point);
                    break;
            }
            SetVec3_inline(&barAxis, swayMtx->mRows[1].x, swayMtx->mRows[1].y, swayMtx->mRows[1].z);
            VEC_Add(&barB->mModel->mPos, &barB->mJointOffsets[jointIndex], &jointPos);
            VEC_Subtract(&point, &jointPos, &fromJoint);
            along = VEC_DotProduct(&fromJoint, &barAxis);
            AddScaledVec3(along, &barAxis, &jointPos, &nearest);
            VEC_Subtract(&point, &nearest, &toPoint);
            distance = VEC_Mag(&toPoint);
            if (distance < pointRadius && along > 0 && along < 0x8000) {
                barB->mSwayVelocities[jointIndex].x = 0;
                barB->mSwayVelocities[jointIndex].y = 0;
                barB->mSwayVelocities[jointIndex].z = 0;
                if (distance > 0x29) {
                    VEC_Normalize(&toPoint, &normal);
                    AddScaledVec3(-pointRadius, &normal, &point, &target);
                    VEC_Subtract(&target, &nearest, &push);
                    if (push.x < -0x19a) {
                        push.x = -0x19a;
                    }
                    if (push.x > 0x19a) {
                        push.x = 0x19a;
                    }
                    if (push.z < -0x19a) {
                        push.z = -0x19a;
                    }
                    if (push.z > 0x19a) {
                        push.z = 0x19a;
                    }
                    TransformPoint(&push, &barB->mInvRotMtx, &push);
                    pushX = swayMtx->mRows[1].x - push.x;
                    along = swayMtx->mRows[1].z - push.z;
                    if (pushX > 0x52) {
                        pushX = 0x52;
                    }
                    if (pushX < -0x52) {
                        pushX = -0x52;
                    }
                    if (along > 0x52) {
                        along = 0x52;
                    }
                    if (along < -0x52) {
                        along = -0x52;
                    }
                    swayMtx->mRows[1].x -= pushX;
                    swayMtx->mRows[1].z -= along;
                    func_0208f350(0xf);
                }
            }
        }
        swayMtx++;
    }
}

s32 gAgilityBarBJointIds[8];
MtxFx43 gAgilityBarBMtxs[8];

// Each weave bar swings back upright and damps.
void UpdateAgilityBarBSway(struct AgilityObstacle *obstacle) {
    struct AgilityBarB *barB;
    s32 jointIndex;
    MtxFx43 *swayMtx;
    Vec3 *velocity;
    s32 v6;
    s32 v7;
    s32 axisXz;
    s32 axisXy;
    s32 axisYx;
    s32 axisYz;
    s64 springX;
    s32 axisZz;
    s32 axisZy;
    s32 axisZComponent;
    s32 velocityZ;
    s32 v17;
    Vec3 *swayAxis;
    s32 velX;
    s32 velY;
    s32 velZ;
    s32 absAxisX;
    s32 absVelX;
    s32 absAxisZ;
    s32 absVelZ;
    Vec3 *axisYRef;
    Vec3 *axisXRef;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    barB = obstacle->mWork;
    swayMtx = gAgilityBarBMtxs;
    velocity = barB->mSwayVelocities;
    v6 = 0;
    v7 = 0;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        axisXz = swayMtx->mRows[0].z;
        axisXy = swayMtx->mRows[0].y;
        axisX.x = swayMtx->mRows[0].x;
        axisX.y = axisXy;
        axisX.z = axisXz;
        axisYz = swayMtx->mRows[1].z;
        axisZz = swayMtx->mRows[1].y;
        axisYx = swayMtx->mRows[1].x;
        axisY.y = axisZz;
        axisY.z = axisYz;
        axisY.x = axisYx;
        springX = (s64) axisYx * 0x29;
        axisZz = swayMtx->mRows[2].z;
        axisZy = swayMtx->mRows[2].y;
        axisZ.x = swayMtx->mRows[2].x;
        axisZ.y = axisZy;
        axisZ.z = axisZz;
        velocity->x -= (s32) ((springX + 0x800) >> 12);
        axisZComponent = axisY.z;
        velocityZ = velocity->z;
        v17 = axisZComponent >> 0x1f;
        swayAxis = &axisY;
        velocity->z = velocityZ - MUL_FIXED12_ROUNDED(axisZComponent, 0x29);
        VEC_Add(velocity, swayAxis, swayAxis);
        velX = velocity->x;
        velocity->x = MUL_FIXED12_ROUNDED(velX, 0xe66);
        velY = velocity->y;
        velocity->y = MUL_FIXED12_ROUNDED(velY, 0xe66);
        velZ = velocity->z;
        velocity->z = MUL_FIXED12_ROUNDED(velZ, 0xe66);
        absAxisX = axisY.x;
        if (absAxisX <= 0) {
            absAxisX = -absAxisX;
        }
        if (absAxisX < 8) {
            absVelX = velocity->x;
            if (absVelX <= 0) {
                absVelX = -absVelX;
            }
            if (absVelX < 8) {
                axisY.x = 0;
                velocity->x = 0;
            }
        }
        absAxisZ = axisY.z;
        if (absAxisZ <= 0) {
            absAxisZ = -absAxisZ;
        }
        if (absAxisZ < 8) {
            absVelZ = velocity->z;
            if (absVelZ <= 0) {
                absVelZ = -absVelZ;
            }
            if (absVelZ < 8) {
                velocity->z = 0;
                axisY.z = 0;
            }
        }
        if (((barB->mUpdateFrames - jointIndex) & 0x3f) == 0) {
            axisYRef = &axisY;
            VEC_Normalize(axisYRef, axisYRef);
            VEC_CrossProduct(&axisY, &axisZ, &axisX);
            axisXRef = &axisX;
            VEC_Normalize(axisXRef, axisXRef);
            VEC_CrossProduct(&axisX, &axisY, &axisZ);
        }
        swayMtx->mRows[0].x = axisX.x;
        swayMtx->mRows[0].y = axisX.y;
        velocity++;
        swayMtx->mRows[0].z = axisX.z;
        swayMtx->mRows[1].x = axisY.x;
        swayMtx->mRows[1].y = axisY.y;
        swayMtx->mRows[1].z = axisY.z;
        swayMtx->mRows[2].x = axisZ.x;
        swayMtx->mRows[2].y = axisZ.y;
        swayMtx->mRows[2].z = axisZ.z;
        swayMtx++;
    }
}

void UpdateAgilityBarB(struct AgilityObstacle *obstacle) {
    struct AgilityBarB *barB;

    barB = obstacle->mWork;
    barB->mUpdateFrames++;
    CollideAgilityBarB(obstacle);
    UpdateAgilityBarBSway(obstacle);
}

void SetAgilityBarBJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    s32 i;
    s32 jointIndex;
    s32 nodeId;
    s32 posZ;
    s32 posY;
    s32 posX;

    nodeId = renderState->mC[1];
    for (i = 0; i < 8; i++) {
        if (nodeId == gAgilityBarBJointIds[i]) {
            jointIndex = i;
        }
    }
    posZ = jointMtx->mRows[3].z;
    posY = jointMtx->mRows[3].y;
    posX = jointMtx->mRows[3].x;
    *jointMtx = gAgilityBarBMtxs[jointIndex];
    jointMtx->mRows[3].x = posX;
    jointMtx->mRows[3].y = posY;
    jointMtx->mRows[3].z = posZ;
}
