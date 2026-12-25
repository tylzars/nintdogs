#pragma once

struct DogObject;

void UpdateDogCircleReplyWait(struct DogObject *dog);
void UpdateDogCircleReplyKeepAway(struct DogObject *dog);
void UpdateDogCircleReplyCircle(struct DogObject *dog);
void UpdateDogCircleReplyBite(struct DogObject *dog);
void UpdateDogCallDog(struct DogObject *dog);
void UpdateDogCallDogFollow(struct DogObject *dog);
void UpdateDogCallReplyWait(struct DogObject *dog);
void UpdateDogCallReplyKeepAway(struct DogObject *dog);
void UpdateDogCallReplyCall(struct DogObject *dog);
