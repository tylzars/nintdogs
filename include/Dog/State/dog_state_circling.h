#pragma once

struct DogObject;

void UpdateDogTailCircleState(struct DogObject *dog);
void UpdateDogCircleStartWalkLeft(struct DogObject *dog);
void UpdateDogCircleStartWalkRight(struct DogObject *dog);
void UpdateDogCircleStartTrotLeft(struct DogObject *dog);
void UpdateDogCircleStartTrotRight(struct DogObject *dog);
void UpdateDogCircleStartRunALeft(struct DogObject *dog);
void UpdateDogCircleStartRunARight(struct DogObject *dog);
void UpdateDogCircleStartRunBLeft(struct DogObject *dog);
void UpdateDogCircleStartRunBRight(struct DogObject *dog);
void UpdateDogCircleWalk(struct DogObject *dog);
void UpdateDogCircleTrot(struct DogObject *dog);
void UpdateDogCircleRunA(struct DogObject *dog);
void UpdateDogCircleRunB(struct DogObject *dog);
