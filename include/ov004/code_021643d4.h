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
void UpdateDogState1182(struct DogObject *dog);
void UpdateDogState1181(struct DogObject *dog);
void UpdateDogState1183(struct DogObject *dog);
void UpdateDogState1184(struct DogObject *dog);
void UpdateDogState1185(struct DogObject *dog);
void UpdateDogState1186(struct DogObject *dog);
void UpdateDogState1188(struct DogObject *dog);
void UpdateDogState1187(struct DogObject *dog);
void UpdateDogWalkToDog(struct DogObject *dog, struct DogObject *otherDog);
void UpdateDogState1227(struct DogObject *dog);
void SetDogState1228RandomMotion(struct DogObject *dog);
BOOL UpdateDogState1228Motion(struct DogObject *dog, void *otherDog);
void UpdateDogState1228(struct DogObject *dog);
void UpdateDogState1229(struct DogObject *dog);
void UpdateDogState1230(struct DogObject *dog);
void UpdateDogState1231(struct DogObject *dog);
void UpdateDogState1232(struct DogObject *dog);
void UpdateDogState1233(struct DogObject *dog);
void UpdateDogState1234(struct DogObject *dog);
void UpdateDogState1189(struct DogObject *dog);
void UpdateDogState1190(struct DogObject *dog);
void UpdateDogRoadLookAtCamera(struct DogObject *dog);
BOOL UpdateDogRoadStop(struct DogObject *dog, s32 pose, BOOL leaveAtAnimEnd);
void UpdateDogState1191(struct DogObject *dog);
void UpdateDogState1192(struct DogObject *dog);
void UpdateDogState1193(struct DogObject *dog);
void UpdateDogState1203(struct DogObject *dog);
void UpdateDogState1204(struct DogObject *dog);
void UpdateDogRoadStopToState(struct DogObject *dog, s32 pose, s32 nextState, BOOL leaveAtAnimEnd);
void UpdateDogState1196(struct DogObject *dog);
void UpdateDogState1197(struct DogObject *dog);
void UpdateDogState1198(struct DogObject *dog);
void UpdateDogState1199(struct DogObject *dog);
void UpdateDogState1200(struct DogObject *dog);
void UpdateDogState1201(struct DogObject *dog);
void UpdateDogState1202(struct DogObject *dog);
void UpdateDogState1194(struct DogObject *dog);
void UpdateDogState1195(struct DogObject *dog);
BOOL UpdateDogRoadWalk(struct DogObject *dog, BOOL shouldCheckItem);
void UpdateDogState1222(struct DogObject *dog);
void UpdateDogState1205(struct DogObject *dog);
void UpdateDogState1206(struct DogObject *dog);
void UpdateDogState1207(struct DogObject *dog);
void UpdateDogState1208(struct DogObject *dog);
void UpdateDogState1209(struct DogObject *dog);
void UpdateDogState1210(struct DogObject *dog);
void UpdateDogState1211(struct DogObject *dog);
void UpdateDogState1212(struct DogObject *dog);
BOOL SetDogStateByItemDistance(void *dog, struct ItemObject *item, s32 distanceSquared, s32 itemRadius);
void UpdateDogState1213(struct DogObject *dog);
void UpdateDogState1214(struct DogObject *dog);
void UpdateDogState1215(struct DogObject *dog);
void UpdateDogState1217And1218(struct DogObject *dog, s32 walkFlags);
void UpdateDogState1218(struct DogObject *dog);
void UpdateDogState1216(struct DogObject *dog);
void UpdateDogState1217(struct DogObject *dog);
void UpdateDogState1219(struct DogObject *dog);
void UpdateDogState1220(struct DogObject *dog);
void UpdateDogState1221(struct DogObject *dog);
void UpdateDogState1223To1225(struct DogObject *dog);
void UpdateDogState1223(struct DogObject *dog);
void UpdateDogState1224(struct DogObject *dog);
void UpdateDogState1225(struct DogObject *dog);
void UpdateDogState1226(struct DogObject *dog);
void UpdateDogWalkPoop(struct DogObject *dog, s32 placeIndex);
void UpdateDogWalkPoopLeftStartB(struct DogObject *dog);
void UpdateDogWalkPoopRightStartB(struct DogObject *dog);
void UpdateDogWalkPoopStartA(struct DogObject *dog);
void UpdateDogWalkPoopLeftB(struct DogObject *dog);
void UpdateDogWalkPoopRightB(struct DogObject *dog);
void UpdateDogWalkPoopA(struct DogObject *dog);
void UpdateDogWalkPoopLeftEndB(struct DogObject *dog);
