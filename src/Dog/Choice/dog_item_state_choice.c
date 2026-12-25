#include "Dog/State/dog_state_piano_queue.h"
#include "Dog/State/dog_state_item_chase.h"
#include "Dog/State/dog_state_at_item.h"
#include "Item/item_update_and_draw.h"
#include "Dog/dog_chase_start_end.h"

BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item) {
    if (IsItemFarFromCamera(dog, item, TRUE)) {
        if (TryClearDogOnceFlag_inline(dog, 0x10)) {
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
    s32 scaledFrames;
    s32 delayFrames;

    if (item->mStatus.mState != ITEM_STATE_DRAG) {
        return FALSE;
    }
    category = item->mStatus.mCategory;
    if (category == ITEM_CLASS_STRING_TOY) {
        return FALSE;
    }
    if (category == ITEM_CLASS_PIANO) {
        return TRUE;
    }
    if (category == ITEM_CLASS_ROPE) {
        return FALSE;
    }
    if (!IsDogBigEnoughForItem(dog, item)) {
        return FALSE;
    }
    skill = GetDogSkill(dog, 0);
    if (!IsDogParkOrDiscField_inline()) {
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
    if (item != NULL && !IsItemUnavailable_inline(item)) {
        switch (GetDogItemReaction(dog, item)) {
            case 1:
            case 2:
                if (TryStopDogRun(dog)) {
                    return TRUE;
                }
                if (ShouldDogWaitForDraggedItem(dog, item, dog->mStateCounter)) {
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
                if (TryStopDogRun(dog)) {
                    return TRUE;
                }
                SetDogState(dog, (s16) (GetDogTargetItemLevel(dog) + 0x3cd));
                return TRUE;
        }
    }
    return FALSE;
}

s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height) {

    if (height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa028)) {
        return 0;
    }
    if (height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x9826)) {
        return 1;
    }
    if (height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x8020)) {
        return 2;
    }
    if (height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x681a)) {
        return 3;
    }
    if (height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x4812)) {
        return 4;
    }
    return height > MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1338) ? 5 : 6;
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

BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSquared, s32 radius, struct ItemObject *item) {
    BOOL isDiscJToO;
    s32 reach;
    s32 itemState;
    s32 category;
    s32 reaction;
    Vec3 velocity;
    Vec3 pos;
    Vec3 itemPos;

    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            reaction = GetDogItemReaction(dog, item);
            if (IsItemFarFromCamera(dog, item, TRUE)) {
                if (TryClearDogOnceFlag_inline(dog, 2)) {
                    AddDogSkill(dog, 1, 0x32);
                    AddDogSkill(dog, 0, 0x19);
                }
            }
            category = item->mStatus.mCategory;
            if (category == ITEM_CLASS_ROPE && item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
                SetDogState(dog, DOG_STATE_ROPE_ITEM_RUN_TO_CAMERA);
                return TRUE;
            }
            if ((u16) category <= ITEM_CLASS_DRINK) {
                reach = GetBowlRadius(item);
                reach = MUL_FIXED12_ROUNDED(reach, 0xc00);
                if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                    return FALSE;
                }
                StartDogItemState(dog, item);
                return TRUE;
            }
            if (category == ITEM_CLASS_FRISBEE && item->mStatus.mState != ITEM_STATE_DRAG) {
                velocity = item->mMotion.mVelocity;
                pos = item->mMotion.mPos;
                if (velocity.y <= 0) {
                    switch (GetDogFallingItemHeightLevel(dog, pos.y, velocity.y, item)) {
                        case 0:
                        case 4:
                        default:
                            return FALSE;
                        case 1:
                            if (RollDogHighCatch(dog)) {
                                isDiscJToO = IsDiscJToOItem(item);
                                reach = GetDogBodySize(dog);
                                reach = MUL_FIXED12_ROUNDED(radius + 0x4000, reach);
                                if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                if (isDiscJToO) {
                                    SetDogState(dog, DOG_STATE_CATCH_JUMP_J);
                                } else {
                                    SetDogState(dog, DOG_STATE_CATCH_JUMP_A);
                                }
                                return TRUE;
                            }
                            return FALSE;
                        case 2:
                            if (RollDogHighCatch(dog)) {
                                reach = GetDogBodySize(dog);
                                reach = MUL_FIXED12_ROUNDED(radius + 0x9000, reach);
                                if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                SetDogState(dog, DOG_STATE_CATCH_JUMP_D);
                                return TRUE;
                            }
                            return FALSE;
                        case 3:
                            if (RollDogHighCatch(dog)) {
                                reach = GetDogBodySize(dog);
                                reach = MUL_FIXED12_ROUNDED(radius + 0x6000, reach);
                                if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                    return FALSE;
                                }
                                if (TryClearDogOnceFlag_inline(dog, 4)) {
                                    AddDogSkill(dog, 2, 0x32);
                                }
                                SetDogState(dog, DOG_STATE_CATCH_JUMP_E);
                                return TRUE;
                            }
                            return FALSE;
                        case 5:
                            reach = GetDogBodySize(dog);
                            reach = MUL_FIXED12_ROUNDED(radius + 0x1000, reach);
                            if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                                SetDogState(dog, DOG_STATE_CATCH_HOP_H);
                                return TRUE;
                            }
                            SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                            return TRUE;
                        case 6:
                            reach = GetDogBodySize(dog);
                            reach = MUL_FIXED12_ROUNDED(radius + 0x1000, reach);
                            if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                                SetDogState(dog, DOG_STATE_CATCH_HOP_C);
                                return TRUE;
                            }
                            SetDogState(dog, DOG_STATE_CATCH_CRAWL_A);
                            return TRUE;
                    }
                } else {
                    if (pos.y <= 0x400) {
                        reach = GetDogBodySize(dog);
                        reach = MUL_FIXED12_ROUNDED(radius + 0x1000, reach);
                        if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                            SetDogState(dog, DOG_STATE_CATCH_HOP_C);
                            return TRUE;
                        }
                        SetDogState(dog, DOG_STATE_CATCH_CRAWL_A);
                        return TRUE;
                    }
                    return FALSE;
                }
            } else if (category == ITEM_CLASS_TROPHY) {
                switch (reaction) {
                    case 2:
                        reach = GetDogBodySize(dog);
                        reach = MUL_FIXED12_ROUNDED(radius + 0x168f, reach);
                        if (distanceSquared < MUL_FIXED12_ROUNDED(reach, reach)) {
                            switch (IsItemUpright(dog, item)) {
                                case 0:
                                    SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                    return TRUE;
                                case 1:
                                    switch (PickRandomBelow_inline(2)) {
                                        case 0:
                                            SetDogState(dog, DOG_STATE_CATCH_HOP_LEFT);
                                            return TRUE;
                                        case 1:
                                            SetDogState(dog, DOG_STATE_CATCH_HOP_RIGHT);
                                            return TRUE;
                                    }
                                    break;
                            }
                        }
                        return FALSE;
                    case 1:
                        switch (PickRandomBelow_inline(5)) {
                            case 0:
                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_PULL);
                                return TRUE;
                            case 1:
                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_RIGHT);
                                return TRUE;
                            case 2:
                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_LEFT);
                                return TRUE;
                            case 3:
                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_BACKWARD);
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
                itemState = item->mStatus.mState;
                if (itemState == ITEM_STATE_DOG_HOLD || itemState == ITEM_STATE_DRAG_GRAB ||
                    itemState == ITEM_STATE_PEN_GRAB) {
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_PULL);
                            return TRUE;
                        case 1:
                            SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_RIGHT);
                            return TRUE;
                        case 2:
                            SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_LEFT);
                            return TRUE;
                        case 3:
                            SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_BACKWARD);
                            return TRUE;
                    }
                } else {
                    switch (reaction) {
                        case 2:
                            itemPos = item->mMotion.mPos;
                            if (DoesDogPassChance(dog, 0)) {
                                switch (GetDogItemHeightLevel(dog, itemPos.y)) {
                                    case 0:
                                    default:
                                        return FALSE;
                                    case 1:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x4000, reach);
                                        if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_A_SLOW);
                                        return TRUE;
                                    case 2:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x9000, reach);
                                        if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_D_SLOW);
                                        return TRUE;
                                    case 3:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x6000, reach);
                                        if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_E_SLOW);
                                        return TRUE;
                                    case 4:
                                        if (item->mStatus.mState == ITEM_STATE_DRAG) {
                                            reach = GetDogBodySize(dog);
                                            reach = MUL_FIXED12_ROUNDED(radius + 0x4000, reach);
                                            if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                                return FALSE;
                                            }
                                            if (TryClearDogOnceFlag_inline(dog, 4)) {
                                                AddDogSkill(dog, 2, 0x32);
                                            }
                                            SetDogState(dog, DOG_STATE_CATCH_JUMP_A_SLOW);
                                            return TRUE;
                                        }
                                        return FALSE;
                                    case 5:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x1000, reach);
                                        if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                                            SetDogState(dog, DOG_STATE_CATCH_HOP_H);
                                            return TRUE;
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                        return TRUE;
                                    case 6:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x1000, reach);
                                        if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                                            SetDogState(dog, DOG_STATE_CATCH_HOP_C);
                                            return TRUE;
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_CRAWL_A);
                                        return TRUE;
                                }
                            } else {
                                switch (GetDogItemHeightLevel(dog, itemPos.y)) {
                                    default:
                                        return FALSE;
                                    case 4:
                                        SetDogState(dog, DOG_STATE_CATCH_HOP_A);
                                        return TRUE;
                                    case 5:
                                        reach = GetDogBodySize(dog);
                                        reach = MUL_FIXED12_ROUNDED(radius + 0x168f, reach);
                                        if (distanceSquared < MUL_FIXED12_ROUNDED(reach, reach)) {
                                            switch (IsItemUpright(dog, item)) {
                                                case 0:
                                                    SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                                    return TRUE;
                                                case 1:
                                                    switch (PickRandomBelow_inline(2)) {
                                                        case 0:
                                                            SetDogState(dog, DOG_STATE_CATCH_HOP_LEFT);
                                                            return TRUE;
                                                        case 1:
                                                            SetDogState(dog, DOG_STATE_CATCH_HOP_RIGHT);
                                                            return TRUE;
                                                    }
                                                    break;
                                            }
                                        }
                                        return FALSE;
                                    case 6:
                                        switch (PickRandomBelow_inline(0x14)) {
                                            case 0:
                                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_RIGHT);
                                                return TRUE;
                                            case 1:
                                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_LEFT);
                                                return TRUE;
                                            default:
                                                reach = GetDogBodySize(dog);
                                                reach = MUL_FIXED12_ROUNDED(radius + 0x168f, reach);
                                                if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, reach)) {
                                                    return FALSE;
                                                }
                                                SetDogState(dog, DOG_STATE_CATCH_HOP_D);
                                                return TRUE;
                                        }
                                        break;
                                }
                            }
                            break;
                        case 1:
                            switch (PickRandomBelow_inline(5)) {
                                case 0:
                                    SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_PULL);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_RIGHT);
                                    return TRUE;
                                case 2:
                                    SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_LEFT);
                                    return TRUE;
                                case 3:
                                    SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_BACKWARD);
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

BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSquared, s32 radius, struct ItemObject *item) {
    s32 reaction;
    s32 category;
    u16 roll;
    s32 reach;
    s32 bodySize;

    if (item != NULL) {
        reaction = GetDogItemReaction(dog, item);
        if (IsDogInCondition5(dog) || IsDogInCondition4(dog)) {
            return FALSE;
        }
        category = item->mStatus.mCategory;
        if (category == ITEM_CLASS_FRISBEE) {
            return FALSE;
        }
        if ((u16) category <= ITEM_CLASS_DRINK) {
            return FALSE;
        }
        roll = PickRandomBelow_inline((u16) (6 - gDogKindLevels[0][dog->mCurrentKind]) * 0x32);
        if (dog->mState == DOG_STATE_ITEM_HOP_START) {
            roll++;
        }
        if (reaction != 0 && reaction != 1) {
            if (reaction == 2) {
                reach = radius + 0x4000;
                bodySize = GetDogBodySize(dog);
                if (distanceSquared < MUL_FIXED12_ROUNDED(reach, bodySize)) {
                    switch (roll) {
                        case 0:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_START);
                            return TRUE;
                        case 1:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_FORWARD_BACK);
                            return TRUE;
                        case 2:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_BACK);
                            return TRUE;
                        case 3:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_LEFT);
                            return TRUE;
                        case 4:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_RIGHT);
                            return TRUE;
                        default:
                            return FALSE;
                    }
                } else {
                    switch (roll) {
                        case 0:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_START);
                            return TRUE;
                        case 1:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_FORWARD);
                            return TRUE;
                        case 2:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_FORWARD_BACK);
                            return TRUE;
                        case 3:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_BACK);
                            return TRUE;
                        case 4:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_LEFT);
                            return TRUE;
                        case 5:
                            SetDogState(dog, DOG_STATE_ITEM_HOP_RIGHT);
                            return TRUE;
                        default:
                            return FALSE;
                    }
                }
            }
        } else {
            switch (roll) {
                case 0:
                    SetDogState(dog, DOG_STATE_ITEM_HOP_START);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_ITEM_HOP_BACK);
                    return TRUE;
                default:
                    return FALSE;
            }
        }
    }
    return FALSE;
}

BOOL TryPickDogSwingItemState(struct DogObject *dog, struct ItemObject *item) {

    if (item == NULL) {
        return FALSE;
    }
    if (DoesDogPassChance(dog, 1)) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_A);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_B);
                    return TRUE;
                }
                break;
        }
        if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
            SetDogState(dog, DOG_STATE_SWING_ITEM_A);
            return TRUE;
        }
        if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
            SetDogState(dog, DOG_STATE_SWING_ITEM_B);
            return TRUE;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_C);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_D);
                    return TRUE;
                }
                break;
        }
        if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
            SetDogState(dog, DOG_STATE_SWING_ITEM_C);
            return TRUE;
        }
        if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
            SetDogState(dog, DOG_STATE_SWING_ITEM_D);
            return TRUE;
        }
    }
    if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
        SetDogState(dog, DOG_STATE_SWING_ITEM_A);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
        SetDogState(dog, DOG_STATE_SWING_ITEM_B);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
        SetDogState(dog, DOG_STATE_SWING_ITEM_C);
        return TRUE;
    }
    if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
        SetDogState(dog, DOG_STATE_SWING_ITEM_D);
        return TRUE;
    }
    switch (PickRandomBelow_inline(4)) {
        case 0:
            SetDogState(dog, DOG_STATE_SWING_ITEM_A);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_SWING_ITEM_B);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_SWING_ITEM_C);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_SWING_ITEM_D);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL RollDogBringItem_inline(s32 skill) {
    if (!IsDogParkOrDiscField_inline()) {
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

BOOL TryPickDogSwingItemAToCState(struct DogObject *dog, struct ItemObject *item) {
    if (item == NULL) {
        return FALSE;
    }
    if (DoesDogPassChance(dog, 1)) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_A);
                    return TRUE;
                }
                break;
            case 1:
                if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                    SetDogState(dog, DOG_STATE_SWING_ITEM_B);
                    return TRUE;
                }
                break;
        }
    } else if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
        SetDogState(dog, DOG_STATE_SWING_ITEM_C);
        return TRUE;
    }
    switch (PickRandomBelow_inline(3)) {
        case 0:
            if ((GetPassedItemScaleMask(dog, item) & 1) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_A);
                return TRUE;
            }
            break;
        case 1:
            if ((GetPassedItemScaleMask(dog, item) & 2) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_B);
                return TRUE;
            }
            break;
        case 2:
            if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_C);
                return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose) {
    SetDogTarget(dog, (s16) (item->mItemIndex + 3));
    switch (subPose) {
        case DOG_SUB_POSE_STAND:
        case DOG_SUB_POSE_SIT:
        case DOG_SUB_POSE_SIT_L:
        case DOG_SUB_POSE_SIT_R:
            if (DoesDogPassChance(dog, 1) && (GetPassedItemScaleMask(dog, item) & 1) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_A);
                return TRUE;
            }
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            return TRUE;
        case DOG_SUB_POSE_DOWN:
        case DOG_SUB_POSE_DOWN_L:
        case DOG_SUB_POSE_DOWN_R:
        case DOG_SUB_POSE_LIE_L:
        case DOG_SUB_POSE_LIE_R:
        case DOG_SUB_POSE_SLEEP_L_A:
        case DOG_SUB_POSE_SLEEP_R_A:
        case DOG_SUB_POSE_AOM_L:
        case DOG_SUB_POSE_AOM_R:
            if (DoesDogPassChance(dog, 1) && (GetPassedItemScaleMask(dog, item) & 2) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_B);
                return TRUE;
            }
            if ((GetPassedItemScaleMask(dog, item) & 4) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_C);
                return TRUE;
            }
            if ((GetPassedItemScaleMask(dog, item) & 8) != 0) {
                SetDogState(dog, DOG_STATE_SWING_ITEM_D);
                return TRUE;
            }
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            return TRUE;
    }
    return FALSE;
}

BOOL TryProcessDogPendingEvent(struct DogObject *dog) {
    switch (dog->mPendingEventKind) {
        case 0x24:
            dog->mItemGripFlags = DOG_GRIP_NONE;
            TryPickDogTargetItemState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_ITEM_SHARED_GRAB:
            dog->mItemGripFlags = DOG_GRIP_SHARED;
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_THREATEN);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_ITEM_DRAG_GRAB:
            dog->mItemGripFlags = DOG_GRIP_PULL;
            dog->mStateCounter2 = 0;
            dog->mVelocity.x = 0;
            dog->mVelocity.y = 0;
            dog->mVelocity.z = 0;
            SetDogState(dog, DOG_STATE_FOLLOW_ITEM_THREATEN);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_ITEM_DRAG_CATCH:
            dog->mItemGripFlags = DOG_GRIP_KEEP;
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_STRING_PEN_GRAB:
            dog->mItemGripFlags = DOG_GRIP_PEN_PULL;
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_ITEM_PEN_GRAB:
            dog->mItemGripFlags = DOG_GRIP_PEN_PULL;
            SetDogState(dog, DOG_STATE_HOLD_ITEM_UP);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_PEN_LET_GO:
            dog->mItemGripFlags = DOG_GRIP_HOLD_AGAIN;
            SetDogState(dog, DOG_STATE_BRING_ITEM_AWAIT_TOUCH);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case DOG_EVENT_ITEM_CATCH:
        case DOG_EVENT_TUG_WON:
        case DOG_EVENT_TUG_LOST:
        default:
            return FALSE;
    }
}

BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd) {
    struct ItemObject *heldItem;
    s32 category;
    s32 skill;

    if (dog->mPendingEventKind == DOG_EVENT_ITEM_CATCH) {
        if (TryClearDogOnceFlag_inline(dog, 8)) {
            AddDogSkill(dog, 3, 0x19);
        }
        dog->mLookMode = DOG_LOOK_AHEAD;
        dog->mItemGripFlags = DOG_GRIP_KEEP_AND_PULL;
    }
    dog->mStateCounter++;
    if (TryProcessDogPendingEvent(dog)) {
        return TRUE;
    }
    if (canEnd) {
        heldItem = GetDogHeldItem(dog);
        if (heldItem != NULL) {
            category = heldItem->mStatus.mCategory;
            switch (category) {
                case ITEM_CLASS_TROPHY:
                    SetDogState(dog, DOG_STATE_CARRY_TROPHY_TO_SPOT);
                    dog->mPendingEventKind = DOG_EVENT_NONE;
                    return TRUE;
                case ITEM_CLASS_ROPE:
                    SetDogState(dog, DOG_STATE_CATCH_BRING_RUN);
                    dog->mPendingEventKind = DOG_EVENT_NONE;
                    return TRUE;
                default:
                    skill = GetDogSkill(dog, 4);
                    if (RollDogBringItem_inline(skill)) {
                        dog->mStateCounter = 0;
                        if (IsItemFarFromCamera(dog, heldItem, TRUE)) {
                            if (TryClearDogOnceFlag_inline(dog, 0x10)) {
                                AddDogSkill(dog, 4, 0x32);
                            }
                        }
                        SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
                    } else {
                        SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
                    }
                    dog->mPendingEventKind = DOG_EVENT_NONE;
                    return TRUE;
            }
        }
        if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
            SetDogState(dog, DOG_STATE_EAT_TREAT);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        }
        if (TryPickDogTargetItemState(dog)) {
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
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return TRUE;
    }
    if (TryProcessDogPendingEvent(dog)) {
        return TRUE;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 2) {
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
