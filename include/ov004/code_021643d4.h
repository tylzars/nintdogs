#pragma once

#include "types.h"

struct DogObject;
struct ItemObject;

struct DogEmitterOffsets {
    /* 0 */ Vec3 mOffsets[3];
};

struct CameraPosVec {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

extern u16 gRoadWaitOrSitOddsByDogKind[5];

extern u16 gRoadLookModeOddsByDogKind[5];

void SetDogRoadTargetAndSpeed(struct DogObject *dog);
BOOL SetDogRandomRoadWalkGait(struct DogObject *dog);
BOOL SetDogRandomRoadGait(struct DogObject *dog);
BOOL TryReactToDogCollision(struct DogObject *dog, struct DogObject *otherDog);
void UpdateDogMeetPulledRefuse(struct DogObject *dog);
void UpdateDogMeetWalk(struct DogObject *dog);
void UpdateDogMeetHopToUpC(struct DogObject *dog);
void UpdateDogMeetRefuseUp(struct DogObject *dog);
void UpdateDogMeetHopToWait(struct DogObject *dog);
void UpdateDogMeetWaitE(struct DogObject *dog);
void UpdateDogMeetRun(struct DogObject *dog);
void UpdateDogMeetUpC(struct DogObject *dog);
void UpdateDogWalkToDog(struct DogObject *dog, struct DogObject *otherDog);
void UpdateDogMeetHopAtDog(struct DogObject *dog);
void SetDogMeetCallRandomMotion(struct DogObject *dog);
BOOL UpdateDogMeetCallMotion(struct DogObject *dog, void *otherDog);
void UpdateDogMeetCall(struct DogObject *dog);
void UpdateDogMeetWaitC(struct DogObject *dog);
void UpdateDogMeetStandToDown(struct DogObject *dog);
void UpdateDogMeetDown(struct DogObject *dog);
void UpdateDogMeetSmellDog(struct DogObject *dog);
void UpdateDogMeetBumpedHop(struct DogObject *dog);
void UpdateDogMeetBumpedRun(struct DogObject *dog);
void UpdateDogWalkStart(struct DogObject *dog);
void UpdateDogWalkStartLookCamera(struct DogObject *dog);
void UpdateDogRoadLookAtCamera(struct DogObject *dog);
BOOL UpdateDogRoadStop(struct DogObject *dog, s32 pose, BOOL leaveAtAnimEnd);
void UpdateDogWalkStopWaitLookCamera(struct DogObject *dog);
void UpdateDogWalkStopWaitE(struct DogObject *dog);
void UpdateDogWalkStopSit(struct DogObject *dog);
void UpdateDogWalkStopSitLeftToStand(struct DogObject *dog);
void UpdateDogWalkStopSitRightToStand(struct DogObject *dog);
void UpdateDogRoadStopToState(struct DogObject *dog, s32 pose, s32 nextState, BOOL leaveAtAnimEnd);
void UpdateDogWalkStopWait(struct DogObject *dog);
void UpdateDogWalkStopWaitToWaitE(struct DogObject *dog);
void UpdateDogWalkStopStandToSit(struct DogObject *dog);
void UpdateDogWalkStopStandToSitLeft(struct DogObject *dog);
void UpdateDogWalkStopStandToSitRight(struct DogObject *dog);
void UpdateDogWalkStopSitLeftStartE(struct DogObject *dog);
void UpdateDogWalkStopSitRightStartE(struct DogObject *dog);
void UpdateDogWalkStopSitLeft(struct DogObject *dog);
void UpdateDogWalkStopSitRight(struct DogObject *dog);
BOOL UpdateDogRoadWalk(struct DogObject *dog, BOOL shouldCheckItem);
void UpdateDogWalkItemWalkOn(struct DogObject *dog);
void UpdateDogWalkRoadWalk(struct DogObject *dog);
void UpdateDogWalkRoadTrot(struct DogObject *dog);
void UpdateDogWalkRoadRunA(struct DogObject *dog);
void UpdateDogWalkRoadRunB(struct DogObject *dog);
void UpdateDogWalkRoadJumpB(struct DogObject *dog);
void UpdateDogWalkRoadJumpC(struct DogObject *dog);
void UpdateDogWalkRoadJumpD(struct DogObject *dog);
void UpdateDogWalkRoadJumpE(struct DogObject *dog);
BOOL SetDogStateByItemDistance(void *dog, struct ItemObject *item, s32 distanceSquared, s32 itemRadius);
void UpdateDogWalkItemChase(struct DogObject *dog);
void UpdateDogWalkItemPulledCall(struct DogObject *dog);
void UpdateDogWalkItemWalkBackward(struct DogObject *dog);
void UpdateDogWalkItemCrawlBAndHop(struct DogObject *dog, s32 walkFlags);
void UpdateDogWalkItemHop(struct DogObject *dog);
void UpdateDogWalkItemCrawlA(struct DogObject *dog);
void UpdateDogWalkItemCrawlB(struct DogObject *dog);
void UpdateDogWalkItemSmell(struct DogObject *dog);
void UpdateDogWalkItemEat(struct DogObject *dog);
void UpdateDogWalkItemFung(struct DogObject *dog);
void UpdateDogWalkLeaveWait(struct DogObject *dog);
void UpdateDogWalkLeaveWaitA(struct DogObject *dog);
void UpdateDogWalkLeaveWaitC(struct DogObject *dog);
void UpdateDogWalkLeaveThreaten(struct DogObject *dog);
void UpdateDogWalkLeaveRun(struct DogObject *dog);
void UpdateDogWalkPoop(struct DogObject *dog, s32 placeIndex);
void UpdateDogWalkPoopLeftStartB(struct DogObject *dog);
void UpdateDogWalkPoopRightStartB(struct DogObject *dog);
void UpdateDogWalkPoopStartA(struct DogObject *dog);
void UpdateDogWalkPoopLeftB(struct DogObject *dog);
void UpdateDogWalkPoopRightB(struct DogObject *dog);
void UpdateDogWalkPoopA(struct DogObject *dog);
void UpdateDogWalkPoopLeftEndB(struct DogObject *dog);
