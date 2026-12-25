#pragma once

#include "types.h"

struct DogObject;

void EnterDogState1129(struct DogObject *dog);
void EnterDogState1085(struct DogObject *dog);
void EnterDogState1086(struct DogObject *dog);
void EnterDogState1087(struct DogObject *dog);
void EnterDogState1088(struct DogObject *dog);
void EnterDogState1089(struct DogObject *dog);
void EnterDogState1090(struct DogObject *dog);
void EnterDogState1091(struct DogObject *dog);
void EnterDogState1092(struct DogObject *dog);
void EnterDogState1093(struct DogObject *dog);
void EnterDogState1094(struct DogObject *dog);
void EnterDogState1095(struct DogObject *dog);
void EnterDogState1096(struct DogObject *dog);
void EnterDogState1097(struct DogObject *dog);
void EnterDogState1098(struct DogObject *dog);
void EnterDogState1099(struct DogObject *dog);
void EnterDogState1100(struct DogObject *dog);
void EnterDogState1101(struct DogObject *dog);
void EnterDogState1102(struct DogObject *dog);
void EnterDogState1103(struct DogObject *dog);
void EnterDogState1104(struct DogObject *dog);
struct Bath *GetBath(void);
struct Bath *InitBath(s32 *heap);
void ClearBathPointer(void);
void AddBathView3dNode(void *view);
void SetupBathForDog(s32 dogIndex, s32 shampooItemId);
s32 GetBathPartSphereId(s32 part, s32 facesLeft);
BOOL AreAllBathPartsWashed(void);
BOOL IsBathCompleteTimerDone(void);
BOOL IsBathComplete(void);
s32 GetBathPartsOnLine(Vec3 *lineStart, Vec3 *lineEnd);
s32 WashBathParts(s32 partMask);
