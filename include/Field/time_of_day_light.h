#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "particle_manager.h"
#include "Dog/dog_particle_emitters.h"

#define TIME_OF_DAY_MORNING 0
#define TIME_OF_DAY_DAY 1
#define TIME_OF_DAY_EVENING 2
#define TIME_OF_DAY_NIGHT 3
#define LIGHTING_MODE_CLOCK 0
#define LIGHTING_MODE_DAY_NIGHT 1
#define LIGHTING_MODE_FIXED_DAY 2

struct LightVector {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct LightVectorSet {
    /* 0 */ struct LightVector mVectors[3];
};

struct ColorBytes {
    /* 0 */ u8 mRed;
    /* 1 */ u8 mGreen;
    /* 2 */ u8 mBlue;
};

struct EffectSystem {
    /* 00 */ struct SPLManager *mManager;
    /* 04 */ void *mParentHeap;
    /* 08 */ NNSFndHeapHandle mHeap;
    /* 0c */ struct ParticleFileHeader *mResourceFile;
};

extern const struct ColorBytes gEmissionColors[];
extern const struct LightVectorSet gLightVectorSets[];
extern const struct ColorBytes gTimeOfDayLightColors[][4][3];
extern char *gEffectFileNames[];
extern s8 gPrevTimeOfDay;
extern u8 gLightingMode;
extern s8 gTimeOfDay;
extern u32 gClockMinute;
extern s32 gClockHour;
extern struct ColorBytes gEmissionColor;
extern struct EffectSystem *gEffects;

void UpdateTimeOfDay(void);
s32 ComputeLightColor(s32 lightSet, s32 lightIndex);
void UpdateEmissionColor(void);
void UpdateTimeOfDayLight(struct LightNode *light);
struct LightNode *CreateTimeOfDayLight(NNSFndHeapHandle heap, s32 lightId);
void SetLightingMode(s32 mode);
s32 GetTimeOfDay(void);
void *AllocEffectMemory(u32 size);
s32 AllocEffectTexVram(s32 size, s32 is4x4);
s32 AllocEffectPlttVram(s32 size, s32 is4Color);
void CreateEffects(void *parentHeap);
struct EffectSystem **ReleaseEffectHeap(void);
void UpdateEffects(void);
void DrawEffects(MtxFx43 *viewMtx);
s32 LoadEffectResources(s32 fileIndex);

static inline void StartDogSurroundEffect_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x3f, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x40, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x41, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x42, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x43, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x44, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x45, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x46, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x47, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SURROUND_EFFECT);
}

static inline void StartDogActionCameraEffect_inline(struct DogObject *dog, s32 pose) {
    RequestDogActionCamera(dog, pose);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x73, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x72, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x74, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SURROUND_EFFECT);
}

static inline void CreateEffectEmitter_inline(s32 resourceId, Vec3 *pos) {
    struct EffectSystem *effects;

    effects = gEffects;
    SPLManager_CreateEmitter(effects ? effects->mManager : 0, resourceId, pos);
}
