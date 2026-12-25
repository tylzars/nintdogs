#pragma once

struct DogObject;

void EnterDogTargetPlacedItem(struct DogObject *dog);
void EnterDogTargetHeldItem(struct DogObject *dog);
void EnterDogBringItemWalk(struct DogObject *dog);
void EnterDogBringItemTrot(struct DogObject *dog);
void EnterDogBringItemRunA(struct DogObject *dog);
void EnterDogBringItemRunD(struct DogObject *dog);
void EnterDogBringItemRunB(struct DogObject *dog);
void EnterDogBringItemRunC(struct DogObject *dog);
void EnterDogChaseItemWalk(struct DogObject *dog);
void EnterDogChaseItemTrot(struct DogObject *dog);
void EnterDogChaseItemRunA(struct DogObject *dog);
void EnterDogChaseItemRunD(struct DogObject *dog);
