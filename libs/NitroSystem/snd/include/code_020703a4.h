#pragma once

#define SOUND_SEQ_TYPE_NONE 0

// mStatus values: unused, set up and started, fading out before the stop.
typedef enum NNSSndSeqPlayerStatus {
    SEQ_PLAYER_FREE = 0,
    SEQ_PLAYER_ACTIVE = 1,
    SEQ_PLAYER_FADING_OUT = 2,
} NNSSndSeqPlayerStatus;
