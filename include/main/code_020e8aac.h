#pragma once

#include "main/code_020cfe78.h"
#include "main/data_021314d4.h"

struct DogSelectArgs;

struct NetPartnerData {
    /* 0000 */ struct DogSaveData mDog;
    /* 085c */ u8 mTrickVoices[20][0x13c];
    /* 210c */ u8 mTrickPatterns[20][0x40];
    /* 260c */ struct ItemKey mItem;
};

extern struct NetPartnerData *gNetPartnerData;

s32 RunNetPlay(struct DogSelectArgs *args);
