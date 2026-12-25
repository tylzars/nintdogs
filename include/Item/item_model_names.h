#pragma once

#include "types.h"

struct ItemModelName {
    /* 0 */ char *mArcName;
    /* 4 */ char *mModelName;
    /* 8 */ s32 mUsesPrefix;
};

extern const struct ItemModelName gItemModelNames[];
