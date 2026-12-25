#include "main/code_020ce6d0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "reset_interrupts_halt_5.h"
#include "main/data_021314d4.h"

#define TRAINER_POINTS_MAX 0x1869f
#define INTERIOR_ORDER_SECONDS 0x15180
const s32 gTrainerRankMaxPoints[15] = {0x63,   0x12b,  0x3e7,   0x7cf,   0xbb7,
                                       0x1387, 0x1b57, 0x270f,  0x3a97,  0x4e1f,
                                       0x752f, 0xc34f, 0x1116f, 0x1869e, TRAINER_POINTS_MAX};

void CopyOwnerProfile(struct OwnerProfile *dest) {
    MIi_CpuCopy16(&gSaveData->mMainData->mUnk_04, dest, 0x5c);
}

void SetOwnerProfile(struct OwnerProfile *profile) {
    struct Unk020ce118 *registry;

    registry = gSaveData->mMainData;
    MIi_CpuCopy16(profile, &registry->mUnk_04, 0x5c);
    registry->mDirtyFlags |= 1;
}

struct FriendProfile *FindFriendByDogOwner(struct Unk020cf098 *dog) {
    struct FriendProfile *found;
    s16 i;
    struct Unk020c8d14 *ownerId;
    BOOL used;
    struct FriendProfile *entry;

    found = NULL;
    ownerId = &dog->mUnk_640;
    entry = gSaveData->mRecordData->mRecords;
    for (i = 0; i < 0x32; i++, entry++) {
        used = TRUE;
        if (entry->mUnk_00.mUnk_00.mUnk_00 == 0 && entry->mUnk_00.mUnk_00.mUnk_04 == 0) {
            used = FALSE;
        }
        if (used && entry->mUnk_00.mUnk_00.mUnk_00 == ownerId->mUnk_00 &&
            entry->mUnk_00.mUnk_00.mUnk_04 == ownerId->mUnk_04) {
            found = entry;
            break;
        }
    }
    return found;
}

struct FriendProfile *FindFriendByUnlock(struct Unk020ce1d4 *unlock) {
    struct FriendProfile *found;
    s16 i;
    BOOL used;
    struct FriendProfile *entry;

    found = NULL;
    entry = gSaveData->mRecordData->mRecords;
    for (i = 0; i < 0x32; i++, entry++) {
        used = TRUE;
        if (entry->mUnk_00.mUnk_00.mUnk_00 == 0 && entry->mUnk_00.mUnk_00.mUnk_04 == 0) {
            used = FALSE;
        }
        if (used && entry->mUnk_00.mUnk_00.mUnk_00 == unlock->mUnk_00.mUnk_00 &&
            entry->mUnk_00.mUnk_00.mUnk_04 == unlock->mUnk_00.mUnk_04) {
            found = entry;
            break;
        }
    }
    return found;
}

void CopyOwnerStatus(struct OptionSettings *dest) {
    MIi_CpuCopy16(&gSaveData->mMainData->mUnk_60, dest, 0x54);
}

void SetOwnerStatus(struct OptionSettings *status) {
    struct Unk020ce118 *registry;

    registry = gSaveData->mMainData;
    MIi_CpuCopy16(status, &registry->mUnk_60, 0x54);
    registry->mDirtyFlags |= 1;
}

BOOL IsMoneyBelowStart(void) {
    BOOL below;

    below = FALSE;
    if (gSaveData->mMainData->mUnk_60.mUnk_18 < data_021314ec) {
        below = TRUE;
    }
    return below;
}

s32 GetMoney(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_18;
}

void SetMoney(s32 money) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    if (status->mUnk_18 == money) {
        return;
    }
    status->mUnk_18 = money;
    if (status->mUnk_18 > MONEY_MAX) {
        status->mUnk_18 = MONEY_MAX;
    }
    registry->mDirtyFlags |= 1;
}

void AddMoney(s32 amount) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    status->mUnk_18 += amount;
    if (status->mUnk_18 > MONEY_MAX) {
        status->mUnk_18 = MONEY_MAX;
    }
    registry->mDirtyFlags |= 1;
}

void OrderInterior(s32 interiorId) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;
    u64 rtcOffset;
    struct RTCDate date;
    struct RTCTime time;
    OwnerInfo ownerInfo;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    if (status->mUnk_20 == interiorId) {
        return;
    }
    status->mUnk_20 = interiorId;
    func_0200718c(&date, &time);
    rtcOffset = func_02080d64();
    OS_GetOwnerInfo(&ownerInfo);
    status->mUnk_2c.mUnk_00 = rtcOffset & 0xffffffff;
    status->mUnk_2c.mUnk_04 = (rtcOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(status->mUnk_2c.mUnk_08);
    status->mUnk_2c.mUnk_0e = time.mSecond;
    status->mUnk_2c.mUnk_0f = time.mMinute;
    status->mUnk_2c.mUnk_10 = time.mHour;
    status->mUnk_2c.mUnk_11 = date.mDay;
    status->mUnk_2c.mUnk_12 = date.mMonth;
    status->mUnk_2c.mUnk_13 = date.mYear;
    registry->mDirtyFlags |= 1;
}

BOOL TryFinishInteriorOrder(void) {
    BOOL finished;
    struct Unk020ce118 *registry;
    struct OptionSettings *status;
    struct RTCDate date;
    struct RTCTime time;

    finished = FALSE;
    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    if (status->mUnk_20 != 0xffff) {
        func_0200718c(&date, &time);
        if ((func_020cd01c(&status->mUnk_2c, &date, &time)) >= (INTERIOR_ORDER_SECONDS)) {
            status->mUnk_1c = status->mUnk_20;
            status->mUnk_20 = 0xffff;
            finished = TRUE;
            registry->mDirtyFlags |= 1;
        }
    }
    return finished;
}

BOOL IsInteriorOrderPending(void) {
    BOOL pending;

    pending = FALSE;
    if (gSaveData->mMainData->mUnk_60.mUnk_20 != 0xffff) {
        pending = TRUE;
    }
    return pending;
}

s32 GetInteriorId(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_1c;
}

s32 ReturnFalseSaveData(void) {
    return 0;
}

s32 NopSaveData(s32 value) {
    return value;
}

void SetDiscId(s32 discId) {
    struct Unk020ce118 *registry;

    registry = gSaveData->mMainData;
    registry->mUnk_60.mUnk_1e = discId;
    registry->mDirtyFlags |= 1;
}

s32 GetWirelessSearch(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_28;
}

void DisableWirelessSearch(void) {
    struct Unk020ce118 *registry;

    registry = gSaveData->mMainData;
    registry->mUnk_60.mUnk_28 = 0;
    registry->mDirtyFlags |= 1;
}

s32 GetMicGain(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_24;
}

static inline s32 CountItem(s32 kind, s32 itemId) {
    s32 count;
    s16 i;

    count = 0;
    for (i = 0; i < 0xc8; i++) {
        s32 slotId = ((struct Unk020ceb98 *) ((u8 *) gSaveData->mMainData->mUnk_248 + i * 4))->mUnk_00;
        s32 slotKind = ((struct Unk020ceb98 *) ((u8 *) gSaveData->mMainData->mUnk_248 + i * 4))->mUnk_02;
        s32 slotCount = ((struct Unk020ceb98 *) ((u8 *) gSaveData->mMainData->mUnk_248 + i * 4))->mUnk_03;

        if (slotCount > 0 && slotKind == kind && slotId == itemId) {
            count = slotCount;
            break;
        }
    }
    return count;
}

s32 RefreshClockDesign(void) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;
    s32 count;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    count = CountItem(2, status->mUnk_25);
    if (count <= 0) {
        status->mUnk_25 = 0;
        registry->mDirtyFlags |= 1;
    }
    return status->mUnk_25;
}

void SetClockDesign(s32 design) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    if (status->mUnk_25 == design) {
        return;
    }
    status->mUnk_25 = design;
    registry->mDirtyFlags |= 1;
}

BOOL IsClockShown(void) {
    return gSaveData->mMainData->mUnk_60.mShowClock != 0;
}

BOOL IsBacklightAutoOffEnabled(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_29 != 0;
}

static inline void SetItemKey(struct Unk02131554 *key, s16 kind, s16 itemId) {
    key->mUnk_00 = kind;
    key->mUnk_02 = itemId;
}

static inline void SetUnlock(struct Unk020ce1d4 *unlock, struct Unk020c8d14 *sender, const u8 *mac, s32 state,
                             s32 index) {
    s32 i;
    volatile u16 zero;

    if (sender) {
        unlock->mUnk_00 = *sender;
    } else {
        zero = 0;
        MIi_CpuClear16(zero, unlock, 8);
    }
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        if (mac) {
            unlock->mUnk_08[i] = mac[i];
        } else {
            unlock->mUnk_08[i] = 0;
        }
    }
    unlock->mUnk_0e = state;
    unlock->mUnk_0f = index;
}

void AddTrainerPoints(s32 amount) {
    struct Unk020ce118 *registry;
    struct OwnerProfile *profile;
    s32 oldPoints;
    s16 index;
    s32 newLevel;
    s32 points;
    s16 i;
    s32 limit;
    s16 level;
    const struct Unk02131554 *key;
    struct Unk020ce1d4 *unlock;
    struct Unk02131554 itemKey;
    enum { func_020ce8e0_enum } sender;
    u8 *mac;

    registry = gSaveData->mMainData;
    profile = &registry->mUnk_04;
    oldPoints = profile->mUnk_08;
    profile->mUnk_08 += amount;
    if (profile->mUnk_08 > TRAINER_POINTS_MAX) {
        profile->mUnk_08 = TRAINER_POINTS_MAX;
    } else if (profile->mUnk_08 < 0) {
        profile->mUnk_08 = 0;
    }
    level = registry->mUnk_60.mUnk_16;
    if (level < 0x14) {
        newLevel = 0;
        points = profile->mUnk_08;
        for (i = 0; i < 0x14; i++) {
            limit = data_02131504[i];
            if (limit < 0 || points < limit) {
                break;
            }
            newLevel = i;
        }
        if (newLevel > 0x14) {
            newLevel = 0x14;
        }
        if (newLevel > level) {
            index = level + 1;
            if (index <= newLevel) {
                key = &data_02131554[index];
                unlock = &registry->mUnk_568[index];
                do {
                    if (index < 0x14 && key->mUnk_00 != -1 && unlock->mUnk_0e == 0) {
                        sender = 0;
                        mac = NULL;
                        SetUnlock(unlock, (struct Unk020c8d14 *) sender, mac, 2, index);
                        SetItemKey(&itemKey, key->mUnk_00, key->mUnk_02);
                        AddItem(&itemKey, 1);
                    }
                    index++;
                    key++;
                    unlock++;
                } while (index <= newLevel);
            }
            registry->mUnk_60.mUnk_16 = newLevel;
            registry->mDirtyFlags |= 1;
        }
    }
    if (oldPoints != profile->mUnk_08) {
        registry->mDirtyFlags |= 1;
    }
}

s32 GetTrainerPoints(void) {
    return gSaveData->mMainData->mUnk_04.mUnk_08;
}

s32 GetTrainerRank(s32 points) {
    s32 rank;
    s16 i;

    rank = 0;
    for (i = 0; i < 0xf; i++) {
        if (points <= gTrainerRankMaxPoints[i]) {
            rank = i;
            break;
        }
    }
    return rank;
}

void *GetOwnerName(void) {
    return gSaveData->mMainData->mUnk_04.mNickName;
}

void SetOwnerName(u16 *name) {
    struct OwnerProfile *profile;
    s16 i;
    s16 j;

    profile = &gSaveData->mMainData->mUnk_04;
    for (i = 0; i < 0xb; i++) {
        profile->mNickName[i] = 0;
    }
    for (j = 0; j < 0xa; j++, name++) {
        if (*name == 0) {
            return;
        }
        profile->mNickName[j] = *name;
    }
}

u16 *GetOwnerComment(void) {
    return gSaveData->mMainData->mUnk_04.mComment;
}

void SetOwnerComment(u16 *comment) {
    struct OwnerProfile *profile;
    s16 i;
    s16 j;

    profile = &gSaveData->mMainData->mUnk_04;
    for (i = 0; i < 0x1b; i++) {
        profile->mComment[i] = 0;
    }
    for (j = 0; j < 0x1a; j++, comment++) {
        if (*comment == 0) {
            return;
        }
        profile->mComment[j] = *comment;
    }
}

struct OwnerProfile *GetOwnerProfile(void) {
    return &gSaveData->mMainData->mUnk_04;
}

s32 GetTutorialStage(void) {
    return gSaveData->mMainData->mUnk_60.mUnk_27;
}

void RaiseTutorialStage(s32 stage) {
    struct Unk020ce118 *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mUnk_60;
    if (stage <= status->mUnk_27) {
        return;
    }
    status->mUnk_27 = stage;
    registry->mDirtyFlags |= 1;
}
