#pragma once

#include "types.h"

struct ItemObject;
struct ParticleEmitter;

struct BalloonBurstPos {
    /* 0 */ Vec3 mPos;
};

struct BalloonWork {
    /* 00 */ s32 mKind;
    /* 04 */ BOOL mShrinking;
    /* 08 */ u8 mBurstProgress;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mNoBlowFrames;
    /* 10 */ u16 mFlightFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ BOOL mBurst;
    /* 18 */ struct SPLManager *mParticles;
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
