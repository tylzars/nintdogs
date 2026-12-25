#include "Contest/agility_weave_bars.h"
#include "Contest/agility_course_objects.h"
#include "Contest/agility_tunnel_obstacle.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_particle_emitters.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "archive_file_address.h"
#include "Sound/sound_effect_players.h"
#include "System/vector_matrix_math.h"
#include "vector_cross_product.h"
#include "sin_cos_table.h"

char *gAgilityBarBPrefix = "NAG";
char *gAgilityBarBJointNames[8] = {"Bar_b1", "Bar_b2", "Bar_b3", "Bar_b4", "Bar_b5", "Bar_b6", "Bar_b7", "Bar_b8"};

void NopUpdateAgilityTunnel(void) {}

void InitAgilityBarB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement) {
    struct AgilityBarB *barB;
    s32 jointIndex;
    s32 sinIndex;
    s32 mtx01;
    s32 mtx02;
    s32 mtx12;
    s32 along;
    NNSG3dResMdl *resMdl;
    char path[64];
    u32 jointName[4];

    InitAgilityObstacle(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilityBarB;
    obstacle->mUnk_1c = 4;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, sizeof(struct AgilityBarB));
    barB = obstacle->mWork;
    if (barB == NULL) {
        return;
    }
    snprintf(path, sizeof(path), "%s:Ag_Bar_b.nsbmd", gAgilityBarBPrefix);
    barB->mModel =
        CreateModelObject(heap, sizeof(struct ModelObject), FindOrAddModelRes(heap, ArchiveFileGetAddress(path)));
    SetModelEmission(barB->mModel, 0x39ce);
    SetModelDiffuse(barB->mModel, COLOR15_WHITE);
    SetModelLightFlags(barB->mModel, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &barB->mModel->mNode);
    barB->mModel->mPos = placement->mPos;
    barB->mModel->mScale = placement->mScale;
    sinIndex = placement->mRotY >> 4 << 1;
    MTX_RotY43_(&barB->mModel->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
    barB->mInvRotMtx = barB->mModel->mModelMtx;
    mtx01 = barB->mInvRotMtx.mRows[0].y;
    mtx02 = barB->mInvRotMtx.mRows[0].z;
    mtx12 = barB->mInvRotMtx.mRows[1].z;
    barB->mInvRotMtx.mRows[0].y = barB->mInvRotMtx.mRows[1].x;
    barB->mInvRotMtx.mRows[0].z = barB->mInvRotMtx.mRows[2].x;
    barB->mInvRotMtx.mRows[1].z = barB->mInvRotMtx.mRows[2].y;
    barB->mInvRotMtx.mRows[1].x = mtx01;
    barB->mInvRotMtx.mRows[2].x = mtx02;
    barB->mInvRotMtx.mRows[2].y = mtx12;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        along = (jointIndex - 4) * 0x5666u + 0x2b33;
        sinIndex = placement->mRotY >> 4 << 1;
        barB->mJointOffsets[jointIndex].x = MUL_FIXED12_ROUNDED(along, FX_SinCosTable_[sinIndex]);
        barB->mJointOffsets[jointIndex].y = 0;
        barB->mJointOffsets[jointIndex].z = MUL_FIXED12_ROUNDED(along, FX_SinCosTable_[sinIndex + 1]);
        gAgilityBarBMtxs[jointIndex] = barB->mModel->mModelMtx;
        barB->mSwayVelocities[jointIndex].x = 0;
        barB->mSwayVelocities[jointIndex].y = 0;
        barB->mSwayVelocities[jointIndex].z = 0;
        resMdl = barB->mModel->mModel->mRenderObj.mResMdl;
        jointName[0] = 0;
        jointName[1] = 0;
        jointName[2] = 0;
        jointName[3] = 0;
        snprintf(jointName, sizeof(jointName), gAgilityBarBJointNames[jointIndex]);
        gAgilityBarBJointIds[jointIndex] = NNS_G3dGetResDictIdxByName(&resMdl->mNodeInfo, jointName);
        SetModelNodeCallback(barB->mModel, (s16) gAgilityBarBJointIds[jointIndex], SetAgilityBarBJointMtx);
    }
    barB->mUpdateFrames = 0;
}

void CollideAgilityBarB(struct AgilityObstacle *obstacle) {
    struct AgilityBarB *barB;
    struct DogObject *dog;
    s16 dogSlot;
    s16 jointIndex;
    s16 pointIndex;
    s32 pointRadius;
    s32 along;
    s32 distance;
    s32 pushX;
    s32 pushZ;
    MtxFx43 *swayMtx;
    Vec3 dogPos;
    Vec3 point;
    Vec3 nearest;
    Vec3 jointPos;
    Vec3 fromJoint;
    Vec3 toPoint;
    Vec3 barAxis;
    Vec3 normal;
    Vec3 goal;
    Vec3 push;

    dog = NULL;
    barB = obstacle->mWork;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL) {
            dog = GetDogObject(dogSlot);
        }
    }
    if (dog == NULL) {
        return;
    }
    GetDogPos(dog, &dogPos);
    if (GetAbsValue_inline(dogPos.x - barB->mModel->mPos.x) > 0x1e000) {
        return;
    }
    if (GetAbsValue_inline(dogPos.z - barB->mModel->mPos.z) > 0x1e000) {
        return;
    }
    swayMtx = gAgilityBarBMtxs;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        for (pointIndex = 0; pointIndex < 3; pointIndex++) {
            switch (pointIndex) {
                case 0:
                    pointRadius = MulFixedRounded_inline(GetDogScale(dog), 0xb33);
                    GetDogHeadPos(dog, &point);
                    break;
                case 1:
                    pointRadius = MulFixedRounded_inline(GetDogScale(dog), 0xccd);
                    GetDogChestPos(dog, &point);
                    break;
                case 2:
                    pointRadius = MulFixedRounded_inline(GetDogScale(dog), 0xccd);
                    GetDogTailOffsetPos(dog, &point);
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
                    AddScaledVec3(-pointRadius, &normal, &point, &goal);
                    VEC_Subtract(&goal, &nearest, &push);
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
                    pushZ = swayMtx->mRows[1].z - push.z;
                    if (pushX > 0x52) {
                        pushX = 0x52;
                    }
                    if (pushX < -0x52) {
                        pushX = -0x52;
                    }
                    if (pushZ > 0x52) {
                        pushZ = 0x52;
                    }
                    if (pushZ < -0x52) {
                        pushZ = -0x52;
                    }
                    swayMtx->mRows[1].x -= pushX;
                    swayMtx->mRows[1].z -= pushZ;
                    PlayAreaSound(0xf);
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
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    barB = obstacle->mWork;
    swayMtx = gAgilityBarBMtxs;
    velocity = barB->mSwayVelocities;
    for (jointIndex = 0; jointIndex < 8; jointIndex++) {
        SetVec3_inline(&axisX, swayMtx->mRows[0].x, swayMtx->mRows[0].y, swayMtx->mRows[0].z);
        SetVec3_inline(&axisY, swayMtx->mRows[1].x, swayMtx->mRows[1].y, swayMtx->mRows[1].z);
        SetVec3_inline(&axisZ, swayMtx->mRows[2].x, swayMtx->mRows[2].y, swayMtx->mRows[2].z);
        velocity->x -= MUL_FIXED12_ROUNDED_S64(axisY.x, 0x29);
        velocity->z -= MUL_FIXED12_ROUNDED(axisY.z, 0x29);
        VEC_Add(velocity, &axisY, &axisY);
        velocity->x = MUL_FIXED12_ROUNDED(velocity->x, 0xe66);
        velocity->y = MUL_FIXED12_ROUNDED(velocity->y, 0xe66);
        velocity->z = MUL_FIXED12_ROUNDED(velocity->z, 0xe66);
        if (GetAbsValue_inline(axisY.x) < 8 && GetAbsValue_inline(velocity->x) < 8) {
            axisY.x = 0;
            velocity->x = 0;
        }
        if (GetAbsValue_inline(axisY.z) < 8 && GetAbsValue_inline(velocity->z) < 8) {
            velocity->z = 0;
            axisY.z = 0;
        }
        if (((barB->mUpdateFrames - jointIndex) & 0x3f) == 0) {
            VEC_Normalize(&axisY, &axisY);
            VEC_CrossProduct(&axisY, &axisZ, &axisX);
            VEC_Normalize(&axisX, &axisX);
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
