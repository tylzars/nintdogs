#include "particle_child_scale_anim.h"
#include "System/vector_matrix_math.h"
#include "Camera/field_camera_creation.h"
#include "fixed_divide_and_inverse.h"
#include "particle_draw_vram_alloc.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "global_camera_base_transform.h"
#include "Wireless/scan_data_ggid.h"
#define DOG_EMITTER_SLOT_COUNT 7

void ResetDogEmitterSlots(void *owner) {
    struct DogObject *dog;
    s16 i;

    dog = owner;
    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        dog->mEmitters[i] = NULL;
        dog->mEmitterResourceIds[i] = -1;
        dog->mEmitterAnchors[i] = DOG_EMITTER_ANCHOR_NONE;
        dog->mEmitterAxisModes[i] = -1;
        dog->mEmitterSizeModes[i] = -1;
        dog->mEmitterKillsParticles[i] = TRUE;
        dog->mEmitterSizes[i] = 0;
        dog->mEmitterAxisOffsets[i].x = 0;
        dog->mEmitterAxisOffsets[i].y = 0;
        dog->mEmitterAxisOffsets[i].z = 0;
        dog->mEmitterOffsets[i].x = 0;
        dog->mEmitterOffsets[i].y = 0;
        dog->mEmitterOffsets[i].z = 0;
    }
}

static inline void SetEmitterPos(struct ParticleEmitter *emitter, Vec3 *base) {
    emitter->mPosition.x = base->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = base->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = base->z + emitter->mResource->mHeader->mPositionOffset.z;
}

void UpdateDogEmitters(struct DogObject *dog) {
    s16 i;
    struct ParticleEmitter *emitter;
    s32 tanHalfFov;
    s32 halfHeight;
    s32 unitScale;
    s32 forward;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraBack;
    Vec3 worldPos;
    Vec3 axisDir;
    Vec3s16 shortDir;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        emitter = dog->mEmitters[i];
        if (emitter != NULL) {
            switch (dog->mEmitterAnchors[i]) {
                case DOG_EMITTER_ANCHOR_WORLD:
                    SetEmitterPos(emitter, &dog->mEmitterOffsets[i]);
                    break;
                case DOG_EMITTER_ANCHOR_SCREEN:
                    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
                    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
                    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
                    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                    tanHalfFov = FX_Div(GetFieldCamera()->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
                    forward = -dog->mEmitterOffsets[i].z;
                    halfHeight = MUL_FIXED12_ROUNDED(forward, tanHalfFov);
                    unitScale = MUL_FIXED12_ROUNDED(halfHeight, 0x2b);
                    worldPos = gFieldControl->mCamera->mCamera.mPos;
                    AddScaledVec3(FROM_FIXED12(unitScale * dog->mEmitterOffsets[i].x), &cameraRight, &worldPos,
                                  &worldPos);
                    AddScaledVec3(FROM_FIXED12(unitScale * dog->mEmitterOffsets[i].y), &cameraUp, &worldPos, &worldPos);
                    AddScaledVec3(dog->mEmitterOffsets[i].z, &cameraBack, &worldPos, &worldPos);
                    emitter = dog->mEmitters[i];
                    SetEmitterPos(emitter, &worldPos);
                    break;
                case 2:
                    SetEmitterPos(emitter, &dog->mWaistPos);
                    break;
                case DOG_EMITTER_ANCHOR_MOUTH:
                    SetEmitterPos(emitter, &dog->mMouthPos);
                    break;
                case 4:
                    SetEmitterPos(emitter, &dog->mWaistTailOffsetPos[1]);
                    break;
                case DOG_EMITTER_ANCHOR_CYLINDER:
                    SPLUtil_SetCylinderEmitterDir(emitter, &dog->mChestPos, &dog->mWaistTailOffsetPos[1]);
                    dog->mEmitters[i]->mRadius = (s16) GetDogScale(dog);
                    break;
            }
            if (dog->mEmitterAxisModes[i] == 1) {
                forward = dog->mEmitterAxisOffsets[i].x;
                axisDir.x = MUL_FIXED12_ROUNDED(dog->mFrontAxis.x, forward);
                axisDir.y = MUL_FIXED12_ROUNDED(dog->mFrontAxis.y, forward);
                axisDir.z = MUL_FIXED12_ROUNDED(dog->mFrontAxis.z, forward);
                AddScaledVec3(dog->mEmitterAxisOffsets[i].y, &dog->mUpAxis, &axisDir, &axisDir);
                AddScaledVec3(dog->mEmitterAxisOffsets[i].z, &dog->mSideAxis, &axisDir, &axisDir);
                shortDir.x = axisDir.x;
                shortDir.y = axisDir.y;
                shortDir.z = axisDir.z;
                emitter = dog->mEmitters[i];
                emitter->mDirection = shortDir;
            }
            switch (dog->mEmitterSizeModes[i]) {
                case 1:
                    dog->mEmitters[i]->mSizeScale = dog->mEmitterSizes[i];
                    break;
                case 2:
                    dog->mEmitters[i]->mSizeScale = (s16) GetDogScale(dog);
                    break;
            }
        }
    }
}

Vec3 gEmitterLeftOffset = {-4096, -1229, 0x1000};
void (*gDogEmitter16Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter16, SetupDog1Emitter16,
                                                               SetupDog2Emitter16};
void (*gEmitter50Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter50Point1, SetupDog1Emitter50Point1,
                                                                  SetupDog2Emitter50Point1};
void (*gEmitter109Point2Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point2, SetupDog1Emitter109Point2,
                                                                   SetupDog2Emitter109Point2};
void (*gEmitter50Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter50Point0, SetupDog1Emitter50Point0,
                                                                  SetupDog2Emitter50Point0};
Vec3 gEmitterRightOffset = {0x1000, -1229, 0x1000};
void (*gEmitter109Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point1, SetupDog1Emitter109Point1,
                                                                   SetupDog2Emitter109Point1};
void (*gEmitter108Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point1, SetupDog1Emitter108Point1,
                                                                   SetupDog2Emitter108Point1};
void (*gDogFloorEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupDog0FloorEmitter, SetupDog1FloorEmitter,
                                                                  SetupDog2FloorEmitter};
void (*gEmitter108Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point0, SetupDog1Emitter108Point0,
                                                                   SetupDog2Emitter108Point0};
void (*gAboveDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterAboveDog0, SetupEmitterAboveDog1,
                                                                  SetupEmitterAboveDog2};
void (*gRightOfDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterRightOfDog0, SetupEmitterRightOfDog1,
                                                                    SetupEmitterRightOfDog2};
Vec3 gEmitterAboveOffset = {0, 0x1000, 0x1000};
void (*gLeftOfDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterLeftOfDog0, SetupEmitterLeftOfDog1,
                                                                   SetupEmitterLeftOfDog2};
void (*gEmitter109Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point0, SetupDog1Emitter109Point0,
                                                                   SetupDog2Emitter109Point0};
void (*gDogEmitter15Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter15, SetupDog1Emitter15,
                                                               SetupDog2Emitter15};
void (*gEmitter108Point2Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point2, SetupDog1Emitter108Point2,
                                                                   SetupDog2Emitter108Point2};
void (*gDogEmitter51Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter51, SetupDog1Emitter51,
                                                               SetupDog2Emitter51};
struct ActionTrick gTrick69Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1190, 1190}};
struct ActionTrick gTrick64Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 939, 939}};
struct ActionTrick gNoTrickVariants[2] = {{0, 1, 0, 0, 0, -1, -1}, {0, 1, 0, 0, 0, -1, -1}};
struct ActionTrick gTrick28Variants[2] = {{0x8, 5, 3, 1, 0, -1, -1}, {0x8, 5, 3, 1, 0, 456, 457}};
struct ActionTrick gTrick41Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 923, 923}};
struct ActionTrick gTrick76Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 599, 599}};
struct ActionTrick gTrick73Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1143, 1143}};
struct ActionTrick gTrick20Variants[2] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 433, 433}};
struct ActionTrick gTrick70Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1208, 1208}};
struct ActionTrick gTrick75Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 15, 15}};
struct ActionTrick gTrick22Variants[2] = {{0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 435, 435}};
struct ActionTrick gTrick68Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1189, 1189}};
struct ActionTrick gTrick54Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 632}};
struct ActionTrick gTrick40Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 912, 912}};
struct ActionTrick gTrick27Variants[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 455, 455}};
struct ActionTrick gTrick61Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 622}};
struct ActionTrick gTrick26Variants[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 326, 326}};
struct ActionTrick gTrick67Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1163}};
struct ActionTrick gTrick53Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 5, 3, 0, 0, 155, 155}};
struct ActionTrick gTrick65Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1164}};
struct ActionTrick gTrick56Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 649}};
struct ActionTrick gTrick59Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 717}};
struct ActionTrick gTrick55Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 642}};
struct ActionTrick gTrick62Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 623}};
struct ActionTrick gTrick57Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 655}};
struct ActionTrick gTrick30Variants[2] = {{0x40, 5, 3, 1, 2, -1, -1}, {0x40, 5, 3, 1, 2, 461, 461}};
struct ActionTrick gTrick60Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 765}};
struct ActionTrick gTrick58Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 661}};
struct ActionTrick gTrick21Variants[2] = {{0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 434, 434}};
struct ActionTrick gTrick34Variants[2] = {{0x40, 5, 3, 1, 3, -1, -1}, {0x40, 5, 3, 1, 3, 468, 468}};
struct ActionTrick gTrick39Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1035, 1035}};
struct ActionTrick gTrick19Variants[2] = {{0, 2, 3, 1, 5, -1, -1}, {0, 2, 3, 1, 5, 441, 441}};
struct ActionTrick gTrick29Variants[3] = {
    {0x20, 5, 3, 1, 1, -1, -1}, {0x20, 5, 3, 1, 1, 459, 459}, {0x20, 5, 3, 1, 1, 460, 460}};
struct ActionTrick gTrick31Variants[3] = {
    {0x10, 5, 3, 1, 0, -1, -1}, {0x10, 5, 3, 1, 7, 462, 462}, {0x10, 5, 3, 1, 8, 463, 463}};
struct ActionTrick gTrick33Variants[3] = {
    {0x40, 5, 3, 1, 0, -1, -1}, {0x40, 5, 3, 1, 7, 466, 466}, {0x40, 5, 3, 1, 8, 467, 467}};
struct ActionTrick gTrick14Variants[3] = {
    {0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 395, 395}, {0, 3, 3, 1, 6, 377, 377}};
struct ActionTrick gTrick37Variants[3] = {
    {0x40, 3, 3, 0, 0, -1, -1}, {0x40, 3, 3, 0, 0, 911, 911}, {0x40, 3, 3, 0, 0, 913, 913}};
struct ActionTrick gTrick38Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1040, 1042}, {0, 4, 3, 0, 0, 1041, 1042}};
struct ActionTrick gTrick3Variants[3] = {
    {0x1, 1, 2, 1, 3, -1, -1}, {0x1, 1, 2, 1, 3, 239, 239}, {0x1, 2, 3, 1, 3, 329, 329}};
struct ActionTrick gTrick43Variants[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 129, 129}, {0x10, 5, 3, 0, 14, 130, 130}};
struct ActionTrick gTrick44Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 103, 117}, {0, 4, 3, 0, 0, 104, 118}};
struct ActionTrick gTrick45Variants[3] = {
    {0, 1, 3, 0, 2, -1, -1}, {0, 4, 3, 0, 2, 107, 119}, {0, 4, 3, 0, 3, 108, 120}};
struct ActionTrick gTrick9Variants[3] = {
    {0x8, 4, 2, 1, 1, -1, -1}, {0x8, 4, 2, 1, 1, 237, 237}, {0x8, 4, 2, 1, 2, 238, 238}};
struct ActionTrick gTrick46Variants[3] = {
    {0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 111, 121}, {0, 4, 3, 0, 6, 112, 122}};
struct ActionTrick gTrick13Variants[3] = {
    {0, 3, 3, 1, 5, -1, -1}, {0, 3, 3, 1, 5, 403, 403}, {0, 3, 3, 1, 5, 385, 385}};
struct ActionTrick gTrick42Variants[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 115, 125}, {0x10, 5, 3, 0, 14, 116, 126}};
struct ActionTrick gTrick49Variants[3] = {
    {0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 139, 147}, {0, 4, 3, 0, 6, 140, 148}};
struct ActionTrick gTrick18Variants[3] = {
    {0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 427, 427}, {0, 2, 3, 0, 0, 436, 436}};
struct ActionTrick gTrick5Variants[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 5, 241, 241}, {0x10, 2, 3, 1, 5, 331, 331}};
struct ActionTrick gTrick7Variants[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 7, 243, 243}, {0x10, 3, 3, 1, 7, 333, 333}};
struct ActionTrick gTrick50Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 94, 94}, {0, 4, 3, 0, 0, 97, 97}};
struct ActionTrick gTrick51Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 95, 95}, {0, 4, 3, 0, 0, 98, 98}};
struct ActionTrick gTrick74Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 236, 236}, {0, 1, 3, 0, 0, 599, 599}};
struct ActionTrick gTrick52Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 96, 96}, {0, 3, 3, 0, 0, 99, 99}};
struct ActionTrick gTrick24Variants[3] = {
    {0, 2, 3, 1, 3, -1, -1}, {0, 2, 3, 1, 3, 355, 361}, {0, 2, 3, 1, 3, 356, 362}};
struct ActionTrick gTrick25Variants[3] = {
    {0, 3, 3, 1, 4, -1, -1}, {0, 3, 3, 1, 4, 357, 363}, {0, 3, 3, 1, 4, 358, 364}};
struct ActionTrick gTrick6Variants[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 6, 242, 242}, {0x10, 2, 3, 1, 6, 332, 332}};
struct ActionTrick gTrick32Variants[3] = {
    {0x20, 5, 3, 1, 0, -1, -1}, {0x20, 5, 3, 1, 7, 464, 464}, {0x20, 5, 3, 1, 8, 465, 465}};
struct ActionTrick gTrick36Variants[3] = {
    {0, 3, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 915, 915}, {0, 4, 3, 0, 0, 910, 910}};
struct ActionTrick gTrick47Variants[3] = {
    {0, 1, 3, 0, 13, -1, -1}, {0, 4, 3, 0, 13, 123, 123}, {0, 4, 3, 0, 14, 124, 124}};
struct ActionTrick gTrick8Variants[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 8, 244, 244}, {0x10, 3, 3, 1, 8, 334, 334}};
struct ActionTrick gTrick63Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 952, 952}, {0, 1, 3, 0, 0, 953, 953}};
struct ActionTrick gTrick23Variants[3] = {
    {0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 353, 359}, {0, 5, 3, 1, 1, 354, 360}};
struct ActionTrick gTrick4Variants[3] = {
    {0x4, 2, 2, 1, 4, -1, -1}, {0x4, 2, 2, 1, 4, 240, 240}, {0x4, 2, 3, 1, 4, 330, 330}};
struct ActionTrick gTrick17Variants[3] = {
    {0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 390, 390}, {0, 5, 3, 1, 1, 399, 399}};
struct ActionTrick gTuneTrickVariants[4] = {
    {0, 1, 3, 1, 3, -1, -1}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}};
struct ActionTrick gTrick66Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1158}, {0, 1, 3, 0, 0, 1164, 1159}, {0, 1, 3, 0, 0, 1164, 1160}};
struct ActionTrick gTrick1Variants[4] = {
    {0, 1, 4, 0, 0, -1, -1}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}};
struct ActionTrick gTrick71Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1147}, {0, 1, 3, 0, 0, 1224, 1147}, {0, 1, 3, 0, 0, 1225, 1147}};
struct ActionTrick gTrick72Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1226}, {0, 1, 3, 0, 0, 1224, 1226}, {0, 1, 3, 0, 0, 1225, 1226}};
struct ActionTrick gTrick77Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1144, 1144}, {0, 1, 3, 0, 0, 1145, 1145}, {0, 1, 3, 0, 0, 1150, 1150}};
struct ActionTrick gTrick15Variants[4] = {
    {0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 396, 396}, {0, 4, 3, 1, 7, 405, 405}, {0, 4, 3, 1, 7, 378, 378}};
struct ActionTrick gTrick16Variants[4] = {
    {0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 397, 397}, {0, 4, 3, 1, 8, 406, 406}, {0, 4, 3, 1, 8, 379, 379}};
struct ActionTrick gTrick48Variants[5] = {{0, 1, 3, 0, 0, -1, -1},
                                          {0, 4, 3, 0, 2, 131, 143},
                                          {0, 4, 3, 0, 3, 132, 144},
                                          {0, 4, 3, 0, 2, 133, 145},
                                          {0, 4, 3, 0, 3, 134, 146}};
struct ActionTrick gTrick78Variants[5] = {{0, 1, 3, 0, 0, -1, -1},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599}};
struct ActionTrick gTrick10Variants[5] = {{0x2, 2, 3, 1, 0, -1, -1},
                                          {0x2, 2, 3, 1, 0, 389, 389},
                                          {0x2, 2, 3, 1, 0, 398, 398},
                                          {0x2, 2, 3, 1, 0, 371, 371},
                                          {0x2, 2, 3, 1, 0, 380, 380}};
struct ActionTrick gTrick12Variants[5] = {{0, 3, 3, 1, 4, -1, -1},
                                          {0, 3, 3, 1, 4, 393, 393},
                                          {0, 3, 3, 1, 4, 402, 402},
                                          {0, 3, 3, 1, 4, 375, 375},
                                          {0, 3, 3, 1, 4, 384, 384}};
struct ActionTrick gTrick11Variants[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},   {0x2, 2, 3, 1, 3, 392, 392}, {0x2, 2, 3, 1, 3, 401, 401}, {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408}, {0x2, 2, 3, 1, 3, 374, 374}, {0x2, 2, 3, 1, 3, 383, 383}};
struct ActionTrick gTrick35Variants[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},   {0x20, 2, 3, 0, 0, 924, 932}, {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933}, {0x20, 3, 3, 0, 0, 927, 933}, {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934}, {0x20, 5, 3, 0, 0, 930, 935}, {0x20, 5, 3, 0, 0, 931, 935}};
struct ActionTrick gTrick2Variants[10] = {
    {0, 1, 4, 1, 0, -1, -1},   {0, 1, 4, 1, 0, 445, 445}, {0, 1, 4, 1, 1, 446, 446}, {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448}, {0, 1, 4, 1, 4, 449, 449}, {0, 1, 4, 1, 5, 450, 450}, {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452}, {0, 1, 4, 1, 8, 453, 453}};
struct ActionTrickTable gDogTrickVariantTables = {
    {gNoTrickVariants, gTrick1Variants,  gTrick2Variants,  gTrick3Variants,  gTrick4Variants,  gTrick5Variants,
     gTrick6Variants,  gTrick7Variants,  gTrick8Variants,  gTrick9Variants,  gTrick10Variants, gTrick11Variants,
     gTrick12Variants, gTrick13Variants, gTrick14Variants, gTrick15Variants, gTrick16Variants, gTrick17Variants,
     gTrick18Variants, gTrick19Variants, gTrick20Variants, gTrick21Variants, gTrick22Variants, gTrick23Variants,
     gTrick24Variants, gTrick25Variants, gTrick26Variants, gTrick27Variants, gTrick28Variants, gTrick29Variants,
     gTrick30Variants, gTrick31Variants, gTrick32Variants, gTrick33Variants, gTrick34Variants, gTrick35Variants,
     gTrick36Variants, gTrick37Variants, gTrick38Variants, gTrick39Variants, gTrick40Variants, gTrick41Variants,
     gTrick42Variants, gTrick43Variants, gTrick44Variants, gTrick45Variants, gTrick46Variants, gTrick47Variants,
     gTrick48Variants, gTrick49Variants, gTrick50Variants, gTrick51Variants, gTrick52Variants, gTrick53Variants,
     gTrick54Variants, gTrick55Variants, gTrick56Variants, gTrick57Variants, gTrick58Variants, gTrick59Variants,
     gTrick60Variants, gTrick61Variants, gTrick62Variants, gTrick63Variants, gTrick64Variants, gTrick65Variants,
     gTrick66Variants, gTrick67Variants, gTrick68Variants, gTrick69Variants, gTrick70Variants, gTrick71Variants,
     gTrick72Variants, gTrick73Variants, gTrick74Variants, gTrick75Variants, gTrick76Variants, gTrick77Variants,
     gTrick78Variants},
    gTuneTrickVariants};

s32 FindDogEmitterSlot(struct DogObject *dog, s32 resourceId, s32 anchor) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] != NULL && resourceId == dog->mEmitterResourceIds[i] &&
            anchor == dog->mEmitterAnchors[i]) {
            return i;
        }
    }
    return -1;
}

static inline s32 FindFreeEmitterSlot(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] == NULL) {
            return i;
        }
    }
    return -1;
}

s32 CreateDogEmitter(void *owner, s32 resourceId, s32 sizeMode, s32 axisMode, s32 anchor, s16 size, Vec3 *axisOffset,
                     Vec3 *offset, s32 killParticles) {
    struct DogObject *dog;
    void *emitter;
    s32 i;
    s32 dogSize;

    dog = owner;
    i = FindFreeEmitterSlot(dog);
    if (i == -1) {
        return -1;
    }
    emitter = SPLManager_CreateEmitter(gEffects != NULL ? gEffects->mManager : NULL, resourceId, &dog->mPos);
    dog->mEmitters[i] = emitter;
    dog->mEmitterResourceIds[i] = resourceId;
    dog->mEmitterSizeModes[i] = sizeMode;
    dog->mEmitterAxisModes[i] = axisMode;
    dog->mEmitterAnchors[i] = anchor;
    dog->mEmitterKillsParticles[i] = killParticles;
    dog->mEmitterSizes[i] = size;
    if (axisOffset != NULL) {
        dog->mEmitterAxisOffsets[i] = *axisOffset;
    } else {
        dog->mEmitterAxisOffsets[i].x = 0;
        dog->mEmitterAxisOffsets[i].y = 0;
        dog->mEmitterAxisOffsets[i].z = 0;
    }
    if (offset != NULL) {
        if (anchor <= 1) {
            dog->mEmitterOffsets[i] = *offset;
        } else {
            dogSize = GetDogScale(dog);
            dog->mEmitterOffsets[i].x = MUL_FIXED12_ROUNDED_S64(offset->x, dogSize);
            dog->mEmitterOffsets[i].y = MUL_FIXED12_ROUNDED_S64(offset->y, dogSize);
            dog->mEmitterOffsets[i].z = MUL_FIXED12_ROUNDED_S64(offset->z, dogSize);
        }
    } else {
        dog->mEmitterOffsets[i].x = 0;
        dog->mEmitterOffsets[i].y = 0;
        dog->mEmitterOffsets[i].z = 0;
    }
    return i;
}

s32 CreateDogSizedEmitter(void *owner, s32 resourceId, s32 anchor, void *offset, s32 killParticles) {
    return CreateDogEmitter(owner, resourceId, 2, 0, anchor, 0, NULL, offset, killParticles);
}

void DeleteDogEmitter(void *owner, s32 slot) {
    struct DogObject *dog;
    ParticleInstance *particle;
    struct ParticleEmitter *emitter;

    dog = owner;
    emitter = dog->mEmitters[slot];
    if (emitter == NULL) {
        return;
    }
    if (dog->mEmitterKillsParticles[slot]) {
        for (particle = emitter->mParticles.mFront; particle != NULL; particle = particle->mNext) {
            particle->mAge = particle->mLife;
        }
        for (particle = emitter->mChildParticles.mFront; particle != NULL; particle = particle->mNext) {
            particle->mAge = particle->mLife;
        }
    }
    emitter->mEnding = TRUE;
    dog->mEmitters[slot] = NULL;
    dog->mEmitterResourceIds[slot] = -1;
    dog->mEmitterAnchors[slot] = DOG_EMITTER_ANCHOR_NONE;
    dog->mEmitterAxisModes[slot] = -1;
    dog->mEmitterSizeModes[slot] = -1;
    dog->mEmitterKillsParticles[slot] = TRUE;
    dog->mEmitterSizes[slot] = 0;
    dog->mEmitterOffsets[slot].x = 0;
    dog->mEmitterOffsets[slot].y = 0;
    dog->mEmitterOffsets[slot].z = 0;
    dog->mEmitterAxisOffsets[slot].x = 0;
    dog->mEmitterAxisOffsets[slot].y = 0;
    dog->mEmitterAxisOffsets[slot].z = 0;
}

static inline s32 FindDogEmitterSlot_inline(struct DogObject *dog, s32 resourceId, s32 anchor) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] != NULL && resourceId == dog->mEmitterResourceIds[i] &&
            anchor == dog->mEmitterAnchors[i]) {
            return i;
        }
    }
    return -1;
}

void DeleteDogEmitterByResource(void *dog, s32 resourceId, s32 anchor) {
    s32 i;

    i = FindDogEmitterSlot_inline(dog, resourceId, anchor);
    if (i == -1) {
        return;
    }
    DeleteDogEmitter(dog, i);
}

void DeleteAllDogEmitters(struct DogObject *dog) {
    s16 slot;

    for (slot = 0; slot < DOG_EMITTER_SLOT_COUNT; slot++) {
        DeleteDogEmitter(dog, slot);
    }
}

void SetupEmitterAtViewOffset(struct DogObject *dog, struct ParticleEmitter *emitter, Vec3 *basePos, Vec3 *viewOffset) {
    s32 offsetX;
    s32 rightX;
    s32 rightY;
    s32 rightZ;
    Vec3 *rightSum;
    Vec3 *upSum;
    Vec3 *backSum;
    Vec3 worldOffset;
    Vec3 cameraUp;
    Vec3 cameraBack;

    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    offsetX = viewOffset->x;
    rightX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    worldOffset.x = MUL_FIXED12_ROUNDED_S64(rightX, offsetX);
    worldOffset.y = MUL_FIXED12_ROUNDED_S64(rightY, offsetX);
    worldOffset.z = MUL_FIXED12_ROUNDED_S64(rightZ, offsetX);
    rightSum = &worldOffset;
    AddScaledVec3(viewOffset->y, &cameraUp, rightSum, rightSum);
    upSum = &worldOffset;
    AddScaledVec3(viewOffset->z, &cameraBack, upSum, upSum);
    backSum = &worldOffset;
    AddScaledVec3(GetDogScale(dog), backSum, basePos, backSum);
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = worldOffset.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = worldOffset.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = worldOffset.z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

static inline void SetupDogSizedEmitter(struct ParticleEmitter *emitter, Vec3 *point, struct DogObject *dog) {
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

void SetupDog0Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadPos;
    SetupDogSizedEmitter(emitter, point, dog);
}

void SetupDog1Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    SetupDogSizedEmitter(emitter, point, dog);
}

void SetupDog2Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadPos;
    SetupDogSizedEmitter(emitter, point, dog);
}

static inline void SetupDogEmitter50Point0_inline(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    point = &dog->mFootPos[0];
    SetupDogSizedEmitter(emitter, point, dog);
}

void SetupDog0Emitter50Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter50Point0_inline(0, emitter);
}

void SetupDog1Emitter50Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter50Point0_inline(1, emitter);
}

void SetupDog2Emitter50Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter50Point0_inline(2, emitter);
}

static inline void PlaceDogEmitter50Point_inline(struct ParticleEmitter *emitter, struct DogObject *dog,
                                                 s32 pointIndex) {
    Vec3 *points = dog->mFootPos;

    SetupDogSizedEmitter(emitter, &points[pointIndex], dog);
}

void SetupDog0Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDog1Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDog2Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDogEmitterAbove(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterAboveOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterAboveDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(0, emitter);
}

void SetupEmitterAboveDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(1, emitter);
}

void SetupEmitterAboveDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(2, emitter);
}

void SetupDogEmitterOnLeft(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterLeftOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterLeftOfDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(0, emitter);
}

void SetupEmitterLeftOfDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(1, emitter);
}

void SetupEmitterLeftOfDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(2, emitter);
}

void SetupDogEmitterOnRight(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterRightOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterRightOfDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(0, emitter);
}

void SetupEmitterRightOfDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(1, emitter);
}

void SetupEmitterRightOfDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(2, emitter);
}

static inline void SetupDogEmitter16_inline(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    SetupDogSizedEmitter(emitter, point, dog);
    if (emitter != NULL) {
        emitter->mRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    emitter->mDirectionSpeed = (s16) MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x7b);
}

void SetupDog0Emitter16(struct ParticleEmitter *emitter) {
    SetupDogEmitter16_inline(0, emitter);
}

void SetupDog1Emitter16(struct ParticleEmitter *emitter) {
    SetupDogEmitter16_inline(1, emitter);
}

void SetupDog2Emitter16(struct ParticleEmitter *emitter) {
    SetupDogEmitter16_inline(2, emitter);
}

void SetupDogEmitter108(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    switch (pointKind) {
        case 0:
            SetupDogSizedEmitter(emitter, &dog->mHeadPos, dog);
            break;
        case 1:
            SetupDogSizedEmitter(emitter, &dog->mChestPos, dog);
            break;
        case 2:
            SetupDogSizedEmitter(emitter, &dog->mWaistTailOffsetPos[0], dog);
            break;
    }
    if (emitter == NULL) {
        return;
    }
    emitter->mRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x11ec);
}

void SetupDog0Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 0, emitter);
}

void SetupDog1Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 0, emitter);
}

void SetupDog2Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 0, emitter);
}

void SetupDog0Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 1, emitter);
}

void SetupDog1Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 1, emitter);
}

void SetupDog2Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 1, emitter);
}

void SetupDog0Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 2, emitter);
}

void SetupDog1Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 2, emitter);
}

void SetupDog2Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 2, emitter);
}

void SetupDogEmitter109(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    switch (pointKind) {
        case 0:
            SetupDogSizedEmitter(emitter, &dog->mHeadPos, dog);
            break;
        case 1:
            SetupDogSizedEmitter(emitter, &dog->mChestPos, dog);
            break;
        case 2:
            SetupDogSizedEmitter(emitter, &dog->mWaistTailOffsetPos[0], dog);
            break;
    }
    if (emitter != NULL) {
        emitter->mRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    emitter->mAxisSpeed = (s16) MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x46);
}

void SetupDog0Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 0, emitter);
}

void SetupDog1Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 0, emitter);
}

void SetupDog2Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 0, emitter);
}

void SetupDog0Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 1, emitter);
}

void SetupDog1Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 1, emitter);
}

void SetupDog2Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 1, emitter);
}

void SetupDog0Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 2, emitter);
}

void SetupDog1Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 2, emitter);
}

void SetupDog2Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 2, emitter);
}

static inline void SetupDogFloorEmitter_inline(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 floorPos;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    floorPos = dog->mMouthPos;
    floorPos.y = 0;
    emitter->mPosition.x = floorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = floorPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = floorPos.z + emitter->mResource->mHeader->mPositionOffset.z;
}

void SetupDog0FloorEmitter(struct ParticleEmitter *emitter) {
    SetupDogFloorEmitter_inline(0, emitter);
}

void SetupDog1FloorEmitter(struct ParticleEmitter *emitter) {
    SetupDogFloorEmitter_inline(1, emitter);
}

void SetupDog2FloorEmitter(struct ParticleEmitter *emitter) {
    SetupDogFloorEmitter_inline(2, emitter);
}

static inline void SetupDogEmitter51_inline(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    point = &dog->mWaistPos;
    SetupDogSizedEmitter(emitter, point, dog);
}

void SetupDog0Emitter51(struct ParticleEmitter *emitter) {
    SetupDogEmitter51_inline(0, emitter);
}

void SetupDog1Emitter51(struct ParticleEmitter *emitter) {
    SetupDogEmitter51_inline(1, emitter);
}

void SetupDog2Emitter51(struct ParticleEmitter *emitter) {
    SetupDogEmitter51_inline(2, emitter);
}
