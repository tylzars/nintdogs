#include "ov003/code_0216ae78.h"
#include "ov003/code_0216a460.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

static inline void EnterDogState585Common_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState585(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x214);
}

void EnterDogState586(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x215);
}

void EnterDogState587(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x216);
}

void EnterDogState588(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x218);
}

void EnterDogState589(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x21a);
}

void EnterDogState590(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x22a);
}

void EnterDogState591(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x23c);
}

void EnterDogState592(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x23d);
}

void EnterDogState593(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x25e);
}

void EnterDogState594(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x25f);
}

void EnterDogState595(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x260);
}

void EnterDogState596(struct DogObject *dog) {
    EnterDogState585Common_inline(dog, 0x261);
}
