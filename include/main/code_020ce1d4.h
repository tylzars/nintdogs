#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"

struct OptionSettings;
struct Unk020c8d14;
struct Unk020ce1d4;
struct ItemKey;
s32 GetHomeUnlockLevel(void);
void RaiseHomeUnlockLevel(s32 level);
s32 GetRelayCount(void);
void NopInitRelayRecords();
s32 NopRelayReceivedRecord();
void NopUpdateRelayFinish(void);
s64 MeasureSecondsSinceOwnerStamp(void);
struct OptionSettings *GetOwnerStatus(void);
s32 IsNewUnlockSender(struct Unk020c8d14 *sender, u8 *mac);
s32 AddItemAndUnlock(struct Unk020c8d14 *sender, u8 *mac, u16 itemId, s32 source);
s32 AddSenderKindUnlock(struct Unk020c8d14 *sender, u8 *mac, s32 senderKind, s32 source);
struct Unk020ce1d4 *FindNewUnlock(void);
const struct ItemKey *GetUnlockItem(struct Unk020ce1d4 *entry);
