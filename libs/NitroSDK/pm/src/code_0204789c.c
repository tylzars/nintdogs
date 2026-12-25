#include "code_0204789c.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"

void UpdateDogBesideReplyWaitC(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 0);
}

static inline void UpdateDogBesideReplyAtRandom_inline(struct DogObject *dog, s32 kind) {
    BOOL isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogBesideReplyEx(dog, kind, isDone);
}

void UpdateDogBesideReplyWaitA(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 0);
}

void UpdateDogBesideReplyStepLeft(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyStepRight(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

static inline void UpdateDogBesideReplyResLeft_inline(void *dog, s32 kind) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d));
    UpdateDogBesideReplyEx(dog, kind, IsDogAnimAtEnd(dog));
}

static inline void UpdateDogBesideReplyResRight_inline(void *dog, s32 kind) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d));
    UpdateDogBesideReplyEx(dog, kind, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyResLeftB(struct DogObject *dog) {
    UpdateDogBesideReplyResLeft_inline(dog, 0);
}

void UpdateDogBesideReplyResRightB(struct DogObject *dog) {
    UpdateDogBesideReplyResRight_inline(dog, 0);
}

void UpdateDogBesideReplyRefuseLeft(struct DogObject *dog) {
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyRefuseRight(struct DogObject *dog) {
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyWaitE(struct DogObject *dog) {
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyRefuseDown(struct DogObject *dog) {
    UpdateDogBesideReplyEx(dog, 0, IsDogAnimAtEnd(dog));
}

void UpdateDogBesideReplyTrotThenRoam(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x6d));
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogBesideReplySitStart(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 1);
}

void UpdateDogBesideReplyALSitStart(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 1);
}

void UpdateDogBesideReplyALSit(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 1);
}

void UpdateDogBesideReplyResLeftC(struct DogObject *dog) {
    UpdateDogBesideReplyResLeft_inline(dog, 1);
}

void UpdateDogBesideReplyResRightC(struct DogObject *dog) {
    UpdateDogBesideReplyResRight_inline(dog, 1);
}

void UpdateDogBesideReplyALSitBLeft(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 1);
}

void UpdateDogBesideReplyALSitBRight(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 1);
}

void UpdateDogBesideReplyALSitC(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 1);
}

void UpdateDogBesideReplyALSitCDoubleSpeed(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 1);
}

static inline void UpdateDogBesideReplyALEnd_inline(void *dog, s32 firstFrame, s32 lastFrame, s32 nextFirstFrame,
                                                    s32 nextLastFrame) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, firstFrame, lastFrame, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5c))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, nextFirstFrame, nextLastFrame, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x76));
    }
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogBesideReplyALSitEnd(struct DogObject *dog) {
    UpdateDogBesideReplyALEnd_inline(dog, 0x11, 0x25, 0x2c, 0x46);
}

void UpdateDogBesideReplyALSwitchCReverse(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

void UpdateDogBesideReplyALSwitchALeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x16, MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0xba));
    }
    UpdateDogBesideReply(dog, 7);
}

void UpdateDogBesideReplyALSwitchARight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x16, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x5d))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0xba));
    }
    UpdateDogBesideReply(dog, 8);
}

void UpdateDogBesideReplyALDownStart(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

void UpdateDogBesideReplyALDown(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 4);
}

void UpdateDogBesideReplyALDownBLeft(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 4);
}

void UpdateDogBesideReplyALDownBRight(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 4);
}

void UpdateDogBesideReplyALDownC(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 4);
}

void UpdateDogBesideReplyALDownCDoubleSpeed(struct DogObject *dog) {
    UpdateDogBesideReplyAtRandom_inline(dog, 4);
}

void UpdateDogBesideReplyALDownEnd(struct DogObject *dog) {
    UpdateDogBesideReplyALEnd_inline(dog, 0x1a, 0x2e, 0x35, 0x4f);
}
