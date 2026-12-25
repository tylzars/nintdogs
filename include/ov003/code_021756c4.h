#pragma once

#include "types.h"

struct DogObject;

void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL checkPenPos, BOOL setFace,
                            BOOL allowPose, BOOL allowRubAnim, BOOL canEnd, s16 longRubAnimId, s16 rubAnimId,
                            s8 longRubWinkKind, s8 rubWinkKind);
void UpdateDogIdleSubBow(struct DogObject *dog);
BOOL UpdateDogLookAtTouch(struct DogObject *dog);
void UpdateDogIdleSubTrot(struct DogObject *dog);
void UpdateDogIdleHopOrDig(struct DogObject *dog);
void UpdateDogIdleRun(struct DogObject *dog);
void NopUpdateDogIdleCallStart(struct DogObject *dog);
void UpdateDogIdleWaitSideways(struct DogObject *dog);
void UpdateDogIdleWaitTouchSide(struct DogObject *dog);
void UpdateDogIdleWalkPoop(struct DogObject *dog);
void UpdateDogIdleCallState(struct DogObject *dog, BOOL useNearTarget);
void UpdateDogIdleCallFar(struct DogObject *dog);
void UpdateDogTrickJumpH(struct DogObject *dog);
void UpdateDogIdleDig(struct DogObject *dog);
void UpdateDogTrickJumpG(struct DogObject *dog);
void UpdateDogIdleThreaten(struct DogObject *dog);
void UpdateDogIdleCallNear(struct DogObject *dog);
void UpdateDogIdleSmellTouch(struct DogObject *dog);
void UpdateDogIdleWhat(struct DogObject *dog);
void UpdateDogIdleWaitTouchThenBite(struct DogObject *dog);
void UpdateDogIdleHopThreaten(struct DogObject *dog);
void UpdateDogIdleHop(struct DogObject *dog);
void UpdateDogIdleShake(struct DogObject *dog);
void UpdateDogIdleSubTrotTouchSide(struct DogObject *dog);
void UpdateDogIdleSmell(struct DogObject *dog);
void UpdateDogFrontRowWait(struct DogObject *dog);
