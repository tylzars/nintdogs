#pragma once

#include "types.h"

struct EvpCacheEntry {
    /* 00 */ s32 mMtx[16];
    /* 40 */ s32 mNrmMtx[9];
};

struct JntScale {
    /* 00 */ Vec3 mScale;
    /* 0c */ Vec3 mInvScale;
};

extern struct JntScale gScaleCache[64];
extern struct EvpCacheEntry gEvpCache[64];
