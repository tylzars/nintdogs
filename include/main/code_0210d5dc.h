#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct ParticleEmitter;
struct SoundEmitter;
struct ItemObject;
struct BubbleWork;
struct BalloonBurstPos;

struct BubbleWork {
    /* 00 */ s16 mSpawnTimer;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mPresent;
    /* 08 */ s32 mLaunchRequested;
    /* 0c */ s32 mSize;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mLifeTimer;
    /* 18 */ s32 mRising;
    /* 1c */ struct ParticleEmitter *mEmitter;
};

struct BalloonBurstPos {
    /* 0 */ Vec3 mPos;
};

extern s16 gBalloonBurstScale;
extern struct BalloonBurstPos gBalloonBurstPos;

void BounceBalloonOnFloor(struct ItemObject *item, Vec3 *push);
void BounceBalloonOffDog(struct ItemObject *item, Vec3 *contact);
void PushBalloonFromItems(struct ItemObject *item, s32 radius);
void BurstBalloon(struct ItemObject *item);
void PlaceBalloonBurstEmitter(struct ParticleEmitter *emitter);
void EnterBalloonState(struct ItemObject *item);
void EnterBalloonInView(struct ItemObject *item);
void RemoveBalloon(struct ItemObject *item);
void InitBalloonItem(struct ItemObject *item, s32 *heap);
void UpdateBubbleMoveLevel(struct ItemObject *item);
void UpdateBubbleState(struct ItemObject *item);
