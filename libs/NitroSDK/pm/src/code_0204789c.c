#include "code_0204789c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"

void UpdateDogState673(struct DogObject *dog) {
    UpdateDogState673To716(dog, 0);
}

static inline void UpdateDogState674AtRandom_inline(struct DogObject *dog, s32 kind) {
    s32 isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState673To716Ex(dog, kind, isDone);
}

void UpdateDogState674(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 0);
}

void UpdateDogState675(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogState676(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

static inline void UpdateDogState677And687_inline(void *dog, s32 kind) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d));
    UpdateDogState673To716Ex(dog, kind, IsDogAnimAtEnd(dog));
}

static inline void UpdateDogState678And688_inline(void *dog, s32 kind) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d));
    UpdateDogState673To716Ex(dog, kind, IsDogAnimAtEnd(dog));
}

void UpdateDogState677(struct DogObject *dog) {
    UpdateDogState677And687_inline(dog, 0);
}

void UpdateDogState678(struct DogObject *dog) {
    UpdateDogState678And688_inline(dog, 0);
}

void UpdateDogState679(struct DogObject *dog) {
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogState680(struct DogObject *dog) {
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogState681(struct DogObject *dog) {
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogState682(struct DogObject *dog) {
    UpdateDogState673To716Ex(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogState683(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x6d));
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogState684(struct DogObject *dog) {
    UpdateDogState673To716(dog, 1);
}

void UpdateDogState685(struct DogObject *dog) {
    UpdateDogState673To716(dog, 1);
}

void UpdateDogState686(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 1);
}

void UpdateDogState687(struct DogObject *dog) {
    UpdateDogState677And687_inline(dog, 1);
}

void UpdateDogState688(struct DogObject *dog) {
    UpdateDogState678And688_inline(dog, 1);
}

void UpdateDogState689(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 1);
}

void UpdateDogState690(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 1);
}

void UpdateDogState691(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 1);
}

void UpdateDogState692(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 1);
}

static inline void UpdateDogState693And703_inline(void *dog, s32 firstFrame, s32 lastFrame, s32 nextFirstFrame,
                                                  s32 nextLastFrame) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, firstFrame, lastFrame, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5c)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, nextFirstFrame, nextLastFrame, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x76));
    }
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogState693(struct DogObject *dog) {
    UpdateDogState693And703_inline(dog, 0x11, 0x25, 0x2c, 0x46);
}

void UpdateDogState694(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

void UpdateDogState695(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x16, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0xba));
    }
    UpdateDogState673To716(dog, 7);
}

void UpdateDogState696(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x16, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0xba));
    }
    UpdateDogState673To716(dog, 8);
}

void UpdateDogState697(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

void UpdateDogState698(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 4);
}

void UpdateDogState699(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 4);
}

void UpdateDogState700(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 4);
}

void UpdateDogState701(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 4);
}

void UpdateDogState702(struct DogObject *dog) {
    UpdateDogState674AtRandom_inline(dog, 4);
}

void UpdateDogState703(struct DogObject *dog) {
    UpdateDogState693And703_inline(dog, 0x1a, 0x2e, 0x35, 0x4f);
}
