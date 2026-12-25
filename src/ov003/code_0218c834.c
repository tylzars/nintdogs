#include "ov003/code_0218c834.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_0204e4c4.h"
#include "itcm/code_01ffab98.h"
#include "code_020142a4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "registers.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02080f80.h"
#include "code_020af390.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "ov003/code_0216e3b0.h"
#include "ov003/code_0216e7fc.h"

u16 gDogStateTimeLimits[10] = {600, 600, 1200, 1200, 1200, 600, 600, 1200, 1200, 0};
u16 gDogItemWaitDelayFrames[10] = {0xf0, 0x12c, 0x3c, 0xb4, 0x78, 0xf0, 0xf0, 0xb4, 0xb4, 0};

BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item) {
    BOOL wasSet;

    if (IsItemFarFromCamera(dog, item, 1) != 0) {
        if ((dog->mOnceFlags & 0x10) != 0) {
            dog->mOnceFlags &= ~0x10;
            wasSet = TRUE;
        } else {
            wasSet = FALSE;
        }
        if (wasSet != FALSE) {
            AddDogSkill(dog, 4, 0x32);
        }
    }
    SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
    return TRUE;
}

BOOL SetDogKeepAwayState(struct DogObject *dog) {
    SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
    return TRUE;
}

BOOL ShouldDogWaitForDraggedItem(struct DogObject *dog, struct ItemObject *item, s32 stateTime) {
    s32 category;
    s32 skill;
    s32 fieldMode;
    BOOL isParkOrDisc;
    s32 scaledFrames;
    s32 delayFrames;

    if (item->mStatus.mState != 3) {
        return FALSE;
    }
    category = item->mStatus.mCategory;
    if (category == 6) {
        return FALSE;
    }
    if (category == 0x11) {
        return TRUE;
    }
    if (category == 0xe) {
        return FALSE;
    }
    if (IsDogBigEnoughForItem(dog, item) == 0) {
        return FALSE;
    }
    skill = GetDogSkill(dog, 0);
    fieldMode = gFieldSetup->mMode;
    isParkOrDisc = fieldMode == 0xa ? TRUE : fieldMode == 1;
    if (isParkOrDisc == FALSE) {
        delayFrames = gDogItemWaitDelayFrames[dog->mCurrentKind];
        return stateTime >= delayFrames;
    }
    if (skill < 0x7d0) {
        scaledFrames = (0x3e8 - skill) * gDogItemWaitDelayFrames[dog->mCurrentKind];
        return stateTime >= scaledFrames / 0x3e8;
    }
    return TRUE;
}

BOOL TryPickDogTargetItemState(struct DogObject *dog) {
    struct ItemObject *item;
    s16 level;

    item = GetDogTargetItem(dog);
    if (item && IsItemUnavailable_inline(item) == FALSE) {
        switch (GetDogItemReaction(dog, item)) {
            case 1:
            case 2:
                if (TryStopDogRun(dog) != 0) {
                    return TRUE;
                }
                if (ShouldDogWaitForDraggedItem(dog, item, dog->mStateCounter) != FALSE) {
                    level = GetDogScoreLevel(dog, GetDogSkill(dog, 0));
                    if (level > 2) {
                        level = 2;
                    }
                    SetDogState(dog, (s16) (level + 0x3c7));
                    return TRUE;
                }
                SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 1)) + 0x3c0));
                return TRUE;
            case 0:
                if (TryStopDogRun(dog) != 0) {
                    return TRUE;
                }
                SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x3cd));
                return TRUE;
        }
    }
    return FALSE;
}

s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 bodySize5;
    s32 bodySize6;

    bodySize = GetDogBodySize(dog);
    if (height > MUL_FIXED12_ROUNDED(bodySize, 0xa028)) {
        return 0;
    }
    bodySize2 = GetDogBodySize(dog);
    if (height > MUL_FIXED12_ROUNDED(bodySize2, 0x9826)) {
        return 1;
    }
    bodySize3 = GetDogBodySize(dog);
    if (height > MUL_FIXED12_ROUNDED(bodySize3, 0x8020)) {
        return 2;
    }
    bodySize4 = GetDogBodySize(dog);
    if (height > MUL_FIXED12_ROUNDED(bodySize4, 0x681a)) {
        return 3;
    }
    bodySize5 = GetDogBodySize(dog);
    if (height > MUL_FIXED12_ROUNDED(bodySize5, 0x4812)) {
        return 4;
    }
    bodySize6 = GetDogBodySize(dog);
    return height > MUL_FIXED12_ROUNDED(bodySize6, 0x1338) ? 5 : 6;
}

s32 GetDogFallingItemHeightLevel(struct DogObject *dog, s32 height, s32 velocityY, struct ItemObject *item) {
    s32 bodySize;
    s32 heightIn50;
    s32 bodySize2;
    s32 bodySize3;
    s32 heightIn30;
    s32 bodySize4;
    s32 bodySize5;
    s32 heightIn20;
    s32 bodySize6;

    bodySize = GetDogBodySize(dog);
    heightIn50 = height + velocityY * 0x32;
    if (heightIn50 > MUL_FIXED12_ROUNDED(bodySize, 0x7cec)) {
        return 0;
    }
    bodySize2 = GetDogBodySize(dog);
    if (heightIn50 > MUL_FIXED12_ROUNDED(bodySize2, 0x701c)) {
        return 1;
    }
    bodySize3 = GetDogBodySize(dog);
    heightIn30 = height + velocityY * 0x1e;
    if (heightIn30 > MUL_FIXED12_ROUNDED(bodySize3, 0x5014)) {
        return 2;
    }
    bodySize4 = GetDogBodySize(dog);
    if (heightIn30 > MUL_FIXED12_ROUNDED(bodySize4, 0x4010)) {
        return 3;
    }
    bodySize5 = GetDogBodySize(dog);
    heightIn20 = height + velocityY * 0x14;
    if (heightIn20 > MUL_FIXED12_ROUNDED(bodySize5, 0x280a)) {
        return 4;
    }
    bodySize6 = GetDogBodySize(dog);
    return heightIn20 > MUL_FIXED12_ROUNDED(bodySize6, 0x1806) ? 5 : 6;
}

static inline BOOL TryClearDogOnceFlag_inline(struct DogObject *dog, u8 flag) {
    if (dog->mOnceFlags & flag) {
        dog->mOnceFlags &= ~flag;
        return TRUE;
    }
    return FALSE;
}

BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item) {
    s32 isDiscJToO;
    s32 value;
    s32 category;
    s32 reaction;
    u16 coin;
    u16 roll;
    Vec3 velocity;
    Vec3 pos;
    Vec3 itemPos;

    if (item) {
        value = item->mStatus.mState;
        if (!(value == 0 || value == 2 ? 1 : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0)) {
            reaction = GetDogItemReaction(dog, item);
            if (IsItemFarFromCamera(dog, item, 1) != 0) {
                if (TryClearDogOnceFlag_inline(dog, 2)) {
                    AddDogSkill(dog, 1, 0x32);
                    AddDogSkill(dog, 0, 0x19);
                }
            }
            category = item->mStatus.mCategory;
            if (category == 0xe && item->mStatus.mState == 6) {
                SetDogState(dog, 0x436);
                return TRUE;
            }
            if ((u16) category <= 1) {
                value = GetBowlRadius(item);
                value = MUL_FIXED12_ROUNDED(value, 0xc00);
                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                    return FALSE;
                }
                StartDogItemState(dog, item);
                return TRUE;
            }
            if (category == 5 && item->mStatus.mState != 3) {
                velocity = item->mMotion.mVelocity;
                pos = item->mMotion.mPos;
                if (velocity.y <= 0) {
                    switch (GetDogFallingItemHeightLevel(dog, pos.y, velocity.y, item)) {
                        case 0:
                        case 4:
                        default:
                            return FALSE;
                        case 1:
                            if (RollDogHighCatch(dog) != 0) {
                                isDiscJToO = IsDiscJToOItem(item);
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                if (isDiscJToO != 0) {
                                    SetDogState(dog, 0x3e9);
                                } else {
                                    SetDogState(dog, 0x3e4);
                                }
                                return TRUE;
                            }
                            return FALSE;
                        case 2:
                            if (RollDogHighCatch(dog) != 0) {
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x9000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                SetDogState(dog, 0x3e6);
                                return TRUE;
                            }
                            return FALSE;
                        case 3:
                            if (RollDogHighCatch(dog) != 0) {
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x6000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                SetDogState(dog, 0x3e8);
                                return TRUE;
                            }
                            return FALSE;
                        case 5:
                            value = GetDogBodySize(dog);
                            value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                            if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                SetDogState(dog, 0x3e2);
                                return TRUE;
                            }
                            SetDogState(dog, 0x3eb);
                            return TRUE;
                        case 6:
                            value = GetDogBodySize(dog);
                            value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                            if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                SetDogState(dog, 0x3ea);
                                return TRUE;
                            }
                            SetDogState(dog, 0x3f5);
                            return TRUE;
                    }
                } else {
                    if (pos.y <= 0x400) {
                        value = GetDogBodySize(dog);
                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                            SetDogState(dog, 0x3ea);
                            return TRUE;
                        }
                        SetDogState(dog, 0x3f5);
                        return TRUE;
                    }
                    return FALSE;
                }
            } else if (category == 3) {
                switch (reaction) {
                    case 2:
                        value = GetDogBodySize(dog);
                        value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                        if (distanceSq < MUL_FIXED12_ROUNDED(value, value)) {
                            switch (IsItemUpright(dog, item)) {
                                case 0:
                                    SetDogState(dog, 0x3eb);
                                    return TRUE;
                                case 1:
                                    coin = PickRandomBelow_inline(2);
                                    switch (coin) {
                                        case 0:
                                            SetDogState(dog, 0x3ee);
                                            return TRUE;
                                        case 1:
                                            SetDogState(dog, 0x3ef);
                                            return TRUE;
                                    }
                                    break;
                            }
                        }
                        return FALSE;
                    case 1:
                        roll = PickRandomBelow_inline(5);
                        switch (roll) {
                            case 0:
                                SetDogState(dog, 0x403);
                                return TRUE;
                            case 1:
                                SetDogState(dog, 0x404);
                                return TRUE;
                            case 2:
                                SetDogState(dog, 0x405);
                                return TRUE;
                            case 3:
                                SetDogState(dog, 0x402);
                                return TRUE;
                            case 4:
                                SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x406));
                                return TRUE;
                            default:
                                return FALSE;
                        }
                    case 0:
                        SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x3cd));
                        return TRUE;
                }
            } else {
                value = item->mStatus.mState;
                if (value == 5 || value == 6 || value == 8) {
                    roll = PickRandomBelow_inline(4);
                    switch (roll) {
                        case 0:
                            SetDogState(dog, 0x403);
                            return TRUE;
                        case 1:
                            SetDogState(dog, 0x404);
                            return TRUE;
                        case 2:
                            SetDogState(dog, 0x405);
                            return TRUE;
                        case 3:
                            SetDogState(dog, 0x402);
                            return TRUE;
                    }
                } else {
                    switch (reaction) {
                        case 2:
                            itemPos = item->mMotion.mPos;
                            if (DoesDogPassChance(dog, 0) != 0) {
                                switch (GetDogItemHeightLevel(dog, itemPos.y)) {
                                    case 0:
                                    default:
                                        return FALSE;
                                    case 1:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                        if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, 0x3e3);
                                        return TRUE;
                                    case 2:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x9000, value);
                                        if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, 0x3e5);
                                        return TRUE;
                                    case 3:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x6000, value);
                                        if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, 0x3e7);
                                        return TRUE;
                                    case 4:
                                        if (item->mStatus.mState == 3) {
                                            value = GetDogBodySize(dog);
                                            value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                            if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                                return FALSE;
                                            }
                                            if (TryClearDogOnceFlag_inline(dog, 4)) {
                                                AddDogSkill(dog, 2, 0x32);
                                            }
                                            SetDogState(dog, 0x3e3);
                                            return TRUE;
                                        }
                                        return FALSE;
                                    case 5:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                            SetDogState(dog, 0x3e2);
                                            return TRUE;
                                        }
                                        SetDogState(dog, 0x3eb);
                                        return TRUE;
                                    case 6:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                            SetDogState(dog, 0x3ea);
                                            return TRUE;
                                        }
                                        SetDogState(dog, 0x3f5);
                                        return TRUE;
                                }
                            } else {
                                switch (GetDogItemHeightLevel(dog, itemPos.y)) {
                                    default:
                                        return FALSE;
                                    case 4:
                                        SetDogState(dog, 0x3ec);
                                        return TRUE;
                                    case 5:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                                        if (distanceSq < MUL_FIXED12_ROUNDED(value, value)) {
                                            switch (IsItemUpright(dog, item)) {
                                                case 0:
                                                    SetDogState(dog, 0x3eb);
                                                    return TRUE;
                                                case 1:
                                                    coin = PickRandomBelow_inline(2);
                                                    switch (coin) {
                                                        case 0:
                                                            SetDogState(dog, 0x3ee);
                                                            return TRUE;
                                                        case 1:
                                                            SetDogState(dog, 0x3ef);
                                                            return TRUE;
                                                    }
                                                    break;
                                            }
                                        }
                                        return FALSE;
                                    case 6:
                                        roll = PickRandomBelow_inline(0x14);
                                        switch (roll) {
                                            case 0:
                                                SetDogState(dog, 0x404);
                                                return TRUE;
                                            case 1:
                                                SetDogState(dog, 0x405);
                                                return TRUE;
                                            default:
                                                value = GetDogBodySize(dog);
                                                value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                                    return FALSE;
                                                }
                                                SetDogState(dog, 0x3ed);
                                                return TRUE;
                                        }
                                        break;
                                }
                            }
                            break;
                        case 1:
                            roll = PickRandomBelow_inline(5);
                            switch (roll) {
                                case 0:
                                    SetDogState(dog, 0x403);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, 0x404);
                                    return TRUE;
                                case 2:
                                    SetDogState(dog, 0x405);
                                    return TRUE;
                                case 3:
                                    SetDogState(dog, 0x402);
                                    return TRUE;
                                case 4:
                                    SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x406));
                                    return TRUE;
                                default:
                                    return FALSE;
                            }
                        case 0:
                            SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x3cd));
                            return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item) {
    s32 reaction;
    s32 category;
    u16 roll;
    s32 reach;
    s32 bodySize;

    if (item) {
        reaction = GetDogItemReaction(dog, item);
        if (IsDogInCondition5(dog) != 0 || IsDogInCondition4(dog) != 0) {
            return FALSE;
        }
        category = item->mStatus.mCategory;
        if (category == 5) {
            return FALSE;
        }
        if ((u16) category <= 1) {
            return FALSE;
        }
        roll = PickRandomBelow_inline((u16) (6 - gDogKindLevels[0][dog->mCurrentKind]) * 0x32);
        if (dog->mState == 0x3f8) {
            roll++;
        }
        if (reaction != 0 && reaction != 1) {
            if (reaction == 2) {
                reach = radius + 0x4000;
                bodySize = GetDogBodySize(dog);
                if (distanceSq < MUL_FIXED12_ROUNDED(reach, bodySize)) {
                    switch (roll) {
                        case 0:
                            SetDogState(dog, 0x3f8);
                            return TRUE;
                        case 1:
                            SetDogState(dog, 0x3fa);
                            return TRUE;
                        case 2:
                            SetDogState(dog, 0x3fb);
                            return TRUE;
                        case 3:
                            SetDogState(dog, 0x3fc);
                            return TRUE;
                        case 4:
                            SetDogState(dog, 0x3fd);
                            return TRUE;
                        default:
                            return FALSE;
                    }
                } else {
                    switch (roll) {
                        case 0:
                            SetDogState(dog, 0x3f8);
                            return TRUE;
                        case 1:
                            SetDogState(dog, 0x3f9);
                            return TRUE;
                        case 2:
                            SetDogState(dog, 0x3fa);
                            return TRUE;
                        case 3:
                            SetDogState(dog, 0x3fb);
                            return TRUE;
                        case 4:
                            SetDogState(dog, 0x3fc);
                            return TRUE;
                        case 5:
                            SetDogState(dog, 0x3fd);
                            return TRUE;
                        default:
                            return FALSE;
                    }
                }
            }
        } else {
            switch (roll) {
                case 0:
                    SetDogState(dog, 0x3f8);
                    return TRUE;
                case 1:
                    SetDogState(dog, 0x3fb);
                    return TRUE;
                default:
                    return FALSE;
            }
        }
    }
    return FALSE;
}

BOOL TryPickDogState982To985(struct DogObject *dog, struct ItemObject *item) {
    u16 coin;
    u16 coin2;
    u16 roll;

    if (!item) {
        return FALSE;
    }
    if (DoesDogPassChance(dog, 1) != 0) {
        coin = PickRandomBelow_inline(2);
        switch (coin) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                    SetDogState(dog, 0x3d6);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                    SetDogState(dog, 0x3d7);
                    return TRUE;
                }
                break;
        }
        if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
            SetDogState(dog, 0x3d6);
            return TRUE;
        }
        if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
            SetDogState(dog, 0x3d7);
            return TRUE;
        }
    } else {
        coin2 = PickRandomBelow_inline(2);
        switch (coin2) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                    SetDogState(dog, 0x3d8);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
                    SetDogState(dog, 0x3d9);
                    return TRUE;
                }
                break;
        }
        if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
            SetDogState(dog, 0x3d8);
            return TRUE;
        }
        if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
            SetDogState(dog, 0x3d9);
            return TRUE;
        }
    }
    if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
        SetDogState(dog, 0x3d6);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
        SetDogState(dog, 0x3d7);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
        SetDogState(dog, 0x3d8);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
        SetDogState(dog, 0x3d9);
        return TRUE;
    }
    roll = PickRandomBelow_inline(4);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x3d6);
            return TRUE;
        case 1:
            SetDogState(dog, 0x3d7);
            return TRUE;
        case 2:
            SetDogState(dog, 0x3d8);
            return TRUE;
        case 3:
            SetDogState(dog, 0x3d9);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL TryGiveUpDogCircleItem_inline(struct DogObject *dog, struct ItemObject *item) {
    if (gFieldSetup->mMode == 0x8003) {
        return FALSE;
    }
    if (dog->mPendingEventKind == 0x23) {
        return FALSE;
    }
    if (item == NULL || IsItemUnavailable_inline(item) != FALSE) {
        SetDogState(dog, 0x5d);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (IsDogItemTimeUp(dog, item) == 0) {
        return FALSE;
    }
    PickDogConditionState(dog);
    FinishDogTarget(dog);
    return TRUE;
}

static inline BOOL TryClearDogOnceFlag_inline2(struct DogObject *dog, s32 flag) {
    if ((dog->mOnceFlags & flag) != 0) {
        dog->mOnceFlags &= ~flag;
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogParkOrDiscField_inline(void) {
    s32 fieldMode;

    fieldMode = gFieldSetup->mMode;
    return fieldMode == 0xa ? 1 : fieldMode == 1;
}

static inline BOOL RollDogBringItem_inline(s32 skill) {
    if (IsDogParkOrDiscField_inline() == FALSE) {
        return FALSE;
    }
    if (skill < 0x3e8) {
        return FALSE;
    }
    if (skill < 0xfa0) {
        if (skill - 0x3e8 < PickRandomBelow_inline(0xbb8)) {
            return TRUE;
        }
        return FALSE;
    }
    return TRUE;
}

BOOL TryPickDogState982To984(struct DogObject *dog, struct ItemObject *item) {
    if (!item) {
        return FALSE;
    }
    if (DoesDogPassChance(dog, 1) != 0) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                    SetDogState(dog, 0x3d6);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                    SetDogState(dog, 0x3d7);
                    return TRUE;
                }
                break;
        }
    } else if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
        SetDogState(dog, 0x3d8);
        return TRUE;
    }
    switch (PickRandomBelow_inline(3)) {
        case 0:
            if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                SetDogState(dog, 0x3d6);
                return TRUE;
            }
            break;
        case 1:
            if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                SetDogState(dog, 0x3d7);
                return TRUE;
            }
            break;
        case 2:
            if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                SetDogState(dog, 0x3d8);
                return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose) {
    SetDogTarget(dog, (s16) (item->mItemIndex + 3));
    switch (subPose) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (DoesDogPassChance(dog, 1) != 0 && (GetPassedItemScaleMask(dog, item) & 1) != 0) {
                SetDogState(dog, 0x3d6);
                return TRUE;
            }
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            return TRUE;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xd:
        case 0xe:
            if (DoesDogPassChance(dog, 1) != 0 && (GetPassedItemScaleMask(dog, item) & 2) != 0) {
                SetDogState(dog, 0x3d7);
                return TRUE;
            }
            if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                SetDogState(dog, 0x3d8);
                return TRUE;
            }
            if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
                SetDogState(dog, 0x3d9);
                return TRUE;
            }
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            return TRUE;
    }
    return FALSE;
}

BOOL TryProcessDogPendingEvent(struct DogObject *dog) {
    s32 eventIndex;

    eventIndex = dog->mPendingEventKind - 0x24;
    switch (eventIndex) {
        case 0:
            dog->mItemGripFlags = 0;
            TryPickDogTargetItemState(dog);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 2:
            dog->mItemGripFlags = 8;
            SetDogState(dog, 0x3de);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 5:
            dog->mItemGripFlags = 4;
            dog->mStateCounter2 = 0;
            dog->mVelocity.x = 0;
            dog->mVelocity.y = 0;
            dog->mVelocity.z = 0;
            SetDogState(dog, 0x3b0);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 6:
            dog->mItemGripFlags = 1;
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = 0;
            return TRUE;
        case 8:
            dog->mItemGripFlags = 0x10;
            SetDogState(dog, 0x419);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 7:
            dog->mItemGripFlags = 0x10;
            SetDogState(dog, 0x416);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 9:
            dog->mItemGripFlags = 2;
            SetDogState(dog, 0x414);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 1:
        case 3:
        case 4:
        default:
            return FALSE;
    }
}

BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd) {
    struct ItemObject *heldItem;
    s32 category;
    s32 skill;

    if (dog->mPendingEventKind == 0x25) {
        if (TryClearDogOnceFlag_inline2(dog, 8) != FALSE) {
            AddDogSkill(dog, 3, 0x19);
        }
        dog->mLookMode = 0;
        dog->mItemGripFlags = 5;
    }
    dog->mStateCounter++;
    if (TryProcessDogPendingEvent(dog) != FALSE) {
        return TRUE;
    }
    if (canEnd != FALSE) {
        heldItem = GetDogHeldItem(dog);
        if (heldItem) {
            category = heldItem->mStatus.mCategory;
            switch (category) {
                case 3:
                    SetDogState(dog, 0x43c);
                    dog->mPendingEventKind = 0;
                    return TRUE;
                case 0xe:
                    SetDogState(dog, 0x428);
                    dog->mPendingEventKind = 0;
                    return TRUE;
                default:
                    skill = GetDogSkill(dog, 4);
                    if (RollDogBringItem_inline(skill) != FALSE) {
                        dog->mStateCounter = 0;
                        if (IsItemFarFromCamera(dog, heldItem, 1) != 0) {
                            if (TryClearDogOnceFlag_inline2(dog, 0x10) != FALSE) {
                                AddDogSkill(dog, 4, 0x32);
                            }
                        }
                        SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
                    } else {
                        SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
                    }
                    dog->mPendingEventKind = 0;
                    return TRUE;
            }
        }
        if (dog->mPendingEventKind == 0x23) {
            SetDogState(dog, 0x3f7);
            dog->mPendingEventKind = 0;
            return TRUE;
        }
        if (TryPickDogTargetItemState(dog) != FALSE) {
            return TRUE;
        }
        return PickDogConditionState(dog);
    }
    return FALSE;
}

BOOL TryEndDogItemHold(struct DogObject *dog) {
    struct ItemObject *item;
    s32 holderIndex;

    item = GetDogTargetItem(dog);
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return TRUE;
    }
    if (TryProcessDogPendingEvent(dog) != FALSE) {
        return TRUE;
    }
    if (item && GetDogItemReaction(dog, item) != 2) {
        TryPickDogTargetItemState(dog);
        return TRUE;
    }
    holderIndex = item->mStatus.mHolderIndex;
    if (dog->mDogIndex != holderIndex) {
        if (GetDogObject(holderIndex) != NULL) {
            SetDogTarget(dog, (s16) holderIndex);
            StartRandomDogChase(dog);
            return TRUE;
        }
        TryPickDogTargetItemState(dog);
        return TRUE;
    }
    return FALSE;
}

const s32 gDogRandomItemRange[2] = {0x28000, 0x32000};
const s32 gDogNearItemRange[2] = {0x1e000, 0x2d000};

void UpdateDogState952(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (item && IsItemUnavailable_inline(item) == FALSE) {
        if (item->mStatus.mCategory == 0 && (GetBowlServings(item) == 0 || GetDogStat(dog, 3) <= 0x12c)) {
            SetDogState599(dog);
        } else if (item->mStatus.mCategory == 1 && (GetBowlServings(item) == 0 || GetDogStat(dog, 4) <= 0x96)) {
            SetDogState599(dog);
        } else {
            SetDogTarget(dog, (s16) (item->mItemIndex + 3));
            TryPickDogTargetItemState(dog);
            dog->mStateCounter = 0;
        }
    } else {
        SetDogState599(dog);
    }
    ClearDogAction(dog);
}

static inline BOOL TryClearDogBringFlag_inline(struct DogObject *dog) {
    if ((dog->mOnceFlags & 0x10) != 0) {
        dog->mOnceFlags &= ~0x10;
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogItemUnusable953_inline(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == 0 || itemState == 2) {
        return TRUE;
    }
    if (item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState953(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogHeldItem(dog);
    if (item && IsDogItemUnusable953_inline(item) == FALSE) {
        SetDogTarget(dog, (s16) (item->mItemIndex + 3));
        if (IsItemFarFromCamera(dog, item, 1) != 0) {
            if (TryClearDogBringFlag_inline(dog) != FALSE) {
                AddDogSkill(dog, 4, 0x32);
            }
        }
        SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
        dog->mStateCounter = 0;
    } else {
        SetDogState599(dog);
    }
    ClearDogAction(dog);
}

void UpdateDogState954(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState955(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState956(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState957(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState958(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState959(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item) {
    BOOL isChaser;
    s32 otherState;
    struct DogObject *otherDog;
    s8 i;
    BOOL noOtherChaser;
    u16 category = item->mStatus.mCategory;

    if (category > 1) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    noOtherChaser = TRUE;
    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex && (otherDog = GetDogObject(i))) {
            otherState = otherDog->mState;
            isChaser = ((otherState < 0x3c0 || otherState > 0x3c6) && (u16) (s16) (otherState + 0xfffffbe3) > 1) ||
                               otherDog->mPushPriority != 2
                           ? FALSE
                           : noOtherChaser;
            if (isChaser != FALSE) {
                noOtherChaser = FALSE;
                break;
            }
        }
    }
    if (noOtherChaser == FALSE) {
        return;
    }
    SetDogWideCollisionPriority2(dog);
}

void UpdateDogState960To965(struct DogObject *dog) {
    struct ItemObject *item;
    s32 radius;
    s32 distanceSq;
    u16 rangeIndex;
    s32 fieldMode;
    s32 isParkOrDisc;
    s32 isParkOrDisc2;
    Vec3 *target;
    s16 motionKind;

    radius = 0;
    fieldMode = gFieldSetup->mMode;
    isParkOrDisc = fieldMode == 0xa ? 1 : fieldMode == 1;
    isParkOrDisc2 = isParkOrDisc != 0;
    rangeIndex = isParkOrDisc2;
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
    item = GetDogTargetItem(dog);
    if (item) {
        UpdateDogPushPriority(dog, item);
        radius = item->mRadius;
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        distanceSq = PredictDogItemPos(dog, item, target, target, &motionKind);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x312);
        if (motionKind == 2) {
            dog->mWinkKind = 1;
        } else {
            dog->mWinkKind = 0;
        }
        if (item->mStatus.mFreeFrames > 0xfa || distanceSq < GetDogSkill(dog, 1) * 0x19a + 0x384000) {
            SetDogBaseAnimByScore(dog, GetDogSkill(dog, 1));
        } else {
            dog->mBaseAnimId = 0x11;
        }
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    if (item && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogAtMoveTarget(dog) != 0) {
        SetDogState(dog, 0x3c6);
        return;
    }
    if (distanceSq < MulFixedRoundedWide_inline(radius + gDogRandomItemRange[rangeIndex], GetDogBodySize(dog)) &&
        TryStartDogRandomItemState(dog, distanceSq, radius, item) != FALSE) {
        return;
    }
    if (distanceSq >= MulFixedRoundedWide_inline(radius + gDogNearItemRange[rangeIndex], GetDogBodySize(dog))) {
        return;
    }
    TryStartDogNearItemState(dog, distanceSq, radius, item);
}

void UpdateDogState960(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState961(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState962(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState963(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState964(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState965(struct DogObject *dog) {
    UpdateDogState960To965(dog);
}

void UpdateDogState966(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;
    s32 radius;
    s32 distanceSq;
    s16 motionKind;
    u16 category;

    item = GetDogTargetItem(dog);
    if (item) {
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        dog->mFaceTargetPos = *target;
        UpdateDogWalkToTarget(dog, 0x300);
    }
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    if (item && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogNearMoveTarget(dog) != 0) {
        return;
    }
    if (item && (category = item->mStatus.mCategory) <= 1) {
        radius = item->mRadius;
        distanceSq = PredictDogItemPos(dog, item, &dog->mMoveTargetPos, &dog->mMoveTargetPos, &motionKind);
        if (TryStartDogNearItemState(dog, distanceSq, radius, item) == FALSE) {
            TryPickDogTargetItemState(dog);
        }
    } else {
        TryPickDogTargetItemState(dog);
    }
}

void UpdateDogState967To972(struct DogObject *dog) {
    struct ItemObject *item;
    s32 offsetX;
    s32 nearGround;
    s32 awayFromCamera;
    s32 mtx00;
    s32 mtx10;
    s32 mtx02;
    s32 mtx20;
    s32 mtx12;
    s32 mtx22;
    s32 sideDot;
    s32 sideDot2;
    Vec3 *pos;
    Vec3 *pos2;
    Vec3 *itemPos;
    Vec3 cameraPos;
    Vec3 column0;
    Vec3 column2;
    Vec3 clampedPos;
    Vec3 fromCamera;
    Vec3 normal;
    Vec3 normal2;
    Vec3 toItem;
    Vec3 toCamera;
    Vec3 itemPosition;

    awayFromCamera = 0;
    nearGround = 0;
    UpdateDogLookTarget(dog);
    item = GetDogTargetItem(dog);
    if (item) {
        clampedPos = dog->mPos;
        mtx00 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        mtx10 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        mtx02 = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        mtx20 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        column0.x = mtx00;
        mtx12 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        column0.y = mtx10;
        mtx22 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        column0.z = mtx20;
        column2.x = mtx02;
        column2.y = mtx12;
        column2.z = mtx22;
        AddScaledVec3(0x3000, &column0, &column2, &normal);
        AddScaledVec3(-0x3000, &column0, &column2, &normal2);
        VEC_Subtract(&clampedPos, &cameraPos, &fromCamera);
        sideDot = VEC_DotProduct(&fromCamera, &normal);
        sideDot2 = VEC_DotProduct(&fromCamera, &normal2);
        if (sideDot > 0) {
            pos = &clampedPos;
            AddScaledVec3(-sideDot, &normal, pos, pos);
        }
        if (sideDot2 > 0) {
            pos2 = &clampedPos;
            AddScaledVec3(-sideDot2, &normal2, pos2, pos2);
        }
        offsetX = clampedPos.x - cameraPos.x;
        nearGround = clampedPos.z - cameraPos.z;
        awayFromCamera = MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(nearGround, nearGround);
        if (awayFromCamera < 0xe1000 - GetDogBodySize(dog) * 0x32) {
            dog->mMoveTargetPos.x = clampedPos.x + offsetX;
            dog->mMoveTargetPos.y = 0;
            dog->mMoveTargetPos.z = clampedPos.z + nearGround;
            SetDogFaceTargetAhead(dog);
        } else if (awayFromCamera > GetDogBodySize(dog) * 0x32 + 0xe1000) {
            dog->mMoveTargetPos = cameraPos;
            SetDogFaceTargetAhead(dog);
        } else {
            dog->mMoveTargetPos = clampedPos;
            dog->mFaceTargetPos = cameraPos;
        }
        UpdateDogWalkToTarget(dog, 0x392);
        itemPos = &itemPosition;
        (*itemPos) = item->mMotion.mPos;
        VEC_Subtract(itemPos, &dog->mPos, &toItem);
        VEC_Subtract(&cameraPos, &dog->mPos, &toCamera);
        awayFromCamera = IsFloorDotPositive(&toItem, &toCamera) == 0;
        nearGround = itemPosition.y < 0x800;
        if (item->mStatus.mState != 3) {
            dog->mStep++;
        }
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    if (awayFromCamera != 0 || nearGround != 0 || dog->mStep > 8) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != 0) {
        return;
    }
    if (item->mStatus.mCategory == 0x11) {
        SetDogState(dog, 0x437);
        return;
    }
    SetDogState(dog, 0x3f1);
}

void UpdateDogState967(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState968(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState969(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState970(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState971(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState972(struct DogObject *dog) {
    UpdateDogState967To972(dog);
}

void UpdateDogState973To976(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPos;
    s32 frontZ;
    s32 frontY;
    Vec3 pos;
    Vec3 front;

    UpdateDogLookTarget(dog);
    SetDogBaseAnimByItem(dog);
    item = GetDogTargetItem(dog);
    if (item) {
        itemPos = &pos;
        (*itemPos) = item->mMotion.mPos;
        frontZ = item->mMotion.mRotation.mRows[2].z;
        frontY = item->mMotion.mRotation.mRows[2].y;
        front.x = item->mMotion.mRotation.mRows[2].x;
        front.y = frontY;
        front.z = frontZ;
        UpdateDogKeepAway(dog, itemPos, &front);
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    if (item && GetDogItemReaction(dog, item) != 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState == 0 || (dog->mStateFrames > 0x96 && PickRandomBelow_inline(3) == 0)) {
        SetDogState(dog, 0x3fe);
    }
}

void UpdateDogState973(struct DogObject *dog) {
    UpdateDogState973To976(dog);
}

void UpdateDogState974(struct DogObject *dog) {
    UpdateDogState973To976(dog);
}

void UpdateDogState975(struct DogObject *dog) {
    UpdateDogState973To976(dog);
}

void UpdateDogState976(struct DogObject *dog) {
    UpdateDogState973To976(dog);
}

void UpdateDogState977To980(struct DogObject *dog) {
    struct DogObject *otherDog;
    struct ItemObject *item;
    s32 frameLimit;
    s32 stateFrames;
    Vec3 otherDogPos;
    Vec3 otherDogFront;
    Vec3 origin;
    Vec3 zAxis;

    otherDog = GetDogPartnerDog(dog);
    item = GetDogTargetItem(dog);
    if (otherDog != NULL) {
        GetDogPos(otherDog, &otherDogPos);
        GetDogFrontAxis(otherDog, &otherDogFront);
        UpdateDogKeepAway(dog, &otherDogPos, &otherDogFront);
    } else {
        origin.x = 0;
        origin.y = 0;
        origin.z = 0;
        zAxis.x = 0;
        zAxis.y = 0;
        zAxis.z = 0x1000;
        UpdateDogKeepAway(dog, &origin, &zAxis);
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TryEndDogItemHold(dog) != FALSE) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog != NULL && dog->mStep == 0) {
        if (PickRandomBelow_inline(0x64) == 0) {
            SetDogPartnerIndex(dog, -1);
            SetDogState(dog, 0x3d5);
            return;
        }
    }
    frameLimit = gDogKindLevels[3][dog->mCurrentKind] * 0x3c;
    stateFrames = dog->mStateFrames;
    if (stateFrames > frameLimit) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogState982To985(dog, item);
        return;
    }
    if (dog->mStep != 0) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogState982To985(dog, item);
    }
}

static inline void UpdateDogState987To989_inline(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, 4, 1) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState977(struct DogObject *dog) {
    UpdateDogState977To980(dog);
}

void UpdateDogState978(struct DogObject *dog) {
    UpdateDogState977To980(dog);
}

void UpdateDogState979(struct DogObject *dog) {
    UpdateDogState977To980(dog);
}

void UpdateDogState980(struct DogObject *dog) {
    UpdateDogState977To980(dog);
}

void UpdateDogState981(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 animId;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case 0x17e:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogNextAnim(dog, 0, 0x17f);
                }
                break;
            case 0x17f:
                if (PickRandomBelow_inline(0x14) == 0) {
                    SetDogNextAnim(dog, 0, 0x182);
                    SetDogTurnMotion200(dog);
                }
                break;
            case 0x182:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 0x14) != 0 && IsDogAnimFrameAtMost(dog, 0x28) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogNextAnim(dog, 0, 0x17f);
                    SetDogTurnMotion1C0DecayCD0(dog);
                }
                break;
        }
    }
    (dog->mStateCounter)++;
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogState982To985(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = 0;
    SetDogState(dog, 0x3da);
}

void UpdateDogState982To985(struct DogObject *dog, s32 pose, BOOL canRepick) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    (dog->mStateCounter)++;
    if (TryStartDogAction(dog, pose, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    if (TryEndDogItemHold(dog) != FALSE) {
        return;
    }
    if (canRepick != FALSE && dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogState982To984(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = 0;
    SetDogState(dog, (s16) (dog->mState + 4));
}

void UpdateDogState982(struct DogObject *dog) {
    UpdateDogState982To985(dog, 0, TRUE);
}

void UpdateDogState983(struct DogObject *dog) {
    UpdateDogState982To985(dog, 4, TRUE);
}

void UpdateDogState984(struct DogObject *dog) {
    UpdateDogState982To985(dog, 4, TRUE);
}

void UpdateDogState985(struct DogObject *dog) {
    UpdateDogState982To985(dog, 4, FALSE);
}

void UpdateDogState986(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != FALSE) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState987(struct DogObject *dog) {
    UpdateDogState987To989_inline(dog);
}

void UpdateDogState988(struct DogObject *dog) {
    UpdateDogState987To989_inline(dog);
}

void UpdateDogState989(struct DogObject *dog) {
    UpdateDogState987To989_inline(dog);
}

static inline BOOL TryGiveUpDogItem1078_inline(struct DogObject *dog, struct ItemObject *item) {
    if (gFieldSetup->mMode == 0x8003) {
        return FALSE;
    }
    if (dog->mPendingEventKind == 0x23) {
        return FALSE;
    }
    if (item == NULL || IsItemUnavailable_inline(item) != FALSE) {
        SetDogState(dog, 0x5d);
        FinishDogTarget(dog);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState990(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    Vec3 *lookTarget;
    s32 deltaZ;
    s32 deltaX;
    s32 distanceSq;
    s32 reach;
    s32 distance;
    s32 pull;
    s32 deltaX2;
    s32 deltaZ2;
    s32 eventKind;
    Vec3 delta;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (otherDog && item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            UpdateDogWalkToTarget(dog, 0x300);
            lookTarget = &dog->mLookTargetPos;
            *lookTarget = dog->mFaceTargetPos;
            VEC_Subtract(lookTarget, &dog->mMouthPos, &delta);
            deltaZ = delta.z;
            deltaX = delta.x;
            distanceSq = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
            reach = dog->mEventValue;
            if (distanceSq > MUL_FIXED12_ROUNDED(reach, reach)) {
                distance = FX_Sqrt(distanceSq);
                pull = DivideUnlessZero(distance - reach, distance) >> 4;
                deltaX2 = delta.x;
                dog->mVelocity.x += MUL_FIXED12_ROUNDED(deltaX2, pull);
                deltaZ2 = delta.z;
                dog->mVelocity.z += MUL_FIXED12_ROUNDED(deltaZ2, pull);
            }
            UpdateDogRandomAim(dog, &dog->mFaceTargetPos);
        }
    }
    if (otherDog) {
        if (PickRandomBelow_inline(0x190) == 0) {
            dog->mItemGripFlags = 1;
            otherDog->mItemGripFlags = 0;
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    PlayDogSoundLoop(&dog->mSound, 0x27);
    TryStartDogAction(dog, 0, 1);
    dog->mStateCounter++;
    if (TryGiveUpDogItem1078_inline(dog, item) != FALSE) {
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (!otherDog) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == 1) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case 0x27:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = 0;
            SetDogPartnerIndex(dog, -1);
            return;
        case 0x28:
            PickDogConditionState(dog);
            dog->mPendingEventKind = 0;
            SetDogPartnerIndex(dog, -1);
            return;
        case 0:
            if (PickRandomBelow_inline(0x69 - gDogKindLevels[2][dog->mCurrentKind] * 0x14) != 0) {
                return;
            }
            if (PickRandomBelow_inline(5) == 0) {
                SetDogState(dog, 0x3e0);
                return;
            }
            SetDogState(dog, 0x3df);
            return;
    }
}

void UpdateDogState991And992(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 bodySize;
    s32 eventKind;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            dog->mLookTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    if (otherDog && otherDog->mState == 0x3de) {
        bodySize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    }
    dog->mStateCounter++;
    if (TryGiveUpDogItem1078_inline(dog, item) != FALSE) {
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (!otherDog) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == 1) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = 0;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case 0x27:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = 0;
            SetDogPartnerIndex(dog, -1);
            return;
        case 0x28:
            PickDogConditionState(dog);
            dog->mPendingEventKind = 0;
            SetDogPartnerIndex(dog, -1);
            return;
        case 0:
            if (IsDogAnimAtEnd(dog) == 0) {
                return;
            }
            SetDogState(dog, 0x3de);
            return;
    }
}

void UpdateDogState992(struct DogObject *dog) {
    UpdateDogState991And992(dog);
}

void UpdateDogState993(struct DogObject *dog) {
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x14, dog->mSpeed);
    if (dog->mStateFrames < 0x64) {
        return;
    }
    if (GetDogTargetItem(dog) != NULL) {
        TryPickDogTargetItemState(dog);
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogState994(struct DogObject *dog) {
    s32 walkFlags;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
        walkFlags = 0x100;
    } else if (IsDogAnimFrameAtMost(dog, 0x13) != 0) {
        SetDogDashMotion(dog);
        walkFlags = 0x112;
    } else {
        SetDogWalkMotion(dog);
        walkFlags = 0x100;
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, walkFlags);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState995(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15) != 0) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState997(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8) != 0) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState999(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8) != 0) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState996(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15) != 0) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState998(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8) != 0) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1000(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8) != 0) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1001(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 9) != 0) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xb) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x42);
        dog->mVelocity.y = dog->mGravity * -0x15;
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1002(struct DogObject *dog) {
    s32 walkFlags;
    s32 bodySize;
    s32 bodySize2;
    struct ItemObject *item;
    Vec3 *target;

    walkFlags = dog->mMoveState == 0 ? 0x100 : IsDogAnimFrameAtMost(dog, 0xa) != 0 ? 0x112 : 0x100;
    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            *target = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, walkFlags);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1003(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1004(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1005(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1006(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1007(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == FALSE) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1008(struct DogObject *dog) {
    struct ItemObject *item;
    s32 waitFrames;
    Vec3 *faceTarget;
    s32 freeFrames;
    s32 isHolderOrEvent35;

    item = GetDogTargetItem(dog);
    waitFrames = dog->mStateFrames;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        faceTarget = &dog->mFaceTargetPos;
        *faceTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *faceTarget;
        UpdateDogWalkToTarget(dog, 0x300);
        freeFrames = item->mStatus.mFreeFrames;
        if (freeFrames != 0) {
            waitFrames = freeFrames;
        }
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(dog, isHolderOrEvent35) != 0) {
        return;
    }
    if (waitFrames <= 0x3c - (GetDogSkill(dog, 0) * 0xf6 >> 0xc)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

static inline BOOL TryClearDogOnceFlag1009_inline(struct DogObject *dog) {
    if ((dog->mOnceFlags & 1) != 0) {
        dog->mOnceFlags &= ~1;
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState1009(struct DogObject *dog) {
    s32 isAwayFromCamera;
    struct ItemObject *item;
    s32 isItemLow;
    s32 isHolderOrEvent35;
    Vec3 itemDelta;
    Vec3 cameraDelta;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = 0;
    isItemLow = 0;
    if (item) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, 0x392);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&dog->mFaceTargetPos, &dog->mPos, &cameraDelta);
        if (IsFloorDotPositive(&itemDelta, &cameraDelta) == 0) {
            isAwayFromCamera = 1;
        }
        isItemLow = dog->mLookTargetPos.y < 0x800;
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(dog, isHolderOrEvent35) != 0) {
        return;
    }
    if (item && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (isAwayFromCamera != 0 || isItemLow != 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TryClearDogOnceFlag1009_inline(dog) != 0) {
        AddDogSkill(dog, 0, 0x19);
    }
    SetDogState(dog, 0x3f2);
}

void UpdateDogState1010(struct DogObject *dog) {
    s32 isAwayFromCamera;
    struct ItemObject *item;
    s32 isItemLow;
    Vec3 *itemPosPtr;
    s32 isTowardCamera;
    s32 itemState;
    s32 deltaZ;
    s32 deltaX;
    s32 distance;
    s32 dirX;
    s32 dirZ;
    s32 velocityX;
    s32 velocityZ;
    s32 rootDot;
    s32 closingX;
    s32 closingZ;
    s32 flightFrames;
    s32 drop;
    s32 predictedY;
    s32 isHolderOrEvent35;
    Vec3 cameraPos;
    Vec3 itemPos;
    Vec3 itemDelta;
    Vec3 cameraDelta;
    Vec3 velocity;
    Vec3 toJoint;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = 0;
    isItemLow = 0;
    if (item) {
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        SetDogMoveTargetToPos(dog);
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        if (item->mStatus.mState != 3) {
            dog->mLookTargetPos = *itemPosPtr;
        } else {
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
        }
        VEC_Subtract(&itemPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&cameraPos, &dog->mPos, &cameraDelta);
        isTowardCamera = IsFloorDotPositive(&itemDelta, &cameraDelta);
        if (isTowardCamera == 0) {
            isAwayFromCamera = 1;
        } else {
            isAwayFromCamera = 0;
        }
        itemState = item->mStatus.mState;
        if (itemState == 3) {
            dog->mFaceTargetPos = cameraPos;
        } else {
            if (dog->mNextAnimIds[2] != 1) {
                velocity = item->mMotion.mVelocity;
                VEC_Subtract(&dog->mHeadPos, &itemPos, &toJoint);
                deltaZ = toJoint.z;
                deltaX = toJoint.x;
                distance = FX_Sqrt(MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ));
                dirX = DivideUnlessZero(toJoint.x, distance);
                dirZ = DivideUnlessZero(toJoint.z, distance);
                velocityX = velocity.x;
                velocityZ = velocity.z;
                rootDot = FX_Sqrt(MUL_FIXED12_ROUNDED(velocityX, dirX) + MUL_FIXED12_ROUNDED(velocityZ, dirZ));
                closingX = MUL_FIXED12_ROUNDED(dirX, rootDot);
                closingZ = MUL_FIXED12_ROUNDED(dirZ, rootDot);
                flightFrames = DivideUnlessZero(distance, FX_Sqrt(MUL_FIXED12_ROUNDED(closingX, closingX) +
                                                                  MUL_FIXED12_ROUNDED(closingZ, closingZ)));
                drop = MUL_FIXED12_ROUNDED(flightFrames, -0x3e);
                drop = MulFixedRoundedWide_inline(flightFrames, -0x3e);
                predictedY = itemPos.y + MulFixedRoundedWide_inline(drop, flightFrames) +
                             MulFixedRoundedWide_inline(velocity.y, flightFrames);
                if (predictedY > dog->mHeadPos.y << 1) {
                    SetDogState(dog, 0x3f3);
                } else if (predictedY < dog->mChestPos.y) {
                    SetDogState(dog, 0x3f4);
                }
            }
            dog->mFaceTargetPos = itemPos;
            SetDogNextAnim(dog, 2, 1);
            isItemLow = itemPos.y < 0x800;
        }
        UpdateDogWalkToTarget(dog, 0x392);
    }
    if (TryStartDogAction(dog, 1, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(dog, isHolderOrEvent35) != 0) {
        return;
    }
    if (item && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (isAwayFromCamera == 0 && isItemLow == 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1011(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;
    Vec3 *moveTarget;

    if (IsDogAnimFrameAtLeast(dog, 0x14) != 0) {
        StopDogMotion(dog);
    }
    if (IsDogAnimFrame(dog, 1) != 0) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0x9a);
        dog->mVelocity.y = dog->mGravity * -0xb;
    }
    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == 0) {
            moveTarget = &dog->mMoveTargetPos;
            *moveTarget = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1012(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == 0) {
            moveTarget = &dog->mMoveTargetPos;
            (*moveTarget) = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1013(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemRadius;
    s32 frontDistanceSquared;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;

    GetDogTargetItem(dog);
    itemRadius = 0;
    frontDistanceSquared = 0;
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x392);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        itemRadius = item->mRadius;
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    farRange = itemRadius + 0x10000;
    farSize = GetDogBodySize(dog);
    if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
        TryPickDogTargetItemState(dog);
        return;
    }
    nearRange = itemRadius + 0x2000;
    nearSize = GetDogBodySize(dog);
    if (frontDistanceSquared >= MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
        return;
    }
    SetDogState(dog, 0x3f6);
}

void UpdateDogState1014(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == 0) {
            moveTarget = &dog->mMoveTargetPos;
            (*moveTarget) = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, 0x100);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1015(struct DogObject *dog) {
    u32 stateFrames;

    stateFrames = dog->mStateFrames;
    if (stateFrames == 6 || stateFrames == 0x12 || stateFrames == 0x1e) {
        PlayDogEventSound(&dog->mSound, GetDogEventValue(dog), 0);
        return;
    }
    if (stateFrames == 0x32) {
        DeleteDogEmitterByResource(dog, 0x6a, 3);
        DeleteDogEmitterByResource(dog, 0x6b, 3);
        SetDogNextAnim(dog, 2, 0x14);
        dog->mWinkKind = 4;
        RewardDogCommandedTrick(dog, 0);
        return;
    }
    if (stateFrames <= 0x5a) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogState1016(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    s32 itemRadius;
    s16 motionKind[2];
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    if (item) {
        if (IsItemUnavailable_inline(item) == 0) {
            dog->mLookTargetPos = item->mMotion.mPos;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    if (!item) {
        return;
    }
    itemPosPtr = &itemPos;
    itemRadius = item->mRadius;
    *itemPosPtr = item->mMotion.mPos;
    TryStartDogRandomItemState(dog, PredictDogItemPos(dog, item, itemPosPtr, itemPosPtr, motionKind), itemRadius, item);
}

void UpdateDogState1017(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(size, 0x200));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (IsItemUnavailable_inline(item) == 0) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1018(struct DogObject *dog) {
    s32 frontSize;
    s32 backSize;
    struct ItemObject *item;

    frontSize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xf, 0x1e, MUL_FIXED12_ROUNDED(frontSize, 0xb8)) == 0) {
        backSize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x29, 0x38, MUL_FIXED12_ROUNDED(backSize, -0xb8));
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (IsItemUnavailable_inline(item) == 0) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1019(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (IsItemUnavailable_inline(item) == 0) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1020(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(size, 0x1eb));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (IsItemUnavailable_inline(item) == 0) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1021(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(size, 0x1eb));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (IsItemUnavailable_inline(item) == 0) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

// Looks at the target item, turning or walking to it, and leaves on a reaction or once near.
void UpdateDogWatchItemState(struct DogObject *dog, s32 walks, s32 walkFlags) {
    struct ItemObject *item;
    s32 distanceSquared;
    Vec3 *lookTarget;
    u16 stateRoll;

    item = GetDogTargetItem(dog);
    distanceSquared = 0;
    if (item != NULL) {
        lookTarget = &dog->mLookTargetPos;
        *(lookTarget) = item->mMotion.mPos;
        if (walks != 0) {
            dog->mMoveTargetPos = *(lookTarget);
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, walkFlags);
        } else {
            dog->mFaceTargetPos = *(lookTarget);
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, walkFlags);
            distanceSquared = MeasureSquaredFloorDistance(lookTarget, &dog->mPos);
        }
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, item) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item) != 0) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (distanceSquared < 0x10000) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(3) != 0) {
        return;
    }
    stateRoll = PickRandomBelow_inline(3);
    switch (stateRoll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x3ff);
            return;
        case 1:
            SetDogState(dog, 0x400);
            return;
        case 2:
            SetDogState(dog, 0x401);
            return;
    }
}

void UpdateDogState1022(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, FALSE, 0x300);
}

void UpdateDogState1023(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogState1024(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogState1025(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, TRUE, 0x302);
}

void UpdateDogState1026(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 nearRange;
    s32 nearSize;
    s32 speedSize;
    s32 farRange;
    s32 farSize;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, 0x300);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            nearRange = itemRadius + 0x4000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED_S64(nearRange, nearSize)) {
                dog->mStep = 0;
                speedSize = GetDogBodySize(dog);
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedSize, -0x4c);
                SetDogNextAnim(dog, 0, 0x8e);
                SetDogNextAnim(dog, 1, 0);
                dog->mLookMode = 2;
                dog->mPushPriority = 1;
            }
        } else {
            farRange = itemRadius + 0x9000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED_S64(farRange, farSize)) {
                dog->mStep = 1;
                dog->mSpeed = 0;
                SetDogNextAnim(dog, 0, 0);
                SetDogNextAnim(dog, 1, 1);
                dog->mLookMode = 0;
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem) != 0) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem) != 0) {
        return;
    }
    if (targetItem != NULL && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1027(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x312);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, 0, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, 0, 0);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem) != 0) {
        return;
    }
    if (targetItem && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId) {
    struct ItemObject *item;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;
    s32 scale;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x312);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, 0, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, 0, nearAnimId);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    if (dog->mStep != 0 && IsDogAnimFrameAtLeast(dog, 0x32) != 0) {
        scale = GetDogScale(dog);
        dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x233c);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem) != 0) {
        return;
    }
    if (targetItem && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

u16 gDogKindHoldFrameCounts[10] = {0xb4, 0xb4, 0x3c, 0x78, 0x3c, 0xf0, 0xf0, 0xb4, 0xb4, 0};

void UpdateDogState1028(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, 0x154);
}

void UpdateDogState1029(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, 0x155);
}

// Walks around the target item.
void UpdateDogCircleItemState(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogItemPosCopy *itemPosCopyPtr;
    s32 dogX;
    s32 deltaX;
    s32 deltaZ;
    s32 sideX;
    s32 sideZ;
    struct ItemObject *targetItem;
    struct DogItemPosCopy itemPosCopy;

    item = GetDogTargetItem(dog);
    if (item) {
        itemPosCopyPtr = &itemPosCopy;
        itemPosCopyPtr->mPos = item->mMotion.mPos;
        dog->mLookTargetPos = itemPosCopyPtr->mPos;
        dogX = dog->mPos.x;
        deltaX = itemPosCopy.mPos.x - dogX;
        deltaZ = itemPosCopy.mPos.z - dog->mPos.z;
        sideX = dog->mSideAxis.x;
        sideZ = dog->mSideAxis.z;
        if (MUL_FIXED12_ROUNDED(deltaX, sideX) + MUL_FIXED12_ROUNDED(deltaZ, sideZ) > 0) {
            dog->mMoveTargetPos.x = dogX + (deltaX >> 2) - deltaZ;
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = deltaX + (dog->mPos.z + (deltaZ >> 2));
        } else {
            dog->mMoveTargetPos.x = deltaZ + (dogX + (deltaX >> 2));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z + (deltaZ >> 2) - deltaX;
        }
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x392);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem) != 0) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem) != 0) {
        return;
    }
    if (targetItem && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogState1030(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogState1031(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogState1032(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogState1033(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogState1043(struct DogObject *dog) {
    s32 scaledFrames;

    MoveDogTowardCamera(dog);
    if (TryEndDogItemHold(dog) != 0) {
        return;
    }
    if (dog->mStateFrames < 0x50) {
        if (dog->mMoveState != 0) {
            return;
        }
        if (dog->mTurnKind != 0) {
            return;
        }
    }
    scaledFrames = gDogKindHoldFrameCounts[dog->mCurrentKind] * (0xbb8 - GetDogSkill(dog, 5));
    dog->mStateCounter2 = scaledFrames / 0xbb8;
    if (dog->mStateCounter2 < 0xe) {
        dog->mStateCounter2 = 0xe;
    }
    SetDogState(dog, 0x414);
}

static inline BOOL IsTouchHeldNearDog_inline(struct DogObject *dog) {
    s32 scale;
    s32 otherScale;
    s32 squaredScale;

    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    squaredScale = MUL_FIXED12_ROUNDED(otherScale, scale);
    return IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(squaredScale, 0x1004));
}

static inline s32 GetState1044TouchDrag_inline(void) {
    struct FieldControl *control;
    s32 dragY;
    s32 dragX;

    control = gFieldControl;
    dragY = control->mTouchMoveY;
    dragX = control->mTouchMoveX;
    if (dragY <= 0) {
        dragY = -dragY;
    }
    if (dragX <= 0) {
        dragX = -dragX;
    }
    return dragX + dragY;
}

static inline BOOL TryClearDogOnceFlag1044_inline(struct DogObject *dog) {
    if ((dog->mOnceFlags & 0x20) != 0) {
        dog->mOnceFlags &= ~0x20;
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState1044(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *control;
    Vec3 *penOffset;
    Vec3 cameraPos;
    Vec3 rightAxis;
    Vec3 penPoint;

    if (GetDogTargetItem(dog) != NULL) {
        if (gFieldControl->mTouchOffsetY > -0xa && IsTouchHeldNearDog_inline(dog) != 0) {
            dog->mStep = 0;
        } else {
            dog->mStep++;
        }
        TurnDogToCamera(dog);
        if (dog->mStep == 0) {
            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            control = gDogFieldControl;
            rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            rightAxis.y = rightY;
            rightAxis.z = rightZ;
            GetTouchPointFacingCamera(control, &penPoint, &dog->mHeadPos);
            penOffset = &penPoint;
            VEC_Subtract(penOffset, &dog->mHeadPos, penOffset);
            AddScaledVec3(0x3000, &penPoint, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += ((penPoint.y >> 5) - 0x1400);
            if (VEC_DotProduct(&penPoint, &rightAxis) > 0) {
                dog->mHeadTwistAngle = 0xf400;
            } else {
                dog->mHeadTwistAngle = 0xc00;
            }
        } else {
            dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
            dog->mLookTargetPos.y -= 0x1000;
            dog->mHeadTwistAngle = 0;
        }
        if (dog->mStep == 0 && GetState1044TouchDrag_inline() > 2) {
            dog->mStateCounter2 -= 2;
            if (dog->mStateCounter2 < 0x11) {
                dog->mStateCounter2 = 0x11;
            }
            dog->mStateValue++;
        } else {
            dog->mStateValue -= 2;
            if (dog->mStateValue < 0) {
                dog->mStateValue = 0;
            }
        }
        if (dog->mStateValue > 0x28) {
            dog->mWinkKind = 4;
            dog->mSwingKind = 9;
            if (TryClearDogOnceFlag1044_inline(dog) != 0) {
                AddDogSkill(dog, 5, 0x19);
                StartDogPetEffect(dog, dog->mDogIndex, 0, -1, 0);
            }
        } else if (dog->mStep == 0) {
            SetDogNextAnim(dog, 1, 0x30);
            dog->mWinkKind = 3;
        } else {
            SetDogNextAnim(dog, 1, 0);
            dog->mWinkKind = 0;
        }
    }
    if (dog->mStep <= 2) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    if (TryEndDogItemHold(dog) != 0) {
        CancelFocusDogReservation(dog->mDogIndex);
        return;
    }
    if (IsFieldDogCameraInState18() != 0) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    PickDogConditionState(dog);
    FinishDogTarget(dog);
    CancelFocusDogReservation(dog->mDogIndex);
}

void UpdateDogState1045(struct DogObject *dog) {
    TurnDogToCamera(dog);
    if (GetItemPlayState() != 2) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogWeightedState(dog);
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    dog->mStateCounter = 0;
    SetDogState(dog, 0x3f0);
}

static inline void ScaleDogHoldVector_inline(Vec3 *axis, s32 length, Vec3 *result) {
    result->x = MUL_FIXED12_ROUNDED(axis->x, length);
    result->y = MUL_FIXED12_ROUNDED(axis->y, length);
    result->z = MUL_FIXED12_ROUNDED(axis->z, length);
}

// Holding states: the dog looks at the touched point while a timer runs down.
void UpdateDogHoldItemState(struct DogObject *dog, s32 hops) {
    s32 isPastRight;
    s32 isPastLeft;
    Vec3 *lookTarget;
    void *lookTargetPtr;
    Vec3 *lookTargetAgain;
    s32 size;
    s32 pullY;
    s32 pullZ;
    s32 sideY;
    s32 sideZ;
    s32 sideDistance;
    Vec3 toTouch;
    Vec3 rightPart;
    Vec3 upPart;
    Vec3 backPart;
    Vec3 rightAxis;
    Vec3 upAxis;
    Vec3 backAxis;
    Vec3 pullAxis;
    Vec3 pull;
    Vec3 sideAxis;
    Vec3 toLook;

    isPastRight = 0;
    isPastLeft = 0;
    TurnDogToCamera(dog);
    lookTarget = &dog->mLookTargetPos;
    *(lookTarget) = gFieldControl->mTouchPos;
    VEC_Subtract(lookTarget, &dog->mChestPos, &toTouch);
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    backAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    backAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    ScaleDogHoldVector_inline(&rightAxis, VEC_DotProduct(&rightAxis, &toTouch), &rightPart);
    ScaleDogHoldVector_inline(&upAxis, VEC_DotProduct(&upAxis, &toTouch), &upPart);
    ScaleDogHoldVector_inline(&backAxis, VEC_DotProduct(&backAxis, &toTouch), &backPart);
    AddScaledVec3(0x2008, &rightPart, &dog->mChestPos, &dog->mLookTargetPos);
    lookTargetPtr = &dog->mLookTargetPos;
    AddScaledVec3(0x300c, &upPart, lookTargetPtr, lookTargetPtr);
    lookTargetAgain = &dog->mLookTargetPos;
    VEC_Add(&backPart, lookTargetAgain, lookTargetAgain);
    if (hops != 0) {
        if (IsDogAnimFrame(dog, 7) != 0) {
            size = GetDogBodySize(dog);
            dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
            dog->mVelocity.y = dog->mGravity * -9;
        }
        if (IsDogAnimFrameAtLeast(dog, 7) != 0 && IsDogAnimFrameAtMost(dog, 0x19) != 0) {
            pullY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            pullZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            pullAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            pullAxis.y = pullY;
            pullAxis.z = pullZ;
            VEC_Subtract(&dog->mLookTargetPos, &dog->mMouthPos, &pull);
            ScaleDogHoldVector_inline(&pullAxis, VEC_DotProduct(&pullAxis, &pull), &pull);
            dog->mVelocity.x = pull.x >> 5;
            dog->mVelocity.z = pull.z >> 5;
        }
    } else {
        sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        sideAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        sideAxis.y = sideY;
        sideAxis.z = sideZ;
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &toLook);
        sideDistance = VEC_DotProduct(&sideAxis, &toLook);
        if (sideDistance > 0x2000) {
            isPastRight = 1;
        } else if (sideDistance < -0x2000) {
            isPastLeft = 1;
        }
    }
    switch (PickRandomBelow_inline(0x1e)) {
        case 0:
            dog->mHeadTwistAngle = 0;
            break;
        case 1:
            dog->mHeadTwistAngle = 0x400;
            break;
        case 2:
            dog->mHeadTwistAngle = 0xfc00;
            break;
    }
    PlayDogSoundLoop(&dog->mSound, 0x27);
    (dog->mStateCounter2)--;
    if (TryEndDogItemHold(dog) != 0) {
        return;
    }
    if (IsFieldDogCameraInState18() == 0) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, 0x415);
        return;
    }
    if (isPastRight != 0) {
        SetDogState(dog, 0x417);
        return;
    }
    if (isPastLeft != 0) {
        SetDogState(dog, 0x418);
        return;
    }
    if (hops == 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x416);
}

void UpdateDogState1046(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, FALSE);
}

void UpdateDogState1047(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

void UpdateDogState1048(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

// The dog holds the item and looks at the pulled end; with pulls set it tugs against it.
void UpdateDogTugItemState(struct DogObject *dog, s32 randomSubAnim, s32 jumps, s32 pulls, s32 changesState) {
    struct ItemObject *item;
    s32 slack;
    Vec3 *lookTarget;
    s32 rightDot;
    s32 upDot;
    s32 backDot;
    Vec3 *lookTargetPtr;
    Vec3 *lookTargetAgain;
    s32 sideDistance;
    s32 size;
    s32 spotDepth;
    s32 backX;
    s32 backY;
    s32 backZ;
    s32 scale;
    Vec3 *spotPtr;
    s32 otherScale;
    Vec3 *otherSpotPtr;
    Vec3 *toEndLeftPtr;
    Vec3 *toEndRightPtr;
    Vec3 toEnd;
    Vec3 rightPart;
    Vec3 upPart;
    Vec3 backPart;
    Vec3 rightAxis;
    Vec3 upAxis;
    Vec3 backAxis;
    Vec3 endPos;
    Vec3 spot;

    item = GetDogTargetItem(dog);
    slack = dog->mEventValue >> 3;
    TurnDogToCamera(dog);
    if (item->mStatus.mCategory == 6) {
        GetStringToyPlayerEndPos(item, &endPos);
    } else {
        endPos = gFieldControl->mTouchPos;
    }
    lookTarget = &dog->mLookTargetPos;
    *lookTarget = endPos;
    VEC_Subtract(lookTarget, &dog->mChestPos, &toEnd);
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    backAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    backAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    rightDot = VEC_DotProduct(&rightAxis, &toEnd);
    rightPart.x = MUL_FIXED12_ROUNDED(rightAxis.x, rightDot);
    rightPart.y = MUL_FIXED12_ROUNDED(rightAxis.y, rightDot);
    rightPart.z = MUL_FIXED12_ROUNDED(rightAxis.z, rightDot);
    upDot = VEC_DotProduct(&upAxis, &toEnd);
    upPart.x = MUL_FIXED12_ROUNDED(upAxis.x, upDot);
    upPart.y = MUL_FIXED12_ROUNDED(upAxis.y, upDot);
    upPart.z = MUL_FIXED12_ROUNDED(upAxis.z, upDot);
    backDot = VEC_DotProduct(&backAxis, &toEnd);
    backPart.x = MUL_FIXED12_ROUNDED(backAxis.x, backDot);
    backPart.y = MUL_FIXED12_ROUNDED(backAxis.y, backDot);
    backPart.z = MUL_FIXED12_ROUNDED(backAxis.z, backDot);
    AddScaledVec3(0x2008, &rightPart, &dog->mChestPos, &dog->mLookTargetPos);
    lookTargetPtr = &dog->mLookTargetPos;
    AddScaledVec3(0x300c, &upPart, lookTargetPtr, lookTargetPtr);
    lookTargetAgain = &dog->mLookTargetPos;
    VEC_Add(&backPart, lookTargetAgain, lookTargetAgain);
    VEC_Subtract(&endPos, &dog->mMouthPos, &toEnd);
    sideDistance = VEC_DotProduct(&rightAxis, &toEnd);
    if (jumps != 0) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    if (pulls != 0) {
        GetDogViewSpot(dog, &spot, NULL);
        spotDepth = VEC_DotProduct(&backAxis, &spot);
        backX = backAxis.x;
        backY = backAxis.y;
        backZ = backAxis.z;
        spot.x = MUL_FIXED12_ROUNDED(backX, spotDepth);
        spot.y = MUL_FIXED12_ROUNDED(backY, spotDepth);
        spot.z = MUL_FIXED12_ROUNDED(backZ, spotDepth);
        if (sideDistance > 0) {
            scale = GetDogScale(dog);
            spotPtr = &spot;
            AddScaledVec3(MUL_FIXED12_ROUNDED(scale, -0x300c), &rightAxis, spotPtr, spotPtr);
        } else {
            otherScale = GetDogScale(dog);
            otherSpotPtr = &spot;
            AddScaledVec3(MUL_FIXED12_ROUNDED(otherScale, 0x300c), &rightAxis, otherSpotPtr, otherSpotPtr);
        }
        dog->mVelocity.x = spot.x - dog->mPos.x >> 4;
        dog->mVelocity.z = spot.z - dog->mPos.z >> 4;
        if (sideDistance > slack) {
            toEndRightPtr = &toEnd;
            AddScaledVec3(sideDistance - slack, &rightAxis, toEndRightPtr, toEndRightPtr);
        } else if (sideDistance < -slack) {
            toEndLeftPtr = &toEnd;
            AddScaledVec3(sideDistance - slack, &rightAxis, toEndLeftPtr, toEndLeftPtr);
        }
        dog->mVelocity.x += (toEnd.x >> 6);
        dog->mVelocity.z += (toEnd.z >> 6);
    }
    SetRandomDogSubAnimOrAngle(dog, randomSubAnim);
    PlayDogSoundLoop(&dog->mSound, 0x27);
    dog->mStateCounter2--;
    if (TryEndDogItemHold(dog) != 0) {
        return;
    }
    if (IsFieldDogCameraInState18() == 0) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, 0x415);
        return;
    }
    if (changesState == 0) {
        return;
    }
    switch (PickRandomBelow_inline(7)) {
        default:
            SetDogState(dog, 0x419);
            return;
        case 0:
            SetDogState(dog, 0x41a);
            return;
        case 1:
            if (sideDistance > 0) {
                SetDogState(dog, 0x41c);
                return;
            }
            SetDogState(dog, 0x41b);
            return;
    }
}

void UpdateDogState1049(struct DogObject *dog) {
    UpdateDogTugItemState(dog, FALSE, FALSE, FALSE, TRUE);
}

void UpdateDogState1050(struct DogObject *dog) {
    UpdateDogTugItemState(dog, 1, 0, 1, IsDogAnimAtEnd(dog));
}

void UpdateDogState1051(struct DogObject *dog) {
    s32 pulls;
    s32 jumps;

    pulls = IsDogAnimFrameAtLeast(dog, 7) != 0 && IsDogAnimFrameAtMost(dog, 0x19) != 0;
    jumps = IsDogAnimFrame(dog, 7);
    UpdateDogTugItemState(dog, 0, jumps, pulls, IsDogAnimAtEnd(dog));
}

void UpdateDogState1052(struct DogObject *dog) {
    s32 pulls;
    s32 jumps;

    pulls = IsDogAnimFrameAtLeast(dog, 7) != 0 && IsDogAnimFrameAtMost(dog, 0x19) != 0;
    jumps = IsDogAnimFrame(dog, 7);
    UpdateDogTugItemState(dog, 0, jumps, pulls, IsDogAnimAtEnd(dog));
}

void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, s32 altDrift) {
    struct ItemObject *item;
    s32 reach;
    s32 distanceSquared;
    s32 bowlRadius;
    s32 scale;
    s32 isCycleDone;
    s32 itemKind;
    s32 amountTaken;
    s32 bowlKindIndex;
    s16 motionKind[2];
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    reach = 0;
    distanceSquared = 0;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = item->mMotion.mPos;
        UpdateDogWalkToTarget(dog, 0x200);
        distanceSquared = PredictDogItemPos(dog, item, &dog->mFaceTargetPos, &itemPos, motionKind);
        if ((u16) item->mStatus.mCategory <= 1) {
            bowlRadius = GetBowlRadius(item);
            reach = MUL_FIXED12_ROUNDED(bowlRadius, 0x1200);
        }
        if (IsDogAnimFrame(dog, eventFrames[dog->mStateValue]) != 0) {
            scale = GetDogScale(dog);
            isCycleDone = 0;
            itemKind = item->mStatus.mKind;
            amountTaken = MUL_FIXED12_ROUNDED(scale, 0x666);
            (dog->mStateValue)++;
            if (eventFrames[dog->mStateValue] == -1) {
                dog->mStateValue = 0;
                isCycleDone = 1;
            }
            if (dog->mStateFrames > 0x14) {
                bowlKindIndex = itemKind - 0x35;
                switch (bowlKindIndex) {
                    case 0:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x65,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, 0, 0x50);
                        AddDogStat(dog, 3, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 2, 0x32);
                        AddDogStat(dog, 5, -0x64);
                        AddDogCondition2Level(dog, -0x3c);
                        if (isCycleDone != 0) {
                            if (altDrift != 0) {
                                AddDogDriftStat(dog, 1, -2);
                                AddDogDriftStat(dog, 2, 2);
                                AddDogDriftStat(dog, 4, -2);
                            } else {
                                AddDogDriftStat(dog, 0, -2);
                                AddDogDriftStat(dog, 1, 2);
                                AddDogDriftStat(dog, 3, 2);
                                AddDogDriftStat(dog, 4, 2);
                            }
                        }
                        if (GetDogStat(dog, 3) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 1:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x68,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, 0, 0x5a);
                        AddDogStat(dog, 3, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 2, 0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x50);
                        if (isCycleDone != 0) {
                            if (altDrift != 0) {
                                AddDogDriftStat(dog, 1, -4);
                                AddDogDriftStat(dog, 2, 4);
                                AddDogDriftStat(dog, 4, -4);
                            } else {
                                AddDogDriftStat(dog, 0, -4);
                                AddDogDriftStat(dog, 1, 4);
                                AddDogDriftStat(dog, 3, 4);
                                AddDogDriftStat(dog, 4, 4);
                            }
                        }
                        if (GetDogStat(dog, 3) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 2:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x67,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, 0, 0x64);
                        AddDogStat(dog, 3, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 2, 0x32);
                        AddDogStat(dog, 5, -0xc8);
                        AddDogCondition2Level(dog, -0x64);
                        if (isCycleDone != 0) {
                            if (altDrift != 0) {
                                AddDogDriftStat(dog, 1, -6);
                                AddDogDriftStat(dog, 2, 6);
                            } else {
                                AddDogDriftStat(dog, 0, -6);
                                AddDogDriftStat(dog, 3, 6);
                                AddDogDriftStat(dog, 4, 6);
                            }
                        }
                        if (GetDogStat(dog, 3) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 3:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x66,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, 0, 0x32);
                        AddDogStat(dog, 4, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x32);
                        AddDogCondition2Level(dog, -0x14);
                        if (isCycleDone != 0) {
                            if (altDrift != 0) {
                                AddDogDriftStat(dog, 1, -1);
                                AddDogDriftStat(dog, 2, 1);
                                AddDogDriftStat(dog, 4, -1);
                            } else {
                                AddDogDriftStat(dog, 0, -1);
                                AddDogDriftStat(dog, 1, 1);
                                AddDogDriftStat(dog, 3, 1);
                                AddDogDriftStat(dog, 4, 1);
                            }
                        }
                        if (GetDogStat(dog, 4) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 4:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x69,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, 0, 0x3c);
                        AddDogStat(dog, 4, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x28);
                        if (isCycleDone != 0) {
                            if (altDrift != 0) {
                                AddDogDriftStat(dog, 1, -2);
                                AddDogDriftStat(dog, 2, 2);
                            } else {
                                AddDogDriftStat(dog, 0, -2);
                                AddDogDriftStat(dog, 3, 2);
                                AddDogDriftStat(dog, 4, 2);
                            }
                        }
                        if (GetDogStat(dog, 4) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                }
                PlayDogEventSound(&dog->mSound, itemKind, amountTaken);
                ConsumeBowlServings(item, amountTaken);
            }
        }
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (IsTouchHeldNearDog_inline(dog) != 0) {
            SetDogState(dog, 0x41f);
            return;
        }
    }
    if (dog->mStateFrames > 0x12) {
        if (distanceSquared > MUL_FIXED12_ROUNDED_S64(reach, reach)) {
            TryPickDogTargetItemState(dog);
            return;
        }
    }
    if (dog->mStep != 0) {
        SetDogState(dog, 0x422);
        return;
    }
    if (GetBowlServings(item) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x426);
            return;
        case 1:
            SetDogState(dog, 0x427);
            return;
    }
}

void UpdateDogState1053(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames11, TRUE);
}

void UpdateDogState1054(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames7, FALSE);
}

void UpdateDogState1055(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    StartDogStat3State(dog);
}

void UpdateDogTouchedAtBowlState(struct DogObject *dog) {
    struct ItemObject *item;
    s32 rightY;
    s32 rightZ;
    struct FieldControl *control;
    Vec3 *penOffset;
    Vec3 *cameraPosPtr;
    Vec3 *lookTarget;
    s32 scale;
    s32 otherScale;
    s32 squaredScale;
    Vec3 rightAxis;
    Vec3 penPoint;
    Vec3 cameraPos;

    item = GetDogTargetItem(dog);
    if (item) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = rightY;
    rightAxis.z = rightZ;
    GetTouchPointFacingCamera(control, &penPoint, &dog->mHeadPos);
    penOffset = &penPoint;
    VEC_Subtract(penOffset, &dog->mHeadPos, penOffset);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    *cameraPosPtr = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &penPoint, cameraPosPtr, lookTarget);
    dog->mLookTargetPos.y += penPoint.y * 3 - 0x5000;
    if (IsDotPositive(&penPoint, &rightAxis) != 0) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    squaredScale = MUL_FIXED12_ROUNDED(otherScale, scale);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(squaredScale, 0x1004)) == 0) {
        dog->mStep++;
    } else {
        dog->mStep = 0;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        return;
    }
    if (dog->mStep > 0x14) {
        StartDogItemState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0x12c) {
        return;
    }
    StartDogItemState(dog, item);
}

void UpdateDogState1056(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogState1057(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogState1058(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    u16 stateRoll;

    item = GetDogTargetItem(dog);
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        (*moveTarget) = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    stateRoll = PickRandomBelow_inline(4);
    switch (stateRoll) {
        case 0:
            SetDogState(dog, 0x5f);
            return;
        case 1:
            SetDogState(dog, 0x5e);
            return;
        case 2:
            SetDogState(dog, 0x424);
            return;
        case 3:
            SetDogState(dog, 0x425);
            return;
        default:
            return;
    }
}

void UpdateDogState1059(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        (*moveTarget) = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogState1060(struct DogObject *dog) {
    u16 stateRoll;

    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    stateRoll = PickRandomBelow_inline(2);
    switch (stateRoll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x83);
            return;
        case 1:
            SetDogState(dog, 0x85);
            return;
    }
}

void UpdateDogState1061(struct DogObject *dog) {
    u16 stateRoll;

    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    stateRoll = PickRandomBelow_inline(2);
    switch (stateRoll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x84);
            return;
        case 1:
            SetDogState(dog, 0x86);
            return;
    }
}

void UpdateDogState1062(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, 0x423);
}

void UpdateDogState1063(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, 0x423);
}

void UpdateDogState1064(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 backY;
    s32 backZ;
    s32 holderIndex;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        AddScaledVec3(-0x1e000, &backAxis, moveTarget, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x312);
    }
    UpdateDogLookTarget(dog);
    (dog->mStateCounter)++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        return;
    }
    holderIndex = item->mStatus.mHolderIndex;
    if (dog->mDogIndex != holderIndex) {
        if (GetDogObject(holderIndex) != NULL) {
            SetDogTarget(dog, (s16) holderIndex);
            StartRandomDogChase(dog);
            return;
        }
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState != 0) {
        return;
    }
    SetDogState(dog, 0x429);
}

void UpdateDogState1065(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 isUnavailable;

    item = GetDogTargetItem(dog);
    if (item) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &dog->mMouthPos);
        dog->mLookTargetPos.y += 0x4000;
        UpdateDogWalkToTarget(dog, 0x300);
    }
    dog->mVelocity.x = 0;
    dog->mVelocity.y = 0;
    dog->mVelocity.z = 0;
    dog->mStateCounter++;
    if (gFieldSetup->mMode == 0x8003) {
        return;
    }
    if (dog->mPendingEventKind == 0x23) {
        return;
    }
    if (item) {
        itemState = item->mStatus.mState;
        isUnavailable =
            itemState == 0 || itemState == 2 ? 1 : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0;
        if (isUnavailable == 0) {
            return;
        }
    }
    SetDogState(dog, 0x5d);
    FinishDogTarget(dog);
}

void UpdateDogRopeItemState(struct DogObject *dog, s32 skipsEvent33, s32 waitAnimId) {
    struct ItemObject *item;
    s32 backY;
    s32 backZ;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    if (item) {
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        AddScaledVec3(-0xe - (s16) GetFrontDogOrder(gDogFieldControl, dog->mDogIndex) * 6 << 0xc, &backAxis,
                      &dog->mFaceTargetPos, &dog->mMoveTargetPos);
        UpdateDogWalkToTarget(dog, 0x392);
        if (waitAnimId != -1 && dog->mMoveState == 0) {
            SetDogNextAnim(dog, 0, waitAnimId);
            SetDogTurnMotion(dog);
            dog->mSwingKind = 1;
            dog->mStep++;
            if (dog->mStep > 0x12c) {
                dog->mStep = 0;
            }
            if (dog->mStep > 0xc8) {
                dog->mLookTargetPos = dog->mFaceTargetPos;
            } else {
                GetRopeItemPoint1Pos(item, &dog->mLookTargetPos);
            }
        } else {
            GetRopeItemPoint1Pos(item, &dog->mLookTargetPos);
        }
    }
    if (waitAnimId == -1 && dog->mPendingEventKind == 0x20) {
        dog->mPendingEventKind = 0;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != -1 && dog->mPendingEventKind == 0x20) {
        ProcessDogEvent32(dog);
        dog->mPendingEventKind = 0;
        return;
    }
    if (skipsEvent33 == 0 && dog->mPendingEventKind == 0x21) {
        ProcessDogEvent33(dog);
        dog->mPendingEventKind = 0;
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != -1 && skipsEvent33 == 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    StartRandomDogState1066(dog);
}

void UpdateDogState1066(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, 0x171);
}

void UpdateDogState1067(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, 0x172);
}

struct DogQueueGaitTable gDogQueueGaitLevels = {{{0, 0, 1, 2, 3}}};

static inline BOOL IsDogQueueStateNumber_inline(s32 state) {
    if (state >= 0x439 && state <= 0x43b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogStillQueued_inline(struct DogObject *dog) {
    if (IsDogQueueStateNumber_inline(dog->mState)) {
        return TRUE;
    }
    if (dog->mState >= 0x318 && dog->mState <= 0x33b && IsDogQueueStateNumber_inline(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState1068(struct DogObject *dog) {
    s32 velocityX;
    s32 factor;
    s32 velocityZ;
    s32 otherFactor;

    velocityX = dog->mVelocity.x;
    factor = dog->mCurrentDecayFactor;
    dog->mVelocity.x = MUL_FIXED12_ROUNDED(velocityX, factor);
    velocityZ = dog->mVelocity.z;
    otherFactor = dog->mCurrentDecayFactor;
    dog->mVelocity.z = MUL_FIXED12_ROUNDED(velocityZ, otherFactor);
    UpdateDogRopeItemState(dog, FALSE, -1);
}

void UpdateDogState1069(struct DogObject *dog) {
    s32 velocityX;
    s32 factor;
    s32 velocityZ;
    s32 otherFactor;

    velocityX = dog->mVelocity.x;
    factor = dog->mCurrentDecayFactor;
    dog->mVelocity.x = MUL_FIXED12_ROUNDED(velocityX, factor);
    velocityZ = dog->mVelocity.z;
    otherFactor = dog->mCurrentDecayFactor;
    dog->mVelocity.z = MUL_FIXED12_ROUNDED(velocityZ, otherFactor);
    UpdateDogRopeItemState(dog, FALSE, -1);
}

void UpdateDogState1070(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, -1);
}

void UpdateDogState1071(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, -1);
}

void UpdateDogState1072(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, -1);
}

void UpdateDogState1073(struct DogObject *dog) {
    if (dog->mPendingEventKind == 0x20) {
        dog->mPendingEventKind = 0;
    }
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, 0x433);
}

void UpdateDogState1074(struct DogObject *dog) {
    if (dog->mPendingEventKind == 0x20) {
        dog->mPendingEventKind = 0;
    }
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, 0x433);
}

void UpdateDogState1075(struct DogObject *dog) {
    if (dog->mPendingEventKind == 0x20) {
        dog->mPendingEventKind = 0;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x436);
}

void UpdateDogState1076(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, 0x171);
}

void UpdateDogState1077(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, 0x172);
}

void UpdateDogState1078(struct DogObject *dog) {
    struct ItemObject *item;
    s32 distanceSquared;
    Vec3 *moveTarget;
    s32 backY;
    s32 backZ;
    s32 rightX;
    s32 rightY;
    s32 rightZ;
    Vec3 *rightTarget;
    Vec3 *leftTarget;
    Vec3 rightAxis;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    distanceSquared = 0;
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        rightX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        rightAxis.x = rightX;
        rightAxis.y = rightY;
        rightAxis.z = rightZ;
        AddScaledVec3(-0x23000, &backAxis, moveTarget, moveTarget);
        if (IsFloorDotPositive(&dog->mPos, &rightAxis) != 0) {
            rightTarget = &dog->mMoveTargetPos;
            AddScaledVec3(0xf000, &rightAxis, rightTarget, rightTarget);
        } else {
            leftTarget = &dog->mMoveTargetPos;
            AddScaledVec3(-0xf000, &rightAxis, leftTarget, leftTarget);
        }
        SetDogFaceTargetAhead(dog);
        distanceSquared = UpdateDogWalkToTarget(dog, 0x392);
    }
    if (dog->mPendingEventKind == 0x20) {
        dog->mPendingEventKind = 0;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogItem1078_inline(dog, item) != 0) {
        return;
    }
    if (distanceSquared >= GetDogBodySize(dog) * 0xa) {
        return;
    }
    StartRandomDogState1066(dog);
}

void UpdateDogState1079(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, 0x392);
    }
    if (dog->mPendingEventKind == 0x22) {
        dog->mPendingEventKind = 0;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x438);
}

void UpdateDogState1080(struct DogObject *dog) {
    s32 animId;
    s32 timer;
    s32 roll;
    s32 variant;
    s16 patternIndex;
    s16 recordPatternIndex;
    struct Trick *record;

    GetDogTargetItem(dog);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mPendingEventKind == 0x22) {
        dog->mStateValue2 = 0x190;
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x14d:
            if (dog->mPendingEventKind == 0x22) {
                dog->mStateValue = PickRandomBelow_inline(0x1388) - GetDogDriftStatFrom5(dog, 2) >> 7;
                dog->mStep = dog->mStateValue;
                if (dog->mStep <= 0) {
                    dog->mStep = 1;
                }
                dog->mPendingEventKind = 0;
            }
            timer = dog->mStep;
            if (timer > 0 && (dog->mStep = timer - 1) == 0) {
                roll = dog->mStateValue;
                if (roll < 0xa) {
                    SetDogNextAnim(dog, 0, 0x10e);
                    dog->mLookMode = 0;
                    dog->mStep = 5;
                    dog->mStateValue = 0x11;
                } else if (roll < 0x14) {
                    SetDogNextAnim(dog, 0, 0x10f);
                    dog->mLookMode = 0;
                    dog->mStep = 0xa;
                    dog->mStateValue = 0x11;
                } else {
                    SetDogNextAnim(dog, 0, 0x110);
                    dog->mLookMode = 0;
                    dog->mStep = 0xf;
                    dog->mStateValue = 0x12;
                }
            }
            break;
        case 0x10e:
        case 0x10f:
        case 0x110:
            dog->mPendingEventKind = 0;
            if (IsDogAnimFrame(dog, (s16) dog->mStep) != 0) {
                PlayDogSoundPitch(&dog->mSound, dog->mStateValue, dog->mEventValue);
                AddDogDriftStatFrom5(dog, 2, 0x32);
            }
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x14d);
                dog->mLookMode = 5;
                dog->mStep = 0;
                dog->mStateValue = 0;
            }
            break;
    }
    if (dog->mStateFrames > 0xa && IsDogPatternTrickAction(dog) != 0) {
        variant = dog->mActionVariant;
        switch (variant) {
            case 1:
                patternIndex = dog->mAction - 0x5b;
                if (patternIndex != dog->mStateValue3) {
                    dog->mStateValue3 = patternIndex;
                    StartDogTrickPattern(dog, patternIndex);
                }
                dog->mTrickHeldFrames++;
                if (dog->mStateValue2 > 0x78) {
                    dog->mStateValue2 = 0x78;
                }
                break;
            case 3:
                recordPatternIndex = dog->mAction - 0x5b;
                if (recordPatternIndex != dog->mStateValue3) {
                    record = GetDogTrickRecord(dog, FindDogTrickSlot(dog, GetDogActionTrickId(dog), 1));
                    dog->mStateValue3 = recordPatternIndex;
                    if (record) {
                        StartDogTrickPatternPart(dog, recordPatternIndex, record->mCount);
                    }
                }
                break;
        }
    }
    if (TryStartDogAction(dog, 1, 0) != 0) {
        return;
    }
    if (IsDogPatternTrickAction(dog) == 0 && SetDogSubPoseActionState(dog, 1) != 0) {
        return;
    }
    dog->mStateValue2--;
    if (dog->mStateValue2 > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetFocusDogIndex()) {
        SetDogState(dog, 0xef);
        return;
    }
    SetDogState(dog, 0x4d);
}

void UpdateDogJoinQueueState(struct DogObject *dog) {
    s32 queuePos;
    s32 dogIndex;
    s32 aheadPos;

    queuePos = AddDogToQueue(dog->mDogIndex);
    if (queuePos == 0) {
        SetDogState(dog, 0x43a);
        return;
    }
    aheadPos = queuePos - 1;
    dogIndex = 0;
    for (; dogIndex < 3; dogIndex = (s8) (dogIndex + 1)) {
        if (aheadPos == GetDogQueuePos(dogIndex)) {
            break;
        }
    }
    SetDogTarget(dog, (s16) dogIndex);
    SetDogState(dog, 0x43b);
}

void UpdateDogLeadQueueState(struct DogObject *dog) {
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    s32 distanceSquared;
    struct DogGaitLevels gaitLevels;

    entry = GetMapToolEntry(0xe, 0);
    if (entry != NULL) {
        mapData = gMapToolData;
        path = mapData->mPaths + (s16) entry->mUnk_20;
        if (path != NULL && (point = mapData->mPathPoints + (s16) (path->mFirstPointIndex + dog->mStep)) != NULL) {
            dog->mMoveTargetPos = point->mPos;
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, 0x102);
            if (distanceSquared < GetDogBodySize(dog) << 6) {
                dog->mStep++;
                if (dog->mStep >= path->mPointCount) {
                    dog->mStep = 0;
                }
            }
        }
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, 0x4e) != 0) {
        dog->mStateValue = dog->mActionVariant;
        dog->mStateValue2 = 0xb4 - dog->mActionVariant * 0x1e;
        ClearDogAction(dog);
    }
    SetDogBaseAnimByLevel(dog, gaitLevels.mLevels[dog->mStateValue]);
    (dog->mStateValue2)--;
    if (dog->mStateValue2 > 0) {
        return;
    }
    RemoveDogFromQueue(dog->mDogIndex);
    if (IsDogDoingTrick(dog, 0x4e) != 0) {
        ClearDogAction(dog);
    }
    SetDogState599(dog);
}

void UpdateDogFollowQueueState(struct DogObject *dog) {
    struct DogObject *targetDog;
    Vec3 frontAxis;
    struct DogGaitLevels gaitLevels;

    targetDog = GetDogTargetDog(dog);
    if (targetDog) {
        GetDogTailOffsetPos(targetDog, &dog->mMoveTargetPos);
        GetDogFrontAxis(targetDog, &frontAxis);
        AddScaledVec3(-(GetDogScale(targetDog) << 2), &frontAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x102);
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, 0x4e) != 0) {
        dog->mStateValue = dog->mActionVariant;
        dog->mStateValue2 = 0xb4 - dog->mActionVariant * 0x1e;
        ClearDogAction(dog);
    }
    SetDogBaseAnimByLevel(dog, gaitLevels.mLevels[dog->mStateValue]);
    if (targetDog && IsDogStillQueued_inline(targetDog) != 0) {
        return;
    }
    RemoveDogFromQueue(dog->mDogIndex);
    if (IsDogDoingTrick(dog, 0x4e) != 0) {
        ClearDogAction(dog);
    }
    SetDogState599(dog);
}
