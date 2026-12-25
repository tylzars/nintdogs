#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct ParticleEmitter;
struct ItemObject;
struct SPLManager;
struct SpongeWork;
struct SpongeWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct ParticleEmitter *mEmitter;
    /* 08 */ s32 mFacesLeft;
};

extern s16 gSpongeMinStylusMove;
extern s32 gSpongeHitRadius;
extern s32 gSpongeScale;
extern s32 gSpongePlaneOffset;
extern Vec3 gSpongeState2TiltAxis;
extern Vec3 gSpongeState3TiltAxis;

void EnterDogState1128(struct DogObject *dog);
void EnterDogState1130(struct DogObject *dog);
void EnterDogState1125(struct DogObject *dog);
void EnterDogState1124(struct DogObject *dog);
void EnterDogState1127(struct DogObject *dog);
void EnterDogState1126(struct DogObject *dog);
void EnterDogState1123(struct DogObject *dog);
void EnterDogState1122(struct DogObject *dog);
void EnterDogState1121(struct DogObject *dog);
void EnterDogState1120(struct DogObject *dog);
void EnterDogState1119(struct DogObject *dog);
void EnterDogState1118(struct DogObject *dog);
void EnterDogState1117(struct DogObject *dog);
void EnterDogState1116(struct DogObject *dog);
void EnterDogState1115(struct DogObject *dog);
void EnterDogState1114(struct DogObject *dog);
void EnterDogState1113(struct DogObject *dog);
void EnterDogState1112(struct DogObject *dog);
void EnterDogState1111(struct DogObject *dog);
void EnterDogState1110(struct DogObject *dog);
void EnterDogState1109(struct DogObject *dog);
void EnterDogState1108(struct DogObject *dog);
void EnterDogState1107(struct DogObject *dog);
void EnterDogState1106(struct DogObject *dog);
void EnterDogState1105(struct DogObject *dog);
void UpdateSpongeItemState(struct ItemObject *item);
void UpdateSpongeItemState3(struct ItemObject *item);
void UpdateSpongeItemState2(struct ItemObject *item);
void EnterSpongeItemState(struct ItemObject *item);
void EnterSpongeItemState2(struct ItemObject *item);
void RemoveSpongeItem(struct ItemObject *item);
void InitSpongeItem(struct ItemObject *item, NNSFndHeapHandle heap);
void UpdateSpongeEmitter40(struct ParticleEmitter *emitter);
void UpdateShowerItemState(struct ItemObject *item);
