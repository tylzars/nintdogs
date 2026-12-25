#pragma once

#include "types.h"

struct RecordPivots {
    /* 0 */ u8 mDiscCenterX;
    /* 1 */ u8 mDiscCenterY;
    /* 2 */ u8 mArmCenterX;
    /* 3 */ u8 mArmCenterY;
    /* 4 */ u8 pad_04[0x4];
};

struct RecordArmTip {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

extern const struct RecordArmTip gRecordArmTip;
extern const struct RecordPivots gRecordPivots;
