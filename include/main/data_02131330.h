#pragma once

#include "types.h"

struct KennelDogEntry {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s16 mVoiceId;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

struct NpcDogEntry {
    /* 0 */ u16 mBreed;
    /* 2 */ s8 mVariant;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ s16 mVoiceId;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

extern const struct KennelDogEntry gKennelDogs[];
extern const struct NpcDogEntry gNpcDogs[];
