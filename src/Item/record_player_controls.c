#include "Item/record_player_controls.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "layout_rect_hit_test.h"
#include "Sound/sound_setup_and_voices.h"
#include "Camera/field_camera_control.h"
#include "fixed_arctangent.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/kept_button_slides.h"
#include "Item/record_player_display.h"
#include "Item/record_disc_items.h"
#include "Item/record_player_pivots.h"
#include "sin_cos_table.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"
#include "Menu/console_scene_switching.h"
#include "Item/record_item_setup.h"
#include "Item/item_object_init.h"
#include "Sound/record_player_sounds.h"

static inline BOOL IsRecordMessageReady(void) {
    return gMessageWindow->mState != MESSAGE_WINDOW_STATE_CLOSED && gMessageWindow->mIsMainScreen != FALSE;
}

static inline void SetRecordArmFromSound(struct ItemObject *item) {
    struct RecordPlayer *player = item->mWork;
    s32 soundPos = gMusic.mRecordPlayPos >> 8;
    u16 armAngle;

    if (soundPos != -1) {
        armAngle = soundPos * RECORD_ARM_ANGLE_PLAY_RANGE / player->mSoundLength + RECORD_ARM_ANGLE_PLAY_START;
        if (armAngle > RECORD_ARM_ANGLE_MAX) {
            armAngle = RECORD_ARM_ANGLE_MAX;
        }
        player->mArmAngle = armAngle;
    }
}

// with the arm far in and no song playing, plays the arm noise unless the arm or disc is dragged
static inline void PlayRecordArmNoise(struct ItemObject *item) {
    struct RecordPlayer *player = item->mWork;
    s32 soundPos;

    if (player->mState == RECORD_STATE_IDLE || player->mState == RECORD_STATE_DRAG_SLIDER) {
        soundPos = gMusic.mRecordPlayPos >> 8;
        if (player->mArmAngle > 0x17d2 && soundPos == -1) {
            PlayRecordEndNoise();
        }
    }
}

static inline BOOL IsTouchOnRecordArm(struct ItemObject *item, s32 x, s32 y, s32 radiusSquared, s32 *centerX,
                                      s32 *centerY) {
    struct RecordPlayer *player = item->mWork;
    s32 entry = player->mArmAngle >> 4 << 1;
    s32 sine = FX_SinCosTable_[entry];
    s32 cosine = FX_SinCosTable_[entry + 1];
    s32 tipY = player->mArmTipY;
    s32 tipX = player->mArmTipX;
    s32 pivotX = TO_FIXED12(gRecordPivots.mArmCenterX - gRecordBgOffsets.mArmX);
    s32 pivotY = TO_FIXED12(gRecordPivots.mArmCenterY - gRecordBgOffsets.mArmY);
    s32 deltaX = cosine * tipX - sine * tipY + pivotX - x;
    s32 deltaY = sine * tipX + cosine * tipY + pivotY - y;

    *centerX = pivotX;
    *centerY = pivotY;
    return MUL_FIXED12_ROUNDED_S64(deltaX, deltaX) + MUL_FIXED12_ROUNDED_S64(deltaY, deltaY) < radiusSquared;
}

static inline BOOL IsTouchOnRecordDisc(s32 x, s32 y, s32 *centerX, s32 *centerY) {
    s32 pivotX = TO_FIXED12(gRecordPivots.mDiscCenterX - gRecordBgOffsets.mDiscX);
    s32 pivotY = TO_FIXED12(gRecordPivots.mDiscCenterY - gRecordBgOffsets.mDiscY);
    s32 deltaX = pivotX - x;
    s32 deltaY = pivotY - y;
    s32 distanceSquared = MUL_FIXED12_ROUNDED_S64(deltaX, deltaX) + MUL_FIXED12_ROUNDED_S64(deltaY, deltaY);

    *centerX = pivotX;
    *centerY = pivotY;
    if (distanceSquared >= 0x24000 && distanceSquared <= 0x15f9000) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsTouchOnRecordSlider(struct ItemObject *item, s32 x, s32 y, s32 scale) {
    struct RecordPlayer *player = item->mWork;
    s32 halfWidth = player->mSpeedSliderWidth * scale >> 1;
    s32 halfHeight = player->mSpeedSliderHeight * scale >> 1;
    s32 deltaX = player->mSpeedSliderX + ((player->mSpeedSliderWidth - 6) >> 1) - x;
    s32 deltaY = player->mSpeedSliderOffset + (player->mSpeedSliderY + ((player->mSpeedSliderHeight - 2) >> 1)) - y;

    if (deltaX >= -halfWidth && deltaX <= halfWidth && deltaY >= -halfHeight && deltaY <= halfHeight) {
        return TRUE;
    }
    return FALSE;
}

// touch handling of the arm, the disc, the speed slider and the buttons
void UpdateRecordPlayer(struct ItemObject *item) {
    struct FieldControl *control;
    struct RecordPlayer *player;
    s32 x;
    s32 y;
    s32 angle;
    s32 button;
    s32 dragStep;
    s32 prevOffset;
    s32 deltaX;
    s32 deltaY;
    u16 discAngle;
    s32 speed;
    s32 centerX;
    s32 centerY;

    control = GetFieldControl(item->mStatus.mControlIndex);
    player = item->mWork;
    if (gConsole->mKeepPress == KEEP_PRESS_BACK || gConsole->mKeepPress == KEEP_PRESS_ITEM) {
        player->mIsButtonLocked = TRUE;
        if (item->mStatus.mKind == ITEM_KIND_RECORD_WHITE) {
            CloseMessageWindow();
        }
    }
    if (item->mStatus.mKind == ITEM_KIND_RECORD_WHITE) {
        if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT && IsRecordMessageReady()) {
            SetKeepTouchEnabled(TRUE);
        } else {
            SetKeepTouchEnabled(FALSE);
        }
    }
    if (!control) {
        return;
    }
    x = 0;
    y = 0;
    item->mMotion.mPos = gFieldControl->mCamera->mCamera.mPos;
    if (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) {
        x = TO_FIXED12(gFieldControl->mTouchOffsetX + 0x7f);
        y = TO_FIXED12(0x60 - gFieldControl->mTouchOffsetY);
    }
    if (player->mState != RECORD_STATE_DRAG_DISC) {
        if (player->mArmAngle > 0xb6) {
            player->mDiscAngle += player->mDiscAnglePerFrame;
            if (!player->mIsDiscSpinning) {
                PlayItemSound(&item->mSound, 0);
            }
            player->mIsDiscSpinning = TRUE;
        } else {
            if (player->mIsDiscSpinning) {
                PlayItemSound(&item->mSound, 1);
            }
            player->mIsDiscSpinning = FALSE;
        }
    }
    if (player->mState != RECORD_STATE_DRAG_ARM && player->mState != RECORD_STATE_DRAG_DISC) {
        SetRecordArmFromSound(item);
    }
    if (player->mState != RECORD_STATE_DRAG_ARM && player->mArmAngle < RECORD_ARM_ANGLE_PLAY_START) {
        if (player->mArmAngle >= 0xaab) {
            player->mArmAngle += 0x5b;
            PlayRecordFromArm(item);
        } else {
            angle = player->mArmAngle - 0xb6;
            if (angle < 0) {
                angle = 0;
            }
            player->mArmAngle = angle;
        }
    }
    if (item->mStatus.mKind == ITEM_KIND_RECORD_WHITE) {
        if (player->mArmAngle >= RECORD_ARM_ANGLE_PLAY_START && player->mArmAngle <= RECORD_ARM_ANGLE_MAX &&
            player->mState != RECORD_STATE_DRAG_ARM && gMusic.mRecordPlayPos >> 8 != -1) {
            player->mBlinkFrames++;
            if (player->mBlinkFrames > 0x1e) {
                player->mBlinkFrames = 0;
                if (player->mCells[3].mVisible) {
                    player->mCells[3].mVisible = FALSE;
                    player->mCells[4].mVisible = FALSE;
                    player->mCells[5].mVisible = TRUE;
                    player->mCells[6].mVisible = TRUE;
                } else {
                    player->mCells[3].mVisible = TRUE;
                    player->mCells[4].mVisible = TRUE;
                    player->mCells[5].mVisible = FALSE;
                    player->mCells[6].mVisible = FALSE;
                }
            }
        } else {
            player->mCells[3].mVisible = TRUE;
            player->mCells[4].mVisible = TRUE;
            player->mCells[5].mVisible = FALSE;
            player->mCells[6].mVisible = FALSE;
            player->mBlinkFrames = 0;
        }
    }
    PlayRecordArmNoise(item);
    switch (player->mState) {
        case RECORD_STATE_IDLE:
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) &&
                IsTouchOnRecordArm(item, x, y, 0x240000, &centerX, &centerY)) {
                player->mGrabArmAngle = player->mArmAngle;
                player->mGrabArmTouchAngle = FX_Atan2Idx(y - centerY, x - centerX);
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_DRAG_ARM;
                if (player->mUseSeqSound) {
                    PauseRecordSound(1);
                    player->mIsSoundPaused = TRUE;
                } else {
                    StopVoiceRecording();
                }
            } else if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) &&
                       IsTouchOnRecordDisc(x, y, &centerX, &centerY)) {
                player->mGrabArmAngle = player->mArmAngle;
                player->mGrabDiscAngle = player->mDiscAngle;
                player->mGrabDiscTouchAngle = FX_Atan2Idx(y - centerY, x - centerX);
                player->mDragAngle = 0;
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_DRAG_DISC;
                if (player->mUseSeqSound) {
                    PauseRecordSound(1);
                    player->mIsSoundPaused = TRUE;
                } else {
                    StopVoiceRecording();
                }
            } else if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) &&
                       IsTouchOnRecordSlider(item, FROM_FIXED12(x), FROM_FIXED12(y), 1)) {
                player->mGrabSpeedSliderOffset = player->mSpeedSliderOffset;
                player->mGrabTouchX = FROM_FIXED12(x);
                player->mGrabTouchY = FROM_FIXED12(y);
                player->mState = RECORD_STATE_DRAG_SLIDER;
            }
            if (item->mStatus.mKind != ITEM_KIND_RECORD_WHITE) {
                return;
            }
            if (!(gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED)) {
                return;
            }
            if (player->mIsButtonLocked) {
                return;
            }
            if (player->mArmAngle != 0) {
                return;
            }
            button = RectTableFindContaining(player->mButtonRects, gFieldControl->mTouchOffsetX + 0x80,
                                             0x60 - gFieldControl->mTouchOffsetY);
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT || !IsRecordMessageReady()) {
                button = -1;
            }
            if (player->mArmAngle >= RECORD_ARM_ANGLE_PLAY_START && player->mArmAngle <= RECORD_ARM_ANGLE_MAX) {
                button = -1;
            }
            if (button == 0) {
                player->mUseSeqSound = FALSE;
                player->mCells[8].mVisible = FALSE;
                player->mCells[9].mVisible = TRUE;
                PlayItemSound(&item->mSound, 0xd);
            }
            if (button == 1) {
                player->mUseSeqSound = TRUE;
                player->mCells[8].mVisible = TRUE;
                player->mCells[9].mVisible = FALSE;
                PlayItemSound(&item->mSound, 0xc);
            }
            if (button != 2) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xdac, 0, NULL, FALSE);
            player->mState = RECORD_STATE_CONFIRM_ERASE;
            player->mCells[8].mVisible = TRUE;
            player->mCells[9].mVisible = TRUE;
            player->mCells[10].mVisible = FALSE;
            PlayItemSound(&item->mSound, 0xe);
            return;
        case RECORD_STATE_DRAG_ARM:
            if (!(gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN)) {
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_IDLE;
            } else if (IsTouchOnRecordArm(item, x, y, 0xe10000, &centerX, &centerY)) {
                deltaX = x - centerX;
                deltaY = y - centerY;
                if (deltaX != 0 || deltaY != 0) {
                    angle = player->mGrabArmAngle + (FX_Atan2Idx(deltaY, deltaX) - player->mGrabArmTouchAngle);
                    if (angle < 0) {
                        angle = 0;
                    }
                    if (angle > RECORD_ARM_ANGLE_MAX) {
                        angle = RECORD_ARM_ANGLE_MAX;
                    }
                    player->mArmAngle = angle;
                }
            } else {
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_IDLE;
            }
            if (player->mState != RECORD_STATE_IDLE) {
                return;
            }
            PlayRecordFromArm(item);
            return;
        case RECORD_STATE_DRAG_DISC:
            if (!(gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN)) {
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_IDLE;
                PlayRecordFromArm(item);
                player->mDragAngle = 0;
                return;
            }
            if (IsTouchOnRecordDisc(x, y, &centerX, &centerY)) {
                deltaX = x - centerX;
                deltaY = y - centerY;
                if (deltaX == 0 && deltaY == 0) {
                    return;
                }
                discAngle = player->mGrabDiscAngle + (FX_Atan2Idx(deltaY, deltaX) - player->mGrabDiscTouchAngle);
                dragStep = (s16) (discAngle - player->mDiscAngle);
                player->mDragAngle += dragStep;
                if (player->mDragAngle > 0x200000) {
                    player->mDragAngle = 0x200000;
                }
                if (player->mDragAngle < -0x200000) {
                    player->mDragAngle = -0x200000;
                }
                if (player->mArmAngle >= RECORD_ARM_ANGLE_PLAY_START) {
                    player->mArmAngle = player->mGrabArmAngle + (player->mDragAngle >> 8);
                    if (player->mArmAngle > RECORD_ARM_ANGLE_MAX) {
                        player->mArmAngle = RECORD_ARM_ANGLE_MAX;
                        player->mDragAngle = (RECORD_ARM_ANGLE_MAX - player->mGrabArmAngle) << 8;
                    }
                    if (player->mArmAngle < RECORD_ARM_ANGLE_PLAY_START) {
                        player->mArmAngle = RECORD_ARM_ANGLE_PLAY_START;
                        player->mDragAngle = (RECORD_ARM_ANGLE_PLAY_START - player->mGrabArmAngle) << 8;
                    }
                }
                if ((dragStep > 0 ? dragStep : -dragStep) > 0x200) {
                    if (player->mArmAngle >= RECORD_ARM_ANGLE_PLAY_START && player->mArmAngle <= RECORD_ARM_ANGLE_MAX) {
                        PlayRecordScratchSound(dragStep, 1);
                    } else {
                        PlayRecordScratchSound(dragStep, 0);
                    }
                }
                player->mDiscAngle = discAngle;
                return;
            }
            player->mPrevState = player->mState;
            player->mState = RECORD_STATE_IDLE;
            PlayRecordFromArm(item);
            return;
        case RECORD_STATE_DRAG_SLIDER:
            if (!(gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN)) {
                player->mPrevState = player->mState;
                player->mState = RECORD_STATE_IDLE;
                SetRecordModulation(0);
                return;
            }
            if (IsTouchOnRecordSlider(item, FROM_FIXED12(x), FROM_FIXED12(y), 4)) {
                prevOffset = player->mSpeedSliderOffset;
                player->mSpeedSliderOffset = player->mGrabSpeedSliderOffset + (FROM_FIXED12(y) - player->mGrabTouchY);
                if ((player->mSpeedSliderOffset > 0 ? player->mSpeedSliderOffset : -player->mSpeedSliderOffset) <= 4) {
                    player->mSpeedSliderOffset = 0;
                    if (prevOffset != 0) {
                        PlayItemSound(&item->mSound, 2);
                    }
                }
                if (player->mSpeedSliderOffset < player->mSpeedSliderMin) {
                    player->mSpeedSliderOffset = player->mSpeedSliderMin;
                }
                if (player->mSpeedSliderOffset == player->mSpeedSliderMin && prevOffset != player->mSpeedSliderMin) {
                    PlayItemSound(&item->mSound, 2);
                }
                if (player->mSpeedSliderOffset > player->mSpeedSliderMax) {
                    player->mSpeedSliderOffset = player->mSpeedSliderMax;
                }
                if (player->mSpeedSliderOffset == player->mSpeedSliderMax && prevOffset != player->mSpeedSliderMax) {
                    PlayItemSound(&item->mSound, 2);
                }
                player->mCells[0].mShiftY = player->mSpeedSliderOffset;
                speed = -player->mSpeedSliderOffset * 100 / ((player->mSpeedSliderMax - player->mSpeedSliderMin) >> 1);
                if (speed < -100) {
                    speed = -100;
                }
                if (speed > 100) {
                    speed = 100;
                }
                gMusic.mSpeedOffset = speed;
                player->mDiscAnglePerFrame = (speed + 0x100) * 0x400 / 0x100;
                SetRecordModulation(player->mGrabTouchX - FROM_FIXED12(x));
                return;
            }
            player->mPrevState = player->mState;
            player->mState = RECORD_STATE_IDLE;
            return;
        case RECORD_STATE_CONFIRM_ERASE:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            if (gMessageWindow->mChoice == MESSAGE_CHOICE_FIRST) {
                EraseVoice();
            }
            player->mCells[10].mVisible = TRUE;
            if (player->mUseSeqSound) {
                player->mCells[8].mVisible = TRUE;
                player->mCells[9].mVisible = FALSE;
            } else {
                player->mCells[8].mVisible = FALSE;
                player->mCells[9].mVisible = TRUE;
            }
            player->mPrevState = player->mState;
            player->mState = RECORD_STATE_IDLE;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xdac, 1, NULL, TRUE);
            break;
    }
}
