#pragma once

#include "Graphics/model_resource_slots.h"

struct UnlockEntry {
    /* 0 */ struct ProfileId mSenderId;
    /* 8 */ u8 mSenderMac[0x6];
    /* e */ s8 mSource;
    /* f */ s8 mItemIndex;
};

s32 GetHomeUnlockLevel(void);
void RaiseHomeUnlockLevel(s32 level);
s32 GetRelayCount(void);
void NopInitRelayRecords();
s32 NopRelayReceivedRecord();
void NopUpdateRelayFinish(void);
s64 MeasureSecondsSinceOwnerStamp(void);
struct OptionSettings *GetOwnerStatus(void);
BOOL IsNewUnlockSender(struct ProfileId *sender, u8 *mac);
BOOL AddItemAndUnlock(struct ProfileId *sender, u8 *mac, u16 itemId, s32 source);
BOOL AddSenderKindUnlock(struct ProfileId *sender, u8 *mac, s32 senderKind, s32 source);
struct UnlockEntry *FindNewUnlock(void);
const struct ItemKey *GetUnlockItem(struct UnlockEntry *entry);
