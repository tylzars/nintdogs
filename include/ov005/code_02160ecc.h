#pragma once

#include "types.h"

struct BathAxisVec;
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

void UpdateBathEmitter43Part2(struct ParticleEmitter *emitter);
void UpdateBathEmitter43Part1(struct ParticleEmitter *emitter);
void UpdateBathEmitter42(struct ParticleEmitter *emitter);
void UpdateBathRinse(void);
void DropBathParticle(struct ParticleEmitter *emitter, s32 part);
void UpdateBathEmitter52(struct ParticleEmitter *emitter);
void CreateBathEmitterData(s32 *heap);
void GetBathPartSphere(void *dog, s32 part, Vec3 *outPos, s32 *outRadius);

struct Unkov005_02165fa4;

extern const Vec3 gBathPoint6Offsets[22];
extern s32 gBathPart5RadiusScale;
extern s32 gBathSideOffsetZ;
extern s32 gBathSideOffsetY;
extern s32 gBathSideOffsetX;
extern s32 gBathPoint4Offset;
extern s32 gBathPoint1Offset;
extern s32 gBathPoint0Offset;
extern s16 gBathPartPercents[];
extern struct Unkov005_02165fa4 *gBath;

void GetBathPart6Sphere(void *dog, Vec3 *outPos, s32 *outRadius);
void GetBathPart5Sphere(void *dog, Vec3 *outPos, s32 *outRadius);
void GetBathEmitterPoint(void *dog, s32 emitterPoint, Vec3 *outPos);
struct Unkov005_02165fa4 *GetBathRootNode(void);
void UpdateBath(void);
s32 GetBathCleanColor(void);
void RinseBathParts(s32 parts);
