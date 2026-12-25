#pragma once

#include "types.h"

struct DogObject;

struct SpongeWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct ParticleEmitter *mEmitter;
    /* 08 */ BOOL mFacesLeft;
};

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
