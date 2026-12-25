#pragma once

struct DogObject;

void EnterDogBowlEatB(struct DogObject *dog);
void EnterDogBowlTouchedSitDown(struct DogObject *dog);
void EnterDogBowlTouchedSitHeadShake(struct DogObject *dog);
void EnterDogBowlTouchedSit(struct DogObject *dog);
void EnterDogBowlWalkBackwardSated(struct DogObject *dog);
void EnterDogBowlWalkBackwardEmpty(struct DogObject *dog);
void EnterDogBowlSitDownLeft(struct DogObject *dog);
void EnterDogBowlSitDownRight(struct DogObject *dog);
void EnterDogBowlSmell(struct DogObject *dog);
void EnterDogBowlEatEmpty(struct DogObject *dog);
void EnterDogCatchBringRun(struct DogObject *dog);
void EnterDogCatchBringSit(struct DogObject *dog);
void EnterDogRopeItemRunHopRight(struct DogObject *dog);
void EnterDogRopeItemRunHopLeft(struct DogObject *dog);
void EnterDogRopeItemJumpA(struct DogObject *dog);
void EnterDogRopeItemHopH(struct DogObject *dog);
void EnterDogRopeItemHopA(struct DogObject *dog);
void EnterDogRopeItemHopSide(struct DogObject *dog);
void EnterDogRopeItemCrawlStart(struct DogObject *dog);
void EnterDogRopeItemSlipA(struct DogObject *dog);
void EnterDogRopeItemSlipB(struct DogObject *dog);
void EnterDogRopeItemSlipEnd(struct DogObject *dog);
void EnterDogRopeItemStepLeft(struct DogObject *dog);
void EnterDogRopeItemStepRight(struct DogObject *dog);
void EnterDogRopeItemRunToCamera(struct DogObject *dog);
void EnterDogPianoSitDown(struct DogObject *dog);
void EnterDogSitSingNotes(struct DogObject *dog);
void EnterDogJoinQueue(struct DogObject *dog);
void EnterDogLeadQueue(struct DogObject *dog);
void EnterDogFollowQueue(struct DogObject *dog);
void EnterDogCarryTrophyToSpot(struct DogObject *dog);
void SetDogRandomNearTargets(struct DogObject *dog);
void SetDogRandomFarTargets(struct DogObject *dog);
void SetDogRandomNearFaceTarget(struct DogObject *dog);
