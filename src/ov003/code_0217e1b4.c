#include "ov003/code_0217e1b4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void UpdateDogState587(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState588(struct DogObject *dog) {
    s32 scale;
    s32 lateScale;

    scale = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0x17, -MUL_FIXED12_ROUNDED(scale, -0xf9)) == 0) {
        lateScale = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, -MUL_FIXED12_ROUNDED(lateScale, 0x4a));
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState589(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState590(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState591(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(scale, 0x102));
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState592(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(scale, 0x102));
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState593(struct DogObject *dog) {
    s32 scale;
    s32 laterSpeed;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    laterSpeed = MUL_FIXED12_ROUNDED(scale, 0x5e);
    earlyScale = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED(earlyScale, 0xa3)) == 0) {
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, laterSpeed);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState594(struct DogObject *dog) {
    s32 scale;
    s32 laterSpeed;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    laterSpeed = -MUL_FIXED12_ROUNDED(scale, 0x5e);
    earlyScale = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED(earlyScale, 0xa3)) == 0) {
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, laterSpeed);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState595(struct DogObject *dog) {
    s32 scale;
    s32 laterSpeed;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    laterSpeed = MUL_FIXED12_ROUNDED(scale, -0xa8);
    earlyScale = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x22, MUL_FIXED12_ROUNDED(earlyScale, -0xd9)) == 0) {
        AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3e, laterSpeed);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState596(struct DogObject *dog) {
    s32 scale;
    s32 laterSpeed;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    laterSpeed = -MUL_FIXED12_ROUNDED(scale, -0xa8);
    earlyScale = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x22, -MUL_FIXED12_ROUNDED(earlyScale, -0xd9)) == 0) {
        AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3e, laterSpeed);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}
