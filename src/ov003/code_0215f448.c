#include "ov003/code_0215f448.h"
#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogLessonNotYetBellyUpRight(struct DogObject *dog) {
    s32 dogScale;
    struct DogEmitterPos *posPtr;
    struct DogEmitterPos emitterPos;

    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    emitterPos.mPos = dog->mHeadPos;
    dogScale = GetDogScale(dog);
    posPtr = &emitterPos;
    emitterPos.mPos.y += MUL_FIXED12_ROUNDED_S64(dogScale, 0x1ccd);
    dog->mEventVector = posPtr->mPos;
    CreateDogSizedEmitter(dog, 0x4f, DOG_EMITTER_ANCHOR_WORLD, posPtr, 1);
    CreateDogSizedEmitter(dog, 0x49, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4a, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4b, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4c, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4d, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4e, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SIZED_EFFECT);
}

void EnterDogLessonFailedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogSurroundEffect_inline(dog);
}
