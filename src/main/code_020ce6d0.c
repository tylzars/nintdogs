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
    MIi_CpuCopy16(&gSaveData->mMainData->mOwnerID, dest, 0x5c);
}

void SetOwnerProfile(struct OwnerProfile *profile) {
    struct RegistrySaveData *registry;

    registry = gSaveData->mMainData;
    MIi_CpuCopy16(profile, &registry->mOwnerID, 0x5c);
    registry->mDirtyFlags |= 1;
}

struct FriendProfile *FindFriendByDogOwner(struct DogSaveData *dog) {
    struct FriendProfile *found;
    s16 i;
    struct ProfileId *ownerId;
    BOOL used;
    struct FriendProfile *entry;

    found = NULL;
    ownerId = &dog->mOwnerID;
    entry = gSaveData->mRecordData->mRecords;
    for (i = 0; i < 0x32; i++, entry++) {
        used = TRUE;
        if (entry->mProfile.mProfileId.mFirstWord == 0 && entry->mProfile.mProfileId.mSecondWord == 0) {
            used = FALSE;
        }
        if (used && entry->mProfile.mProfileId.mFirstWord == ownerId->mFirstWord &&
            entry->mProfile.mProfileId.mSecondWord == ownerId->mSecondWord) {
            found = entry;
            break;
        }
    }
    return found;
}

struct FriendProfile *FindFriendByUnlock(struct UnlockEntry *unlock) {
    struct FriendProfile *found;
    s16 i;
    BOOL used;
    struct FriendProfile *entry;

    found = NULL;
    entry = gSaveData->mRecordData->mRecords;
    for (i = 0; i < 0x32; i++, entry++) {
        used = TRUE;
        if (entry->mProfile.mProfileId.mFirstWord == 0 && entry->mProfile.mProfileId.mSecondWord == 0) {
            used = FALSE;
        }
        if (used && entry->mProfile.mProfileId.mFirstWord == unlock->mSenderId.mFirstWord &&
            entry->mProfile.mProfileId.mSecondWord == unlock->mSenderId.mSecondWord) {
            found = entry;
            break;
        }
    }
    return found;
}

void CopyOwnerStatus(struct OptionSettings *dest) {
    MIi_CpuCopy16(&gSaveData->mMainData->mOwnerStatus, dest, 0x54);
}

void SetOwnerStatus(struct OptionSettings *status) {
    struct RegistrySaveData *registry;

    registry = gSaveData->mMainData;
    MIi_CpuCopy16(status, &registry->mOwnerStatus, 0x54);
    registry->mDirtyFlags |= 1;
}

BOOL IsMoneyBelowStart(void) {
    BOOL below;

    below = FALSE;
    if (gSaveData->mMainData->mOwnerStatus.mMoney < data_021314ec) {
        below = TRUE;
    }
    return below;
}

s32 GetMoney(void) {
    return gSaveData->mMainData->mOwnerStatus.mMoney;
}

void SetMoney(s32 money) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    if (status->mMoney == money) {
        return;
    }
    status->mMoney = money;
    if (status->mMoney > MONEY_MAX) {
        status->mMoney = MONEY_MAX;
    }
    registry->mDirtyFlags |= 1;
}

void AddMoney(s32 amount) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    status->mMoney += amount;
    if (status->mMoney > MONEY_MAX) {
        status->mMoney = MONEY_MAX;
    }
    registry->mDirtyFlags |= 1;
}

void OrderInterior(u16 interiorId) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;
    u64 rtcOffset;
    struct RTCDate date;
    struct RTCTime time;
    OwnerInfo ownerInfo;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    if (status->mOrderedInterior == interiorId) {
        return;
    }
    status->mOrderedInterior = interiorId;
    ReadRtcDateAndTime(&date, &time);
    rtcOffset = GetClockOffset();
    OS_GetOwnerInfo(&ownerInfo);
    status->mOrderStamp.mClockOffsetLow = rtcOffset & 0xffffffff;
    status->mOrderStamp.mClockOffsetHigh = (rtcOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(status->mOrderStamp.mMacAddress);
    status->mOrderStamp.mSecond = time.mSecond;
    status->mOrderStamp.mMinute = time.mMinute;
    status->mOrderStamp.mHour = time.mHour;
    status->mOrderStamp.mDay = date.mDay;
    status->mOrderStamp.mMonth = date.mMonth;
    status->mOrderStamp.mYear = date.mYear;
    registry->mDirtyFlags |= 1;
}

BOOL TryFinishInteriorOrder(void) {
    BOOL finished;
    struct RegistrySaveData *registry;
    struct OptionSettings *status;
    struct RTCDate date;
    struct RTCTime time;

    finished = FALSE;
    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    if (status->mOrderedInterior != 0xffff) {
        ReadRtcDateAndTime(&date, &time);
        if ((MeasureSecondsSinceStamp(&status->mOrderStamp, &date, &time)) >= (INTERIOR_ORDER_SECONDS)) {
            status->mInterior = status->mOrderedInterior;
            status->mOrderedInterior = 0xffff;
            finished = TRUE;
            registry->mDirtyFlags |= 1;
        }
    }
    return finished;
}

BOOL IsInteriorOrderPending(void) {
    BOOL pending;

    pending = FALSE;
    if (gSaveData->mMainData->mOwnerStatus.mOrderedInterior != 0xffff) {
        pending = TRUE;
    }
    return pending;
}

s32 GetInteriorId(void) {
    return gSaveData->mMainData->mOwnerStatus.mInterior;
}

s32 ReturnFalseSaveData(void) {
    return 0;
}

s32 NopSaveData(s32 value) {
    return value;
}

void SetDiscId(s32 discId) {
    struct RegistrySaveData *registry;

    registry = gSaveData->mMainData;
    registry->mOwnerStatus.mSelectedDisc = discId;
    registry->mDirtyFlags |= 1;
}

s32 GetWirelessSearch(void) {
    return gSaveData->mMainData->mOwnerStatus.mPictoChatSearch;
}

void DisableWirelessSearch(void) {
    struct RegistrySaveData *registry;

    registry = gSaveData->mMainData;
    registry->mOwnerStatus.mPictoChatSearch = 0;
    registry->mDirtyFlags |= 1;
}

s32 GetMicGain(void) {
    return gSaveData->mMainData->mOwnerStatus.mMicGain;
}

static inline s32 CountItem(s32 kind, s32 itemId) {
    s32 count;
    s16 i;

    count = 0;
    for (i = 0; i < 0xc8; i++) {
        struct OwnedItem *slot = gSaveData->mMainData->mItems;
        s32 slotId;
        s32 slotKind;
        s32 slotCount;

        slot += i;
        slotId = slot->mId;
        slotKind = slot->mKind;
        slotCount = slot->mCount;

        if (slotCount > 0 && slotKind == kind && slotId == itemId) {
            count = slotCount;
            break;
        }
    }
    return count;
}

s32 RefreshClockDesign(void) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;
    s32 count;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    count = CountItem(2, status->mClockDesign);
    if (count <= 0) {
        status->mClockDesign = 0;
        registry->mDirtyFlags |= 1;
    }
    return status->mClockDesign;
}

void SetClockDesign(s32 design) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    if (status->mClockDesign == design) {
        return;
    }
    status->mClockDesign = design;
    registry->mDirtyFlags |= 1;
}

BOOL IsClockShown(void) {
    return gSaveData->mMainData->mOwnerStatus.mShowClock != 0;
}

BOOL IsBacklightAutoOffEnabled(void) {
    return gSaveData->mMainData->mOwnerStatus.mBacklightAutoOff != 0;
}

static inline void SetItemKey(struct ItemKey *key, s16 kind, s16 itemId) {
    key->mKind = kind;
    key->mItemId = itemId;
}

static inline void SetUnlock(struct UnlockEntry *unlock, struct ProfileId *sender, const u8 *mac, s32 state,
                             s32 index) {
    s32 i;
    volatile u16 zero;

    if (sender) {
        unlock->mSenderId = *sender;
    } else {
        zero = 0;
        MIi_CpuClear16(zero, unlock, 8);
    }
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        if (mac) {
            unlock->mSenderMac[i] = mac[i];
        } else {
            unlock->mSenderMac[i] = 0;
        }
    }
    unlock->mSource = state;
    unlock->mItemIndex = index;
}

void AddTrainerPoints(s32 amount) {
    struct RegistrySaveData *registry;
    struct OwnerProfile *profile;
    s32 oldPoints;
    s16 index;
    s32 newLevel;
    s32 points;
    s16 i;
    s32 limit;
    s16 level;
    const struct ItemKey *key;
    struct UnlockEntry *unlock;
    struct ItemKey itemKey;
    enum { UNLOCK_SENDER_NONE } sender;
    u8 *mac;

    registry = gSaveData->mMainData;
    profile = &registry->mOwnerID;
    oldPoints = profile->mTrainerPoints;
    profile->mTrainerPoints += amount;
    if (profile->mTrainerPoints > TRAINER_POINTS_MAX) {
        profile->mTrainerPoints = TRAINER_POINTS_MAX;
    } else if (profile->mTrainerPoints < 0) {
        profile->mTrainerPoints = 0;
    }
    level = registry->mOwnerStatus.mPointsUnlockLevel;
    if (level < 0x14) {
        newLevel = 0;
        points = profile->mTrainerPoints;
        for (i = 0; i < 0x14; i++) {
            limit = gUnlockPointThresholds[i];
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
                unlock = &registry->mUnlocks[index];
                do {
                    if (index < 0x14 && key->mKind != -1 && unlock->mSource == 0) {
                        sender = 0;
                        mac = NULL;
                        SetUnlock(unlock, (struct ProfileId *) sender, mac, 2, index);
                        SetItemKey(&itemKey, key->mKind, key->mItemId);
                        AddItem(&itemKey, 1);
                    }
                    index++;
                    key++;
                    unlock++;
                } while (index <= newLevel);
            }
            registry->mOwnerStatus.mPointsUnlockLevel = newLevel;
            registry->mDirtyFlags |= 1;
        }
    }
    if (oldPoints != profile->mTrainerPoints) {
        registry->mDirtyFlags |= 1;
    }
}

s32 GetTrainerPoints(void) {
    return gSaveData->mMainData->mOwnerID.mTrainerPoints;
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
    return gSaveData->mMainData->mOwnerID.mNickName;
}

void SetOwnerName(u16 *name) {
    struct OwnerProfile *profile;
    s16 i;
    s16 j;

    profile = &gSaveData->mMainData->mOwnerID;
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
    return gSaveData->mMainData->mOwnerID.mComment;
}

void SetOwnerComment(u16 *comment) {
    struct OwnerProfile *profile;
    s16 i;
    s16 j;

    profile = &gSaveData->mMainData->mOwnerID;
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
    return &gSaveData->mMainData->mOwnerID;
}

s32 GetTutorialStage(void) {
    return gSaveData->mMainData->mOwnerStatus.mTutorialStage;
}

void RaiseTutorialStage(s32 stage) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    if (stage <= status->mTutorialStage) {
        return;
    }
    status->mTutorialStage = stage;
    registry->mDirtyFlags |= 1;
}
