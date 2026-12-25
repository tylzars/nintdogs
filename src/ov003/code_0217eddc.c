#include "ov003/code_0217eddc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_02189794.h"
#include "main/code_020dbb00.h"
#include "code_020142a4.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02181da0.h"
#include "ov003/code_0218227c.h"

static inline void UpdateDogUntilAnimEnd569(struct DogObject *dog, s32 nextState) {
    UpdateDogTouch569(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState569(struct DogObject *dog) {
    UpdateDogUntilAnimEnd569(dog, 0xec);
}

void UpdateDogState570(struct DogObject *dog) {
    UpdateDogUntilAnimEnd569(dog, 0xef);
}

void UpdateDogState571(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 2, 0xf1, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogState572(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 3, 0xf2, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogState573(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, 2, 0xec, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(scale, 0x102));
}

void UpdateDogState574(struct DogObject *dog) {
    s32 scale;
    s64 product;

    scale = GetDogBodySize(dog);
    product = (s64) scale * 0x102 + 0x800;
    UpdateDogTimedSideMoveState(dog, 3, 0xec, 0x1e, 0x31, product >> 12);
}

void UpdateDogState575(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, 1, 0xef, 0x14, 0x32, -MUL_FIXED12_ROUNDED(scale, 0xa3));
}

void UpdateDogState576(struct DogObject *dog) {
    s32 scale;
    s64 product;

    scale = GetDogBodySize(dog);
    product = (s64) scale * 0xa3 + 0x800;
    UpdateDogTimedSideMoveState(dog, 1, 0xef, 0x14, 0x32, product >> 12);
}

void UpdateDogState577(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogState578(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogState579(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 4, 0xf3, MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogState580(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 5, 0xf4, -MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogState581(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, MUL_FIXED12_ROUNDED(earlyScale, -0xd9), 0x23, 0x3e,
                               MUL_FIXED12_ROUNDED(scale, -0xa8));
}

void UpdateDogState582(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, -MUL_FIXED12_ROUNDED(earlyScale, -0xd9), 0x23, 0x3e,
                               -MUL_FIXED12_ROUNDED(scale, -0xa8));
}

void UpdateDogState583(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 2, 0xf1, -MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogState584(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 3, 0xf2, MUL_FIXED12_ROUNDED(scale, 0x1a));
}

static inline void UpdateDogState585And586(struct DogObject *dog) {
    s32 mode;
    s32 roll;

    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    mode = gFieldSetup->mUnk_00;
    if (mode == 1 || mode == 4) {
        SetDogState(dog, 0x3ab);
        return;
    }
    roll = PickDogRandomLevel(dog);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x3ab);
            return;
        case 1:
            SetDogState(dog, 0x3ad);
            return;
        case 2:
            SetDogState(dog, 0x3ae);
            return;
        case 3:
            SetDogState(dog, 0x3af);
            return;
        default:
            return;
    }
}

void UpdateDogState585(struct DogObject *dog) {
    UpdateDogState585And586(dog);
}

void UpdateDogState586(struct DogObject *dog) {
    UpdateDogState585And586(dog);
}
