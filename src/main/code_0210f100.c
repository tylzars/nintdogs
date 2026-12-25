#include "main/code_0210f100.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0210e4ac.h"
#include "main/code_0210f748.h"
#include "main/code_0210f74c.h"

void UpdateDrivingCar(struct ItemObject *item) {
    struct CarWork *work;
    s32 frontZ;
    s32 frontY;
    s32 spin;
    s32 turn;
    s32 spinSpeed;
    s32 gasSpeed;
    s32 top;
    s32 brakeSpeed;
    s32 bottom;
    s32 minusRatio;
    s32 minusSpeed;
    s32 minusAbs;
    s32 minusBoost;
    s32 minusSlowness;
    s32 minusExtra;
    s32 minusLowBoost;
    s32 minusQuarter;
    s32 minusKeys;
    s32 minusFrontX;
    s32 minusPushSpeed;
    s32 minusFrontZ;
    s32 plusRatio;
    s32 plusSpeed;
    s32 plusAbs;
    s32 plusBoost;
    s32 plusSlowness;
    s32 plusExtra;
    s32 plusLowBoost;
    s32 plusQuarter;
    s32 plusKeys;
    s32 plusFrontX;
    s32 plusPushSpeed;
    s32 plusFrontZ;
    s32 skidKeys;
    s32 skidSpeed;
    s32 coastKeys;
    s32 coastSpeed;
    Vec3 *pos;
    s32 turnSpeed;
    s32 velZ;
    s32 velX;
    Vec3 *position;
    s32 dragX;
    s32 dragZ;
    s32 absX;
    s32 absZ;
    s32 sound;
    s32 soundSpeed;
    struct SoundEmitter *player;
    Vec3 front;

    work = item->mWork;
    frontZ = item->mMotion.mRotation.mRows[2].z;
    frontY = item->mMotion.mRotation.mRows[2].y;
    front.x = item->mMotion.mRotation.mRows[2].x;
    front.y = frontY;
    front.z = frontZ;
    work->mSoundIndex = -1;
    spin = work->mSpinTimer;
    turn = 0;
    if (spin > 0) {
        work->mSpinTimer = spin - 1;
        TurnCar(item, work->mSpinTurn);
        spinSpeed = work->mSpeed;
        if (spinSpeed > 0) {
            work->mSpeed = spinSpeed - (work->mAccel << 1);
        } else {
            work->mSpeed = spinSpeed + (work->mAccel << 1);
        }
    } else {
        if ((u16) (gKeyState.mDown & 1) != 0 && work->mIsSkidding == 0) {
            gasSpeed = work->mSpeed;
            if (gasSpeed < 0) {
                work->mSpeed = gasSpeed + (work->mAccel << 2);
            } else {
                work->mSpeed = gasSpeed + work->mAccel;
            }
            top = work->mSpeedLimit;
            if (work->mSpeed > top) {
                work->mSpeed = top;
            }
            work->mSoundIndex = 4;
        }
        if ((u16) (gKeyState.mDown & 2) != 0 && work->mIsSkidding == 0) {
            brakeSpeed = work->mSpeed;
            if (brakeSpeed > 0) {
                work->mSpeed = brakeSpeed - (work->mReverseAccel << 2);
            } else {
                work->mSpeed = brakeSpeed - work->mReverseAccel;
            }
            bottom = -work->mSpeedLimit;
            if (work->mSpeed < bottom) {
                work->mSpeed = bottom;
            }
            work->mSoundIndex = 5;
        }
        if ((u16) (gKeyState.mDown & 0x10) != 0) {
            minusRatio = FX_Div(work->mSpeed, work->mSpeedLimit) > 0 ? FX_Div(work->mSpeed, work->mSpeedLimit)
                                                                     : -FX_Div(work->mSpeed, work->mSpeedLimit);
            minusSpeed = work->mSpeed;
            minusAbs = minusSpeed > 0 ? minusSpeed : -minusSpeed;
            if (minusAbs > 0x52) {
                minusBoost = work->mTurnBoost;
                minusSlowness = 0x1000 - minusRatio;
                minusExtra = MUL_FIXED12_ROUNDED(minusBoost, minusSlowness);
                turn -= work->mTurnRate + minusExtra;
            } else {
                minusLowBoost = work->mTurnBoost;
                minusQuarter = minusRatio >> 2;
                minusExtra = MUL_FIXED12_ROUNDED(minusLowBoost, minusQuarter);
                turn -= work->mTurnRate + minusExtra >> 1;
            }
            minusExtra = minusSpeed > 0 ? minusSpeed : -minusSpeed;
            if (minusExtra >= 0x266) {
                minusKeys = gKeyState.mDown;
                if ((u16) (minusKeys & 1) == 0 && (u16) (minusKeys & 2) == 0 && work->mIsSkidding == 0) {
                    minusFrontX = front.x;
                    item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(minusSpeed, minusFrontX);
                    minusPushSpeed = work->mSpeed;
                    minusFrontZ = front.z;
                    item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(minusPushSpeed, minusFrontZ);
                    work->mIsSkidding = 1;
                }
            }
        }
        if ((u16) (gKeyState.mDown & 0x20) != 0) {
            plusRatio = FX_Div(work->mSpeed, work->mSpeedLimit) > 0 ? FX_Div(work->mSpeed, work->mSpeedLimit)
                                                                    : -FX_Div(work->mSpeed, work->mSpeedLimit);
            plusSpeed = work->mSpeed;
            plusAbs = plusSpeed > 0 ? plusSpeed : -plusSpeed;
            if (plusAbs > 0x52) {
                plusBoost = work->mTurnBoost;
                plusSlowness = 0x1000 - plusRatio;
                plusExtra = MUL_FIXED12_ROUNDED(plusBoost, plusSlowness);
                turn += work->mTurnRate + plusExtra;
            } else {
                plusLowBoost = work->mTurnBoost;
                plusQuarter = plusRatio >> 2;
                plusExtra = MUL_FIXED12_ROUNDED(plusLowBoost, plusQuarter);
                turn += work->mTurnRate + plusExtra >> 1;
            }
            plusExtra = plusSpeed > 0 ? plusSpeed : -plusSpeed;
            if (plusExtra >= 0x266) {
                plusKeys = gKeyState.mDown;
                if ((u16) (plusKeys & 1) == 0 && (u16) (plusKeys & 2) == 0 && work->mIsSkidding == 0) {
                    plusFrontX = front.x;
                    item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(plusSpeed, plusFrontX);
                    plusPushSpeed = work->mSpeed;
                    plusFrontZ = front.z;
                    item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(plusPushSpeed, plusFrontZ);
                    work->mIsSkidding = 1;
                }
            }
        }
        skidKeys = gKeyState.mDown;
        if ((u16) (skidKeys & 1) != 0 || (u16) (skidKeys & 2) != 0) {
            skidSpeed = work->mSpeed;
            if (skidSpeed <= 0) {
                skidSpeed = -skidSpeed;
            }
            if (skidSpeed <= 0x399) {
                work->mIsSkidding = 0;
            }
        }
        coastKeys = gKeyState.mDown;
        if (((u16) (coastKeys & 1) == 0 && (u16) (coastKeys & 2) == 0) || work->mIsSkidding != 0) {
            coastSpeed = work->mSpeed;
            if (coastSpeed > 0) {
                work->mSpeed = coastSpeed - (work->mAccel << 1);
                if (work->mSpeed < 0) {
                    work->mSpeed = 0;
                }
            } else {
                work->mSpeed = coastSpeed + (work->mAccel << 1);
                if (work->mSpeed > 0) {
                    work->mSpeed = 0;
                }
            }
        }
        if (work->mIsSkidding == 0) {
            pos = &item->mMotion.mPos;
            AddScaledVec3(work->mSpeed, &front, pos, pos);
        }
        turnSpeed = work->mSpeed;
        if (turnSpeed < 0) {
            turn = -turn;
        } else if (turnSpeed == 0) {
            turn = 0;
        }
        TurnCar(item, turn);
    }
    if (work->mIsSkidding != 0) {
        velZ = item->mMotion.mVelocity.z;
        velX = item->mMotion.mVelocity.x;
        PlayItemSoundLoopValue(&item->mSound, 0xb,
                               FX_Sqrt(MUL_FIXED12_ROUNDED(velX, velX) + MUL_FIXED12_ROUNDED(velZ, velZ)));
        work->mSoundIndex = 0xb;
    }
    position = &item->mMotion.mPos;
    dragX = item->mMotion.mVelocity.x;
    item->mMotion.mVelocity.x = dragX - (dragX >> 4);
    dragZ = item->mMotion.mVelocity.z;
    item->mMotion.mVelocity.z = dragZ - (dragZ >> 4);
    absX = item->mMotion.mVelocity.x;
    if (absX <= 0) {
        absX = -absX;
    }
    if (absX < 0x29) {
        item->mMotion.mVelocity.x = 0;
    }
    absZ = item->mMotion.mVelocity.z;
    if (absZ <= 0) {
        absZ = -absZ;
    }
    if (absZ < 0x29) {
        item->mMotion.mVelocity.z = 0;
    }
    VEC_Add(&item->mMotion.mVelocity, position, position);
    sound = work->mSoundIndex;
    if ((u32) (sound - 4) <= 1) {
        soundSpeed = work->mSpeed;
        player = &item->mSound;
        if (soundSpeed <= 0) {
            soundSpeed = -soundSpeed;
        }
        PlayItemSoundLoopValue(player, sound, soundSpeed);
    }
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceCarOffDog, SnapCarToFloor, NULL, (s32(*)()) BounceCarOffWall, NopGrabCar);
}
