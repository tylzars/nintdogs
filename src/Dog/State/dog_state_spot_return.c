#include "Dog/State/dog_state_spot_return.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogStandRightToViewSpot(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogStandBToViewSpot(struct DogObject *dog) {
    if (!AddDogFrontVelocityUpToFrame(dog, 0x17, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xf9))) {
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x4a));
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogSitToViewSpot(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogDownToViewSpot(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogLieLeftToViewSpot(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogLieRightToViewSpot(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogBellyUpLeftToViewSpotB(struct DogObject *dog) {
    s32 laterSpeed;

    laterSpeed = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5e);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3))) {
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, laterSpeed);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogBellyUpRightToViewSpotB(struct DogObject *dog) {
    s32 laterSpeed;

    laterSpeed = -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5e);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3))) {
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, laterSpeed);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogBellyUpLeftToViewSpotC(struct DogObject *dog) {
    s32 laterSpeed;

    laterSpeed = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xa8);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x22, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xd9))) {
        AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3e, laterSpeed);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogBellyUpRightToViewSpotC(struct DogObject *dog) {
    s32 laterSpeed;

    laterSpeed = -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xa8);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x22, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xd9))) {
        AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3e, laterSpeed);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}
