#include "ov003/code_021620f0.h"
#include "ov003/code_02161888.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020aa218.h"
#include "ov003/code_0215c368.h"
#include "ov003/code_02162568.h"

void EnterDogState941(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogState942(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogState943(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogState944(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x156;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion180(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState945(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x157;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion180(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState946(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x159;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0x12;
    dog->mWinkKind = 1;
    dog->mOrientMode = 2;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState947(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15a;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0x12;
    dog->mWinkKind = 1;
    dog->mOrientMode = 2;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState948(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15b;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0x12;
    dog->mWinkKind = 1;
    dog->mOrientMode = 2;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState949(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    BOOL isUnavailable;
    Vec3 *touchPtr;
    Vec3 touchPos;
    Vec3 offset;

    dog->mNextAnimIds[0] = 0x159;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 7;
    dog->mOrientMode = 1;
    SetDogTurnMotion280(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 4;
    dog->mOrientTarget = dog->mMouthPos;
    dog->mEventVector.x = 0;
    dog->mEventVector.y = 0;
    dog->mEventVector.z = 0;
    dog->mStep = dog->mEventValue;
    item = GetDogTargetItem(dog);
    if (item == NULL) {
        return;
    }
    itemState = item->mStatus.mState;
    isUnavailable =
        (itemState == 0 || itemState == 2) ? TRUE : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0;
    if (isUnavailable != 0) {
        return;
    }
    touchPtr = &touchPos;
    *touchPtr = gFieldControl->mTouchPos;
    VEC_Subtract(touchPtr, &dog->mMouthPos, &offset);
    dog->mStep = VEC_Mag(&offset);
}

void EnterDogState950(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x168;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState951(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x169;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 4;
}
