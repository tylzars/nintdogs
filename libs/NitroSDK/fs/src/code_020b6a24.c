#include "code_020b6a24.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"

s32 gCameraGroundTargetDistance = 0x19000;

s32 gCameraOneDogFov = 0xc000;
s32 gDogsAndItemViewMaxFov = 0x1e000;

void ComputeCameraAxes(Vec3 *side, Vec3 *upAxis, Vec3 *forward, Vec3 *eye, Vec3 *target, Vec3 *viewUp) {
    VEC_Subtract(target, eye, forward);
    NormalizeVecUnlessTiny_inline2(forward);
    VEC_CrossProduct(viewUp, forward, side);
    NormalizeVecUnlessTiny_inline2(side);
    VEC_CrossProduct(forward, side, upAxis);
    NormalizeVecUnlessTiny_inline2(upAxis);
}

void ComputeAllDogsView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect) {
    void *minDogObject;
    void *maxDogObject;
    s32 frontDepth;
    s32 frontSide;
    s32 frontTangent;
    s32 dogCount;
    s32 topDepth;
    s32 topSide;
    s32 topTangent;
    s32 tangent;
    s32 angle;
    s32 negatedX;
    s32 distance;
    s16 minDog;
    s16 maxDog;
    s16 lowDog;
    s16 highDog;
    Vec3 center;
    Vec3 forward;
    Vec3 upAxis;
    Vec3 side;
    Vec3 eye;
    Vec3 minPos;
    Vec3 maxPos;
    Vec3 toMin;
    Vec3 toMax;
    Vec3 minDir;
    Vec3 maxDir;
    Vec3 minVelocity;
    Vec3 maxVelocity;
    Vec3 middleDir;
    Vec3 lowPos;
    Vec3 highPos;
    Vec3 toLow;
    Vec3 toHigh;
    Vec3 lowDir;
    Vec3 highDir;
    Vec3 heightDir;
    Vec3 toCenter;
    Vec3 backDir;
    Vec3 flatPos;

    dogCount = ComputeDogCenter(&center);
    if (dogCount == 0) {
        view->mUnk_00 = *orbit;
        negatedX = -(&view->mUnk_00)->x;
        backDir.y = 0;
        backDir.x = negatedX;
        backDir.z = -(&view->mUnk_00)->z;
        distance = gCameraGroundTargetDistance;
        NormalizeAndGetLength(&backDir, &backDir);
        flatPos.x = (&view->mUnk_00)->x;
        flatPos.y = 0;
        flatPos.z = (&view->mUnk_00)->z;
        AddScaledVec3(distance, &backDir, &flatPos, &view->mUnk_0c);
        view->mUnk_18.x = 0;
        view->mUnk_18.y = 0x1000;
        view->mUnk_18.z = 0;
        view->mUnk_24 = gFieldViewFov;
        return;
    }
    eye = *orbit;
    ComputeLevelCameraAxes(&side, &upAxis, &forward, &eye, &center);
    FindOutermostDogs(&minDog, &maxDog, &eye, &forward, &side);
    GetDogPos(GetDogObject(minDog), &minPos);
    GetDogPos(GetDogObject(maxDog), &maxPos);
    minDogObject = GetDogObject(minDog);
    maxDogObject = GetDogObject(maxDog);
    GetDogVelocity(minDogObject, &minVelocity);
    GetDogVelocity(maxDogObject, &maxVelocity);
    AddScaledVec3(-(GetDogViewMargin(minDog) + 0x2000), &side, &minPos, &minPos);
    AddScaledVec3(GetDogViewMargin(maxDog) + 0x2000, &side, &maxPos, &maxPos);
    AddScaledVec3(VEC_DotProduct(&minVelocity, &side) * 0x1e, &side, &minPos, &minPos);
    AddScaledVec3(VEC_DotProduct(&maxVelocity, &side) * 0x1e, &side, &maxPos, &maxPos);
    VEC_Subtract(&minPos, &eye, &toMin);
    VEC_Subtract(&maxPos, &eye, &toMax);
    minDir = toMin;
    maxDir = toMax;
    NormalizeAndGetLength(&minDir, &minDir);
    NormalizeAndGetLength(&maxDir, &maxDir);
    VEC_Add(&minDir, &maxDir, &middleDir);
    NormalizeAndGetLength(&middleDir, &middleDir);
    VEC_CrossProduct(&upAxis, &middleDir, &side);
    NormalizeAndGetLength(&side, &side);
    VEC_CrossProduct(&side, &upAxis, &forward);
    frontDepth = VEC_DotProduct(&toMin, &forward);
    frontSide = VEC_DotProduct(&toMin, &side);
    if (frontSide <= 0) {
        frontSide = -frontSide;
    }
    frontTangent = FX_Div(frontSide, frontDepth);
    FindOutermostDogs(&lowDog, &highDog, &eye, &forward, &upAxis);
    GetDogCameraTarget(GetDogObject(lowDog), &lowPos);
    GetDogCameraTarget(GetDogObject(highDog), &highPos);
    AddScaledVec3(-GetDogViewMargin(lowDog), &upAxis, &lowPos, &lowPos);
    AddScaledVec3(GetDogViewMargin(highDog), &upAxis, &highPos, &highPos);
    VEC_Subtract(&lowPos, &eye, &toLow);
    VEC_Subtract(&highPos, &eye, &toHigh);
    lowDir = toLow;
    highDir = toHigh;
    NormalizeAndGetLength(&lowDir, &lowDir);
    NormalizeAndGetLength(&highDir, &highDir);
    VEC_Add(&lowDir, &highDir, &heightDir);
    NormalizeAndGetLength(&heightDir, &heightDir);
    VEC_CrossProduct(&heightDir, &side, &upAxis);
    NormalizeAndGetLength(&upAxis, &upAxis);
    VEC_CrossProduct(&side, &upAxis, &forward);
    topDepth = VEC_DotProduct(&toLow, &forward);
    topSide = VEC_DotProduct(&toLow, &upAxis);
    if (topSide <= 0) {
        topSide = -topSide;
    }
    topTangent = FX_Div(topSide, topDepth);
    VEC_Subtract(&center, &eye, &toCenter);
    AddScaledVec3(VEC_Mag(&toCenter), &forward, &eye, &center);
    tangent = FX_Div(frontTangent, aspect);
    if (tangent < topTangent) {
        tangent = topTangent;
    }
    angle = ComputeAtanIdx(tangent);
    view->mUnk_24 = ((s64) angle * 0x1680000 + 0x80000) >> 20;
    if (dogCount == 1) {
        view->mUnk_24 = gCameraOneDogFov;
    }
    view->mUnk_00 = eye;
    view->mUnk_0c = center;
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
}

void FindViewEdgePoints(Vec3 *minPoint, Vec3 *maxPoint, Vec3 *eye, Vec3 *forward, Vec3 *side, struct ItemObject *item) {
    s32 itemRadius;
    s32 itemSideSpeed;
    s32 itemLead;
    s32 minDot;
    s32 minRatio;
    s32 maxDot;
    s32 maxRatio;
    s16 dogIndex;
    void *dog;
    s32 radius;
    s32 sideSpeed;
    s32 lead;
    Vec3 *maxLead;
    Vec3 *minLead;
    s32 dogMinDot;
    s32 dogMinRatio;
    s32 dogMaxDot;
    s32 dogMaxRatio;
    Vec3 dogPos;
    Vec3 velocity;
    Vec3 dogMinPoint;
    Vec3 dogMaxPoint;
    Vec3 toMin;
    Vec3 toMax;
    Vec3 toDogMin;
    Vec3 toDogMax;

    if (item) {
        itemRadius = item->mRadius + 0x1000;
        AddScaledVec3(-itemRadius, side, &item->mMotion.mPos, minPoint);
        AddScaledVec3(itemRadius, side, &item->mMotion.mPos, maxPoint);
        itemSideSpeed = VEC_DotProduct(&item->mMotion.mVelocity, side);
        itemLead = MUL_FIXED12_ROUNDED(itemSideSpeed, 0x3c000);
        if (itemLead > 0) {
            AddScaledVec3(itemLead, side, maxPoint, maxPoint);
        } else {
            AddScaledVec3(itemLead, side, minPoint, minPoint);
        }
        VEC_Subtract(minPoint, eye, &toMin);
        minDot = VEC_DotProduct(&toMin, side);
        minRatio = FX_Div(minDot, VEC_DotProduct(&toMin, forward));
        VEC_Subtract(maxPoint, eye, &toMax);
        maxDot = VEC_DotProduct(&toMax, side);
        maxRatio = FX_Div(maxDot, VEC_DotProduct(&toMax, forward));
    } else {
        minRatio = 0x64000;
        maxRatio = -minRatio;
    }
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != 0 && GetDogCameraSkipBit(dog) == 0) {
            GetDogCameraTarget(dog, &dogPos);
            GetDogVelocity(dog, &velocity);
            radius = GetDogViewMargin(dogIndex) + 0x1000;
            AddScaledVec3(-radius, side, &dogPos, &dogMinPoint);
            AddScaledVec3(radius, side, &dogPos, &dogMaxPoint);
            sideSpeed = VEC_DotProduct(&velocity, side);
            lead = MUL_FIXED12_ROUNDED(sideSpeed, 0x1e000);
            if (lead > 0) {
                maxLead = &dogMaxPoint;
                AddScaledVec3(lead, side, maxLead, maxLead);
            } else {
                minLead = &dogMinPoint;
                AddScaledVec3(lead, side, minLead, minLead);
            }
            VEC_Subtract(&dogMinPoint, eye, &toDogMin);
            dogMinDot = VEC_DotProduct(&toDogMin, side);
            dogMinRatio = FX_Div(dogMinDot, VEC_DotProduct(&toDogMin, forward));
            if (dogMinRatio < minRatio) {
                minRatio = dogMinRatio;
                minPoint->x = dogMinPoint.x;
                minPoint->y = dogMinPoint.y;
                minPoint->z = dogMinPoint.z;
            }
            VEC_Subtract(&dogMaxPoint, eye, &toDogMax);
            dogMaxDot = VEC_DotProduct(&toDogMax, side);
            dogMaxRatio = FX_Div(dogMaxDot, VEC_DotProduct(&toDogMax, forward));
            if (dogMaxRatio > maxRatio) {
                maxRatio = dogMaxRatio;
                maxPoint->x = dogMaxPoint.x;
                maxPoint->y = dogMaxPoint.y;
                maxPoint->z = dogMaxPoint.z;
            }
        }
    }
}

void ComputeDogsAndItemView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect, struct ItemObject *item) {
    s32 dogCount;
    s32 frontDepth;
    s32 frontSide;
    s32 frontTangent;
    s32 topDepth;
    s32 topSide;
    s32 topTangent;
    s32 tangent;
    s32 angle;
    s32 maxFov;
    Vec3 center;
    Vec3 forward;
    Vec3 upAxis;
    Vec3 side;
    Vec3 eye;
    Vec3 minPoint;
    Vec3 maxPoint;
    Vec3 toMin;
    Vec3 toMax;
    Vec3 middleDir;
    Vec3 minDir;
    Vec3 maxDir;
    Vec3 lowPoint;
    Vec3 highPoint;
    Vec3 toLow;
    Vec3 toHigh;
    Vec3 heightDir;
    Vec3 lowDir;
    Vec3 highDir;
    Vec3 toCenter;

    dogCount = ComputeDogCenter(&center);
    if (dogCount == 0) {
        return;
    }
    if (item != 0) {
        VEC_Add(&item->mMotion.mPos, &center, &center);
        center.x = MUL_FIXED12_ROUNDED(center.x, 0x800);
        center.y = MUL_FIXED12_ROUNDED(center.y, 0x800);
        center.z = MUL_FIXED12_ROUNDED(center.z, 0x800);
    }
    eye = *orbit;
    ComputeLevelCameraAxes(&side, &upAxis, &forward, &eye, &center);
    FindViewEdgePoints(&minPoint, &maxPoint, &eye, &forward, &side, item);
    VEC_Subtract(&minPoint, &eye, &toMin);
    VEC_Subtract(&maxPoint, &eye, &toMax);
    minDir = toMin;
    maxDir = toMax;
    NormalizeAndGetLength(&minDir, &minDir);
    NormalizeAndGetLength(&maxDir, &maxDir);
    VEC_Add(&minDir, &maxDir, &middleDir);
    NormalizeAndGetLength(&middleDir, &middleDir);
    VEC_CrossProduct(&upAxis, &middleDir, &side);
    NormalizeAndGetLength(&side, &side);
    VEC_CrossProduct(&side, &upAxis, &forward);
    frontDepth = VEC_DotProduct(&toMin, &forward);
    frontSide = VEC_DotProduct(&toMin, &side);
    if (frontSide <= 0) {
        frontSide = -frontSide;
    }
    frontTangent = FX_Div(frontSide, frontDepth);
    FindViewEdgePoints(&lowPoint, &highPoint, &eye, &forward, &upAxis, item);
    VEC_Subtract(&lowPoint, &eye, &toLow);
    VEC_Subtract(&highPoint, &eye, &toHigh);
    lowDir = toLow;
    highDir = toHigh;
    NormalizeAndGetLength(&lowDir, &lowDir);
    NormalizeAndGetLength(&highDir, &highDir);
    VEC_Add(&lowDir, &highDir, &heightDir);
    NormalizeAndGetLength(&heightDir, &heightDir);
    VEC_CrossProduct(&heightDir, &side, &upAxis);
    NormalizeAndGetLength(&upAxis, &upAxis);
    VEC_CrossProduct(&side, &upAxis, &forward);
    topDepth = VEC_DotProduct(&toLow, &forward);
    topSide = VEC_DotProduct(&toLow, &upAxis) > 0 ? VEC_DotProduct(&toLow, &upAxis) : -VEC_DotProduct(&toLow, &upAxis);
    topTangent = FX_Div(topSide, topDepth);
    VEC_Subtract(&center, &eye, &toCenter);
    AddScaledVec3(VEC_Mag(&toCenter), &forward, &eye, &center);
    tangent = FX_Div(frontTangent, aspect);
    if (tangent < topTangent) {
        tangent = topTangent;
    }
    angle = ComputeAtanIdx(tangent);
    view->mUnk_24 = ((s64) angle * 0x1680000 + 0x80000) >> 20;
    if (dogCount == 1 && item == 0) {
        view->mUnk_24 = gCameraOneDogFov;
    } else {
        maxFov = gDogsAndItemViewMaxFov;
        if (view->mUnk_24 > maxFov) {
            view->mUnk_24 = maxFov;
        }
    }
    view->mUnk_00 = eye;
    view->mUnk_0c = center;
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
}
