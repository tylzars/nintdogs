#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"

struct BalloonBurstChances gBalloonBurstChances = {{0, 0x334, 0x802}};

static inline s32 NextBalloonRandom(s32 range) {
    struct ItemManager *random;
    s32 seed;
    s16 draw;

    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    draw = (u16) (seed & 0xfff);
    random->mRandomSeed[0] = seed;
    return MUL_FIXED12_ROUNDED(draw, range);
}

// The longer the flight, the likelier a dog that reaches the balloon bursts it
void GrabBalloon(struct ItemObject *item, s32 dogIndex) {
    s32 tier;
    u32 frames;
    s16 i;
    void *dog;
    s32 keep;
    s32 flags;
    struct BalloonBurstChances chances;
    struct BalloonWork *work;

    chances = gBalloonBurstChances;
    tier = 0;
    work = item->mWork;
    frames = work->mFlightFrames;
    if (frames > 0x12c) {
        tier = frames < 0x258 ? 1 : 2;
    }
    i = 0;
    if (NextBalloonRandom(0x1000) < chances.mChances[tier]) {
        while (i < 3) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                if (i == dogIndex) {
                    RequestDogEvent(dog, 2);
                } else {
                    RequestDogEvent(dog, 4);
                    SetDogEventPos(dog, &item->mMotion.mPos);
                }
            }
            i++;
        }
        BurstBalloon(item);
    }
    keep = 1;
    flags = item->mContactFlags;
    if (keep << dogIndex != 0) {
        keep = 0;
    }
    item->mContactFlags = flags & keep;
}

void UpdateBalloonInflation(struct ItemObject *item) {
    struct BalloonWork *work;
    s32 scale;
    s32 fraction;
    s32 growth;
    s32 shrunk;
    s32 size;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    if ((gFieldControl->mMicFlags & 2) != 0) {
        if (work->mShrinking != 0) {
            item->mModelObject.mScale.x -= 0x29;
            if (item->mModelObject.mScale.x < 0x17b4) {
                work->mShrinking = 0;
                work->mBurstProgress++;
            }
        } else {
            scale = item->mModelObject.mScale.x;
            if (scale < BALLOON_SCALE_FULL) {
                fraction = 0x10f6 - FX_Div(scale, BALLOON_SCALE_FULL);
                growth = MUL_FIXED12_ROUNDED(fraction, 0xa4) + (NextBalloonRandom(0x1000) >> 0xa);
                item->mModelObject.mScale.x += growth;
                item->mModelObject.mScale.y += growth;
                item->mModelObject.mScale.z += growth;
            } else if (work->mBurstProgress <= 3) {
                work->mShrinking = 1;
            } else {
                BurstBalloon(item);
            }
        }
        PlayItemSoundLoop(&item->mSound, 7);
        work->mNoBlowFrames = 0;
    } else {
        work->mNoBlowFrames++;
        if (work->mNoBlowFrames >= 0xa) {
            work->mNoBlowFrames = 0xa;
            if (item->mStatus.mState != 3) {
                item->mModelObject.mScale.x -= 0x29;
                shrunk = item->mModelObject.mScale.x;
                if (shrunk < BALLOON_SCALE_MIN) {
                    item->mModelObject.mScale.x = BALLOON_SCALE_MIN;
                } else {
                    PlayItemSoundLoopValue(&item->mSound, 8, shrunk);
                }
            }
            work->mShrinking = 0;
            work->mBurstProgress++;
        }
    }
    item->mModelObject.mScale.y = item->mModelObject.mScale.x;
    item->mModelObject.mScale.z = item->mModelObject.mScale.x;
    size = item->mModelObject.mScale.x;
    item->mStatus.mShadowScale = MUL_FIXED12_ROUNDED(size, 0xb00);
    FillVec3_inline2(&item->mShadow->mModelObject.mScale, item->mStatus.mShadowScale);
}

void UpdateBalloonInView(struct ItemObject *item) {
    void *camera;
    Vec3 *eye;
    Vec3 *flat;
    s32 scale;
    Vec3 down;
    Vec3 toward;
    Vec3 side;
    Vec3 eyeCopy;

    camera = GetFieldControl(item->mStatus.mControlIndex);
    GetItemPosAheadOfCamera(item, &item->mMotion.mPos);
    GetFieldControl(item->mStatus.mControlIndex);
    eye = &eyeCopy;
    *eye = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&item->mMotion.mPos, eye, &toward);
    toward.y = 0;
    flat = &toward;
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
    if (gItemManager->mFreeItemsRequested != 0) {
        RequestItemFree(item);
        return;
    }
    if (camera == NULL) {
        return;
    }
    scale = item->mModelObject.mScale.x;
    if (IsTouchPressedNear(camera, &item->mMotion.mPos, MUL_FIXED12_ROUNDED(scale, 0x166c)) != 0) {
        RequestItemDrag(item);
        PlayItemSound(&item->mSound, 5);
    }
    UpdateBalloonInflation(item);
}

void UpdateHeldBalloon(struct ItemObject *item) {
    struct FieldControl *camera;
    Vec3 *eye;
    Vec3 *flat;
    struct FieldControl *field;
    s32 viewX;
    s32 viewZ;
    struct BalloonViewAxis view;
    Vec3 down;
    Vec3 toward;
    Vec3 side;
    Vec3 eyeCopy;

    camera = GetFieldControl(item->mStatus.mControlIndex);
    if (camera == NULL) {
        return;
    }
    item->mMotion.mPos = gFieldControl->mTouchPos;
    GetFieldControl(item->mStatus.mControlIndex);
    eye = &eyeCopy;
    *eye = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&item->mMotion.mPos, eye, &toward);
    toward.y = 0;
    flat = &toward;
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
    field = gFieldControl;
    if ((field->mTouch.mFlags & 1) == 0 || gItemManager->mFreeItemsRequested != 0) {
        view.mAxis = field->mCamera->mCamera.mForward;
        SetDragVelocity(camera, &item->mMotion.mPos, 0x40, 0x40, 0x80, &item->mMotion);
        viewX = view.mAxis.x;
        item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(viewX, 0x1ec);
        viewZ = view.mAxis.z;
        item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(viewZ, 0x1ec);
        if (item->mMotion.mVelocity.y > 0x802) {
            item->mMotion.mVelocity.y = 0x802;
        }
        if (item->mMotion.mVelocity.y < -0x802) {
            item->mMotion.mVelocity.y = -0x802;
        }
        RequestItemFree(item);
        SetAllDogOnceFlags(PlayItemSoundValue(&item->mSound, 4, VEC_Mag(&item->mMotion.mVelocity)));
    } else {
        UpdateBalloonInflation(item);
    }
}

BOOL IsBalloonVecOutside(struct Motion *vec, s32 limit) {
    s32 x;
    s32 negLimit;
    s32 y;
    s32 z;

    x = vec->mVelocity.x;
    if (x > limit) {
        return TRUE;
    }
    negLimit = -limit;
    if (x < negLimit) {
        return TRUE;
    }
    y = vec->mVelocity.y;
    if (y > limit) {
        return TRUE;
    }
    if (y < negLimit) {
        return TRUE;
    }
    z = vec->mVelocity.z;
    if (z > limit) {
        return TRUE;
    }
    return z < negLimit;
}

void UpdateBalloonFlight(struct ItemObject *item) {
    struct BalloonWork *work;
    s32 damping;
    Vec3 *pos;
    s32 velX;
    s32 velY;
    s32 velZ;
    s32 scale;
    s32 radius;
    s32 speedX;
    s32 moving;
    s32 speedY;
    s32 speedZ;
    s32 sideZ;
    s32 sideY;
    s32 upZ;
    s32 upY;
    Vec3 *sideVec;
    Vec3 *frontVec;
    Vec3 side;
    Vec3 upAxis;
    Vec3 front;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    work->mFlightFrames++;
    damping = 8;
    if (IsBalloonVecOutside(&item->mMotion, 0x19a) != 0) {
        damping = 4;
    } else if (IsBalloonVecOutside(&item->mMotion, 0x29) != 0) {
        damping = 6;
    }
    pos = &item->mMotion.mPos;
    velX = item->mMotion.mVelocity.x;
    item->mMotion.mVelocity.x = velX - (velX >> damping);
    velY = item->mMotion.mVelocity.y;
    item->mMotion.mVelocity.y = velY - (velY >> damping);
    velZ = item->mMotion.mVelocity.z;
    item->mMotion.mVelocity.z = velZ - (velZ >> damping);
    item->mMotion.mVelocity.y -= 4;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    if ((item->mItemIndex & 1) == (gDisplaySettings->mFinishedFrames & 1)) {
        scale = item->mModelObject.mScale.x;
        radius = MUL_FIXED12_ROUNDED(scale, 0x166c);
        PushBalloonFromItems(item, radius);
        item->mRadius = radius;
        item->mHalfExtents.x = radius;
        item->mHalfExtents.y = radius;
        item->mHalfExtents.z = radius;
        CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                    BounceBalloonOffDog, BounceBalloonOnFloor, NULL, (s32(*)()) BounceBalloonOffWall, GrabBalloon);
    }
    speedX = item->mMotion.mVelocity.x;
    if (speedX > 0x10) {
        moving = 1;
    } else if (speedX < -0x10) {
        moving = 1;
    } else {
        speedY = item->mMotion.mVelocity.y;
        if (speedY > 0x10) {
            moving = 1;
        } else if (speedY < -0x10) {
            moving = 1;
        } else {
            speedZ = item->mMotion.mVelocity.z;
            moving = speedZ > 0x10 ? 1 : speedZ < -0x10;
        }
    }
    if (moving != 0) {
        if ((item->mItemIndex & 0x1f) == ((gDisplaySettings->mFinishedFrames + 1) & 0x1f)) {
            RollItem(item, 0x800);
            sideZ = item->mMotion.mRotation.mRows[0].z;
            sideY = item->mMotion.mRotation.mRows[0].y;
            side.x = item->mMotion.mRotation.mRows[0].x;
            side.y = sideY;
            side.z = sideZ;
            upZ = item->mMotion.mRotation.mRows[1].z;
            upY = item->mMotion.mRotation.mRows[1].y;
            upAxis.x = item->mMotion.mRotation.mRows[1].x;
            upAxis.y = upY;
            upAxis.z = upZ;
            VEC_CrossProduct(&side, &upAxis, &front);
            sideVec = &side;
            NormalizeAndGetLength(sideVec, sideVec);
            frontVec = &front;
            NormalizeAndGetLength(frontVec, frontVec);
            VEC_CrossProduct(&front, &side, &upAxis);
            item->mMotion.mRotation.mRows[0].x = side.x;
            item->mMotion.mRotation.mRows[0].y = side.y;
            item->mMotion.mRotation.mRows[0].z = side.z;
            item->mMotion.mRotation.mRows[1].x = upAxis.x;
            item->mMotion.mRotation.mRows[1].y = upAxis.y;
            item->mMotion.mRotation.mRows[1].z = upAxis.z;
            item->mMotion.mRotation.mRows[2].x = front.x;
            item->mMotion.mRotation.mRows[2].y = front.y;
            item->mMotion.mRotation.mRows[2].z = front.z;
        } else {
            RollItem(item, 0x800);
        }
    } else if ((item->mItemIndex & 0x1f) == ((gDisplaySettings->mFinishedFrames + 1) & 0x1f)) {
        item->mMotion.mVelocity.x = NextBalloonRandom(0x6000) - 0x3000 >> 7;
        item->mMotion.mVelocity.z = NextBalloonRandom(0x6000) - 0x3000 >> 7;
    }
}
