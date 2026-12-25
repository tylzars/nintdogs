#pragma once

#include "types.h"

struct ItemObject;

#define RECORD_STATE_IDLE 0
#define RECORD_STATE_DRAG_ARM 1
#define RECORD_STATE_DRAG_DISC 2
#define RECORD_STATE_DRAG_SLIDER 3
#define RECORD_STATE_CONFIRM_ERASE 4
#define RECORD_ARM_ANGLE_PLAY_START 0xeef
#define RECORD_ARM_ANGLE_MAX 0x20b6
// the arm sweep over which the sound plays
#define RECORD_ARM_ANGLE_PLAY_RANGE 0x11c7

struct RecordBgOffsets {
    /* 0 */ s8 mDiscX;
    /* 1 */ s8 mDiscY;
    /* 2 */ s8 mArmX;
    /* 3 */ s8 mArmY;
    /* 4 */ s8 mBg1X;
    /* 5 */ s8 mBg1Y;
};

extern const struct RecordBgOffsets gRecordBgOffsets;

void UpdateRecordState(struct ItemObject *item);
void DrawRecordPlayer(struct ItemObject *item);
void UpdateRecordDisplay(struct ItemObject *item);
