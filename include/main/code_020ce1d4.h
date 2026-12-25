#pragma once

#include "types.h"

struct ProfileId;
struct UnlockEntry;

s32 GetHomeUnlockLevel(void);
void RaiseHomeUnlockLevel(s32 level);
s32 GetRelayCount(void);
void NopInitRelayRecords();
s32 NopRelayReceivedRecord();
void NopUpdateRelayFinish(void);
s64 MeasureSecondsSinceOwnerStamp(void);
struct OptionSettings *GetOwnerStatus(void);
s32 IsNewUnlockSender(struct ProfileId *sender, u8 *mac);
s32 AddItemAndUnlock(struct ProfileId *sender, u8 *mac, u16 itemId, s32 source);
s32 AddSenderKindUnlock(struct ProfileId *sender, u8 *mac, s32 senderKind, s32 source);
struct UnlockEntry *FindNewUnlock(void);
const struct ItemKey *GetUnlockItem(struct UnlockEntry *entry);
