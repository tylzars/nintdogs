#pragma once

#include "types.h"

struct ItemObject;
struct ParticleEmitter;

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

void UpdateBubbleState(struct ItemObject *item);
void UpdateBubbleMoveLevel(struct ItemObject *item);
void InitBalloonItem(struct ItemObject *item, s32 *heap);
void RemoveBalloon(struct ItemObject *item);
void EnterBalloonInView(struct ItemObject *item);
void EnterBalloonState(struct ItemObject *item);
void PlaceBalloonBurstEmitter(struct ParticleEmitter *emitter);
void BurstBalloon(struct ItemObject *item);
void PushBalloonFromItems(struct ItemObject *item, s32 radius);
void BounceBalloonOffDog(struct ItemObject *item, Vec3 *contact);
void BounceBalloonOnFloor(struct ItemObject *item, Vec3 *push);
