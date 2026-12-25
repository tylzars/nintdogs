#include "Dog/Enter/dog_enter_up_poses.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogUpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_E;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_D;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpASlowLook(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mLookMode = DOG_LOOK_TWIST_SLOWEST;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpBTouchLow(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = DOG_ANIM_UP_B;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogUpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C_COPY;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpADownBR(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_A_L_DOWN_BR;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAFung(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_FUNG_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpMRandomStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(4) + DOG_ANIM_UP_M;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_L;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogFaceCameraPull(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULL_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOWEST;
    dog->mWinkKind = DOG_WINK_D;
    SetDogTurnMotionA0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthCWink(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCOtherSound(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C_OTHER_SOUND;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpDBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_D;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_BOW_D;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpLBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_L;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_BOW_D;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCTouchLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCTouchRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKL_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKR_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
