#include "ov003/code_0217cd3c.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogToViewSpotPickGait(struct DogObject *dog) {
    SetDogToViewSpotByConditionLevel_inline(dog);
}

void UpdateDogFaceByCondition(struct DogObject *dog) {
    switch (dog->mConditionKind) {
        case DOG_CONDITION_SLEEPY:
            dog->mWinkKind = DOG_WINK_D;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_D, DOG_MOUTH_ANIM_A_L_DOWN_BR, DOG_MOUTH_ANIM_BOW_C,
                                    0x64);
            break;
        case DOG_CONDITION_RECOVERING:
            dog->mWinkKind = DOG_WINK_C;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_D, DOG_MOUTH_ANIM_MOUTH_C_OTHER_COPY,
                                    DOG_MOUTH_ANIM_BOW_A, 0x64);
            break;
        case 3:
            dog->mWinkKind = DOG_WINK_C;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_B, DOG_MOUTH_ANIM_BOW_C, DOG_MOUTH_ANIM_BOW_A, 0x64);
            break;
        case 2:
            dog->mWinkKind = DOG_WINK_B;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_B, DOG_MOUTH_ANIM_BOW_C, DOG_MOUTH_ANIM_BOW_A, 0x64);
            break;
        case DOG_CONDITION_HAPPY:
            dog->mWinkKind = DOG_WINK_A;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_B, DOG_MOUTH_ANIM_BOW_C, DOG_MOUTH_ANIM_BOW_A, 0x64);
            break;
        case DOG_CONDITION_NORMAL:
            dog->mWinkKind = DOG_WINK_A;
            PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_BOW_B, DOG_MOUTH_ANIM_BOW_C, DOG_MOUTH_ANIM_BOW_A, 0x64);
            break;
        default:
            break;
    }
}
