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
    fieldMode = gFieldSetup->mUnk_00;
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
                if (ShouldDogWaitForDraggedItem(dog, item, dog->mUnk_488) != FALSE) {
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
    struct Unkov003_02196f4cX itemPos;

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
                            itemPos.mUnk_00 = item->mMotion.mPos;
                            if (DoesDogPassChance(dog, 0) != 0) {
                                switch (GetDogItemHeightLevel(dog, itemPos.mUnk_00.y)) {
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
                                switch (GetDogItemHeightLevel(dog, itemPos.mUnk_00.y)) {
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
        roll = PickRandomBelow_inline((u16) (6 - data_02139e0c[0][dog->mCurrentKind]) * 0x32);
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

static inline s32 func_ov003_0218fd34_inline2(struct DogObject *a0, struct ItemObject *v1) {
    if (gFieldSetup->mUnk_00 == 0x8003) {
        return FALSE;
    }
    if (a0->mPendingEventKind == 0x23) {
        return FALSE;
    }
    if (v1 == NULL || IsItemUnavailable_inline(v1) != FALSE) {
        SetDogState(a0, 0x5d);
        FinishDogTarget(a0);
        return TRUE;
    }
    if (IsDogItemTimeUp(a0, v1) == 0) {
        return FALSE;
    }
    PickDogConditionState(a0);
    FinishDogTarget(a0);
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

    fieldMode = gFieldSetup->mUnk_00;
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
            dog->mUnk_948 = 0;
            TryPickDogTargetItemState(dog);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 2:
            dog->mUnk_948 = 8;
            SetDogState(dog, 0x3de);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 5:
            dog->mUnk_948 = 4;
            dog->mUnk_48c = 0;
            dog->mVelocity.x = 0;
            dog->mVelocity.y = 0;
            dog->mVelocity.z = 0;
            SetDogState(dog, 0x3b0);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 6:
            dog->mUnk_948 = 1;
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = 0;
            return TRUE;
        case 8:
            dog->mUnk_948 = 0x10;
            SetDogState(dog, 0x419);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 7:
            dog->mUnk_948 = 0x10;
            SetDogState(dog, 0x416);
            dog->mPendingEventKind = 0;
            return TRUE;
        case 9:
            dog->mUnk_948 = 2;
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
        dog->mUnk_948 = 5;
    }
    dog->mUnk_488++;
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
                        dog->mUnk_488 = 0;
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
    dog->mUnk_488++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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

    item = GetItemOrNull_inline(data_02159e94->mUnk_7a);
    if (item && IsItemUnavailable_inline(item) == FALSE) {
        if (item->mStatus.mCategory == 0 && (GetBowlServings(item) == 0 || GetDogStat(dog, 3) <= 0x12c)) {
            SetDogState599(dog);
        } else if (item->mStatus.mCategory == 1 && (GetBowlServings(item) == 0 || GetDogStat(dog, 4) <= 0x96)) {
            SetDogState599(dog);
        } else {
            SetDogTarget(dog, (s16) (item->mItemIndex + 3));
            TryPickDogTargetItemState(dog);
            dog->mUnk_488 = 0;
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
        dog->mUnk_488 = 0;
    } else {
        SetDogState599(dog);
    }
    ClearDogAction(dog);
}

void UpdateDogState954(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState955(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState956(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState957(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState958(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
    SetDogState(dog, 0x413);
}

void UpdateDogState959(struct DogObject *dog) {
    s32 distance;
    struct Unk020b89fc *dogCamera;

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
    dogCamera->mUnk_6c = 0;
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
    func_02025538(dog);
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
    fieldMode = gFieldSetup->mUnk_00;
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
    dog->mUnk_488++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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
    dog->mUnk_488++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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
        cameraPos = data_02159e94->mUnk_1c->mCamera.mPos;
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
    dog->mUnk_488++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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
    dog->mUnk_488++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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
    frameLimit = data_02139e0c[3][dog->mCurrentKind] * 0x3c;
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
    (dog->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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
                    func_02025e44(dog);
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
                    func_02026484(dog);
                }
                break;
        }
    }
    (dog->mUnk_488)++;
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
    dog->mUnk_948 = 0;
    SetDogState(dog, 0x3da);
}

void UpdateDogState982To985(struct DogObject *dog, s32 pose, BOOL canRepick) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    (dog->mUnk_488)++;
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
    dog->mUnk_948 = 0;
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
    (dog->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(dog, item) != FALSE) {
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

static inline s32 func_ov003_0218d07c_inline2(struct DogObject *a0, struct ItemObject *v1) {
    if (gFieldSetup->mUnk_00 == 0x8003) {
        return FALSE;
    }
    if (a0->mPendingEventKind == 0x23) {
        return FALSE;
    }
    if (v1 == NULL || IsItemUnavailable_inline(v1) != FALSE) {
        SetDogState(a0, 0x5d);
        FinishDogTarget(a0);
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
            func_02027630(otherDog, &dog->mFaceTargetPos);
            UpdateDogWalkToTarget(dog, 0x300);
            lookTarget = &dog->mLookTargetPos;
            *lookTarget = dog->mFaceTargetPos;
            VEC_Subtract(lookTarget, &dog->mUnk_2e8, &delta);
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
            func_0200c564(dog, &dog->mFaceTargetPos);
        }
    }
    if (otherDog) {
        if (PickRandomBelow_inline(0x190) == 0) {
            dog->mUnk_948 = 1;
            otherDog->mUnk_948 = 0;
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    PlayDogSoundLoop(&dog->mSound, 0x27);
    TryStartDogAction(dog, 0, 1);
    dog->mUnk_488++;
    if (func_ov003_0218d07c_inline2(dog, item) != FALSE) {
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
            if (PickRandomBelow_inline(0x69 - data_02139e0c[2][dog->mCurrentKind] * 0x14) != 0) {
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
            func_02027630(otherDog, &dog->mFaceTargetPos);
            dog->mLookTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, 0x300);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    if (otherDog && otherDog->mState == 0x3de) {
        bodySize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    }
    dog->mUnk_488++;
    if (func_ov003_0218d07c_inline2(dog, item) != FALSE) {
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

void func_ov003_02192468(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;
    Vec3 *v3;
    s32 v4;
    s32 v8;

    v1 = GetDogTargetItem(a0);
    v2 = a0->mStateFrames;
    if (v1 != 0) {
        SetDogMoveTargetToPos(a0);
        v3 = &a0->mFaceTargetPos;
        *v3 = v1->mMotion.mPos;
        a0->mLookTargetPos = *v3;
        UpdateDogWalkToTarget(a0, 0x300);
        v4 = v1->mStatus.mFreeFrames;
        if (v4 != 0) {
            v2 = v4;
        }
    }
    if (TrySetDogConditionState(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v1) != 0) {
        return;
    }
    v8 = a0->mDogIndex == v1->mStatus.mHolderIndex || a0->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(a0, v8) != 0) {
        return;
    }
    if (v2 <= 0x3c - (GetDogSkill(a0, 0) * 0xf6 >> 0xc)) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

static inline s32 func_ov003_021918f4_inline3(struct DogObject *a0) {
    if ((a0->mOnceFlags & 1) != 0) {
        a0->mOnceFlags &= ~1;
        return 1;
    }
    return 0;
}

void func_ov003_0219219c(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v2;
    s32 v3;
    s32 v8;
    Vec3 b0;
    Vec3 b12;

    v2 = GetDogTargetItem(a0);
    v1 = 0;
    v3 = 0;
    if (v2) {
        SetDogMoveTargetToPos(a0);
        a0->mLookTargetPos = v2->mMotion.mPos;
        a0->mFaceTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
        UpdateDogWalkToTarget(a0, 0x392);
        VEC_Subtract(&a0->mLookTargetPos, &a0->mPos, &b0);
        VEC_Subtract(&a0->mFaceTargetPos, &a0->mPos, &b12);
        if (IsFloorDotPositive(&b0, &b12) == 0) {
            v1 = 1;
        }
        v3 = a0->mLookTargetPos.y < 0x800;
    }
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v2) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v2) != 0) {
        return;
    }
    v8 = a0->mDogIndex == v2->mStatus.mHolderIndex || a0->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(a0, v8) != 0) {
        return;
    }
    if (v2 && GetDogItemReaction(a0, v2) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (v1 != 0 || v3 != 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (func_ov003_021918f4_inline3(a0) != 0) {
        AddDogSkill(a0, 0, 0x19);
    }
    SetDogState(a0, 0x3f2);
}

void func_ov003_02191cf4(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v19;
    s32 v20;
    s32 v24;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;

    v2 = GetDogTargetItem(a0);
    v1 = 0;
    v3 = 0;
    if (v2) {
        b0 = data_02159e94->mUnk_1c->mCamera.mPos;
        SetDogMoveTargetToPos(a0);
        v4 = &b12;
        *v4 = v2->mMotion.mPos;
        if (v2->mStatus.mState != 3) {
            a0->mLookTargetPos = *v4;
        } else {
            GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
        }
        VEC_Subtract(&b12, &a0->mPos, &b24);
        VEC_Subtract(&b0, &a0->mPos, &b36);
        v5 = IsFloorDotPositive(&b24, &b36);
        if (v5 == 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v6 = v2->mStatus.mState;
        if (v6 == 3) {
            a0->mFaceTargetPos = b0;
        } else {
            if (a0->mNextAnimIds[2] != 1) {
                b48 = v2->mMotion.mVelocity;
                VEC_Subtract(&a0->mHeadPos, &b12, &b60);
                v7 = b60.z;
                v8 = b60.x;
                v9 = FX_Sqrt(MUL_FIXED12_ROUNDED(v8, v8) + MUL_FIXED12_ROUNDED(v7, v7));
                v10 = DivideUnlessZero(b60.x, v9);
                v11 = DivideUnlessZero(b60.z, v9);
                v12 = b48.x;
                v13 = b48.z;
                v14 = FX_Sqrt(MUL_FIXED12_ROUNDED(v12, v10) + MUL_FIXED12_ROUNDED(v13, v11));
                v15 = MUL_FIXED12_ROUNDED(v10, v14);
                v16 = MUL_FIXED12_ROUNDED(v11, v14);
                v17 = DivideUnlessZero(v9, FX_Sqrt(MUL_FIXED12_ROUNDED(v15, v15) + MUL_FIXED12_ROUNDED(v16, v16)));
                v19 = MUL_FIXED12_ROUNDED(v17, -0x3e);
                v19 = MulFixedRoundedWide_inline(v17, -0x3e);
                v20 = b12.y + MulFixedRoundedWide_inline(v19, v17) + MulFixedRoundedWide_inline(b48.y, v17);
                if (v20 > a0->mHeadPos.y << 1) {
                    SetDogState(a0, 0x3f3);
                } else if (v20 < a0->mUnk_2c4.y) {
                    SetDogState(a0, 0x3f4);
                }
            }
            a0->mFaceTargetPos = b12;
            SetDogNextAnim(a0, 2, 1);
            v3 = b12.y < 0x800;
        }
        UpdateDogWalkToTarget(a0, 0x392);
    }
    if (TryStartDogAction(a0, 1, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v2) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v2) != 0) {
        return;
    }
    v24 = a0->mDogIndex == v2->mStatus.mHolderIndex || a0->mPendingEventKind == 0x23;
    if (TryEndDogCatchState(a0, v24) != 0) {
        return;
    }
    if (v2 && GetDogItemReaction(a0, v2) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (v1 == 0 && v3 == 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_02191bcc(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v2;
    Vec3 *v5;

    if (IsDogAnimFrameAtLeast(a0, 0x14) != 0) {
        StopDogMotion(a0);
    }
    if (IsDogAnimFrame(a0, 1) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x9a);
        a0->mVelocity.y = a0->mGravity * -0xb;
    }
    v2 = GetDogTargetItem(a0);
    if (v2) {
        if (IsItemUnavailable_inline(v2) == 0) {
            v5 = &a0->mMoveTargetPos;
            *v5 = v2->mMotion.mPos;
            a0->mFaceTargetPos = *v5;
            a0->mLookTargetPos = *v5;
            UpdateDogWalkToTarget(a0, 0x100);
        }
    }
    TryEndDogCatchState(a0, IsDogAnimAtEnd(a0));
}

void func_ov003_02191b1c(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v4;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        if (IsItemUnavailable_inline(v1) == 0) {
            v4 = &a0->mMoveTargetPos;
            (*v4) = v1->mMotion.mPos;
            a0->mFaceTargetPos = *v4;
            a0->mLookTargetPos = *v4;
            UpdateDogWalkToTarget(a0, 0x100);
        }
    }
    TryEndDogCatchState(a0, IsDogAnimAtEnd(a0));
}

void func_ov003_021918f4(struct DogObject *a0) {
    struct ItemObject *v3;
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;

    GetDogTargetItem(a0);
    v1 = 0;
    v2 = 0;
    v3 = GetDogTargetItem(a0);
    if (v3 != 0) {
        a0->mMoveTargetPos = v3->mMotion.mPos;
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x392);
        v2 = GetDogFrontDistanceSquared(a0, &a0->mMoveTargetPos);
        a0->mLookTargetPos = a0->mMoveTargetPos;
        v1 = v3->mRadius;
    }
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v3) != 0) {
        return;
    }
    v7 = v1 + 0x10000;
    v8 = GetDogBodySize(a0);
    if (v2 > MUL_FIXED12_ROUNDED(v7, v8)) {
        TryPickDogTargetItemState(a0);
        return;
    }
    v10 = v1 + 0x2000;
    v11 = GetDogBodySize(a0);
    if (v2 >= MUL_FIXED12_ROUNDED(v10, v11)) {
        return;
    }
    SetDogState(a0, 0x3f6);
}

void func_ov003_02191844(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v4;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        if (IsItemUnavailable_inline(v1) == 0) {
            v4 = &a0->mMoveTargetPos;
            (*v4) = v1->mMotion.mPos;
            a0->mFaceTargetPos = *v4;
            a0->mLookTargetPos = *v4;
            UpdateDogWalkToTarget(a0, 0x100);
        }
    }
    TryEndDogCatchState(a0, IsDogAnimAtEnd(a0));
}

void func_ov003_0219178c(struct DogObject *a0) {
    u32 v1;

    v1 = a0->mStateFrames;
    if (v1 == 6 || v1 == 0x12 || v1 == 0x1e) {
        PlayDogEventSound(&a0->mSound, GetDogEventValue(a0), 0);
        return;
    }
    if (v1 == 0x32) {
        DeleteDogEmitterByResource(a0, 0x6a, 3);
        DeleteDogEmitterByResource(a0, 0x6b, 3);
        SetDogNextAnim(a0, 2, 0x14);
        a0->mWinkKind = 4;
        RewardDogCommandedTrick(a0, 0);
        return;
    }
    if (v1 <= 0x5a) {
        return;
    }
    PickDogConditionState(a0);
}

void func_ov003_021915ac(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v7;
    s32 v8;
    s16 b4[2];
    Vec3 b8;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        if (IsItemUnavailable_inline(v1) == 0) {
            a0->mLookTargetPos = v1->mMotion.mPos;
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v1) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v1) != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    v7 = &b8;
    v8 = v1->mRadius;
    *v7 = v1->mMotion.mPos;
    TryStartDogRandomItemState(a0, PredictDogItemPos(a0, v1, v7, v7, b4), v8, v1);
}

void func_ov003_021913c4(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v2;

    v1 = GetDogBodySize(a0);
    AddDogFrontVelocityFromFrame(a0, 9, MUL_FIXED12_ROUNDED(v1, 0x200));
    v2 = GetDogTargetItem(a0);
    if (v2 != 0) {
        if (IsItemUnavailable_inline(v2) == 0) {
            SetDogMoveTargetToPos(a0);
            a0->mFaceTargetPos = v2->mMotion.mPos;
            UpdateDogWalkToTarget(a0, 0x300);
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v2) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v2) != 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_02191184(struct DogObject *a0) {
    s32 v1;
    s32 v3;
    struct ItemObject *v5;

    v1 = GetDogBodySize(a0);
    if (AddDogFrontVelocityBetweenFrames(a0, 0xf, 0x1e, MUL_FIXED12_ROUNDED(v1, 0xb8)) == 0) {
        v3 = GetDogBodySize(a0);
        AddDogFrontVelocityBetweenFrames(a0, 0x29, 0x38, MUL_FIXED12_ROUNDED(v3, -0xb8));
    }
    v5 = GetDogTargetItem(a0);
    if (v5 != 0) {
        if (IsItemUnavailable_inline(v5) == 0) {
            SetDogMoveTargetToPos(a0);
            a0->mFaceTargetPos = v5->mMotion.mPos;
            UpdateDogWalkToTarget(a0, 0x300);
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v5) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v5) != 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_02190f8c(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v3;

    v1 = GetDogBodySize(a0);
    AddDogFrontVelocityBetweenFrames(a0, 5, 0x11, MUL_FIXED12_ROUNDED(v1, -0x276));
    v3 = GetDogTargetItem(a0);
    if (v3 != 0) {
        if (IsItemUnavailable_inline(v3) == 0) {
            SetDogMoveTargetToPos(a0);
            a0->mFaceTargetPos = v3->mMotion.mPos;
            UpdateDogWalkToTarget(a0, 0x300);
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v3) != 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_02190d98(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v3;

    v1 = GetDogBodySize(a0);
    AddDogSideVelocityFromFrame(a0, 1, MUL_FIXED12_ROUNDED(v1, 0x1eb));
    v3 = GetDogTargetItem(a0);
    if (v3 != 0) {
        if (IsItemUnavailable_inline(v3) == 0) {
            SetDogMoveTargetToPos(a0);
            a0->mFaceTargetPos = v3->mMotion.mPos;
            UpdateDogWalkToTarget(a0, 0x300);
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v3) != 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_02190ba0(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v3;

    v1 = GetDogBodySize(a0);
    AddDogSideVelocityFromFrame(a0, 1, -MUL_FIXED12_ROUNDED(v1, 0x1eb));
    v3 = GetDogTargetItem(a0);
    if (v3 != 0) {
        if (IsItemUnavailable_inline(v3) == 0) {
            SetDogMoveTargetToPos(a0);
            a0->mFaceTargetPos = v3->mMotion.mPos;
            UpdateDogWalkToTarget(a0, 0x300);
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v3) != 0) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_021908d0(struct DogObject *a0, s32 a1, s32 a2) {
    struct ItemObject *v1;
    s32 v2;
    Vec3 *v3;
    u16 v11;

    v1 = GetDogTargetItem(a0);
    v2 = 0;
    if (v1 != 0) {
        v3 = &a0->mLookTargetPos;
        *(v3) = v1->mMotion.mPos;
        if (a1 != 0) {
            a0->mMoveTargetPos = *(v3);
            SetDogFaceTargetAhead(a0);
            v2 = UpdateDogWalkToTarget(a0, a2);
        } else {
            a0->mFaceTargetPos = *(v3);
            SetDogMoveTargetToPos(a0);
            UpdateDogWalkToTarget(a0, a2);
            v2 = MeasureSquaredFloorDistance(v3, &a0->mPos);
        }
    }
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v1) != 0) {
        return;
    }
    if (v1 != 0 && GetDogItemReaction(a0, v1) != 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (v2 < 0x10000) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(3) != 0) {
        return;
    }
    v11 = PickRandomBelow_inline(3);
    switch (v11) {
        default:
            return;
        case 0:
            SetDogState(a0, 0x3ff);
            return;
        case 1:
            SetDogState(a0, 0x400);
            return;
        case 2:
            SetDogState(a0, 0x401);
            return;
    }
}

void func_ov003_021908bc(struct DogObject *a0) {
    func_ov003_021908d0(a0, 0, 0x300);
}

void func_ov003_02190884(struct DogObject *a0) {
    if (a0->mStateFrames > 0x14) {
        a0->mTurnSpeed = 0;
        SetDogCurrentSpeeds(a0);
    }
    func_ov003_021908d0(a0, 1, 0x300);
}

void func_ov003_0219084c(struct DogObject *a0) {
    if (a0->mStateFrames > 0x14) {
        a0->mTurnSpeed = 0;
        SetDogCurrentSpeeds(a0);
    }
    func_ov003_021908d0(a0, 1, 0x300);
}

void func_ov003_02190834(struct DogObject *a0) {
    func_ov003_021908d0(a0, 1, 0x302);
}

void func_ov003_02190550(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v10;
    s32 v11;
    struct ItemObject *v13;

    v1 = GetDogTargetItem(a0);
    if (v1 != 0) {
        v2 = &a0->mMoveTargetPos;
        *v2 = v1->mMotion.mPos;
        a0->mFaceTargetPos = *v2;
        UpdateDogWalkToTarget(a0, 0x300);
        v3 = GetDogFrontDistanceSquared(a0, v2);
        v4 = v1->mRadius;
        if (a0->mStep != 0) {
            v5 = v4 + 0x4000;
            v6 = GetDogBodySize(a0);
            if (v3 < MUL_FIXED12_ROUNDED_S64(v5, v6)) {
                a0->mStep = 0;
                v8 = GetDogBodySize(a0);
                a0->mSpeed = MUL_FIXED12_ROUNDED(v8, -0x4c);
                SetDogNextAnim(a0, 0, 0x8e);
                SetDogNextAnim(a0, 1, 0);
                a0->mLookMode = 2;
                a0->mPushPriority = 1;
            }
        } else {
            v10 = v4 + 0x9000;
            v11 = GetDogBodySize(a0);
            if (v3 > MUL_FIXED12_ROUNDED_S64(v10, v11)) {
                a0->mStep = 1;
                a0->mSpeed = 0;
                SetDogNextAnim(a0, 0, 0);
                SetDogNextAnim(a0, 1, 1);
                a0->mLookMode = 0;
                a0->mPushPriority = 2;
            }
        }
    }
    v13 = GetDogTargetItem(a0);
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v13) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218fd34_inline2(a0, v13) != 0) {
        return;
    }
    if (v13 != 0 && GetDogItemReaction(a0, v13) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_021902c8(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct ItemObject *v9;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        v2 = &a0->mMoveTargetPos;
        *v2 = v1->mMotion.mPos;
        a0->mLookTargetPos = *v2;
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x312);
        v3 = GetDogFrontDistanceSquared(a0, v2);
        v4 = v1->mRadius;
        if (a0->mStep != 0) {
            v5 = v4 + 0x10000;
            v6 = GetDogBodySize(a0);
            if (v3 > MUL_FIXED12_ROUNDED(v5, v6)) {
                a0->mStep = 0;
                SetDogNextAnim(a0, 0, 0x11);
                SetDogWalkMotion(a0);
                a0->mPushPriority = 1;
            }
        } else {
            v7 = v4 + 0x9000;
            v8 = GetDogBodySize(a0);
            if (v3 < MUL_FIXED12_ROUNDED(v7, v8)) {
                a0->mStep = 1;
                SetDogNextAnim(a0, 0, 0);
                func_02026b9c(a0);
                a0->mPushPriority = 2;
            }
        }
    }
    v9 = GetDogTargetItem(a0);
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v9) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v9) != 0) {
        return;
    }
    if (v9 && GetDogItemReaction(a0, v9) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_0218ffd0(struct DogObject *a0, s32 a1) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct ItemObject *v9;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        a0->mMoveTargetPos = v1->mMotion.mPos;
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x312);
        v2 = GetDogFrontDistanceSquared(a0, &a0->mMoveTargetPos);
        v3 = v1->mRadius;
        if (a0->mStep != 0) {
            v4 = v3 + 0x10000;
            v5 = GetDogBodySize(a0);
            if (v2 > MUL_FIXED12_ROUNDED(v4, v5)) {
                a0->mStep = 0;
                SetDogNextAnim(a0, 0, 0x11);
                SetDogWalkMotion(a0);
                a0->mPushPriority = 1;
            }
        } else {
            v6 = v3 + 0x9000;
            v7 = GetDogBodySize(a0);
            if (v2 < MUL_FIXED12_ROUNDED(v6, v7)) {
                a0->mStep = 1;
                SetDogNextAnim(a0, 0, a1);
                func_02026b9c(a0);
                a0->mPushPriority = 2;
            }
        }
    }
    if (a0->mStep != 0 && IsDogAnimFrameAtLeast(a0, 0x32) != 0) {
        v8 = GetDogScale(a0);
        a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v8, 0x233c);
    }
    v9 = GetDogTargetItem(a0);
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v9) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v9) != 0) {
        return;
    }
    if (v9 && GetDogItemReaction(a0, v9) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

u16 data_ov003_02198830[10] = {0xb4, 0xb4, 0x3c, 0x78, 0x3c, 0xf0, 0xf0, 0xb4, 0xb4, 0};

void func_ov003_0218ffc0(struct DogObject *a0) {
    func_ov003_0218ffd0(a0, 0x154);
}

void func_ov003_0218ffac(struct DogObject *a0) {
    func_ov003_0218ffd0(a0, 0x155);
}

void func_ov003_0218fd34(struct DogObject *a0) {
    struct ItemObject *v1;
    struct Unkov003_0218fd34Y *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct ItemObject *v8;
    struct Unkov003_0218fd34Y b0;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        v2 = &b0;
        v2->mUnk_00 = v1->mMotion.mPos;
        a0->mLookTargetPos = v2->mUnk_00;
        v3 = a0->mPos.x;
        v4 = b0.mUnk_00.x - v3;
        v5 = b0.mUnk_00.z - a0->mPos.z;
        v6 = a0->mSideAxis.x;
        v7 = a0->mSideAxis.z;
        if (MUL_FIXED12_ROUNDED(v4, v6) + MUL_FIXED12_ROUNDED(v5, v7) > 0) {
            a0->mMoveTargetPos.x = v3 + (v4 >> 2) - v5;
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = v4 + (a0->mPos.z + (v5 >> 2));
        } else {
            a0->mMoveTargetPos.x = v5 + (v3 + (v4 >> 2));
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = a0->mPos.z + (v5 >> 2) - v4;
        }
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x392);
    }
    v8 = GetDogTargetItem(a0);
    if (TryStartDogAction(a0, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(a0, v8) != 0) {
        return;
    }
    a0->mUnk_488++;
    if (func_ov003_0218fd34_inline2(a0, v8) != 0) {
        return;
    }
    if (v8 && GetDogItemReaction(a0, v8) == 0) {
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(a0);
}

void func_ov003_0218fd28(struct DogObject *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd1c(struct DogObject *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd10(struct DogObject *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd04(struct DogObject *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fc44(struct DogObject *a0) {
    s32 v1;

    MoveDogTowardCamera(a0);
    if (TryEndDogItemHold(a0) != 0) {
        return;
    }
    if (a0->mStateFrames < 0x50) {
        if (a0->mMoveState != 0) {
            return;
        }
        if (a0->mTurnKind != 0) {
            return;
        }
    }
    v1 = data_ov003_02198830[a0->mCurrentKind] * (0xbb8 - GetDogSkill(a0, 5));
    a0->mUnk_48c = v1 / 0xbb8;
    if (a0->mUnk_48c < 0xe) {
        a0->mUnk_48c = 0xe;
    }
    SetDogState(a0, 0x414);
}

static inline s32 func_ov003_0218e274_inline3(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = GetDogScale(a0);
    v2 = GetDogScale(a0);
    v3 = MUL_FIXED12_ROUNDED(v2, v1);
    return IsTouchHeldNear(gDogFieldControl, &a0->mUnk_378, MUL_FIXED12_ROUNDED(v3, 0x1004));
}

static inline s32 func_ov003_0218f8c0_inline4(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    return v3 + v2;
}

static inline s32 func_ov003_0218f8c0_inline5(struct DogObject *a0) {
    if ((a0->mOnceFlags & 0x20) != 0) {
        a0->mOnceFlags &= ~0x20;
        return 1;
    }
    return 0;
}

void func_ov003_0218f8c0(struct DogObject *a0) {
    s32 v4;
    s32 v5;
    struct Unk0203b934_108 *v6;
    Vec3 *v7;
    Vec3 b4;
    Vec3 b16;
    Vec3 b28;

    if (GetDogTargetItem(a0) != 0) {
        if (data_02159e94->mUnk_88 > -0xa && func_ov003_0218e274_inline3(a0) != 0) {
            a0->mStep = 0;
        } else {
            a0->mStep++;
        }
        TurnDogToCamera(a0);
        if (a0->mStep == 0) {
            b4 = data_02159e94->mUnk_1c->mCamera.mPos;
            v4 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            v5 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            v6 = gDogFieldControl;
            b16.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            b16.y = v4;
            b16.z = v5;
            GetTouchPointFacingCamera(v6, &b28, &a0->mHeadPos);
            v7 = &b28;
            VEC_Subtract(v7, &a0->mHeadPos, v7);
            AddScaledVec3(0x3000, &b28, &b4, &a0->mLookTargetPos);
            a0->mLookTargetPos.y += ((b28.y >> 5) - 0x1400);
            if (VEC_DotProduct(&b28, &b16) > 0) {
                a0->mHeadTwistAngle = 0xf400;
            } else {
                a0->mHeadTwistAngle = 0xc00;
            }
        } else {
            a0->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
            a0->mLookTargetPos.y -= 0x1000;
            a0->mHeadTwistAngle = 0;
        }
        if (a0->mStep == 0 && func_ov003_0218f8c0_inline4() > 2) {
            a0->mUnk_48c -= 2;
            if (a0->mUnk_48c < 0x11) {
                a0->mUnk_48c = 0x11;
            }
            a0->mStateValue++;
        } else {
            a0->mStateValue -= 2;
            if (a0->mStateValue < 0) {
                a0->mStateValue = 0;
            }
        }
        if (a0->mStateValue > 0x28) {
            a0->mWinkKind = 4;
            a0->mSwingKind = 9;
            if (func_ov003_0218f8c0_inline5(a0) != 0) {
                AddDogSkill(a0, 5, 0x19);
                StartDogPetEffect(a0, a0->mDogIndex, 0, -1, 0);
            }
        } else if (a0->mStep == 0) {
            SetDogNextAnim(a0, 1, 0x30);
            a0->mWinkKind = 3;
        } else {
            SetDogNextAnim(a0, 1, 0);
            a0->mWinkKind = 0;
        }
    }
    if (a0->mStep <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (TryEndDogItemHold(a0) != 0) {
        CancelFocusDogReservation(a0->mDogIndex);
        return;
    }
    if (IsFieldDogCameraInState18() != 0) {
        return;
    }
    ClearDogAction(a0);
    RemoveDogFromFrontRow(a0);
    PickDogConditionState(a0);
    FinishDogTarget(a0);
    CancelFocusDogReservation(a0->mDogIndex);
}

void func_ov003_0218f848(struct DogObject *a0) {
    TurnDogToCamera(a0);
    if (GetItemPlayState() != 2) {
        ClearDogAction(a0);
        RemoveDogFromFrontRow(a0);
        PickDogWeightedState(a0);
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    ClearDogAction(a0);
    RemoveDogFromFrontRow(a0);
    a0->mUnk_488 = 0;
    SetDogState(a0, 0x3f0);
}

static inline void func_ov003_0218f30c_inline3(Vec3 *a0, s32 a1, Vec3 *a2) {
    a2->x = MUL_FIXED12_ROUNDED(a0->x, a1);
    a2->y = MUL_FIXED12_ROUNDED(a0->y, a1);
    a2->z = MUL_FIXED12_ROUNDED(a0->z, a1);
}

void func_ov003_0218f30c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    void *v36;
    Vec3 *v37;
    s32 v38;
    s32 v40;
    s32 v41;
    s32 v53;
    s32 v54;
    s32 v55;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;

    v1 = 0;
    v2 = 0;
    TurnDogToCamera(a0);
    v3 = &a0->mLookTargetPos;
    *(v3) = data_02159e94->mUnk_9c;
    VEC_Subtract(v3, &a0->mUnk_2c4, &b0);
    b48.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b48.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b48.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b60.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b60.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b60.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b72.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b72.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b72.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_ov003_0218f30c_inline3(&b48, VEC_DotProduct(&b48, &b0), &b12);
    func_ov003_0218f30c_inline3(&b60, VEC_DotProduct(&b60, &b0), &b24);
    func_ov003_0218f30c_inline3(&b72, VEC_DotProduct(&b72, &b0), &b36);
    AddScaledVec3(0x2008, &b12, &a0->mUnk_2c4, &a0->mLookTargetPos);
    v36 = &a0->mLookTargetPos;
    AddScaledVec3(0x300c, &b24, v36, v36);
    v37 = &a0->mLookTargetPos;
    VEC_Add(&b36, v37, v37);
    if (a1 != 0) {
        if (IsDogAnimFrame(a0, 7) != 0) {
            v38 = GetDogBodySize(a0);
            a0->mGravity = MUL_FIXED12_ROUNDED(v38, -0xf);
            a0->mVelocity.y = a0->mGravity * -9;
        }
        if (IsDogAnimFrameAtLeast(a0, 7) != 0 && IsDogAnimFrameAtMost(a0, 0x19) != 0) {
            v40 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            v41 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            b84.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            b84.y = v40;
            b84.z = v41;
            VEC_Subtract(&a0->mLookTargetPos, &a0->mUnk_2e8, &b96);
            func_ov003_0218f30c_inline3(&b84, VEC_DotProduct(&b84, &b96), &b96);
            a0->mVelocity.x = b96.x >> 5;
            a0->mVelocity.z = b96.z >> 5;
        }
    } else {
        v53 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v54 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b108.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b108.y = v53;
        b108.z = v54;
        VEC_Subtract(&a0->mLookTargetPos, &a0->mPos, &b120);
        v55 = VEC_DotProduct(&b108, &b120);
        if (v55 > 0x2000) {
            v1 = 1;
        } else if (v55 < -0x2000) {
            v2 = 1;
        }
    }
    switch (PickRandomBelow_inline(0x1e)) {
        case 0:
            a0->mHeadTwistAngle = 0;
            break;
        case 1:
            a0->mHeadTwistAngle = 0x400;
            break;
        case 2:
            a0->mHeadTwistAngle = 0xfc00;
            break;
    }
    PlayDogSoundLoop(&a0->mSound, 0x27);
    (a0->mUnk_48c)--;
    if (TryEndDogItemHold(a0) != 0) {
        return;
    }
    if (IsFieldDogCameraInState18() == 0) {
        ClearDogAction(a0);
        RemoveDogFromFrontRow(a0);
        PickDogConditionState(a0);
        FinishDogTarget(a0);
        return;
    }
    if (a0->mUnk_48c <= 0) {
        AddDogSkill(a0, 5, 0x19);
        SetDogState(a0, 0x415);
        return;
    }
    if (v1 != 0) {
        SetDogState(a0, 0x417);
        return;
    }
    if (v2 != 0) {
        SetDogState(a0, 0x418);
        return;
    }
    if (a1 == 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x416);
}

void func_ov003_0218f2fc(struct DogObject *a0) {
    func_ov003_0218f30c(a0, 0);
}

void func_ov003_0218f2ec(struct DogObject *a0) {
    func_ov003_0218f30c(a0, 1);
}

void func_ov003_0218f2dc(struct DogObject *a0) {
    func_ov003_0218f30c(a0, 1);
}

void func_ov003_0218ed04(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct ItemObject *v1;
    s32 v2;
    Vec3 *v3;
    s32 v12;
    s32 v16;
    s32 v20;
    Vec3 *v24;
    Vec3 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    Vec3 *v33;
    s32 v34;
    Vec3 *v35;
    Vec3 *v36;
    Vec3 *v37;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;

    v1 = GetDogTargetItem(a0);
    v2 = a0->mEventValue >> 3;
    TurnDogToCamera(a0);
    if (v1->mStatus.mCategory == 6) {
        GetStringToyPlayerEndPos(v1, &b84);
    } else {
        b84 = data_02159e94->mUnk_9c;
    }
    v3 = &a0->mLookTargetPos;
    *v3 = b84;
    VEC_Subtract(v3, &a0->mUnk_2c4, &b0);
    b48.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b48.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b48.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b60.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b60.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b60.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b72.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b72.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b72.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v12 = VEC_DotProduct(&b48, &b0);
    b12.x = MUL_FIXED12_ROUNDED(b48.x, v12);
    b12.y = MUL_FIXED12_ROUNDED(b48.y, v12);
    b12.z = MUL_FIXED12_ROUNDED(b48.z, v12);
    v16 = VEC_DotProduct(&b60, &b0);
    b24.x = MUL_FIXED12_ROUNDED(b60.x, v16);
    b24.y = MUL_FIXED12_ROUNDED(b60.y, v16);
    b24.z = MUL_FIXED12_ROUNDED(b60.z, v16);
    v20 = VEC_DotProduct(&b72, &b0);
    b36.x = MUL_FIXED12_ROUNDED(b72.x, v20);
    b36.y = MUL_FIXED12_ROUNDED(b72.y, v20);
    b36.z = MUL_FIXED12_ROUNDED(b72.z, v20);
    AddScaledVec3(0x2008, &b12, &a0->mUnk_2c4, &a0->mLookTargetPos);
    v24 = &a0->mLookTargetPos;
    AddScaledVec3(0x300c, &b24, v24, v24);
    v25 = &a0->mLookTargetPos;
    VEC_Add(&b36, v25, v25);
    VEC_Subtract(&b84, &a0->mUnk_2e8, &b0);
    v26 = VEC_DotProduct(&b48, &b0);
    if (a2 != 0) {
        v27 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v27, -0xf);
        a0->mVelocity.y = a0->mGravity * -9;
    }
    if (a3 != 0) {
        GetDogViewSpot(a0, &b96, 0);
        v28 = VEC_DotProduct(&b72, &b96);
        v29 = b72.x;
        v30 = b72.y;
        v31 = b72.z;
        b96.x = MUL_FIXED12_ROUNDED(v29, v28);
        b96.y = MUL_FIXED12_ROUNDED(v30, v28);
        b96.z = MUL_FIXED12_ROUNDED(v31, v28);
        if (v26 > 0) {
            v32 = GetDogScale(a0);
            v33 = &b96;
            AddScaledVec3(MUL_FIXED12_ROUNDED(v32, -0x300c), &b48, v33, v33);
        } else {
            v34 = GetDogScale(a0);
            v35 = &b96;
            AddScaledVec3(MUL_FIXED12_ROUNDED(v34, 0x300c), &b48, v35, v35);
        }
        a0->mVelocity.x = b96.x - a0->mPos.x >> 4;
        a0->mVelocity.z = b96.z - a0->mPos.z >> 4;
        if (v26 > v2) {
            v37 = &b0;
            AddScaledVec3(v26 - v2, &b48, v37, v37);
        } else if (v26 < -v2) {
            v36 = &b0;
            AddScaledVec3(v26 - v2, &b48, v36, v36);
        }
        a0->mVelocity.x += (b0.x >> 6);
        a0->mVelocity.z += (b0.z >> 6);
    }
    SetRandomDogSubAnimOrAngle(a0, a1);
    PlayDogSoundLoop(&a0->mSound, 0x27);
    a0->mUnk_48c--;
    if (TryEndDogItemHold(a0) != 0) {
        return;
    }
    if (IsFieldDogCameraInState18() == 0) {
        ClearDogAction(a0);
        RemoveDogFromFrontRow(a0);
        PickDogConditionState(a0);
        FinishDogTarget(a0);
        return;
    }
    if (a0->mUnk_48c <= 0) {
        AddDogSkill(a0, 5, 0x19);
        SetDogState(a0, 0x415);
        return;
    }
    if (a4 == 0) {
        return;
    }
    switch (PickRandomBelow_inline(7)) {
        default:
            SetDogState(a0, 0x419);
            return;
        case 0:
            SetDogState(a0, 0x41a);
            return;
        case 1:
            if (v26 > 0) {
                SetDogState(a0, 0x41c);
                return;
            }
            SetDogState(a0, 0x41b);
            return;
    }
}

void func_ov003_0218ecd8(struct DogObject *a0) {
    func_ov003_0218ed04(a0, 0, 0, 0, 1);
}

void func_ov003_0218eca4(struct DogObject *a0) {
    func_ov003_0218ed04(a0, 1, 0, 1, IsDogAnimAtEnd(a0));
}

void func_ov003_0218ec30(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = IsDogAnimFrameAtLeast(a0, 7) != 0 && IsDogAnimFrameAtMost(a0, 0x19) != 0;
    v2 = IsDogAnimFrame(a0, 7);
    func_ov003_0218ed04(a0, 0, v2, v1, IsDogAnimAtEnd(a0));
}

void func_ov003_0218ebbc(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = IsDogAnimFrameAtLeast(a0, 7) != 0 && IsDogAnimFrameAtMost(a0, 0x19) != 0;
    v2 = IsDogAnimFrame(a0, 7);
    func_ov003_0218ed04(a0, 0, v2, v1, IsDogAnimAtEnd(a0));
}

void func_ov003_0218e274(struct DogObject *a0, const s16 *a1, s32 a2) {
    struct ItemObject *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v14;
    s16 b8[2];
    Vec3 b12;

    v2 = GetDogTargetItem(a0);
    v1 = 0;
    v3 = 0;
    if (v2 != 0) {
        SetDogMoveTargetToPos(a0);
        a0->mFaceTargetPos = v2->mMotion.mPos;
        UpdateDogWalkToTarget(a0, 0x200);
        v3 = PredictDogItemPos(a0, v2, &a0->mFaceTargetPos, &b12, b8);
        if ((u16) v2->mStatus.mCategory <= 1) {
            v4 = GetBowlRadius(v2);
            v1 = MUL_FIXED12_ROUNDED(v4, 0x1200);
        }
        if (IsDogAnimFrame(a0, a1[a0->mStateValue]) != 0) {
            v7 = GetDogScale(a0);
            v8 = 0;
            v10 = v2->mStatus.mKind;
            v11 = MUL_FIXED12_ROUNDED(v7, 0x666);
            (a0->mStateValue)++;
            if (a1[a0->mStateValue] == -1) {
                a0->mStateValue = 0;
                v8 = 1;
            }
            if (a0->mStateFrames > 0x14) {
                v14 = v10 - 0x35;
                switch (v14) {
                    case 0:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x65,
                                              gDogFloorEmitterCallbacks[a0->mDogIndex]);
                        AddDogStat(a0, 0, 0x50);
                        AddDogStat(a0, 3, -0x1e);
                        AddDogStat(a0, 1, -0x32);
                        AddDogStat(a0, 2, 0x32);
                        AddDogStat(a0, 5, -0x64);
                        func_02027b28(a0, -0x3c);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                AddDogDriftStat(a0, 1, -2);
                                AddDogDriftStat(a0, 2, 2);
                                AddDogDriftStat(a0, 4, -2);
                            } else {
                                AddDogDriftStat(a0, 0, -2);
                                AddDogDriftStat(a0, 1, 2);
                                AddDogDriftStat(a0, 3, 2);
                                AddDogDriftStat(a0, 4, 2);
                            }
                        }
                        if (GetDogStat(a0, 3) <= 0) {
                            a0->mStep = 1;
                        }
                        break;
                    case 1:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x68,
                                              gDogFloorEmitterCallbacks[a0->mDogIndex]);
                        AddDogStat(a0, 0, 0x5a);
                        AddDogStat(a0, 3, -0x1e);
                        AddDogStat(a0, 1, -0x32);
                        AddDogStat(a0, 2, 0x32);
                        AddDogStat(a0, 5, -0x96);
                        func_02027b28(a0, -0x50);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                AddDogDriftStat(a0, 1, -4);
                                AddDogDriftStat(a0, 2, 4);
                                AddDogDriftStat(a0, 4, -4);
                            } else {
                                AddDogDriftStat(a0, 0, -4);
                                AddDogDriftStat(a0, 1, 4);
                                AddDogDriftStat(a0, 3, 4);
                                AddDogDriftStat(a0, 4, 4);
                            }
                        }
                        if (GetDogStat(a0, 3) <= 0) {
                            a0->mStep = 1;
                        }
                        break;
                    case 2:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x67,
                                              gDogFloorEmitterCallbacks[a0->mDogIndex]);
                        AddDogStat(a0, 0, 0x64);
                        AddDogStat(a0, 3, -0x1e);
                        AddDogStat(a0, 1, -0x32);
                        AddDogStat(a0, 2, 0x32);
                        AddDogStat(a0, 5, -0xc8);
                        func_02027b28(a0, -0x64);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                AddDogDriftStat(a0, 1, -6);
                                AddDogDriftStat(a0, 2, 6);
                            } else {
                                AddDogDriftStat(a0, 0, -6);
                                AddDogDriftStat(a0, 3, 6);
                                AddDogDriftStat(a0, 4, 6);
                            }
                        }
                        if (GetDogStat(a0, 3) <= 0) {
                            a0->mStep = 1;
                        }
                        break;
                    case 3:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x66,
                                              gDogFloorEmitterCallbacks[a0->mDogIndex]);
                        AddDogStat(a0, 0, 0x32);
                        AddDogStat(a0, 4, -0x14);
                        AddDogStat(a0, 1, -0x32);
                        AddDogStat(a0, 5, -0x32);
                        func_02027b28(a0, -0x14);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                AddDogDriftStat(a0, 1, -1);
                                AddDogDriftStat(a0, 2, 1);
                                AddDogDriftStat(a0, 4, -1);
                            } else {
                                AddDogDriftStat(a0, 0, -1);
                                AddDogDriftStat(a0, 1, 1);
                                AddDogDriftStat(a0, 3, 1);
                                AddDogDriftStat(a0, 4, 1);
                            }
                        }
                        if (GetDogStat(a0, 4) <= 0) {
                            a0->mStep = 1;
                        }
                        break;
                    case 4:
                        CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x69,
                                              gDogFloorEmitterCallbacks[a0->mDogIndex]);
                        AddDogStat(a0, 0, 0x3c);
                        AddDogStat(a0, 4, -0x14);
                        AddDogStat(a0, 1, -0x32);
                        AddDogStat(a0, 5, -0x96);
                        func_02027b28(a0, -0x28);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                AddDogDriftStat(a0, 1, -2);
                                AddDogDriftStat(a0, 2, 2);
                            } else {
                                AddDogDriftStat(a0, 0, -2);
                                AddDogDriftStat(a0, 3, 2);
                                AddDogDriftStat(a0, 4, 2);
                            }
                        }
                        if (GetDogStat(a0, 4) <= 0) {
                            a0->mStep = 1;
                        }
                        break;
                }
                PlayDogEventSound(&a0->mSound, v10, v11);
                ConsumeBowlServings(v2, v11);
            }
        }
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218d07c_inline2(a0, v2) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (func_ov003_0218e274_inline3(a0) != 0) {
            SetDogState(a0, 0x41f);
            return;
        }
    }
    if (a0->mStateFrames > 0x12) {
        if (v3 > MUL_FIXED12_ROUNDED_S64(v1, v1)) {
            TryPickDogTargetItemState(a0);
            return;
        }
    }
    if (a0->mStep != 0) {
        SetDogState(a0, 0x422);
        return;
    }
    if (GetBowlServings(v2) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(a0, 0x426);
            return;
        case 1:
            SetDogState(a0, 0x427);
            return;
    }
}

void func_ov003_0218e25c(struct DogObject *a0) {
    func_ov003_0218e274(a0, data_02124d4c, 1);
}

void func_ov003_0218e244(struct DogObject *a0) {
    func_ov003_0218e274(a0, data_02124d3c, 0);
}

void func_ov003_0218e144(struct DogObject *a0) {
    struct ItemObject *v1;

    v1 = GetDogTargetItem(a0);
    if (v1 != 0) {
        a0->mLookTargetPos = v1->mMotion.mPos;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218d07c_inline2(a0, v1) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    StartDogStat3State(a0);
}

void func_ov003_0218ded0(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;
    struct Unk0203b934_108 *v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        a0->mLookTargetPos = v1->mMotion.mPos;
    }
    v2 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v3 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v4 = gDogFieldControl;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = v2;
    b0.z = v3;
    GetTouchPointFacingCamera(v4, &b12, &a0->mHeadPos);
    v5 = &b12;
    VEC_Subtract(v5, &a0->mHeadPos, v5);
    v6 = &b24;
    v7 = &a0->mLookTargetPos;
    *v6 = data_02159e94->mUnk_1c->mCamera.mPos;
    AddScaledVec3(0x3000, &b12, v6, v7);
    a0->mLookTargetPos.y += b12.y * 3 - 0x5000;
    if (IsDotPositive(&b12, &b0) != 0) {
        a0->mHeadTwistAngle = 0xf400;
    } else {
        a0->mHeadTwistAngle = 0xc00;
    }
    v8 = GetDogScale(a0);
    v9 = GetDogScale(a0);
    v10 = MUL_FIXED12_ROUNDED(v9, v8);
    if (IsTouchHeldNear(gDogFieldControl, &a0->mUnk_378, MUL_FIXED12_ROUNDED(v10, 0x1004)) == 0) {
        a0->mStep++;
    } else {
        a0->mStep = 0;
    }
    a0->mUnk_488++;
    if (func_ov003_0218d07c_inline2(a0, v1) != 0) {
        return;
    }
    if (a0->mStep > 0x14) {
        StartDogItemState(a0, v1);
        return;
    }
    if (a0->mStateFrames <= 0x12c) {
        return;
    }
    StartDogItemState(a0, v1);
}

void func_ov003_0218dec4(struct DogObject *a0) {
    func_ov003_0218ded0(a0);
}

void func_ov003_0218deb8(struct DogObject *a0) {
    func_ov003_0218ded0(a0);
}

void func_ov003_0218ddb0(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v2;
    u16 v7;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        v2 = &a0->mMoveTargetPos;
        (*v2) = v1->mMotion.mPos;
        a0->mFaceTargetPos = *v2;
        UpdateDogWalkToTarget(a0, 0x300);
    }
    if (a0->mStateFrames <= (0x1000 - GetDogBodySize(a0) >> 8) + 0x19) {
        return;
    }
    v7 = PickRandomBelow_inline(4);
    switch (v7) {
        case 0:
            SetDogState(a0, 0x5f);
            return;
        case 1:
            SetDogState(a0, 0x5e);
            return;
        case 2:
            SetDogState(a0, 0x424);
            return;
        case 3:
            SetDogState(a0, 0x425);
            return;
        default:
            return;
    }
}

void func_ov003_0218dd40(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v2;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        v2 = &a0->mMoveTargetPos;
        (*v2) = v1->mMotion.mPos;
        a0->mFaceTargetPos = *v2;
        UpdateDogWalkToTarget(a0, 0x300);
    }
    if (a0->mStateFrames <= (0x1000 - GetDogBodySize(a0) >> 8) + 0x19) {
        return;
    }
    PickDogConditionState(a0);
}

void func_ov003_0218dcb8(struct DogObject *a0) {
    u16 v3;

    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    v3 = PickRandomBelow_inline(2);
    switch (v3) {
        default:
            return;
        case 0:
            SetDogState(a0, 0x83);
            return;
        case 1:
            SetDogState(a0, 0x85);
            return;
    }
}

void func_ov003_0218dc30(struct DogObject *a0) {
    u16 v3;

    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    v3 = PickRandomBelow_inline(2);
    switch (v3) {
        default:
            return;
        case 0:
            SetDogState(a0, 0x84);
            return;
        case 1:
            SetDogState(a0, 0x86);
            return;
    }
}

void func_ov003_0218dbb0(struct DogObject *a0) {

    if (a0->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(a0, 0x423);
}

void func_ov003_0218db30(struct DogObject *a0) {

    if (a0->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(a0, 0x423);
}

void func_ov003_0218d95c(struct DogObject *a0) {
    struct ItemObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v8;
    Vec3 b0;

    v1 = GetDogTargetItem(a0);
    if (v1 != 0) {
        v2 = &a0->mMoveTargetPos;
        *v2 = data_02159e94->mUnk_1c->mCamera.mPos;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v4 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b0.y = v3;
        b0.z = v4;
        AddScaledVec3(-0x1e000, &b0, v2, v2);
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x312);
    }
    UpdateDogLookTarget(a0);
    (a0->mUnk_488)++;
    if (func_ov003_0218d07c_inline2(a0, v1) != 0) {
        return;
    }
    v8 = v1->mStatus.mHolderIndex;
    if (a0->mDogIndex != v8) {
        if (GetDogObject(v8) != 0) {
            SetDogTarget(a0, (s16) v8);
            StartRandomDogChase(a0);
            return;
        }
        TryPickDogTargetItemState(a0);
        return;
    }
    if (a0->mMoveState != 0) {
        return;
    }
    SetDogState(a0, 0x429);
}

void func_ov003_0218d81c(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        SetDogMoveTargetToPos(a0);
        a0->mFaceTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
        GetTouchPointFacingCamera(gDogFieldControl, &a0->mLookTargetPos, &a0->mUnk_2e8);
        a0->mLookTargetPos.y += 0x4000;
        UpdateDogWalkToTarget(a0, 0x300);
    }
    a0->mVelocity.x = 0;
    a0->mVelocity.y = 0;
    a0->mVelocity.z = 0;
    a0->mUnk_488++;
    if (gFieldSetup->mUnk_00 == 0x8003) {
        return;
    }
    if (a0->mPendingEventKind == 0x23) {
        return;
    }
    if (v1) {
        v2 = v1->mStatus.mState;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mStatus.mKind == 0x35 && GetBowlServings(v1) == 0;
        if (v3 == 0) {
            return;
        }
    }
    SetDogState(a0, 0x5d);
    FinishDogTarget(a0);
}

void func_ov003_0218d548(struct DogObject *a0, s32 a1, s32 a2) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;

    v1 = GetDogTargetItem(a0);
    if (v1) {
        a0->mFaceTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b0.y = v2;
        b0.z = v3;
        AddScaledVec3(-0xe - (s16) GetFrontDogOrder(gDogFieldControl, a0->mDogIndex) * 6 << 0xc, &b0,
                      &a0->mFaceTargetPos, &a0->mMoveTargetPos);
        UpdateDogWalkToTarget(a0, 0x392);
        if (a2 != -1 && a0->mMoveState == 0) {
            SetDogNextAnim(a0, 0, a2);
            func_02026b9c(a0);
            a0->mSwingKind = 1;
            a0->mStep++;
            if (a0->mStep > 0x12c) {
                a0->mStep = 0;
            }
            if (a0->mStep > 0xc8) {
                a0->mLookTargetPos = a0->mFaceTargetPos;
            } else {
                GetRopeItemPoint1Pos(v1, &a0->mLookTargetPos);
            }
        } else {
            GetRopeItemPoint1Pos(v1, &a0->mLookTargetPos);
        }
    }
    if (a2 == -1 && a0->mPendingEventKind == 0x20) {
        a0->mPendingEventKind = 0;
    }
    a0->mUnk_488++;
    if (func_ov003_0218d07c_inline2(a0, v1) != 0) {
        RemoveDogFromFrontRow(a0);
        return;
    }
    if (a2 != -1 && a0->mPendingEventKind == 0x20) {
        ProcessDogEvent32(a0);
        a0->mPendingEventKind = 0;
        return;
    }
    if (a1 == 0 && a0->mPendingEventKind == 0x21) {
        ProcessDogEvent33(a0);
        a0->mPendingEventKind = 0;
        RemoveDogFromFrontRow(a0);
        return;
    }
    if (a2 != -1 && a1 == 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    StartRandomDogState1066(a0);
}

void func_ov003_0218d530(struct DogObject *a0) {
    func_ov003_0218d548(a0, 0, 0x171);
}

void func_ov003_0218d518(struct DogObject *a0) {
    func_ov003_0218d548(a0, 0, 0x172);
}

struct Unkov003_02198844 data_ov003_02198844 = {{{0, 0, 1, 2, 3}}};

static inline s32 func_ov003_0218c834_inline(s32 a0) {
    if (a0 >= 0x439 && a0 <= 0x43b) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_0218c834_inline2(struct DogObject *a0) {
    if (func_ov003_0218c834_inline(a0->mState)) {
        return 1;
    }
    if (a0->mState >= 0x318 && a0->mState <= 0x33b && func_ov003_0218c834_inline(a0->mPrevState)) {
        return 1;
    }
    return 0;
}

void func_ov003_0218d4b4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mVelocity.x;
    v2 = a0->mCurrentDecayFactor;
    a0->mVelocity.x = MUL_FIXED12_ROUNDED(v1, v2);
    v3 = a0->mVelocity.z;
    v4 = a0->mCurrentDecayFactor;
    a0->mVelocity.z = MUL_FIXED12_ROUNDED(v3, v4);
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d450(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mVelocity.x;
    v2 = a0->mCurrentDecayFactor;
    a0->mVelocity.x = MUL_FIXED12_ROUNDED(v1, v2);
    v3 = a0->mVelocity.z;
    v4 = a0->mCurrentDecayFactor;
    a0->mVelocity.z = MUL_FIXED12_ROUNDED(v3, v4);
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d43c(struct DogObject *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d428(struct DogObject *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d414(struct DogObject *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d378(struct DogObject *a0) {
    if (a0->mPendingEventKind == 0x20) {
        a0->mPendingEventKind = 0;
    }
    if (a0->mStateFrames > 1 && a0->mStep == 0 && a0->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(a0), 0x44);
        PlayDogSound(GetDogSoundEmitter(a0), 0x43);
        a0->mStep = 1;
    }
    if (a0->mStateFrames <= 0x3c) {
        return;
    }
    if (a0->mPos.y != 0) {
        return;
    }
    SetDogState(a0, 0x433);
}

void func_ov003_0218d2dc(struct DogObject *a0) {
    if (a0->mPendingEventKind == 0x20) {
        a0->mPendingEventKind = 0;
    }
    if (a0->mStateFrames > 1 && a0->mStep == 0 && a0->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(a0), 0x44);
        PlayDogSound(GetDogSoundEmitter(a0), 0x43);
        a0->mStep = 1;
    }
    if (a0->mStateFrames <= 0x3c) {
        return;
    }
    if (a0->mPos.y != 0) {
        return;
    }
    SetDogState(a0, 0x433);
}

void func_ov003_0218d298(struct DogObject *a0) {
    if (a0->mPendingEventKind == 0x20) {
        a0->mPendingEventKind = 0;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x436);
}

void func_ov003_0218d280(struct DogObject *a0) {
    func_ov003_0218d548(a0, 1, 0x171);
}

void func_ov003_0218d268(struct DogObject *a0) {
    func_ov003_0218d548(a0, 1, 0x172);
}

void func_ov003_0218d07c(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;

    v1 = GetDogTargetItem(a0);
    v2 = 0;
    if (v1) {
        v3 = &a0->mMoveTargetPos;
        *v3 = data_02159e94->mUnk_1c->mCamera.mPos;
        v4 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v5 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        v6 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        v7 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v8 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b12.y = v4;
        b12.z = v5;
        b0.x = v6;
        b0.y = v7;
        b0.z = v8;
        AddScaledVec3(-0x23000, &b12, v3, v3);
        if (IsFloorDotPositive(&a0->mPos, &b0) != 0) {
            v9 = &a0->mMoveTargetPos;
            AddScaledVec3(0xf000, &b0, v9, v9);
        } else {
            v10 = &a0->mMoveTargetPos;
            AddScaledVec3(-0xf000, &b0, v10, v10);
        }
        SetDogFaceTargetAhead(a0);
        v2 = UpdateDogWalkToTarget(a0, 0x392);
    }
    if (a0->mPendingEventKind == 0x20) {
        a0->mPendingEventKind = 0;
    }
    a0->mUnk_488++;
    if (func_ov003_0218d07c_inline2(a0, v1) != 0) {
        return;
    }
    if (v2 >= GetDogBodySize(a0) * 0xa) {
        return;
    }
    StartRandomDogState1066(a0);
}

void func_ov003_0218cfd8(struct DogObject *a0) {
    struct ItemObject *v1;

    v1 = GetDogTargetItem(a0);
    if (v1 != 0) {
        SetDogMoveTargetToPos(a0);
        a0->mLookTargetPos = v1->mMotion.mPos;
        a0->mFaceTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
        UpdateDogWalkToTarget(a0, 0x392);
    }
    if (a0->mPendingEventKind == 0x22) {
        a0->mPendingEventKind = 0;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x438);
}

void func_ov003_0218cbd4(struct DogObject *a0) {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    struct Trick *v9;

    GetDogTargetItem(a0);
    a0->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
    if (a0->mPendingEventKind == 0x22) {
        a0->mStateValue2 = 0x190;
    }
    v1 = a0->mNextAnimIds[0];
    switch (v1) {
        case 0x14d:
            if (a0->mPendingEventKind == 0x22) {
                a0->mStateValue = PickRandomBelow_inline(0x1388) - GetDogDriftStatFrom5(a0, 2) >> 7;
                a0->mStep = a0->mStateValue;
                if (a0->mStep <= 0) {
                    a0->mStep = 1;
                }
                a0->mPendingEventKind = 0;
            }
            v4 = a0->mStep;
            if (v4 > 0 && (a0->mStep = v4 - 1) == 0) {
                v5 = a0->mStateValue;
                if (v5 < 0xa) {
                    SetDogNextAnim(a0, 0, 0x10e);
                    a0->mLookMode = 0;
                    a0->mStep = 5;
                    a0->mStateValue = 0x11;
                } else if (v5 < 0x14) {
                    SetDogNextAnim(a0, 0, 0x10f);
                    a0->mLookMode = 0;
                    a0->mStep = 0xa;
                    a0->mStateValue = 0x11;
                } else {
                    SetDogNextAnim(a0, 0, 0x110);
                    a0->mLookMode = 0;
                    a0->mStep = 0xf;
                    a0->mStateValue = 0x12;
                }
            }
            break;
        case 0x10e:
        case 0x10f:
        case 0x110:
            a0->mPendingEventKind = 0;
            if (IsDogAnimFrame(a0, (s16) a0->mStep) != 0) {
                PlayDogSoundPitch(&a0->mSound, a0->mStateValue, a0->mEventValue);
                AddDogDriftStatFrom5(a0, 2, 0x32);
            }
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x14d);
                a0->mLookMode = 5;
                a0->mStep = 0;
                a0->mStateValue = 0;
            }
            break;
    }
    if (a0->mStateFrames > 0xa && func_0202d6c0(a0) != 0) {
        v6 = a0->mActionVariant;
        switch (v6) {
            case 1:
                v7 = a0->mAction - 0x5b;
                if (v7 != a0->mStateValue3) {
                    a0->mStateValue3 = v7;
                    StartDogTrickPattern(a0, v7);
                }
                a0->mTrickHeldFrames++;
                if (a0->mStateValue2 > 0x78) {
                    a0->mStateValue2 = 0x78;
                }
                break;
            case 3:
                v8 = a0->mAction - 0x5b;
                if (v8 != a0->mStateValue3) {
                    v9 = GetDogTrickRecord(a0, FindDogTrickSlot(a0, GetDogActionTrickId(a0), 1));
                    a0->mStateValue3 = v8;
                    if (v9) {
                        StartDogTrickPatternPart(a0, v8, v9->mCount);
                    }
                }
                break;
        }
    }
    if (TryStartDogAction(a0, 1, 0) != 0) {
        return;
    }
    if (func_0202d6c0(a0) == 0 && SetDogSubPoseActionState(a0, 1) != 0) {
        return;
    }
    a0->mStateValue2--;
    if (a0->mStateValue2 > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mDogIndex == GetFocusDogIndex()) {
        SetDogState(a0, 0xef);
        return;
    }
    SetDogState(a0, 0x4d);
}

void func_ov003_0218cb50(struct DogObject *a0) {
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = AddDogToQueue(a0->mDogIndex);
    if (v1 == 0) {
        SetDogState(a0, 0x43a);
        return;
    }
    v2 = v1 - 1;
    v3 = 0;
    for (; v3 < 3; v3 = (s8) (v3 + 1)) {
        if (v2 == GetDogQueuePos(v3)) {
            break;
        }
    }
    SetDogTarget(a0, (s16) v3);
    SetDogState(a0, 0x43b);
}

void func_ov003_0218c9d4(struct DogObject *a0) {
    struct Unkov003_0218c9d4X *v1;
    struct Unk0214da7c *v2;
    struct Unk0200cfc8Z *v3;
    struct Unk0200cfc8X *v4;
    s32 v5;
    struct Unkov003_02198844B b0;

    v1 = GetMapToolEntry(0xe, 0);
    if (v1 != 0) {
        v2 = gMapToolData;
        v3 = v2->mUnk_18 + (s16) v1->mUnk_20;
        if (v3 != 0 && (v4 = v2->mUnk_1c + (s16) (v3->mUnk_00 + a0->mStep)) != 0) {
            a0->mMoveTargetPos = v4->mUnk_00;
            SetDogFaceTargetAhead(a0);
            v5 = UpdateDogWalkToTarget(a0, 0x102);
            if (v5 < GetDogBodySize(a0) << 6) {
                a0->mStep++;
                if (a0->mStep >= v3->mUnk_02) {
                    a0->mStep = 0;
                }
            }
        }
    }
    b0 = data_ov003_02198844.mUnk_00;
    if (IsDogDoingTrick(a0, 0x4e) != 0) {
        a0->mStateValue = a0->mActionVariant;
        a0->mStateValue2 = 0xb4 - a0->mActionVariant * 0x1e;
        ClearDogAction(a0);
    }
    SetDogBaseAnimByLevel(a0, b0.mUnk_00[a0->mStateValue]);
    (a0->mStateValue2)--;
    if (a0->mStateValue2 > 0) {
        return;
    }
    RemoveDogFromQueue(a0->mDogIndex);
    if (IsDogDoingTrick(a0, 0x4e) != 0) {
        ClearDogAction(a0);
    }
    SetDogState599(a0);
}

void func_ov003_0218c834(struct DogObject *a0) {
    struct DogObject *v1;
    Vec3 b0;
    struct Unkov003_02198844B b12;

    v1 = GetDogTargetDog(a0);
    if (v1) {
        func_020275cc(v1, &a0->mMoveTargetPos);
        GetDogFrontAxis(v1, &b0);
        AddScaledVec3(-(GetDogScale(v1) << 2), &b0, &a0->mMoveTargetPos, &a0->mMoveTargetPos);
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x102);
    }
    b12 = data_ov003_02198844.mUnk_00;
    if (IsDogDoingTrick(a0, 0x4e) != 0) {
        a0->mStateValue = a0->mActionVariant;
        a0->mStateValue2 = 0xb4 - a0->mActionVariant * 0x1e;
        ClearDogAction(a0);
    }
    SetDogBaseAnimByLevel(a0, b12.mUnk_00[a0->mStateValue]);
    if (v1 && func_ov003_0218c834_inline2(v1) != 0) {
        return;
    }
    RemoveDogFromQueue(a0->mDogIndex);
    if (IsDogDoingTrick(a0, 0x4e) != 0) {
        ClearDogAction(a0);
    }
    SetDogState599(a0);
}
