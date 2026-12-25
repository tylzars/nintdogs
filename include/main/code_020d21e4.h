#pragma once

#include "types.h"

struct DogSaveData;
struct OwnerProfile;

#define MESSAGE_ID_NO_DOG 0x44e
#define MESSAGE_ID_SAVING 0x4b0
#define MESSAGE_ID_SAVE_CARD_ERROR 0x838
#define MESSAGE_ID_WIRELESS_UNAVAILABLE 0xc81

#define OVERLAY_ENTRY_SHOP 0x15
#define OVERLAY_ENTRY_TRAINING_BOOK 0x19

#define OVERLAY_ENTRY_NONE (-1)

struct OverlayEntry {
    /* 0 */ s32 mOverlayId;
    /* 4 */ s32 (*mRunCallback)();
};

void InitRandomDog(struct DogSaveData *dog, s32 *seed, s32 breed);
void InitOwnerProfile(struct OwnerProfile *profile);
