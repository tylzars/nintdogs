#pragma once

struct DogObject;

void EnterDogIdleSmellTouch(struct DogObject *dog);
void EnterDogIdleWhat(struct DogObject *dog);
void EnterDogIdleWaitTouchThenBite(struct DogObject *dog);
void EnterDogIdleHopThreaten(struct DogObject *dog);
void EnterDogIdleHop(struct DogObject *dog);
void EnterDogIdleShake(struct DogObject *dog);
void EnterDogIdleSubTrotTouchSide(struct DogObject *dog);
void EnterDogIdleSmell(struct DogObject *dog);
void EnterDogFrontRowWait(struct DogObject *dog);
void EnterDogCircleStartWalkLeft(struct DogObject *dog);
void EnterDogCircleStartWalkRight(struct DogObject *dog);
void EnterDogCircleStartTrotLeft(struct DogObject *dog);
void EnterDogCircleStartTrotRight(struct DogObject *dog);
void EnterDogCircleStartRunALeft(struct DogObject *dog);
void EnterDogCircleStartRunARight(struct DogObject *dog);
void EnterDogCircleStartRunBLeft(struct DogObject *dog);
void EnterDogCircleStartRunBRight(struct DogObject *dog);
void EnterDogCircleWalk(struct DogObject *dog);
void EnterDogCircleTrot(struct DogObject *dog);
void EnterDogCircleRunA(struct DogObject *dog);
void EnterDogCircleRunB(struct DogObject *dog);
void EnterDogCloseUpBite(struct DogObject *dog);
void EnterDogCloseUpPullLeft(struct DogObject *dog);
void EnterDogCloseUpPullRight(struct DogObject *dog);
void SetDogScatteredViewSpot(struct DogObject *dog);
void EnterDogScatteredViewSpotWalk(struct DogObject *dog);
void EnterDogScatteredViewSpotWalkB(struct DogObject *dog);
