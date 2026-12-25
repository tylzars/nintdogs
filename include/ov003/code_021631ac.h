#pragma once

struct DogObject;

void EnterDogIdleSubBow(struct DogObject *dog);
void EnterDogIdleSubTrot(struct DogObject *dog);
void EnterDogIdleHopOrDig(struct DogObject *dog);
void EnterDogIdleRun(struct DogObject *dog);
void EnterDogIdleCallStart(struct DogObject *dog);
void EnterDogIdleWaitSideways(struct DogObject *dog);
void EnterDogIdleWaitTouchSide(struct DogObject *dog);
void EnterDogIdleWalkPoop(struct DogObject *dog);
void EnterDogIdleCallFar(struct DogObject *dog);
void EnterDogTrickJumpH(struct DogObject *dog);
void EnterDogIdleDig(struct DogObject *dog);
void EnterDogTrickJumpG(struct DogObject *dog);
void EnterDogIdleThreaten(struct DogObject *dog);
void EnterDogIdleCallNear(struct DogObject *dog);
