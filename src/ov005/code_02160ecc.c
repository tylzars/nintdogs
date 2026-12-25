#include "ov005/code_02160ecc.h"
#include "code_020852e0.h"
#include "code_020033f8.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_0208cc84.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_0215c670.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_0215ef18.h"
#include "ov005/code_0215f638.h"
#include "code_02081aec.h"
#include "ov005/code_02165944.h"
#include "main/code_020dc7dc.h"
#include "main/code_02111ea4.h"
#include "ov005/code_021627bc.h"
#include "code_020748c0.h"

const Vec3 gBathPoint6Offsets[22] = {{0, -532, 512}, {0, 123, 246},  {0, -492, 369}, {0, -492, 369}, {0, -410, 410},
                                     {0, -410, 512}, {0, -61, 336},  {0, 41, 651},   {0, -696, 614}, {0, 82, 573},
                                     {0, 123, 549},  {0, -737, 274}, {0, -655, 168}, {0, -143, 295}, {0, -492, 164},
                                     {0, 0, 0},      {0, 0, 0},      {0, -492, 528}, {0, -516, 664}, {0, -573, 246},
                                     {0, -123, 369}, {0, -328, 246}};
s32 gBathPart7RadiusScale = 0xb33;
s32 gBathPoint0Offset = 0x800;
s32 gBathPoint1Offset = -2048;
s32 gBathPoint4Offset = 0x99a;
s32 gBathSideOffsetX = 0x800;
s32 gBathSideOffsetY = -3686;
s32 gBathSideOffsetZ = 0x666;
s32 gBathPart0RadiusScale = 0xa8f;
s32 gBathPart2OffsetScale = 0xc7b;
s32 gBathPart2RadiusScale = 0x8cd;
s32 gBathPart3RadiusScale = 0xccd;
s32 gBathPart5RadiusScale = 0xccd;
s32 gBathPart1RadiusScale = 0xc7b;
s16 gBathPartPercents[6] = {20, 20, 20, 15, 15, 10};
const s32 gBathPoint6RadiusScales[22] = {0xc00, 0xa14, 0xb33, 0xc52, 0xbd7, 0xca4, 0xc7b, 0xa3d, 0xc29, 0xa14, 0xa3d,
                                         0xdec, 0xe14, 0xcf6, 0xccd, 0,     0,     0xca4, 0xbae, 0xc52, 0xb85, 0xca4};

// Washes the foam off the parts in the mask and counts them as rinsed.
void RinseBathParts(s32 parts) {
    s16 part;
    s32 *foam;

    if (parts == 0) {
        return;
    }
    for (part = 0; part < 6; part++) {
        if (parts & (1 << part)) {
            foam = &gBath->mFoam[part];
            *foam -= 0x52;
            if (*foam < 0) {
                *foam = 0;
                gBath->mRinsed[part] += 2;
            } else {
                gBath->mRinsed[part] += 2;
            }
            if (gBath->mRinsed[part] > (&gBath->mRinsed[6])[part]) {
                gBath->mRinsed[part] = (&gBath->mRinsed[6])[part];
            }
        }
    }
    SetBathRinsedParts(parts);
}

s32 GetBathCleanColor(void) {
    s32 cleanFixed;

    cleanFixed = TO_FIXED12(gBath->mCleanTotal);
    return GetBathEmitterColor(cleanFixed / DOG_CLEAN_MAX);
}

// Per frame: foam on each part, falling drops, the dog's coat stat and the steam.
void UpdateBath(void) {
    s16 part;
    BOOL hasFoam;
    void *dog;
    s16 washedPart;
    s16 doneCount;
    struct Bath *bathWork;
    s32 timer;
    struct Bath *finishedWork;
    s32 foamTotal;
    struct Bath *foamWork;
    s16 foamPart;
    s32 foam;
    s32 shakeFrames;
    Vec3 *target;
    s32 camYz;
    s32 camZz;
    s32 camXx;
    s32 camYx;
    s32 camXz;
    s32 camZx;
    s32 camXy;
    s32 camZy;
    struct ModelObject *steam;
    MtxFx43 *steamMtx;
    struct FieldCamera *view;
    s32 aspect;
    s32 scale;
    struct ModelObject *steamModel;
    Vec3 *scaleVec;
    Vec3 steamPos;
    Vec3 camAxisZ;

    dog = GetDogObject(gBath->mDogIndex);
    if (dog == NULL) {
        return;
    }
    hasFoam = FALSE;
    for (part = 0; part < 6; part++) {
        UpdateBathPartEmitters(part, gBath->mFoam[part],
                               FX_Div(TO_FIXED12(gBath->mWashed[part] + gBath->mRinsed[part]),
                                      TO_FIXED12(gBathPartPercents[part] * 0x64)));
        if (gBath->mFoam[part] != 0) {
            hasFoam = TRUE;
        }
    }
    UpdateBathRinse();
    gBath->mCleanTotal = 0;
    for (washedPart = 0; washedPart < 6; washedPart++) {
        gBath->mCleanTotal += gBath->mWashed[washedPart];
        gBath->mCleanTotal += gBath->mRinsed[washedPart];
    }
    SetDogStat(dog, DOG_STAT_CLEANLINESS, gBath->mCleanTotal);
    bathWork = gBath;
    for (doneCount = 0; doneCount < 6; doneCount++) {
        if (bathWork->mWashed[doneCount] < bathWork->mWashedMax[doneCount]) {
            break;
        }
    }
    if (bathWork->mIsComplete && (timer = bathWork->mCompleteTimer) > 0) {
        bathWork->mCompleteTimer = timer - 1;
    }
    if (gBath->mCleanTotal >= 0x2329 && !hasFoam) {
        SetBathEmitter55Emitting(TRUE);
        finishedWork = gBath;
        if (!finishedWork->mIsComplete) {
            finishedWork->mIsComplete = TRUE;
            gBath->mCompleteTimer = 0xb4;
            StopMusic(0xb4);
        }
    } else {
        SetBathEmitter55Emitting(FALSE);
    }
    foamTotal = 0;
    foamWork = gBath;
    for (foamPart = 0; foamPart < 6; foamPart++) {
        foam = foamWork->mFoam[foamPart];
        foamTotal += foam;
    }
    if (IsDogInBathWaitE(dog)) {
        gBath->mState1088Frames++;
    } else {
        gBath->mState1088Frames = 0;
    }
    shakeFrames = gBath->mState1088Frames;
    if (shakeFrames > 0x13 && shakeFrames < 0x45 && foamTotal < 0x1000) {
        SetBathEmitters56And57Emitting(TRUE);
        PlayAreaLoopSound(1);
    } else {
        SetBathEmitters56And57Emitting(FALSE);
    }
    target = &steamPos;
    *target = gFieldControl->mCamera->mCamera.mPos;
    camYz = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    camZz = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    camAxisZ.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    camAxisZ.y = camYz;
    camAxisZ.z = camZz;
    camXz = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    camYx = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    camXx = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    camZy = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    camXy = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    camZx = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    AddScaledVec3(-0x2000, &camAxisZ, target, &gBath->mSteamModel->mPos);
    steam = gBath->mSteamModel;
    steam->mModelMtx.mRows[0].x = camXx;
    steamMtx = &steam->mModelMtx;
    steamMtx->mRows[0].y = camYx;
    steamMtx->mRows[0].z = camXz;
    steamMtx->mRows[1].x = camZx;
    steamMtx->mRows[1].y = camXy;
    steamMtx->mRows[1].z = camZy;
    steamMtx->mRows[2].x = camAxisZ.x;
    steamMtx->mRows[2].y = camAxisZ.y;
    steamMtx->mRows[2].z = camAxisZ.z;
    view = GetFieldCamera();
    aspect = FX_Div(view->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
    scale = MUL_FIXED12_ROUNDED_S64(aspect, 0xd72);
    steamModel = gBath->mSteamModel;
    steamModel->mScale.x = scale;
    scaleVec = &steamModel->mScale;
    scaleVec->y = scale;
    scaleVec->z = scale;
}

struct Bath *GetBathRootNode(void) {
    struct Bath *bathWork;

    bathWork = gBath;
    return bathWork != NULL ? (struct Bath *) &bathWork->mRootNode : bathWork;
}

void GetBathEmitterPoint(void *dog, s32 emitterPoint, Vec3 *outPos) {
    s32 dogSize;
    MtxFx43 boneMtx0;
    Vec3 boneAxis0;
    MtxFx43 boneMtx1;
    Vec3 boneAxis1;
    MtxFx43 headMtx4;
    Vec3 headAxis4;
    MtxFx43 headMtx5;
    Vec3 headAxis5;
    MtxFx43 headMtx6;
    Vec3 offset;
    MtxFx43 headMtx2;
    Vec3 sideAxis2;
    Vec3 upAxis2;
    Vec3 frontAxis2;
    MtxFx43 headMtx3;
    Vec3 sideAxis3;
    Vec3 upAxis3;
    Vec3 frontAxis3;

    switch (emitterPoint) {
        case BATH_POINT_CYLINDER_START:
            dogSize = GetDogScale(dog);
            GetDogJointWorldMtx(dog, &boneMtx0, 0xb);
            SetVec3_inline(outPos, boneMtx0.mRows[3].x, boneMtx0.mRows[3].y, boneMtx0.mRows[3].z);
            boneAxis0.x = boneMtx0.mRows[0].x;
            boneAxis0.y = boneMtx0.mRows[0].y;
            boneAxis0.z = boneMtx0.mRows[0].z;
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint0Offset, dogSize), &boneAxis0, outPos, outPos);
            return;
        case BATH_POINT_CYLINDER_END:
            dogSize = GetDogScale(dog);
            GetDogJointWorldMtx(dog, &boneMtx1, 0xb);
            SetVec3_inline(outPos, boneMtx1.mRows[3].x, boneMtx1.mRows[3].y, boneMtx1.mRows[3].z);
            boneAxis1.x = boneMtx1.mRows[0].x;
            boneAxis1.y = boneMtx1.mRows[0].y;
            boneAxis1.z = boneMtx1.mRows[0].z;
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint1Offset, dogSize), &boneAxis1, outPos, outPos);
            return;
        case BATH_POINT_SIDE_FACES_LEFT:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx2);
            sideAxis2.x = headMtx2.mRows[0].x;
            sideAxis2.y = headMtx2.mRows[0].y;
            sideAxis2.z = headMtx2.mRows[0].z;
            upAxis2.x = headMtx2.mRows[1].x;
            upAxis2.y = headMtx2.mRows[1].y;
            upAxis2.z = headMtx2.mRows[1].z;
            frontAxis2.x = headMtx2.mRows[2].x;
            frontAxis2.y = headMtx2.mRows[2].y;
            frontAxis2.z = headMtx2.mRows[2].z;
            GetDogTailOffsetPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetX, dogSize), &sideAxis2, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogSize), &upAxis2, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogSize), &frontAxis2, outPos, outPos);
            return;
        case BATH_POINT_SIDE_FACES_RIGHT:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx3);
            sideAxis3.x = headMtx3.mRows[0].x;
            sideAxis3.y = headMtx3.mRows[0].y;
            sideAxis3.z = headMtx3.mRows[0].z;
            upAxis3.x = headMtx3.mRows[1].x;
            upAxis3.y = headMtx3.mRows[1].y;
            upAxis3.z = headMtx3.mRows[1].z;
            frontAxis3.x = headMtx3.mRows[2].x;
            frontAxis3.y = headMtx3.mRows[2].y;
            frontAxis3.z = headMtx3.mRows[2].z;
            GetDogTailOffsetPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(-gBathSideOffsetX, dogSize), &sideAxis3, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogSize), &upAxis3, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogSize), &frontAxis3, outPos, outPos);
            return;
        case BATH_POINT_UPPER_FACES_LEFT:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx4);
            headAxis4.x = headMtx4.mRows[1].x;
            headAxis4.y = headMtx4.mRows[1].y;
            headAxis4.z = headMtx4.mRows[1].z;
            GetDogLeftFootPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint4Offset, dogSize), &headAxis4, outPos, outPos);
            return;
        case BATH_POINT_UPPER_FACES_RIGHT:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx5);
            headAxis5.x = headMtx5.mRows[1].x;
            headAxis5.y = headMtx5.mRows[1].y;
            headAxis5.z = headMtx5.mRows[1].z;
            GetDogRightFootPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint4Offset, dogSize), &headAxis5, outPos, outPos);
            return;
        case BATH_POINT_BREED_OFFSET:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx6);
            GetDogWaistPos(dog, &offset);
            headMtx6.mRows[3].x = offset.x;
            headMtx6.mRows[3].y = offset.y;
            headMtx6.mRows[3].z = offset.z;
            offset = gBathPoint6Offsets[GetDogBreed(dog)];
            offset.x = MUL_FIXED12_ROUNDED(offset.x, dogSize);
            offset.y = MUL_FIXED12_ROUNDED(offset.y, dogSize);
            offset.z = MUL_FIXED12_ROUNDED(offset.z, dogSize);
            TransformPoint(&offset, &headMtx6, outPos);
            return;
        default:
            return;
    }
}

void GetBathPart5Sphere(void *dog, Vec3 *outPos, s32 *outRadius) {
    s32 dogSize;
    s32 rowXy;
    s32 rowXz;
    s32 rowYx;
    s32 rowYy;
    s32 rowYz;
    s32 rowZx;
    s32 rowZy;
    s32 rowZz;
    s32 scaleX;
    Vec3 *offsetX;
    s32 scaleY;
    Vec3 *offsetY;
    s32 scaleZ;
    Vec3 *offsetZ;
    s32 radiusScale;
    s32 sizeNow;
    Vec3 endPos;
    Vec3 startPos;
    Vec3 along;
    MtxFx43 dogMtx;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 frontAxis;

    dogSize = GetDogScale(dog);
    GetDogModelMtx(dog, &dogMtx);
    rowXy = dogMtx.mRows[0].y;
    sideAxis.x = dogMtx.mRows[0].x;
    rowXz = dogMtx.mRows[0].z;
    sideAxis.y = rowXy;
    rowYx = dogMtx.mRows[1].x;
    sideAxis.z = rowXz;
    rowYy = dogMtx.mRows[1].y;
    upAxis.x = rowYx;
    rowYz = dogMtx.mRows[1].z;
    upAxis.y = rowYy;
    rowZx = dogMtx.mRows[2].x;
    upAxis.z = rowYz;
    rowZy = dogMtx.mRows[2].y;
    frontAxis.x = rowZx;
    rowZz = dogMtx.mRows[2].z;
    frontAxis.y = rowZy;
    frontAxis.z = rowZz;
    GetDogTailOffsetPos(dog, &startPos);
    scaleX = gBathSideOffsetX;
    offsetX = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleX, dogSize), &sideAxis, offsetX, offsetX);
    scaleY = gBathSideOffsetY;
    offsetY = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleY, dogSize), &upAxis, offsetY, offsetY);
    scaleZ = gBathSideOffsetZ;
    offsetZ = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleZ, dogSize), &frontAxis, offsetZ, offsetZ);
    GetDogLeftFootPos(dog, &endPos);
    VEC_Subtract(&endPos, &startPos, &along);
    AddScaledVec3(0x800, &along, &startPos, outPos);
    sizeNow = GetDogScale(dog);
    radiusScale = gBathPart5RadiusScale;
    *outRadius = MUL_FIXED12_ROUNDED(radiusScale, sizeNow);
}

void GetBathPart6Sphere(void *dog, Vec3 *outPos, s32 *outRadius) {
    s32 dogSize;
    s32 rowXy;
    s32 rowXz;
    s32 rowYx;
    s32 rowYy;
    s32 rowYz;
    s32 rowZx;
    s32 rowZy;
    s32 rowZz;
    s32 scaleX;
    Vec3 *offsetX;
    s32 scaleY;
    Vec3 *offsetY;
    s32 scaleZ;
    Vec3 *offsetZ;
    s32 radiusScale;
    s32 sizeNow;
    Vec3 endPos;
    Vec3 startPos;
    Vec3 along;
    MtxFx43 dogMtx;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 frontAxis;

    dogSize = GetDogScale(dog);
    GetDogModelMtx(dog, &dogMtx);
    rowXy = dogMtx.mRows[0].y;
    sideAxis.x = dogMtx.mRows[0].x;
    rowXz = dogMtx.mRows[0].z;
    sideAxis.y = rowXy;
    rowYx = dogMtx.mRows[1].x;
    sideAxis.z = rowXz;
    rowYy = dogMtx.mRows[1].y;
    upAxis.x = rowYx;
    rowYz = dogMtx.mRows[1].z;
    upAxis.y = rowYy;
    rowZx = dogMtx.mRows[2].x;
    upAxis.z = rowYz;
    rowZy = dogMtx.mRows[2].y;
    frontAxis.x = rowZx;
    rowZz = dogMtx.mRows[2].z;
    frontAxis.y = rowZy;
    frontAxis.z = rowZz;
    GetDogTailOffsetPos(dog, &startPos);
    scaleX = -gBathSideOffsetX;
    offsetX = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleX, dogSize), &sideAxis, offsetX, offsetX);
    scaleY = gBathSideOffsetY;
    offsetY = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleY, dogSize), &upAxis, offsetY, offsetY);
    scaleZ = gBathSideOffsetZ;
    offsetZ = &startPos;
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleZ, dogSize), &frontAxis, offsetZ, offsetZ);
    GetDogRightFootPos(dog, &endPos);
    VEC_Subtract(&endPos, &startPos, &along);
    AddScaledVec3(0x800, &along, &startPos, outPos);
    sizeNow = GetDogScale(dog);
    radiusScale = gBathPart5RadiusScale;
    *outRadius = MUL_FIXED12_ROUNDED(radiusScale, sizeNow);
}

struct Bath *gBath;

// Sphere around body part 0..7 of the dog, used to hit test it.
void GetBathPartSphere(void *dog, s32 part, Vec3 *outPos, s32 *outRadius) {
    s32 dogSize;
    s32 frontY;
    s32 frontZ;
    s32 offsetScale;
    s32 startY;
    s32 startZ;
    s32 endY;
    s32 endZ;
    s32 startY4;
    s32 startZ4;
    s32 endY4;
    s32 endZ4;
    s32 posZ;
    s32 posY;
    MtxFx43 headMtx;
    Vec3 frontAxis;
    Vec3 bonePos3;
    Vec3 bonePos4;
    Vec3 along3;
    MtxFx43 boneMtx3;
    MtxFx43 boneMtx4;
    Vec3 bonePos7;
    Vec3 bonePos8;
    Vec3 along4;
    MtxFx43 boneMtx7;
    MtxFx43 boneMtx8;
    MtxFx43 tailMtx;

    switch (part) {
        case 0:
            GetDogChestPos(dog, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart0RadiusScale, GetDogScale(dog));
            return;
        case 1:
            GetDogWaistPos(dog, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart1RadiusScale, GetDogScale(dog));
            return;
        case 2:
            dogSize = GetDogScale(dog);
            GetDogModelMtx(dog, &headMtx);
            frontY = headMtx.mRows[2].y;
            frontAxis.x = headMtx.mRows[2].x;
            frontZ = headMtx.mRows[2].z;
            frontAxis.y = frontY;
            frontAxis.z = frontZ;
            GetDogTailOffsetPos(dog, outPos);
            offsetScale = gBathPart2OffsetScale;
            AddScaledVec3(MUL_FIXED12_ROUNDED(offsetScale, dogSize), &frontAxis, outPos, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart2RadiusScale, GetDogScale(dog));
            return;
        case 3:
            GetDogJointWorldMtx(dog, &boneMtx3, 3);
            startY = boneMtx3.mRows[3].y;
            startZ = boneMtx3.mRows[3].z;
            bonePos3.x = boneMtx3.mRows[3].x;
            bonePos3.y = startY;
            bonePos3.z = startZ;
            GetDogJointWorldMtx(dog, &boneMtx4, 4);
            endY = boneMtx4.mRows[3].y;
            endZ = boneMtx4.mRows[3].z;
            bonePos4.x = boneMtx4.mRows[3].x;
            bonePos4.y = endY;
            bonePos4.z = endZ;
            VEC_Subtract(&bonePos4, &bonePos3, &along3);
            AddScaledVec3(0x800, &along3, &bonePos3, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart3RadiusScale, GetDogScale(dog));
            return;
        case 4:
            GetDogJointWorldMtx(dog, &boneMtx7, 7);
            startY4 = boneMtx7.mRows[3].y;
            startZ4 = boneMtx7.mRows[3].z;
            bonePos7.x = boneMtx7.mRows[3].x;
            bonePos7.y = startY4;
            bonePos7.z = startZ4;
            GetDogJointWorldMtx(dog, &boneMtx8, 8);
            endY4 = boneMtx8.mRows[3].y;
            endZ4 = boneMtx8.mRows[3].z;
            bonePos8.x = boneMtx8.mRows[3].x;
            bonePos8.y = endY4;
            bonePos8.z = endZ4;
            VEC_Subtract(&bonePos8, &bonePos7, &along4);
            AddScaledVec3(0x800, &along4, &bonePos7, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart3RadiusScale, GetDogScale(dog));
            return;
        case 5:
            GetBathPart5Sphere(dog, outPos, outRadius);
            return;
        case 6:
            GetBathPart6Sphere(dog, outPos, outRadius);
            return;
        case 7:
            if (GetDogBreedTailKind(dog) == 2) {
                GetDogJointWorldMtx(dog, &tailMtx, 0x1c);
            } else {
                GetDogJointWorldMtx(dog, &tailMtx, 0x1b);
            }
            posZ = tailMtx.mRows[3].z;
            posY = tailMtx.mRows[3].y;
            outPos->x = tailMtx.mRows[3].x;
            outPos->y = posY;
            outPos->z = posZ;
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart7RadiusScale, GetDogScale(dog));
            return;
        default:
            return;
    }
}

void CreateBathEmitterData(s32 *heap) {
    s16 i;
    s16 j;

    gBathEmitters = HeapAlloc(heap, 0x84);
    for (i = 0; i < 0xb; i++) {
        (&gBathEmitters->mEmitter42)[i] = NULL;
    }
    for (j = 0; j < 4; j++) {
        (&gBathEmitters->mEmitter36)[j] = NULL;
    }
    gBathEmitters->mEmitter55 = NULL;
    gBathEmitters->mEmitter56 = NULL;
    gBathEmitters->mEmitter57 = NULL;
    gBathEmitters->mRinsedPartMask = 0;
}

void UpdateBathEmitter52(struct ParticleEmitter *emitter) {
    struct BathEmitters *bathEmitters;
    Vec3 *dropPos;

    bathEmitters = gBathEmitters;
    dropPos = &bathEmitters->mEmitter52Pos;
    emitter->mPosition.x = bathEmitters->mEmitter52Pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = dropPos->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = dropPos->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = gBathEmitters->mParticleScale;
    emitter->mColor = gBathEmitters->mEmitter52Color;
}

void DropBathParticle(struct ParticleEmitter *emitter, s32 part) {
    ParticleInstance *particle;
    s32 count;
    ParticleInstance *next;
    struct BathEmitters *bathEmitters;
    ParticleInstance *prev;
    Vec3 *dropPos;
    struct BathEmitters *colorWork;
    struct EffectSystem *particleSys;
    struct SPLManager *splMgr;

    count = 1;
    if (emitter == NULL) {
        return;
    }
    if ((s32) rand() < 0x5998) {
        return;
    }
    particle = emitter->mParticles.mFront;
    if (particle == NULL) {
        return;
    }
    for (next = particle->mNext; next != NULL; next = next->mNext) {
        particle = next;
    }
    while (count > 0 && particle != NULL) {
        bathEmitters = gBathEmitters;
        prev = particle->mPrev;
        bathEmitters->mEmitter52Pos.x = particle->mOffset.x + particle->mEmitterPosition.x;
        dropPos = &bathEmitters->mEmitter52Pos;
        dropPos->y = particle->mOffset.y + particle->mEmitterPosition.y;
        dropPos->z = particle->mOffset.z + particle->mEmitterPosition.z;
        colorWork = gBathEmitters;
        colorWork->mEmitter52Color = colorWork->mPartColors[part];
        particleSys = gEffects;
        splMgr = particleSys != NULL ? particleSys->mManager : NULL;
        CreateEmitterAtOrigin(splMgr, EFFECT_BATH_DROP, UpdateBathEmitter52);
        count--;
        particle->mAge = particle->mLife;
        particle = prev;
    }
}

void UpdateBathRinse(void) {
    s16 i;
    struct BathEmitters *bathEmitters;
    BOOL hasSound;
    s32 *level;
    s32 lowered;

    GetDogObject(gBathEmitters->mDogIndex);
    for (i = 0; i < 6; i++) {
        bathEmitters = gBathEmitters;
        if ((bathEmitters->mRinsedPartMask & (1 << i)) != 0) {
            switch (i) {
                case 0:
                    DropBathParticle(bathEmitters->mEmitter42, i);
                    DropBathParticle(gBathEmitters->mEmitter21, i);
                    DropBathParticle(gBathEmitters->mEmitter22, i);
                    break;
                case 1:
                    DropBathParticle(bathEmitters->mEmitter43Part1, i);
                    break;
                case 2:
                    DropBathParticle(bathEmitters->mEmitter43Part2, i);
                    break;
                case 3:
                    DropBathParticle(bathEmitters->mEmitter23, i);
                    DropBathParticle(gBathEmitters->mEmitter24, i);
                    break;
                case 4:
                    DropBathParticle(bathEmitters->mEmitter25, i);
                    DropBathParticle(gBathEmitters->mEmitter26, i);
                    break;
                case 5:
                    DropBathParticle(bathEmitters->mEmitter44, i);
                    DropBathParticle(gBathEmitters->mEmitter45, i);
                    break;
            }
        }
    }
    hasSound = FALSE;
    for (i = 0; i < 4; i++) {
        level = &(&gBathEmitters->mEmitter36Level)[i];
        lowered = *level - 0xe;
        if (lowered < 0) {
            lowered = 0;
        }
        *level = lowered;
        if (*level > 0) {
            hasSound = TRUE;
        }
    }
    if (hasSound) {
        PlayAreaLoopSound(0);
    }
    gBathEmitters->mRinsedPartMask = 0;
}

void UpdateBathEmitter42(struct ParticleEmitter *emitter) {
    void *dog;
    s32 axisY;
    s32 axisZ;
    s32 dogSize;
    s32 sizeForEnd;
    s32 sizeForStart;
    s32 sizeForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 endPos;
    Vec3 startPos;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    axisY = dogMtx.mRows[2].y;
    frontAxis.x = dogMtx.mRows[2].x;
    axisZ = dogMtx.mRows[2].z;
    frontAxis.y = axisY;
    frontAxis.z = axisZ;
    dogSize = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(dogSize, 0x800), &frontAxis, &basePos, &endPos);
    GetDogChestPos(dog, &startPos);
    sizeForEnd = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(sizeForEnd, 0x800);
    sizeForStart = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(sizeForStart, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &endPos, &startPos);
    sizeForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, sizeForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter43Part1(struct ParticleEmitter *emitter) {
    void *dog;
    s32 axisY;
    s32 axisZ;
    s32 dogSize;
    s32 sizeForStart;
    s32 sizeForEnd;
    s32 sizeForStartZ;
    s32 sizeForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 endPos;
    Vec3 startPos;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    axisY = dogMtx.mRows[2].y;
    frontAxis.x = dogMtx.mRows[2].x;
    axisZ = dogMtx.mRows[2].z;
    frontAxis.y = axisY;
    frontAxis.z = axisZ;
    dogSize = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(dogSize, 0x800), &frontAxis, &basePos, &endPos);
    sizeForStart = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) sizeForStart, 0x800), &frontAxis, &basePos, &startPos);
    sizeForEnd = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(sizeForEnd, 0x800);
    sizeForStartZ = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(sizeForStartZ, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &endPos, &startPos);
    sizeForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, sizeForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter43Part2(struct ParticleEmitter *emitter) {
    void *dog;
    s32 axisY;
    s32 axisZ;
    s32 dogSize;
    s32 sizeForEnd;
    s32 sizeForStartZ;
    s32 sizeForEndZ;
    s32 sizeForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 startPos;
    Vec3 endPos;
    MtxFx43 dogMtx;
    struct BathAxisVec frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    axisY = dogMtx.mRows[2].y;
    frontAxis.mAxis.x = dogMtx.mRows[2].x;
    axisZ = dogMtx.mRows[2].z;
    frontAxis.mAxis.y = axisY;
    frontAxis.mAxis.z = axisZ;
    dogSize = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) dogSize, 0x800), &frontAxis.mAxis, &basePos, &startPos);
    sizeForEnd = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(sizeForEnd, -0x1800), &frontAxis.mAxis, &basePos, &endPos);
    sizeForStartZ = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(sizeForStartZ, 0x800);
    sizeForEndZ = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(sizeForEndZ, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &startPos, &endPos);
    sizeForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, sizeForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}
