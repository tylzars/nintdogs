#pragma once

struct DogObject;

void UpdateDogWalkToViewSpotState(struct DogObject *dog);
void UpdateDogToViewSpotWalk(struct DogObject *dog);
void UpdateDogToViewSpotWalkB(struct DogObject *dog);
void UpdateDogToViewSpotTrot(struct DogObject *dog);
void UpdateDogToViewSpotRun(struct DogObject *dog);
void UpdateDogToViewSpotRunForSize(struct DogObject *dog);
void UpdateDogToEdgeWalk(struct DogObject *dog);
void UpdateDogToEdgeWalkB(struct DogObject *dog);
void UpdateDogToEdgeTrot(struct DogObject *dog);
void UpdateDogToEdgeRun(struct DogObject *dog);
void UpdateDogToEdgeRunForSize(struct DogObject *dog);
