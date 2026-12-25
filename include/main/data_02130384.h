#pragma once

#include "types.h"

struct DogBreedInfo {
    /* 0 */ const char *mArcCode;
    /* 4 */ const char *mName;
    /* 8 */ u16 mVariantCount;
    /* a */ u8 pad_0a[0x2];
};

extern const struct DogBreedInfo gDogBreedInfo[];
