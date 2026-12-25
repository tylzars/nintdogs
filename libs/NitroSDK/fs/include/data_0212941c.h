#pragma once

#include "types.h"

struct AreaSound {
    /* 0 */ u8 mGroupNo;
    /* 1 */ u8 mSeqArcNo;
    /* 2 */ u8 mAmbientSeqArcNo;
    /* 3 */ u8 mMusicSeqNo;
    /* 4 */ u8 mNearDistance;
    /* 5 */ u8 mFarDistance;
};

extern const u8 gPianoGroupNos[];
extern const u8 gMusicBoxSeqIndices[];
extern const struct AreaSound gAreaSounds[];
