#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c834.h"
#include "code_020142a4.h"

BOOL SetDogStateByConditionKind(struct DogObject *dog) {
    s32 choice;

    choice = GetDogConditionLevel(dog);
    switch (choice) {
        case 0:
            SetDogState(dog, 0x30a);
            return TRUE;
        case 1:
            SetDogState(dog, 0x30c);
            return TRUE;
        case 2:
            SetDogState(dog, 0x30d);
            return TRUE;
        case 3:
            SetDogState(dog, 0x30e);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL PickDogWeightedState(struct DogObject *dog) {
    s32 choice;

    choice = PickDogRandomLevel(dog);
    switch (choice) {
        case 0:
            SetDogState(dog, 0x30f);
            break;
        case 1:
            SetDogState(dog, 0x311);
            break;
        case 2:
            SetDogState(dog, 0x312);
            break;
        case 3:
            SetDogState(dog, 0x313);
            break;
    }
    if (dog->mAction == 1) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, 1) != 0) {
        ClearDogAction(dog);
    }
    return TRUE;
}

BOOL SetDogPoseEndState(struct DogObject *dog, s32 pose) {
    s32 mode;
    s32 choice;

    switch (pose) {
        case 0:
            mode = gFieldSetup->mUnk_00;
            if (mode == 1 || mode == 4) {
                SetDogState(dog, 0x3ab);
                return TRUE;
            }
            choice = PickDogRandomLevel(dog);
            switch (choice) {
                case 0:
                    SetDogState(dog, 0x3ab);
                    return TRUE;
                case 1:
                    SetDogState(dog, 0x3ad);
                    return TRUE;
                case 2:
                    SetDogState(dog, 0x3ae);
                    return TRUE;
                case 3:
                    SetDogState(dog, 0x3af);
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 1:
            SetDogState(dog, 0x249);
            return TRUE;
        case 2:
            SetDogState(dog, 0x24c);
            return TRUE;
        case 3:
            SetDogState(dog, 0x24d);
            return TRUE;
        case 4:
            SetDogState(dog, 0x24e);
            return TRUE;
        case 5:
            SetDogState(dog, 0x24f);
            return TRUE;
        case 6:
            SetDogState(dog, 0x250);
            return TRUE;
        case 7:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, 0x251);
                    return TRUE;
                case 1:
                    SetDogState(dog, 0x253);
                    return TRUE;
            }
            break;
        case 8:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, 0x252);
                    return TRUE;
                case 1:
                    SetDogState(dog, 0x254);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
