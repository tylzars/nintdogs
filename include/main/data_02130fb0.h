#pragma once

#include "types.h"

struct FieldTableEntry {
    /* 00 */ s32 mNameMessageId;
    /* 04 */ char *mModelName;
    /* 08 */ char *mVrModelName;
    /* 0c */ char *mColName;
    /* 10 */ char *mEndColName;
    /* 14 */ s32 mRadius;
    /* 18 */ s8 mScalesThrowBySwipe;
    /* 19 */ s8 mHasNsbma;
    /* 1a */ s16 mLightingMode;
};

extern const struct FieldTableEntry gFieldTable[];

static inline const struct FieldTableEntry *GetFieldTableEntry(s32 i) {
    return &gFieldTable[i];
}
