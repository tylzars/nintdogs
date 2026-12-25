#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207cf7c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"

struct DogObject;
struct WanderPoint;
struct Motion;
struct ParticleEmitter;
void SetRandomDogSubAnimOrAngle(struct DogObject *dog, BOOL isRandom);
void UpdateDogAnimParticle(struct DogObject *dog, BOOL isLeaving);
void UpdateDogState94(struct DogObject *dog);
void UpdateDogState95(struct DogObject *dog);
void UpdateDogState96(struct DogObject *dog);
void UpdateDogState155(struct DogObject *dog);
void UpdateDogState97(struct DogObject *dog);
void UpdateDogState98(struct DogObject *dog);
void UpdateDogState99(struct DogObject *dog);
void UpdateDogState125(struct DogObject *dog);
void UpdateDogState126(struct DogObject *dog);
void UpdateDogState127(struct DogObject *dog);
void UpdateDogState128(struct DogObject *dog);
void UpdateDogState129(struct DogObject *dog);
void UpdateDogState130(struct DogObject *dog);
void UpdateDogRandomParticle(struct DogObject *dog);
void UpdateDogState117(struct DogObject *dog);
void UpdateDogState118(struct DogObject *dog);
void UpdateDogState119(struct DogObject *dog);
void UpdateDogState120(struct DogObject *dog);
void UpdateDogState121(struct DogObject *dog);
void UpdateDogState122(struct DogObject *dog);
void UpdateDogState123(struct DogObject *dog);
void UpdateDogState124(struct DogObject *dog);
void UpdateDogState91(struct DogObject *dog);
void UpdateDogState92(struct DogObject *dog);
void UpdateDogState93(struct DogObject *dog);
void UpdateDogState143(struct DogObject *dog);
void UpdateDogState144(struct DogObject *dog);
void UpdateDogState145(struct DogObject *dog);
void UpdateDogState146(struct DogObject *dog);
void UpdateDogState147(struct DogObject *dog);
void UpdateDogState148(struct DogObject *dog);
void UpdateDogState149(struct DogObject *dog);
void UpdateDogSubAnimBySubPose(struct DogObject *dog, s32 subPose);
void UpdateDogState150(struct DogObject *dog);
void UpdateDogState151(struct DogObject *dog);
void UpdateDogState152(struct DogObject *dog);
void UpdateDogState153(struct DogObject *dog);
void UpdateDogState154(struct DogObject *dog);
void UpdateDogState598And599(void *object, BOOL setsState597);
void UpdateDogState597(struct DogObject *dog);
void UpdateDogState598(struct DogObject *dog);
void UpdateDogState599(struct DogObject *dog);
BOOL TryDogHeldItemEvent(struct DogObject *dog);
void UpdateDogState600(struct DogObject *dog);
void UpdateDogState601(struct DogObject *dog);
void UpdateDogState602(struct DogObject *dog);
void UpdateDogState603(struct DogObject *dog);
void UpdateDogState604(struct DogObject *dog);
void UpdateDogState605(struct DogObject *dog);
void UpdateDogState606(struct DogObject *dog);
void UpdateDogState607(struct DogObject *dog);
void UpdateDogState608(struct DogObject *dog);
void UpdateDogState609(struct DogObject *dog);
void UpdateDogState610(struct DogObject *dog);
void UpdateDogState611(struct DogObject *dog);
void UpdateDogState612(struct DogObject *dog);
void UpdateDogState613(struct DogObject *dog);
void UpdateDogState614(struct DogObject *dog);
void UpdateDogState615(struct DogObject *dog);
void UpdateDogState616(struct DogObject *dog);
void UpdateDogState617(struct DogObject *dog);
void UpdateDogState618(struct DogObject *dog);
void UpdateDogState619(struct DogObject *dog);
void UpdateDogState1036(struct DogObject *dog);
void UpdateDogState1037(struct DogObject *dog);
void UpdateDogState1038(struct DogObject *dog);
void UpdateDogState1039(struct DogObject *dog);
void UpdateDogState1034(struct DogObject *dog);
void UpdateDogState1035(struct DogObject *dog);
void UpdateDogState1040(struct DogObject *dog);
void UpdateDogState1041(struct DogObject *dog);
void UpdateDogState1042(struct DogObject *dog);
void UpdateDogState1131(struct DogObject *dog);
void UpdateDogState1132To1135(struct DogObject *dog);
void UpdateDogState1132(struct DogObject *dog);
void UpdateDogState1133(struct DogObject *dog);
void UpdateDogState1134(struct DogObject *dog);
void UpdateDogState1135(struct DogObject *dog);
void UpdateDogState1136To1142(struct DogObject *dog, BOOL mayStartState, BOOL mayDropTarget);
void UpdateDogState1136(struct DogObject *dog);
void UpdateDogState1137(struct DogObject *dog);
void UpdateDogState1138(struct DogObject *dog);
void UpdateDogState1139(struct DogObject *dog);
void UpdateDogState1140(struct DogObject *dog);
void UpdateDogState1141(struct DogObject *dog);
void UpdateDogState1142(struct DogObject *dog);
void UpdateDogState1143(struct DogObject *dog);
void UpdateDogState1144(struct DogObject *dog);
void UpdateDogState1145(struct DogObject *dog);
void UpdateDogState1146(struct DogObject *dog);
BOOL IsDogAtMoveTarget(struct DogObject *dog);
BOOL IsDogNearMoveTarget(struct DogObject *dog);
void RequestEventForTouchingDogs(struct DogObject *dog);
s32 MoveDogTowardCamera(struct DogObject *dog);
void UpdateDogState1147(struct DogObject *dog);
void UpdateDogState1148(struct DogObject *dog);
void UpdateDogState1149(struct DogObject *dog);
void UpdateDogState1150(struct DogObject *dog);
void UpdateDogState1151(struct DogObject *dog);
void UpdateDogRandomAim(struct DogObject *dog, Vec3 *target);
void SetMapToolData(void *data);
void *GetMapToolEntry(s32 group, s32 index);
struct WanderPoint *CreateWanderPoint();
void AdvanceWanderPoint(struct WanderPoint *point);
s32 IsWanderPointActive(struct WanderPoint *point);
void GetWanderPointPos(struct WanderPoint *point, Vec3 *pos);
void ComputeMiddleJointPos(Vec3 *out, s32 startX, s32 startY, s32 startZ, s32 endX, s32 endY, s32 endZ, s32 startLength,
                           s32 endLength, s32 bendX, s32 bendY, s32 bendZ);
s32 MeasureSquaredDistanceToLine(void *point, void *lineStart, void *lineEnd);
void ComputeLinePlanePoint(void *out, const void *lineStart, const void *lineEnd, const void *planePoint,
                           const void *normal);
BOOL DoesFloorSegmentCross(const void *firstStart, const void *firstEnd, const void *secondStart,
                           const void *secondEnd);
BOOL IsPointInTurnedRect(const void *point, const void *center, s32 sine, s32 cosine, s32 width, s32 depth);
BOOL IsPointBetweenCorners(const void *point, s32 firstAxisX, s32 firstAxisZ, s32 secondAxisX, s32 secondAxisZ,
                           s32 highX, s32 highZ, s32 lowX, s32 lowZ);
BOOL CollideWithTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                          u16 angle, s32 height, s32 width, s32 depth);
BOOL ClampIntoTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                        u16 angle, s32 height, s32 width, s32 depth);
s32 CollideWithOrientedBox(Vec3 *pos, Vec3 *prevPos, s32 radius, Vec3 *pushOffset, MtxFx43 *boxMtx, s32 boxHeight,
                           s32 width, s32 depth, s32 canStep);
BOOL IsFloorDotPositive(Vec3 *first, Vec3 *second);
BOOL IsDotPositive(Vec3 *first, Vec3 *second);
s32 GetFrontOrSideSector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 GetFourWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 GetEightWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 MeasureSquaredFloorDistance(Vec3 *first, Vec3 *second);
void ResetDogEmitterSlots(void *owner);
void UpdateDogEmitters(struct DogObject *dog);
s32 FindDogEmitterSlot(struct DogObject *dog, s32 resourceId, s32 anchor);
s32 CreateDogEmitter(void *owner, s32 resourceId, s32 sizeMode, s32 axisMode, s32 anchor, s16 size, Vec3 *axisOffset,
                     Vec3 *offset, s32 killParticles);
s32 CreateDogSizedEmitter(void *owner, s32 resourceId, s32 anchor, void *offset, s32 killParticles);
void DeleteDogEmitter(void *owner, s32 slot);
void DeleteDogEmitterByResource(void *dog, s32 resourceId, s32 anchor);
void DeleteAllDogEmitters(struct DogObject *dog);
void SetupEmitterAtViewOffset(struct DogObject *dog, struct ParticleEmitter *emitter, Vec3 *basePos, Vec3 *viewOffset);
void SetupDog0Emitter15(struct ParticleEmitter *emitter);
void SetupDog1Emitter15(struct ParticleEmitter *emitter);
void SetupDog2Emitter15(struct ParticleEmitter *emitter);
void SetupDog0Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDogEmitterAbove(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterAboveDog0(struct ParticleEmitter *emitter);
void SetupEmitterAboveDog1(struct ParticleEmitter *emitter);
void SetupEmitterAboveDog2(struct ParticleEmitter *emitter);
void SetupDogEmitterOnLeft(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog0(struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog1(struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog2(struct ParticleEmitter *emitter);
void SetupDogEmitterOnRight(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog0(struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog1(struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog2(struct ParticleEmitter *emitter);
void SetupDog0Emitter16(struct ParticleEmitter *emitter);
void SetupDog1Emitter16(struct ParticleEmitter *emitter);
void SetupDog2Emitter16(struct ParticleEmitter *emitter);
void SetupDogEmitter108(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDogEmitter109(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog1FloorEmitter(struct ParticleEmitter *emitter);
void SetupDog2FloorEmitter(struct ParticleEmitter *emitter);
void SetupDog0Emitter51(struct ParticleEmitter *emitter);
void SetupDog1Emitter51(struct ParticleEmitter *emitter);
void SetupDog2Emitter51(struct ParticleEmitter *emitter);
void SetupDog0FloorEmitter(struct ParticleEmitter *emitter);
