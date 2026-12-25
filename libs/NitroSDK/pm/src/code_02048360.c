#include "code_02048360.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02048fe4.h"
#include "main/code_02050044.h"
#include "code_020142a4.h"

void UpdateDogState662(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, 1, 0xb4, 0xb4, 0x29a) != 0) {
        return;
    }
    if (func_02035450(dog, 0x14) != 0) {
        scale = func_02028120(dog);
        if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale, 0x300c)) {
            func_0203e5e8(dog, 0x299);
            return;
        }
    }
    if (func_02035450(dog, 0x2d) != 0) {
        scale2 = func_02028120(dog);
        if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale2, 0x1cd4)) {
            func_0203e5e8(dog, 0x297);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0x298);
}

void UpdateDogState663(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, 0, 0xb5, 0xb8, 0x29a) != 0) {
        return;
    }
    scale = func_02028120(dog);
    if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale, 0x300c) + 0xcd0) {
        func_0203e5e8(dog, 0x299);
        return;
    }
    scale2 = func_02028120(dog);
    if (targetHeight >= MUL_FIXED12_ROUNDED_S64(scale2, 0x1cd4) - 0xcd0) {
        return;
    }
    func_0203e5e8(dog, 0x298);
}

void UpdateDogState664(struct DogObject *dog) {
    s32 scale;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, 0, 0xb6, 0xb9, 0x29b) != 0) {
        return;
    }
    scale = func_02028120(dog);
    if (targetHeight <= MUL_FIXED12_ROUNDED_S64(scale, 0x1cd4)) {
        return;
    }
    func_0203e5e8(dog, 0x297);
}

void UpdateDogState665(struct DogObject *dog) {
    s32 scale;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, 0, 0xb7, 0xba, 0x29c) != 0) {
        return;
    }
    scale = func_02028120(dog);
    if (targetHeight >= MUL_FIXED12_ROUNDED_S64(scale, 0x300c)) {
        return;
    }
    func_0203e5e8(dog, 0x297);
}

void UpdateDogState666(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xa, 0x14, MUL_FIXED12_ROUNDED_S64(bodySize, 0x28)) == 0) {
        bodySize2 = func_02028114(dog);
        AddDogFrontVelocityFromFrame(dog, 0x15, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x66));
    }
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogState667(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    AddDogFrontVelocityFromFrame(dog, 0x15, MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogState668(struct DogObject *dog) {
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogState669(struct DogObject *dog) {
    EndDogStateAtAnimEnd_inline(dog);
}

static inline void SetDogState717Or718AtAnimEnd_inline(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (func_0203535c(dog) == 0) {
        return;
    }
    targetDog = func_02036258(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        func_0202fa5c(dog);
        return;
    }
    if (!targetDog) {
        return;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            func_0203e5e8(dog, 0x2cd);
            return;
        case 1:
            func_0203e5e8(dog, 0x2ce);
            return;
    }
}

void UpdateDogState670(struct DogObject *dog) {
    SetDogState717Or718AtAnimEnd_inline(dog);
}

void UpdateDogState671(struct DogObject *dog) {
    SetDogState717Or718AtAnimEnd_inline(dog);
}

void UpdateDogState672(struct DogObject *dog) {
    SetDogState717Or718AtAnimEnd_inline(dog);
}

static inline s32 PickDogWinkKind_inline(struct DogObject *dog, u32 frames) {
    if (dog) {
        switch ((s8) dog->mEventValue) {
            case 2:
                return frames < 0x64 ? 3 : 4;
            case 1:
                return frames < 0x1f4 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

static inline void SetDogState693Or703_inline(struct DogObject *dog, s32 kind) {
    switch (kind) {
        case 0:
        case 1:
        case 2:
        case 3:
            func_0203e5e8(dog, 0x2b5);
            return;
        case 4:
            func_0203e5e8(dog, 0x2bf);
            return;
        case 7:
            func_0203e5e8(dog, 0x2bf);
            return;
        case 8:
            func_0203e5e8(dog, 0x2bf);
            return;
    }
}

void UpdateDogState673To716(struct DogObject *dog, s32 kind) {
    struct DogObject *targetDog;

    targetDog = func_02036258(dog);
    dog->mWinkKind = PickDogWinkKind_inline(dog, dog->mStateFrames);
    func_020358c8(dog);
    if (func_02028714(dog, 0xf, 0) != 0) {
        SetDogState693Or703_inline(dog, kind);
    } else {
        if (func_0203560c(dog, NULL) != 0) {
            return;
        }
        if (func_020354a8(dog, 0) != 0) {
            return;
        }
        if (!targetDog || !IsDogState661To665_inline(targetDog->mState)) {
            SetDogState693Or703_inline(dog, kind);
        } else {
            if (func_0203535c(dog) == 0) {
                return;
            }
            func_02050044(dog, targetDog, kind);
            return;
        }
    }
}

void UpdateDogState673To716Ex(struct DogObject *dog, s32 kind, s32 isDone) {
    struct DogObject *targetDog;

    targetDog = func_02036258(dog);
    dog->mWinkKind = PickDogWinkKind_inline(dog, dog->mStateFrames);
    func_020358c8(dog);
    if (func_02028714(dog, 0xf, 0) != 0) {
        SetDogState693Or703_inline(dog, kind);
    } else {
        if (func_0203560c(dog, NULL) != 0) {
            return;
        }
        if (func_020354a8(dog, 0) != 0) {
            return;
        }
        if (!targetDog || !IsDogState661To665_inline(targetDog->mState)) {
            SetDogState693Or703_inline(dog, kind);
        } else {
            if (isDone == 0) {
                return;
            }
            func_02050044(dog, targetDog, kind);
            return;
        }
    }
}
