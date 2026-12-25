#pragma once

#include "types.h"

// The part of the card a lock is for: the second argument of LockResource and UnlockResource.
#define TRANSFER_TARGET_ROM 1
#define TRANSFER_TARGET_BACKUP 2

void CARD_UnlockRom(u16 lockId);
void CARD_LockBackup(s32 lockId);
void CARD_UnlockBackup(s32 lockId);
