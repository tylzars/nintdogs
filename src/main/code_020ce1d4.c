#include "main/code_020ce1d4.h"
#include "main/code_020cd9f0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/data_021314d4.h"

s32 GetHomeUnlockLevel(void) {
    return gSaveData->mMainData->mOwnerStatus.mHomeUnlockLevel;
}

void RaiseHomeUnlockLevel(s32 level) {
    struct RegistrySaveData *data;
    struct OptionSettings *status;

    data = gSaveData->mMainData;
    status = &data->mOwnerStatus;
    if (level <= status->mHomeUnlockLevel) {
        return;
    }
    status->mHomeUnlockLevel = level;
    data->mDirtyFlags |= 1;
}

// always 0
s32 GetRelayCount(void) {
    return 0;
}

void NopInitRelayRecords(void) {}

s32 NopRelayReceivedRecord(s32 block) {
    return block;
}

void NopUpdateRelayFinish(void) {}

s64 MeasureSecondsSinceOwnerStamp(void) {
    struct OptionSettings *status;
    struct RTCDate date;
    struct RTCTime time;

    status = &gSaveData->mMainData->mOwnerStatus;
    ReadRtcDateAndTime(&date, &time);
    return MeasureSecondsSinceStamp(&status->mTimeStamp, &date, &time);
}

struct OptionSettings *GetOwnerStatus(void) {
    return &gSaveData->mMainData->mOwnerStatus;
}

static inline void SetSenderUnlock(struct Unk020ce1d4 *entry, struct Unk020c8d14 *sender, u8 *mac, s32 source,
                                   s32 index) {
    s16 i;
    volatile u16 zero;

    if (sender) {
        entry->mUnk_00 = *sender;
    } else {
        zero = 0;
        MIi_CpuClear16(zero, entry, 8);
    }
    for (i = 0; i < 6; i++) {
        if (mac) {
            entry->mUnk_08[i] = mac[i];
        } else {
            entry->mUnk_08[i] = 0;
        }
    }
    entry->mUnk_0e = source;
    entry->mUnk_0f = index;
}

static inline s32 DoesSenderMacMatch(const struct Unk020ce1d4 *entry, const u8 *mac) {
    BOOL same;
    s16 i;

    same = TRUE;
    for (i = 0; i < 6; i++) {
        if (entry->mUnk_08[i] != mac[i]) {
            same = FALSE;
            break;
        }
    }
    return same;
}

// FALSE when a filled unlock entry already holds this sender id or MAC address.
s32 IsNewUnlockSender(struct Unk020c8d14 *sender, u8 *mac) {
    BOOL isNew;
    s16 i;
    BOOL known;
    struct Unk020ce1d4 *entry;

    isNew = TRUE;
    for (i = 0; i < 0x14; i++) {
        entry = &gSaveData->mMainData->mUnlocks[i];
        known = FALSE;
        if (entry->mUnk_0e != 0) {
            if ((sender->mUnk_00 == entry->mUnk_00.mUnk_00 && sender->mUnk_04 == entry->mUnk_00.mUnk_04) ||
                DoesSenderMacMatch(entry, mac)) {
                known = TRUE;
            }
        }
        if (known != 0) {
            isNew = FALSE;
            break;
        }
    }
    return isNew;
}

s32 AddItemAndUnlock(struct Unk020c8d14 *sender, u8 *mac, u16 itemId, s32 source) {
    const struct ItemKey *item;
    struct Unk020ce1d4 *entry;
    BOOL added;
    s16 i;
    struct ItemKey key;

    added = FALSE;
    for (i = 0; i < 0x14; i++) {
        item = &data_02131554[i];
        entry = &gSaveData->mMainData->mUnlocks[i];
        if (item->mKind == 4 && item->mItemId == (s16) itemId && entry->mUnk_0e == 0) {
            added = TRUE;
            SetSenderUnlock(entry, sender, mac, source, i);
            break;
        }
    }
    key.mKind = 4;
    key.mItemId = itemId;
    AddItem(&key, 1);
    return added;
}

s32 AddSenderKindUnlock(struct Unk020c8d14 *sender, u8 *mac, s32 senderKind, s32 source) {
    u16 itemId;
    const struct ItemKey *item;
    struct Unk020ce1d4 *entry;
    BOOL added;
    s16 i;
    s32 addedId;
    struct ItemKey key;

    added = FALSE;
    itemId = 0xffff;
    switch (senderKind) {
        default:
            if (senderKind == 2) {
                itemId = data_021314e4;
            }
            break;
        case 0:
            itemId = data_021314d8;
            break;
        case 1:
            itemId = data_021314e8;
            break;
    }
    if (itemId != 0xffff) {
        for (i = 0; i < 0x14; i++) {
            item = &data_02131554[i];
            entry = &gSaveData->mMainData->mUnlocks[i];
            if (item->mKind == 3 && item->mItemId == (s16) itemId && entry->mUnk_0e == 0) {
                added = TRUE;
                SetSenderUnlock(entry, sender, mac, source, i);
                addedId = item->mItemId;
                key.mKind = 3;
                key.mItemId = addedId;
                AddItem(&key, 1);
                break;
            }
        }
    }
    return added;
}

struct Unk020ce1d4 *FindNewUnlock(void) {
    struct Unk020ce1d4 *found;
    s16 i;
    struct Unk020ce1d4 *entry;

    found = NULL;
    entry = gSaveData->mMainData->mUnlocks;
    for (i = 0; i < 0x14; i++, entry++) {
        if (entry->mUnk_0e != 0 && entry->mUnk_0f >= 0) {
            found = entry;
            break;
        }
    }
    return found;
}

const struct ItemKey *GetUnlockItem(struct Unk020ce1d4 *entry) {
    s32 index;
    const struct ItemKey *item;

    index = entry->mUnk_0f;
    item = NULL;
    if (index >= 0) {
        item = &data_02131554[index];
    }
    return item;
}
