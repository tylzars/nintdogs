#pragma once

#include "types.h"

#define BATH_POINT_CYLINDER_START 0
#define BATH_POINT_CYLINDER_END 1
#define BATH_POINT_SIDE_FACES_LEFT 2
#define BATH_POINT_SIDE_FACES_RIGHT 3
#define BATH_POINT_UPPER_FACES_LEFT 4
#define BATH_POINT_UPPER_FACES_RIGHT 5
#define BATH_POINT_BREED_OFFSET 6

struct ParticleEmitter;

struct BathAxisVec {
    /* 0 */ Vec3 mAxis;
    /* c */ s32 pad_0c[1];
};

extern const s32 gBathPoint6RadiusScales[];
extern s32 gBathPart2OffsetScale;
extern s32 gBathPart7RadiusScale;
extern s32 gBathPart3RadiusScale;
extern s32 gBathPart2RadiusScale;
extern s32 gBathPart1RadiusScale;
extern s32 gBathPart0RadiusScale;

extern const Vec3 gBathPoint6Offsets[22];
extern s32 gBathPart5RadiusScale;
extern s32 gBathSideOffsetZ;
extern s32 gBathSideOffsetY;
extern s32 gBathSideOffsetX;
extern s32 gBathPoint4Offset;
extern s32 gBathPoint1Offset;
extern s32 gBathPoint0Offset;
extern s16 gBathPartPercents[];
extern struct Bath *gBath;

void RinseBathParts(s32 parts);
s32 GetBathCleanColor(void);
void UpdateBath(void);
struct Bath *GetBathRootNode(void);
void GetBathEmitterPoint(void *dog, s32 emitterPoint, Vec3 *outPos);
void GetBathPart5Sphere(void *dog, Vec3 *outPos, s32 *outRadius);
void GetBathPart6Sphere(void *dog, Vec3 *outPos, s32 *outRadius);
void GetBathPartSphere(void *dog, s32 part, Vec3 *outPos, s32 *outRadius);
void CreateBathEmitterData(s32 *heap);
void UpdateBathEmitter52(struct ParticleEmitter *emitter);
void DropBathParticle(struct ParticleEmitter *emitter, s32 part);
void UpdateBathRinse(void);
void UpdateBathEmitter42(struct ParticleEmitter *emitter);
void UpdateBathEmitter43Part1(struct ParticleEmitter *emitter);
void UpdateBathEmitter43Part2(struct ParticleEmitter *emitter);
