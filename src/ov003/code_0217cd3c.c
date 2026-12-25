#include "ov003/code_0217cd3c.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogToViewSpotPickGait(struct DogObject *dog) {
    s32 choice;

    choice = GetDogConditionLevel(dog);
    switch (choice) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
            return;
        default:
            return;
    }
}

void UpdateDogFaceByCondition(struct DogObject *dog) {
    s32 condition;

    condition = dog->mConditionKind;
    switch (condition) {
        case 5:
            dog->mWinkKind = 5;
            PlayDogAnimWithVariants(dog, 2, 8, 0xa, 7, 0x64);
            break;
        case 4:
            dog->mWinkKind = 2;
            PlayDogAnimWithVariants(dog, 2, 8, 0xc, 9, 0x64);
            break;
        case 3:
            dog->mWinkKind = 2;
            PlayDogAnimWithVariants(dog, 2, 6, 7, 9, 0x64);
            break;
        case 2:
            dog->mWinkKind = 1;
            PlayDogAnimWithVariants(dog, 2, 6, 7, 9, 0x64);
            break;
        case 1:
            dog->mWinkKind = 0;
            PlayDogAnimWithVariants(dog, 2, 6, 7, 9, 0x64);
            break;
        case 0:
            dog->mWinkKind = 0;
            PlayDogAnimWithVariants(dog, 2, 6, 7, 9, 0x64);
            break;
        default:
            break;
    }
}
