#pragma once

struct DogObject;

// A dog's move target is put on the circle this far inside the field edge.
#define DOG_FIELD_EDGE_MARGIN 0x18000

void EnterDogToViewSpotPickGait(struct DogObject *dog);
void EnterDogToViewSpotWalk(struct DogObject *dog);
void EnterDogToViewSpotWalkB(struct DogObject *dog);
void EnterDogToViewSpotTrot(struct DogObject *dog);
void EnterDogToViewSpotRun(struct DogObject *dog);
void EnterDogToViewSpotRunForSize(struct DogObject *dog);
void EnterDogToEdgeWalk(struct DogObject *dog);
void EnterDogToEdgeWalkB(struct DogObject *dog);
void EnterDogToEdgeTrot(struct DogObject *dog);
void EnterDogToEdgeRun(struct DogObject *dog);
