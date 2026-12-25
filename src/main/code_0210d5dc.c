#include "main/code_0210d5dc.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "main/code_0210de64.h"
#include "main/code_0210e4ac.h"
#include "main/code_02112af0.h"

s16 gBalloonBurstScale;
struct BalloonBurstPos gBalloonBurstPos;

void UpdateBubbleState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            UpdateBubbleState2(item);
            return;
        case 3:
            UpdateBubbleState3(item);
            return;
        case 1:
            UpdateBubbleState1(item);
            return;
        case 0:
        default:
            return;
    }
}

void UpdateBubbleMoveLevel(struct ItemObject *item) {
    item->mStatus.mMoveLevel += 0xc000;
    UpdateMoveLevel(&item->mStatus.mMoveLevel, &item->mMotion.mVelocity, 0, 0, 0);
}

void InitBalloonItem(struct ItemObject *item, s32 *heap) {
    struct BalloonWork *work;
    struct EffectSystem *system;
    struct SPLManager *particles;

    InitItem(item, 0x31);
    item->mEnterStateCallback = EnterBalloonState;
    item->mUpdateStateCallback = UpdateBalloonState;
    item->mRemoveCallback = RemoveBalloon;
    item->mMoveLevelCallback = UpdateBalloonMoveLevel;
    item->mWork = HeapAlloc(heap, 0x1c);
    work = item->mWork;
    if (!work) {
        return;
    }
    system = gEffects;
    particles = system ? system->mManager : 0;
    work->mParticles = particles;
    work->mFlightFrames = 0;
}

void RemoveBalloon(struct ItemObject *item) {
    HideItem(item);
}

void EnterBalloonInView(struct ItemObject *item) {
    struct ItemManager *random;
    s32 seed;
    struct BalloonWork *work;
    u16 look;
    Vec3 *eye;
    Vec3 *flat;
    Vec3 down;
    Vec3 toward;
    Vec3 side;
    Vec3 eyeCopy;

    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    work = item->mWork;
    random->mRandomSeed[0] = seed;
    look = (u32) ((u16) seed * 3) >> 0x10;
    item->mModelObject.mModelFlags |= 8;
    item->mModelObject.mMatId = look;
    item->mModelObject.mShpId = look;
    work->mKind = look;
    work->mShrinking = 0;
    work->mBurstProgress = 0;
    item->mModelObject.mScale.x = BALLOON_SCALE_MIN;
    item->mModelObject.mScale.y = BALLOON_SCALE_MIN;
    item->mModelObject.mScale.z = BALLOON_SCALE_MIN;
    work->mBurst = 0;
    GetFieldControl(item->mStatus.mControlIndex);
    eye = &eyeCopy;
    *eye = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&item->mMotion.mPos, eye, &toward);
    flat = &toward;
    toward.y = 0;
    NormalizeAndGetLength(flat, flat);
    down.x = 0;
    down.z = 0;
    down.y = -0x1000;
    VEC_CrossProduct(&toward, &down, &side);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = toward.x;
    item->mMotion.mRotation.mRows[1].y = toward.y;
    item->mMotion.mRotation.mRows[1].z = toward.z;
    item->mMotion.mRotation.mRows[2].x = down.x;
    item->mMotion.mRotation.mRows[2].y = down.y;
    item->mMotion.mRotation.mRows[2].z = down.z;
    item->mStatus.mReactionOverride = 0;
    ShowItem(item);
    SetupItemSound(&item->mSound, item->mStatus.mKind);
}

void EnterBalloonState(struct ItemObject *item) {
    s32 state;
    struct BalloonWork *work;

    state = item->mStatus.mState;
    switch (state) {
        case 0:
            HideItem(item);
            return;
        case 2:
            EnterBalloonInView(item);
            return;
        case 1:
            work = item->mWork;
            work->mFlightFrames = 0;
            item->mStatus.mReactionOverride = 2;
            return;
        case 3:
        default:
            return;
    }
}

void PlaceBalloonBurstEmitter(struct ParticleEmitter *emitter) {
    if (!emitter) {
        return;
    }
    emitter->mPosition.x = gBalloonBurstPos.mPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = gBalloonBurstPos.mPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = gBalloonBurstPos.mPos.z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = gBalloonBurstScale;
}

void BurstBalloon(struct ItemObject *item) {
    struct BalloonWork *work;
    s32 look;
    Vec3 viewPos;

    work = item->mWork;
    ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &viewPos);
    PlayItemSoundValueAt(&item->mSound, 6, item->mModelObject.mScale.x, &viewPos);
    work->mBurst = 1;
    gBalloonBurstScale = item->mModelObject.mScale.x;
    gBalloonBurstPos.mPos = item->mMotion.mPos;
    look = work->mKind;
    switch (look) {
        case 0:
            CreateEmitterAtOrigin(work->mParticles, 1, PlaceBalloonBurstEmitter);
            break;
        case 1:
            CreateEmitterAtOrigin(work->mParticles, 2, PlaceBalloonBurstEmitter);
            break;
        case 2:
            CreateEmitterAtOrigin(work->mParticles, 0, PlaceBalloonBurstEmitter);
            break;
    }
    CreateEmitterAtOrigin(work->mParticles, 3, PlaceBalloonBurstEmitter);
    CreateEmitterAtOrigin(work->mParticles, 4, PlaceBalloonBurstEmitter);
    RequestItemRemoval(item);
    RemoveFieldItem(item->mStatus.mKind);
}

// Pushes the balloon away from items it overlaps
void PushBalloonFromItems(struct ItemObject *item, s32 radius) {
    s32 i;
    s32 index;
    s32 step;
    struct ItemObject *other;
    s32 otherScale;
    s32 reach;
    s32 diffX;
    s32 negReach;
    s32 diffY;
    s32 diffZ;
    s32 pushX;
    Vec3 *pos;
    Vec3 *velocity;
    Vec3 *push;
    Vec3 sum;
    Vec3 diff;

    push = (Vec3 *) &sum.x;
    push->x = 0;
    push->y = 0;
    push->z = 0;
    index = item->mItemIndex;
    if ((index & 3) == (gDisplaySettings->mFinishedFrames & 3)) {
        i = (s16) (index + 1);
        index = 7;
        step = 1;
    } else {
        i = 6;
        step = -1;
    }
    while (i <= index) {
        other = GetItemOrNull_inline(i);
        if (other) {
            otherScale = other->mModelObject.mScale.x;
            reach = radius + MUL_FIXED12_ROUNDED(otherScale, 0x166c);
            VEC_Subtract(&item->mMotion.mPos, &other->mMotion.mPos, &diff);
            diffX = diff.x;
            if (diffX < reach) {
                negReach = -reach;
                if (diffX > negReach && (diffY = diff.y) < reach && diffY > negReach && (diffZ = diff.z) < reach &&
                    diffZ > negReach) {
                    if (diffX > 0) {
                        sum.x += reach - diffX;
                    } else {
                        sum.x += diffX - reach;
                    }
                    if (diffY > 0) {
                        sum.y += (reach - diffY << 1);
                    } else {
                        sum.y += (diffY - reach << 1);
                    }
                    if (diffZ > 0) {
                        sum.z += reach - diffZ;
                    } else {
                        sum.z += diffZ - reach;
                    }
                }
            }
        }
        i = (s16) (i + step);
    }
    if (sum.x > 0xa4) {
        sum.x = 0xa4;
    }
    pushX = sum.x;
    if (sum.y > 0xa4) {
        sum.y = 0xa4;
    }
    if (sum.z > 0xa4) {
        sum.z = 0xa4;
    }
    if (pushX < -0xa4) {
        sum.x = -0xa4;
    }
    if (sum.y < -0xa4) {
        sum.y = -0xa4;
    }
    if (sum.z < -0xa4) {
        sum.z = -0xa4;
    }
    pos = &item->mMotion.mPos;
    VEC_Add(pos, &sum, pos);
    velocity = &item->mMotion.mVelocity;
    sum.x >>= 3;
    sum.y >>= 3;
    sum.z >>= 3;
    VEC_Add(velocity, &sum, velocity);
}

void BounceBalloonOffDog(struct ItemObject *item, Vec3 *contact) {
    struct BalloonWork *work;
    s32 speed;
    s32 scale;
    s32 volume;

    work = item->mWork;
    PushItemOffDog(item, contact, 0);
    if (item->mMotion.mVelocity.x > 0x802) {
        item->mMotion.mVelocity.x = 0x802;
    }
    if (item->mMotion.mVelocity.y > 0x802) {
        item->mMotion.mVelocity.y = 0x802;
    }
    if (item->mMotion.mVelocity.z > 0x802) {
        item->mMotion.mVelocity.z = 0x802;
    }
    if (item->mMotion.mVelocity.x < -0x802) {
        item->mMotion.mVelocity.x = -0x802;
    }
    if (item->mMotion.mVelocity.y < -0x802) {
        item->mMotion.mVelocity.y = -0x802;
    }
    if (item->mMotion.mVelocity.z < -0x802) {
        item->mMotion.mVelocity.z = -0x802;
    }
    item->mMotion.mVelocity.y += 0x29;
    speed = GetAbsValue_inline(item->mMotion.mVelocity.x) + GetAbsValue_inline(item->mMotion.mVelocity.y) +
            GetAbsValue_inline(item->mMotion.mVelocity.z);
    scale = item->mModelObject.mScale.x;
    volume = MUL_FIXED12_ROUNDED(speed, scale);
    if (work->mBurst != 0) {
        return;
    }
    PlayItemSoundValue(&item->mSound, 2, volume);
}

void BounceBalloonOnFloor(struct ItemObject *item, Vec3 *push) {
    Vec3 *pos;
    struct BalloonWork *work;
    s32 fall;
    s32 velY;
    s32 scale;

    pos = &item->mMotion.mPos;
    work = item->mWork;
    VEC_Add(pos, push, pos);
    fall = item->mMotion.mVelocity.y;
    if (fall >= 0) {
        return;
    }
    item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(fall, 0x1004);
    if (work->mBurst != 0) {
        return;
    }
    velY = item->mMotion.mVelocity.y;
    scale = item->mModelObject.mScale.x;
    PlayItemSoundValue(&item->mSound, 0, MUL_FIXED12_ROUNDED(velY, scale));
}
