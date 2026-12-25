#pragma once

#include "code_02071e20.h"

struct ItemObject;
struct ParticleEmitter;
struct DogObject;

struct SpongeWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct ParticleEmitter *mEmitter;
    /* 08 */ BOOL mFacesLeft;
};

extern s16 gSpongeMinStylusMove;
extern s32 gSpongeHitRadius;
extern s32 gSpongeScale;
extern s32 gSpongePlaneOffset;
extern Vec3 gSpongeState2TiltAxis;
extern Vec3 gSpongeState3TiltAxis;

void UpdateShowerItemState(struct ItemObject *item);
void UpdateSpongeEmitter40(struct ParticleEmitter *emitter);
void InitSpongeItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveSpongeItem(struct ItemObject *item);
void EnterSpongeItemAwaitTouch(struct ItemObject *item);
void EnterSpongeItemState(struct ItemObject *item);
void UpdateSpongeItemAwaitTouch(struct ItemObject *item);
void UpdateSpongeItemDrag(struct ItemObject *item);
void UpdateSpongeItemState(struct ItemObject *item);
void EnterDogBrushSitA(struct DogObject *dog);
void EnterDogBrushSitLeftB(struct DogObject *dog);
void EnterDogBrushSitRightB(struct DogObject *dog);
void EnterDogBrushSitToSitLeft(struct DogObject *dog);
void EnterDogBrushSitToSitRight(struct DogObject *dog);
void EnterDogBrushSitLeftToSit(struct DogObject *dog);
void EnterDogBrushSitRightToSit(struct DogObject *dog);
void EnterDogBrushAfterAimAlSitBl(struct DogObject *dog);
void EnterDogBrushAfterAimSitLeftPaw(struct DogObject *dog);
void EnterDogBrushSitRightBll(struct DogObject *dog);
void EnterDogBrushAfterAimToSitLeftC(struct DogObject *dog);
void EnterDogBrushSitLeftC(struct DogObject *dog);
void EnterDogBrushSitLeftCToSitLeft(struct DogObject *dog);
void EnterDogBrushSitRightToSitRightD(struct DogObject *dog);
void EnterDogBrushSitRightD(struct DogObject *dog);
void EnterDogBrushSitRightDToSitRight(struct DogObject *dog);
void EnterDogBrushSitRightToSitRightE(struct DogObject *dog);
void EnterDogBrushSitRightE(struct DogObject *dog);
void EnterDogBrushSitRightEToSitRight(struct DogObject *dog);
void EnterDogBrushHead(struct DogObject *dog);
void EnterDogBrushBody(struct DogObject *dog);
void EnterDogBrushSitAHeadShake(struct DogObject *dog);
void EnterDogBrushSitAFungOrUp(struct DogObject *dog);
void EnterDogBrushAimLeftPaw(struct DogObject *dog);
void EnterDogBrushEarDragLeft(struct DogObject *dog);
