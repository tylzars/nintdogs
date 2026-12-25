#pragma once

#include "code_02071e20.h"

struct ItemObject;

struct LightVector {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct LightVectorSet {
    /* 0 */ struct LightVector mVectors[3];
};

void InitBiscuitItem(struct ItemObject *item, NNSFndHeapHandle heap);
