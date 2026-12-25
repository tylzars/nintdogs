#include "ov003/code_0218c834.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_0204e4c4.h"
#include "code_020a5ee4.h"
#include "registers.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218c400.h"
#include "code_020af390.h"
#include "code_02090d30.h"
#include "main/code_02111ea4.h"
#include "ov003/code_02172200.h"

#define DOG_SOUND_ITEM_HOLD_LOOP 0x27

u16 gDogStateTimeLimits[10] = {600, 600, 1200, 1200, 1200, 600, 600, 1200, 1200, 0};
u16 gDogItemWaitDelayFrames[10] = {0xf0, 0x12c, 0x3c, 0xb4, 0x78, 0xf0, 0xf0, 0xb4, 0xb4, 0};

BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item) {
    BOOL wasSet;

    if (IsItemFarFromCamera(dog, item, TRUE)) {
        if ((dog->mOnceFlags & 0x10) != 0) {
            dog->mOnceFlags &= ~0x10;
            wasSet = TRUE;
        } else {
            wasSet = FALSE;
        }
        if (wasSet) {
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
    fieldMode = gFieldSetup->mMode;
    isParkOrDisc = fieldMode == FIELD_MODE_WALK_PARK ? TRUE : fieldMode == FIELD_MODE_DISC_DOG_COMPE;
    if (!isParkOrDisc) {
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
    BOOL isDiscJToO;
    s32 value;
    s32 category;
    s32 reaction;
    u16 coin;
    u16 roll;
    Vec3 velocity;
    Vec3 pos;
    Vec3 itemPos;

    if (item != NULL) {
        value = item->mStatus.mState;
        if (!(value == 0 || value == 2 ? 1 : item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0)) {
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
                value = GetBowlRadius(item);
                value = MUL_FIXED12_ROUNDED(value, 0xc00);
                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x9000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                                value = GetDogBodySize(dog);
                                value = MUL_FIXED12_ROUNDED(radius + 0x6000, value);
                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                            value = GetDogBodySize(dog);
                            value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                            if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                SetDogState(dog, DOG_STATE_CATCH_HOP_H);
                                return TRUE;
                            }
                            SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                            return TRUE;
                        case 6:
                            value = GetDogBodySize(dog);
                            value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                            if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                SetDogState(dog, DOG_STATE_CATCH_HOP_C);
                                return TRUE;
                            }
                            SetDogState(dog, DOG_STATE_CATCH_CRAWL_A);
                            return TRUE;
                    }
                } else {
                    if (pos.y <= 0x400) {
                        value = GetDogBodySize(dog);
                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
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
                        value = GetDogBodySize(dog);
                        value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                        if (distanceSq < MUL_FIXED12_ROUNDED(value, value)) {
                            switch (IsItemUpright(dog, item)) {
                                case 0:
                                    SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                    return TRUE;
                                case 1:
                                    coin = PickRandomBelow_inline(2);
                                    switch (coin) {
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
                        roll = PickRandomBelow_inline(5);
                        switch (roll) {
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
                value = item->mStatus.mState;
                if (value == 5 || value == 6 || value == 8) {
                    roll = PickRandomBelow_inline(4);
                    switch (roll) {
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
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                        if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
                                            return FALSE;
                                        }
                                        if (TryClearDogOnceFlag_inline(dog, 4)) {
                                            AddDogSkill(dog, 2, 0x32);
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_A_SLOW);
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
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_D_SLOW);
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
                                        SetDogState(dog, DOG_STATE_CATCH_JUMP_E_SLOW);
                                        return TRUE;
                                    case 4:
                                        if (item->mStatus.mState == ITEM_STATE_DRAG) {
                                            value = GetDogBodySize(dog);
                                            value = MUL_FIXED12_ROUNDED(radius + 0x4000, value);
                                            if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
                                            SetDogState(dog, DOG_STATE_CATCH_HOP_H);
                                            return TRUE;
                                        }
                                        SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                        return TRUE;
                                    case 6:
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x1000, value);
                                        if (distanceSq > MUL_FIXED12_ROUNDED(value, value)) {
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
                                        value = GetDogBodySize(dog);
                                        value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                                        if (distanceSq < MUL_FIXED12_ROUNDED(value, value)) {
                                            switch (IsItemUpright(dog, item)) {
                                                case 0:
                                                    SetDogState(dog, DOG_STATE_CATCH_HOP_G);
                                                    return TRUE;
                                                case 1:
                                                    coin = PickRandomBelow_inline(2);
                                                    switch (coin) {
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
                                        roll = PickRandomBelow_inline(0x14);
                                        switch (roll) {
                                            case 0:
                                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_RIGHT);
                                                return TRUE;
                                            case 1:
                                                SetDogState(dog, DOG_STATE_NEAR_ITEM_WALK_HOP_LEFT);
                                                return TRUE;
                                            default:
                                                value = GetDogBodySize(dog);
                                                value = MUL_FIXED12_ROUNDED(radius + 0x168f, value);
                                                if (distanceSq >= MUL_FIXED12_ROUNDED(value, value)) {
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
                            roll = PickRandomBelow_inline(5);
                            switch (roll) {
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

BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item) {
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
                if (distanceSq < MUL_FIXED12_ROUNDED(reach, bodySize)) {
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
    u16 coin;
    u16 coin2;
    u16 roll;

    if (item == NULL) {
        return FALSE;
    }
    if (DoesDogPassChance(dog, 1)) {
        coin = PickRandomBelow_inline(2);
        switch (coin) {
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
        coin2 = PickRandomBelow_inline(2);
        switch (coin2) {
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
    roll = PickRandomBelow_inline(4);
    switch (roll) {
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

static inline BOOL TryGiveUpDogCircleItem_inline(struct DogObject *dog, struct ItemObject *item) {
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        return FALSE;
    }
    if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
        return FALSE;
    }
    if (item == NULL || IsItemUnavailable_inline(item)) {
        SetDogState(dog, DOG_STATE_RES_A);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (!IsDogItemTimeUp(dog, item)) {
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
    return fieldMode == FIELD_MODE_WALK_PARK ? TRUE : fieldMode == FIELD_MODE_DISC_DOG_COMPE;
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
    s32 eventIndex;

    eventIndex = dog->mPendingEventKind - 0x24;
    switch (eventIndex) {
        case 0:
            dog->mItemGripFlags = DOG_GRIP_NONE;
            TryPickDogTargetItemState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 2:
            dog->mItemGripFlags = DOG_GRIP_SHARED;
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_THREATEN);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 5:
            dog->mItemGripFlags = DOG_GRIP_PULL;
            dog->mStateCounter2 = 0;
            dog->mVelocity.x = 0;
            dog->mVelocity.y = 0;
            dog->mVelocity.z = 0;
            SetDogState(dog, DOG_STATE_FOLLOW_ITEM_THREATEN);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 6:
            dog->mItemGripFlags = DOG_GRIP_KEEP;
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 8:
            dog->mItemGripFlags = DOG_GRIP_PEN_PULL;
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 7:
            dog->mItemGripFlags = DOG_GRIP_PEN_PULL;
            SetDogState(dog, DOG_STATE_HOLD_ITEM_UP);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return TRUE;
        case 9:
            dog->mItemGripFlags = DOG_GRIP_HOLD_AGAIN;
            SetDogState(dog, DOG_STATE_BRING_ITEM_AWAIT_TOUCH);
            dog->mPendingEventKind = DOG_EVENT_NONE;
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

    if (dog->mPendingEventKind == DOG_EVENT_ITEM_CATCH) {
        if (TryClearDogOnceFlag_inline2(dog, 8)) {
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
                            if (TryClearDogOnceFlag_inline2(dog, 0x10)) {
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

const s32 gDogRandomItemRange[2] = {0x28000, 0x32000};
const s32 gDogNearItemRange[2] = {0x1e000, 0x2d000};

void UpdateDogTargetPlacedItem(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (item != NULL && !IsItemUnavailable_inline(item)) {
        if (item->mStatus.mCategory == ITEM_CLASS_FOOD &&
            (GetBowlServings(item) == 0 || GetDogStat(dog, DOG_STAT_HUNGER) <= 0x12c)) {
            SetDogRoamState(dog);
        } else if (item->mStatus.mCategory == ITEM_CLASS_DRINK &&
                   (GetBowlServings(item) == 0 || GetDogStat(dog, DOG_STAT_THIRST) <= 0x96)) {
            SetDogRoamState(dog);
        } else {
            SetDogTarget(dog, (s16) (item->mItemIndex + 3));
            TryPickDogTargetItemState(dog);
            dog->mStateCounter = 0;
        }
    } else {
        SetDogRoamState(dog);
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

static inline BOOL IsDogHeldItemUnusable_inline(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == ITEM_STATE_HIDDEN || itemState == ITEM_STATE_AWAIT_TOUCH) {
        return TRUE;
    }
    if (item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogTargetHeldItem(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogHeldItem(dog);
    if (item != NULL && !IsDogHeldItemUnusable_inline(item)) {
        SetDogTarget(dog, (s16) (item->mItemIndex + 3));
        if (IsItemFarFromCamera(dog, item, TRUE)) {
            if (TryClearDogBringFlag_inline(dog)) {
                AddDogSkill(dog, 4, 0x32);
            }
        }
        SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
        dog->mStateCounter = 0;
    } else {
        SetDogRoamState(dog);
    }
    ClearDogAction(dog);
}

void UpdateDogBringItemWalk(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemTrot(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemRunA(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemRunD(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemRunB(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemRunC(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item) {
    BOOL isChaser;
    s32 otherState;
    struct DogObject *otherDog;
    s8 i;
    BOOL noOtherChaser;
    u16 category = item->mStatus.mCategory;

    if (category > ITEM_CLASS_DRINK) {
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
        if (i != dog->mDogIndex && (otherDog = GetDogObject(i)) != NULL) {
            otherState = otherDog->mState;
            isChaser = ((otherState < DOG_STATE_CHASE_ITEM_WALK || otherState > DOG_STATE_AT_ITEM_WALK_BACKWARD) &&
                        (u16) (s16) (otherState + 0xfffffbe3) > 1) ||
                               otherDog->mPushPriority != 2
                           ? FALSE
                           : noOtherChaser;
            if (isChaser != FALSE) {
                noOtherChaser = FALSE;
                break;
            }
        }
    }
    if (!noOtherChaser) {
        return;
    }
    SetDogWideCollisionPriority2(dog);
}

void UpdateDogChaseItemState(struct DogObject *dog) {
    struct ItemObject *item;
    s32 radius;
    s32 distanceSq;
    u16 rangeIndex;
    s32 fieldMode;
    BOOL isParkOrDisc;
    s32 isParkOrDisc2;
    Vec3 *target;
    s16 motionKind;

    radius = 0;
    fieldMode = gFieldSetup->mMode;
    isParkOrDisc = fieldMode == FIELD_MODE_WALK_PARK ? TRUE : fieldMode == FIELD_MODE_DISC_DOG_COMPE;
    isParkOrDisc2 = isParkOrDisc != 0;
    rangeIndex = isParkOrDisc2;
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        UpdateDogPushPriority(dog, item);
        radius = item->mRadius;
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        distanceSq = PredictDogItemPos(dog, item, target, target, &motionKind);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        if (motionKind == 2) {
            dog->mWinkKind = DOG_WINK_B;
        } else {
            dog->mWinkKind = DOG_WINK_A;
        }
        if (item->mStatus.mFreeFrames > 0xfa || distanceSq < GetDogSkill(dog, 1) * 0x19a + 0x384000) {
            SetDogBaseAnimByScore(dog, GetDogSkill(dog, 1));
        } else {
            dog->mBaseAnimId = DOG_ANIM_WALK_A;
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogAtMoveTarget(dog)) {
        SetDogState(dog, DOG_STATE_AT_ITEM_WALK_BACKWARD);
        return;
    }
    if (distanceSq < MulFixedRoundedWide_inline(radius + gDogRandomItemRange[rangeIndex], GetDogBodySize(dog)) &&
        TryStartDogRandomItemState(dog, distanceSq, radius, item)) {
        return;
    }
    if (distanceSq >= MulFixedRoundedWide_inline(radius + gDogNearItemRange[rangeIndex], GetDogBodySize(dog))) {
        return;
    }
    TryStartDogNearItemState(dog, distanceSq, radius, item);
}

void UpdateDogChaseItemWalk(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemTrot(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunA(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunD(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunB(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunC(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogAtItemWalkBackward(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;
    s32 radius;
    s32 distanceSq;
    s16 motionKind;
    u16 category;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        dog->mFaceTargetPos = *target;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogNearMoveTarget(dog)) {
        return;
    }
    if (item != NULL && (category = item->mStatus.mCategory) <= 1) {
        radius = item->mRadius;
        distanceSq = PredictDogItemPos(dog, item, &dog->mMoveTargetPos, &dog->mMoveTargetPos, &motionKind);
        if (!TryStartDogNearItemState(dog, distanceSq, radius, item)) {
            TryPickDogTargetItemState(dog);
        }
    } else {
        TryPickDogTargetItemState(dog);
    }
}

void UpdateDogAwaitDraggedItemState(struct DogObject *dog) {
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
    if (item != NULL) {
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
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        itemPos = &itemPosition;
        (*itemPos) = item->mMotion.mPos;
        VEC_Subtract(itemPos, &dog->mPos, &toItem);
        VEC_Subtract(&cameraPos, &dog->mPos, &toCamera);
        awayFromCamera = IsFloorDotPositive(&toItem, &toCamera) == 0;
        nearGround = itemPosition.y < 0x800;
        if (item->mStatus.mState != ITEM_STATE_DRAG) {
            dog->mStep++;
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (awayFromCamera != 0 || nearGround != 0 || dog->mStep > 8) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != DOG_TURN_NONE) {
        return;
    }
    if (item->mStatus.mCategory == ITEM_CLASS_PIANO) {
        SetDogState(dog, DOG_STATE_PIANO_SIT_DOWN);
        return;
    }
    SetDogState(dog, DOG_STATE_CATCH_SIT_DOWN);
}

void UpdateDogAwaitDraggedItemWalk(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemTrot(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunA(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunD(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunB(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunC(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAvoidItemState(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPos;
    s32 frontZ;
    s32 frontY;
    Vec3 pos;
    Vec3 front;

    UpdateDogLookTarget(dog);
    SetDogBaseAnimByItem(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        itemPos = &pos;
        (*itemPos) = item->mMotion.mPos;
        frontZ = item->mMotion.mRotation.mRows[2].z;
        frontY = item->mMotion.mRotation.mRows[2].y;
        front.x = item->mMotion.mRotation.mRows[2].x;
        front.y = frontY;
        front.z = frontZ;
        UpdateDogKeepAway(dog, itemPos, &front);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState == 0 || (dog->mStateFrames > 0x96 && PickRandomBelow_inline(3) == 0)) {
        SetDogState(dog, DOG_STATE_WATCH_ITEM_WAIT);
    }
}

void UpdateDogAvoidItemWalk(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemTrot(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemRunA(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemRun(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogKeepAwayState(struct DogObject *dog) {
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
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TryEndDogItemHold(dog)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog != NULL && dog->mStep == 0) {
        if (PickRandomBelow_inline(0x64) == 0) {
            SetDogPartnerIndex(dog, -1);
            SetDogState(dog, DOG_STATE_CALL_PARTNER);
            return;
        }
    }
    frameLimit = gDogKindLevels[3][dog->mCurrentKind] * 0x3c;
    stateFrames = dog->mStateFrames;
    if (stateFrames > frameLimit) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogSwingItemState(dog, item);
        return;
    }
    if (dog->mStep != 0) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogSwingItemState(dog, item);
    }
}

static inline void UpdateDogItemWaitDownState_inline(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_DOWN, TRUE)) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogKeepAwayWalk(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayTrot(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayRunA(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayRun(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogCallPartner(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 animId;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case DOG_ANIM_CALL_ST:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                }
                break;
            case DOG_ANIM_CALL_A:
                if (PickRandomBelow_inline(0x14) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x182);
                    SetDogTurnMotion200(dog);
                }
                break;
            case DOG_ANIM_CALL_D:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 0x14) && IsDogAnimFrameAtMost(dog, 0x28)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                    SetDogTurnMotion1C0DecayCD0(dog);
                }
                break;
        }
    }
    (dog->mStateCounter)++;
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogSwingItemState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = DOG_GRIP_NONE;
    SetDogState(dog, DOG_STATE_ITEM_WAIT);
}

void UpdateDogSwingItemState(struct DogObject *dog, s32 pose, BOOL canRepick) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    (dog->mStateCounter)++;
    if (TryStartDogAction(dog, pose, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (canRepick && dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogSwingItemAToCState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = DOG_GRIP_NONE;
    SetDogState(dog, (s16) (dog->mState + 4));
}

void UpdateDogSwingItemA(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 0, TRUE);
}

void UpdateDogSwingItemB(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, TRUE);
}

void UpdateDogSwingItemC(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, TRUE);
}

void UpdateDogSwingItemD(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, FALSE);
}

void UpdateDogItemWait(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemWaitDownB(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

void UpdateDogItemWaitDownC(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

void UpdateDogItemWaitDownD(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

static inline BOOL TryGiveUpDogRopeItem_inline(struct DogObject *dog, struct ItemObject *item) {
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        return FALSE;
    }
    if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
        return FALSE;
    }
    if (item == NULL || IsItemUnavailable_inline(item)) {
        SetDogState(dog, DOG_STATE_RES_A);
        FinishDogTarget(dog);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogTugWithPartnerThreaten(struct DogObject *dog) {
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
    if (otherDog != NULL && item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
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
    if (otherDog != NULL) {
        if (PickRandomBelow_inline(0x190) == 0) {
            dog->mItemGripFlags = DOG_GRIP_KEEP;
            otherDog->mItemGripFlags = DOG_GRIP_NONE;
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE);
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog == NULL) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case DOG_EVENT_TUG_WON:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_TUG_LOST:
            PickDogConditionState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_NONE:
            if (PickRandomBelow_inline(0x69 - gDogKindLevels[2][dog->mCurrentKind] * 0x14) != 0) {
                return;
            }
            if (PickRandomBelow_inline(5) == 0) {
                SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_UP_C);
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_HOP_BACK);
            return;
    }
}

void UpdateDogTugWithPartnerMoveState(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 bodySize;
    s32 eventKind;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            dog->mLookTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    if (otherDog != NULL && otherDog->mState == DOG_STATE_TUG_WITH_PARTNER_THREATEN) {
        bodySize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog == NULL) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case DOG_EVENT_TUG_WON:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_TUG_LOST:
            PickDogConditionState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_NONE:
            if (!IsDogAnimAtEnd(dog)) {
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_THREATEN);
            return;
    }
}

void UpdateDogTugWithPartnerUpC(struct DogObject *dog) {
    UpdateDogTugWithPartnerMoveState(dog);
}

void UpdateDogBellyUpLeftBackAway(struct DogObject *dog) {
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

void UpdateDogCatchHopH(struct DogObject *dog) {
    s32 walkFlags;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
        walkFlags = DOG_WALK_EASE_TURN;
    } else if (IsDogAnimFrameAtMost(dog, 0x13)) {
        SetDogDashMotion(dog);
        walkFlags = 0x112;
    } else {
        SetDogWalkMotion(dog);
        walkFlags = DOG_WALK_EASE_TURN;
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, walkFlags);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpASlow(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpDSlow(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpESlow(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpA(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpD(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpE(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpJ(struct DogObject *dog) {
    s32 bodySize;
    struct ItemObject *item;
    Vec3 *target;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 9)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xb)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x42);
        dog->mVelocity.y = dog->mGravity * -0x15;
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopC(struct DogObject *dog) {
    s32 walkFlags;
    s32 bodySize;
    s32 bodySize2;
    struct ItemObject *item;
    Vec3 *target;

    walkFlags = dog->mMoveState == 0 ? 0x100 : IsDogAnimFrameAtMost(dog, 0xa) ? 0x112 : 0x100;
    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            *target = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, walkFlags);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopG(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopA(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopD(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopLeft(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopRight(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            (*target) = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogWaitByItem(struct DogObject *dog) {
    struct ItemObject *item;
    s32 waitFrames;
    Vec3 *faceTarget;
    s32 freeFrames;
    BOOL isHolderOrEvent35;

    item = GetDogTargetItem(dog);
    waitFrames = dog->mStateFrames;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        faceTarget = &dog->mFaceTargetPos;
        *faceTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *faceTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        freeFrames = item->mStatus.mFreeFrames;
        if (freeFrames != 0) {
            waitFrames = freeFrames;
        }
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (waitFrames <= 0x3c - FROM_FIXED12(GetDogSkill(dog, 0) * 0xf6)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

static inline BOOL TryClearDogCatchSitDownFlag_inline(struct DogObject *dog) {
    if ((dog->mOnceFlags & 1) != 0) {
        dog->mOnceFlags &= ~1;
        return TRUE;
    }
    return FALSE;
}

void UpdateDogCatchSitDown(struct DogObject *dog) {
    BOOL isAwayFromCamera;
    struct ItemObject *item;
    BOOL isItemLow;
    BOOL isHolderOrEvent35;
    Vec3 itemDelta;
    Vec3 cameraDelta;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = FALSE;
    isItemLow = FALSE;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&dog->mFaceTargetPos, &dog->mPos, &cameraDelta);
        if (!IsFloorDotPositive(&itemDelta, &cameraDelta)) {
            isAwayFromCamera = TRUE;
        }
        isItemLow = dog->mLookTargetPos.y < 0x800;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (isAwayFromCamera || isItemLow) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TryClearDogCatchSitDownFlag_inline(dog)) {
        AddDogSkill(dog, 0, 0x19);
    }
    SetDogState(dog, DOG_STATE_CATCH_SIT);
}

void UpdateDogCatchSit(struct DogObject *dog) {
    BOOL isAwayFromCamera;
    struct ItemObject *item;
    BOOL isItemLow;
    Vec3 *itemPosPtr;
    BOOL isTowardCamera;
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
    BOOL isHolderOrEvent35;
    Vec3 cameraPos;
    Vec3 itemPos;
    Vec3 itemDelta;
    Vec3 cameraDelta;
    Vec3 velocity;
    Vec3 toJoint;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = FALSE;
    isItemLow = FALSE;
    if (item != NULL) {
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        SetDogMoveTargetToPos(dog);
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        if (item->mStatus.mState != ITEM_STATE_DRAG) {
            dog->mLookTargetPos = *itemPosPtr;
        } else {
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
        }
        VEC_Subtract(&itemPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&cameraPos, &dog->mPos, &cameraDelta);
        isTowardCamera = IsFloorDotPositive(&itemDelta, &cameraDelta);
        if (!isTowardCamera) {
            isAwayFromCamera = TRUE;
        } else {
            isAwayFromCamera = FALSE;
        }
        itemState = item->mStatus.mState;
        if (itemState == ITEM_STATE_DRAG) {
            dog->mFaceTargetPos = cameraPos;
        } else {
            if (dog->mNextAnimIds[2] != DOG_MOUTH_ANIM_MOUTH_A_STILL) {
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
                    SetDogState(dog, DOG_STATE_CATCH_JUMP_I);
                } else if (predictedY < dog->mChestPos.y) {
                    SetDogState(dog, DOG_STATE_CATCH_CRAWL_START);
                }
            }
            dog->mFaceTargetPos = itemPos;
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
            isItemLow = itemPos.y < 0x800;
        }
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_SIT, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (!isAwayFromCamera && !isItemLow) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogCatchJumpI(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;
    Vec3 *moveTarget;

    if (IsDogAnimFrameAtLeast(dog, 0x14)) {
        StopDogMotion(dog);
    }
    if (IsDogAnimFrame(dog, 1)) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0x9a);
        dog->mVelocity.y = dog->mGravity * -0xb;
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            moveTarget = &dog->mMoveTargetPos;
            *moveTarget = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchCrawlStart(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            moveTarget = &dog->mMoveTargetPos;
            (*moveTarget) = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchCrawlA(struct DogObject *dog) {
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
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        itemRadius = item->mRadius;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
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
    SetDogState(dog, DOG_STATE_CATCH_CRAWL_B);
}

void UpdateDogCatchCrawlB(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            moveTarget = &dog->mMoveTargetPos;
            (*moveTarget) = item->mMotion.mPos;
            dog->mFaceTargetPos = *moveTarget;
            dog->mLookTargetPos = *moveTarget;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
        }
    }
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogEatTreat(struct DogObject *dog) {
    u32 stateFrames;

    stateFrames = dog->mStateFrames;
    if (stateFrames == 6 || stateFrames == 0x12 || stateFrames == 0x1e) {
        PlayDogEventSound(&dog->mSound, GetDogEventValue(dog), 0);
        return;
    }
    if (stateFrames == 0x32) {
        DeleteDogEmitterByResource(dog, EFFECT_EAT_BISCUIT, DOG_EMITTER_ANCHOR_MOUTH);
        DeleteDogEmitterByResource(dog, EFFECT_EAT_JERKY, DOG_EMITTER_ANCHOR_MOUTH);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x14);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        RewardDogCommandedTrick(dog, 0);
        return;
    }
    if (stateFrames <= 0x5a) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogItemHopStart(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    s32 itemRadius;
    s16 motionKind[2];
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            dog->mLookTargetPos = item->mMotion.mPos;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item == NULL) {
        return;
    }
    itemPosPtr = &itemPos;
    itemRadius = item->mRadius;
    *itemPosPtr = item->mMotion.mPos;
    TryStartDogRandomItemState(dog, PredictDogItemPos(dog, item, itemPosPtr, itemPosPtr, motionKind), itemRadius, item);
}

void UpdateDogItemHopForward(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(size, 0x200));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemHopForwardBack(struct DogObject *dog) {
    s32 frontSize;
    s32 backSize;
    struct ItemObject *item;

    frontSize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xf, 0x1e, MUL_FIXED12_ROUNDED(frontSize, 0xb8))) {
        backSize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x29, 0x38, MUL_FIXED12_ROUNDED(backSize, -0xb8));
    }
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemHopBack(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemHopLeft(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(size, 0x1eb));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemHopRight(struct DogObject *dog) {
    s32 size;
    struct ItemObject *item;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(size, 0x1eb));
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

// Looks at the target item, turning or walking to it, and leaves on a reaction or once near.
void UpdateDogWatchItemState(struct DogObject *dog, BOOL walks, s32 walkFlags) {
    struct ItemObject *item;
    s32 distanceSquared;
    Vec3 *lookTarget;
    u16 stateRoll;

    item = GetDogTargetItem(dog);
    distanceSquared = 0;
    if (item != NULL) {
        lookTarget = &dog->mLookTargetPos;
        *(lookTarget) = item->mMotion.mPos;
        if (walks) {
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
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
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
            SetDogState(dog, DOG_STATE_WATCH_ITEM_THREATEN);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WATCH_ITEM_SHAKE);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_WATCH_ITEM_WALK);
            return;
    }
}

void UpdateDogWatchItemWait(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, FALSE, 0x300);
}

void UpdateDogWatchItemThreaten(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogWatchItemShake(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogWatchItemWalk(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, TRUE, 0x302);
}

void UpdateDogNearItemWalkBackward(struct DogObject *dog) {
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
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            nearRange = itemRadius + 0x4000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED_S64(nearRange, nearSize)) {
                dog->mStep = 0;
                speedSize = GetDogBodySize(dog);
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedSize, -0x4c);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AT_TARGET;
                dog->mPushPriority = 1;
            }
        } else {
            farRange = itemRadius + 0x9000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED_S64(farRange, farSize)) {
                dog->mStep = 1;
                dog->mSpeed = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 1);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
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

void UpdateDogNearItemWalkPull(struct DogObject *dog) {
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
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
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
    if (item != NULL) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, nearAnimId);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    if (dog->mStep != 0 && IsDogAnimFrameAtLeast(dog, 0x32)) {
        scale = GetDogScale(dog);
        dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x233c);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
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

u16 gDogKindHoldFrameCounts[10] = {0xb4, 0xb4, 0x3c, 0x78, 0x3c, 0xf0, 0xf0, 0xb4, 0xb4, 0};

void UpdateDogNearItemWalkHopRight(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, DOG_ANIM_HOPR_E);
}

void UpdateDogNearItemWalkHopLeft(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, DOG_ANIM_HOPL_E);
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
    if (item != NULL) {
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
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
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

void UpdateDogCircleItemWalk(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemTrot(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemRunA(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemRun(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogBringItemFinalWalk(struct DogObject *dog) {
    s32 scaledFrames;

    MoveDogTowardCamera(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (dog->mStateFrames < 0x50) {
        if (dog->mMoveState != 0) {
            return;
        }
        if (dog->mTurnKind != DOG_TURN_NONE) {
            return;
        }
    }
    scaledFrames = gDogKindHoldFrameCounts[dog->mCurrentKind] * (0xbb8 - GetDogSkill(dog, 5));
    dog->mStateCounter2 = scaledFrames / 0xbb8;
    if (dog->mStateCounter2 < 0xe) {
        dog->mStateCounter2 = 0xe;
    }
    SetDogState(dog, DOG_STATE_BRING_ITEM_AWAIT_TOUCH);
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

static inline s32 GetBringItemTouchDrag_inline(void) {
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

static inline BOOL TryClearDogBringItemTouchFlag_inline(struct DogObject *dog) {
    if ((dog->mOnceFlags & 0x20) != 0) {
        dog->mOnceFlags &= ~0x20;
        return TRUE;
    }
    return FALSE;
}

void UpdateDogBringItemAwaitTouch(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *control;
    Vec3 *penOffset;
    Vec3 cameraPos;
    Vec3 rightAxis;
    Vec3 penPoint;

    if (GetDogTargetItem(dog) != NULL) {
        if (gFieldControl->mTouchOffsetY > -0xa && IsTouchHeldNearDog_inline(dog)) {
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
        if (dog->mStep == 0 && GetBringItemTouchDrag_inline() > 2) {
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
            dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
            dog->mSwingKind = DOG_SWING_BY_CONDITION;
            if (TryClearDogBringItemTouchFlag_inline(dog)) {
                AddDogSkill(dog, 5, 0x19);
                StartDogPetEffect(dog, dog->mDogIndex, 0, -1, FALSE);
            }
        } else if (dog->mStep == 0) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x30);
            dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            dog->mWinkKind = DOG_WINK_A;
        }
    }
    if (dog->mStep <= 2) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (TryEndDogItemHold(dog)) {
        CancelFocusDogReservation(dog->mDogIndex);
        return;
    }
    if (IsFieldDogCameraDogSized()) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    PickDogConditionState(dog);
    FinishDogTarget(dog);
    CancelFocusDogReservation(dog->mDogIndex);
}

void UpdateDogItemPlayHopEnd(struct DogObject *dog) {
    TurnDogToCamera(dog);
    if (GetItemPlayState() != 2) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogWeightedState(dog);
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    dog->mStateCounter = 0;
    SetDogState(dog, DOG_STATE_WAIT_BY_ITEM);
}

static inline void ScaleDogHoldVector_inline(Vec3 *axis, s32 length, Vec3 *result) {
    result->x = MUL_FIXED12_ROUNDED(axis->x, length);
    result->y = MUL_FIXED12_ROUNDED(axis->y, length);
    result->z = MUL_FIXED12_ROUNDED(axis->z, length);
}

// Holding states: the dog looks at the touched point while a timer runs down.
void UpdateDogHoldItemState(struct DogObject *dog, BOOL hops) {
    BOOL isPastRight;
    BOOL isPastLeft;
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

    isPastRight = FALSE;
    isPastLeft = FALSE;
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
    if (hops) {
        if (IsDogAnimFrame(dog, 7)) {
            size = GetDogBodySize(dog);
            dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
            dog->mVelocity.y = dog->mGravity * -9;
        }
        if (IsDogAnimFrameAtLeast(dog, 7) && IsDogAnimFrameAtMost(dog, 0x19)) {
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
            isPastRight = TRUE;
        } else if (sideDistance < -0x2000) {
            isPastLeft = TRUE;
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
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    (dog->mStateCounter2)--;
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (!IsFieldDogCameraDogSized()) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, DOG_STATE_ITEM_PLAY_HOP_END);
        return;
    }
    if (isPastRight) {
        SetDogState(dog, DOG_STATE_HOLD_ITEM_UP_WALK_LEFT);
        return;
    }
    if (isPastLeft) {
        SetDogState(dog, DOG_STATE_HOLD_ITEM_UP_WALK_RIGHT);
        return;
    }
    if (!hops) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_HOLD_ITEM_UP);
}

void UpdateDogHoldItemUp(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, FALSE);
}

void UpdateDogHoldItemUpWalkLeft(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

void UpdateDogHoldItemUpWalkRight(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

// The dog holds the item and looks at the pulled end; with pulls set it tugs against it.
void UpdateDogTugItemState(struct DogObject *dog, BOOL randomSubAnim, BOOL jumps, BOOL pulls, BOOL changesState) {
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
    if (item->mStatus.mCategory == ITEM_CLASS_STRING_TOY) {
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
    if (jumps) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    if (pulls) {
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
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    dog->mStateCounter2--;
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (!IsFieldDogCameraDogSized()) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, DOG_STATE_ITEM_PLAY_HOP_END);
        return;
    }
    if (!changesState) {
        return;
    }
    switch (PickRandomBelow_inline(7)) {
        default:
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP);
            return;
        case 0:
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP_C);
            return;
        case 1:
            if (sideDistance > 0) {
                SetDogState(dog, DOG_STATE_TUG_ITEM_UP_WALK_RIGHT);
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP_WALK_LEFT);
            return;
    }
}

void UpdateDogTugItemUp(struct DogObject *dog) {
    UpdateDogTugItemState(dog, FALSE, FALSE, FALSE, TRUE);
}

void UpdateDogTugItemUpC(struct DogObject *dog) {
    UpdateDogTugItemState(dog, TRUE, FALSE, TRUE, IsDogAnimAtEnd(dog));
}

void UpdateDogTugItemUpWalkLeft(struct DogObject *dog) {
    BOOL pulls;
    BOOL jumps;

    pulls = IsDogAnimFrameAtLeast(dog, 7) && IsDogAnimFrameAtMost(dog, 0x19);
    jumps = IsDogAnimFrame(dog, 7);
    UpdateDogTugItemState(dog, FALSE, jumps, pulls, IsDogAnimAtEnd(dog));
}

void UpdateDogTugItemUpWalkRight(struct DogObject *dog) {
    BOOL pulls;
    BOOL jumps;

    pulls = IsDogAnimFrameAtLeast(dog, 7) && IsDogAnimFrameAtMost(dog, 0x19);
    jumps = IsDogAnimFrame(dog, 7);
    UpdateDogTugItemState(dog, FALSE, jumps, pulls, IsDogAnimAtEnd(dog));
}

void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, BOOL altDrift) {
    struct ItemObject *item;
    s32 reach;
    s32 distanceSquared;
    s32 bowlRadius;
    s32 scale;
    BOOL isCycleDone;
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
        UpdateDogWalkToTarget(dog, DOG_WALK_IN_FIELD);
        distanceSquared = PredictDogItemPos(dog, item, &dog->mFaceTargetPos, &itemPos, motionKind);
        if ((u16) item->mStatus.mCategory <= ITEM_CLASS_DRINK) {
            bowlRadius = GetBowlRadius(item);
            reach = MUL_FIXED12_ROUNDED(bowlRadius, 0x1200);
        }
        if (IsDogAnimFrame(dog, eventFrames[dog->mStateValue])) {
            scale = GetDogScale(dog);
            isCycleDone = FALSE;
            itemKind = item->mStatus.mKind;
            amountTaken = MUL_FIXED12_ROUNDED(scale, 0x666);
            (dog->mStateValue)++;
            if (eventFrames[dog->mStateValue] == -1) {
                dog->mStateValue = 0;
                isCycleDone = TRUE;
            }
            if (dog->mStateFrames > 0x14) {
                bowlKindIndex = itemKind - 0x35;
                switch (bowlKindIndex) {
                    case 0:
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, EFFECT_FOOD,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x50);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0x64);
                        AddDogCondition2Level(dog, -0x3c);
                        if (isCycleDone) {
                            if (altDrift) {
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
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 1:
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, EFFECT_BOWL_FOOD_B,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x5a);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x50);
                        if (isCycleDone) {
                            if (altDrift) {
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
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 2:
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, EFFECT_BOWL_FOOD_C,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x64);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0xc8);
                        AddDogCondition2Level(dog, -0x64);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -6);
                                AddDogDriftStat(dog, 2, 6);
                            } else {
                                AddDogDriftStat(dog, 0, -6);
                                AddDogDriftStat(dog, 3, 6);
                                AddDogDriftStat(dog, 4, 6);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 3:
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, EFFECT_BOWL_WATER,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x32);
                        AddDogStat(dog, DOG_STAT_THIRST, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x32);
                        AddDogCondition2Level(dog, -0x14);
                        if (isCycleDone) {
                            if (altDrift) {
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
                        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 4:
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, EFFECT_BOWL_MILK,
                                              gDogFloorEmitterCallbacks[dog->mDogIndex]);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x3c);
                        AddDogStat(dog, DOG_STAT_THIRST, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x28);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -2);
                                AddDogDriftStat(dog, 2, 2);
                            } else {
                                AddDogDriftStat(dog, 0, -2);
                                AddDogDriftStat(dog, 3, 2);
                                AddDogDriftStat(dog, 4, 2);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0) {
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
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (IsTouchHeldNearDog_inline(dog)) {
            SetDogState(dog, DOG_STATE_BOWL_TOUCHED_SIT_DOWN);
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
        SetDogState(dog, DOG_STATE_BOWL_WALK_BACKWARD_SATED);
        return;
    }
    if (GetBowlServings(item) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_BOWL_SMELL);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_BOWL_EAT_EMPTY);
            return;
    }
}

void UpdateDogBowlEatA(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames11, TRUE);
}

void UpdateDogBowlEatB(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames7, FALSE);
}

void UpdateDogBowlTouchedSitDown(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    (dog->mStateCounter)++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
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
    if (item != NULL) {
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
    if (IsDotPositive(&penPoint, &rightAxis)) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    squaredScale = MUL_FIXED12_ROUNDED(otherScale, scale);
    if (!IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(squaredScale, 0x1004))) {
        dog->mStep++;
    } else {
        dog->mStep = 0;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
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

void UpdateDogBowlTouchedSitHeadShake(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogBowlTouchedSit(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogBowlWalkBackwardSated(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    u16 stateRoll;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        (*moveTarget) = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    stateRoll = PickRandomBelow_inline(4);
    switch (stateRoll) {
        case 0:
            SetDogState(dog, DOG_STATE_YAWN_A);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STRETCH_A);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_BOWL_SIT_DOWN_LEFT);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_BOWL_SIT_DOWN_RIGHT);
            return;
        default:
            return;
    }
}

void UpdateDogBowlWalkBackwardEmpty(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        (*moveTarget) = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogBowlSitDownLeft(struct DogObject *dog) {
    u16 stateRoll;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    stateRoll = PickRandomBelow_inline(2);
    switch (stateRoll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D);
            return;
    }
}

void UpdateDogBowlSitDownRight(struct DogObject *dog) {
    u16 stateRoll;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    stateRoll = PickRandomBelow_inline(2);
    switch (stateRoll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D);
            return;
    }
}

void UpdateDogBowlSmell(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BOWL_WALK_BACKWARD_EMPTY);
}

void UpdateDogBowlEatEmpty(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BOWL_WALK_BACKWARD_EMPTY);
}

void UpdateDogCatchBringRun(struct DogObject *dog) {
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
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    }
    UpdateDogLookTarget(dog);
    (dog->mStateCounter)++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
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
    SetDogState(dog, DOG_STATE_CATCH_BRING_SIT);
}

void UpdateDogCatchBringSit(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    BOOL isUnavailable;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &dog->mMouthPos);
        dog->mLookTargetPos.y += 0x4000;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    dog->mVelocity.x = 0;
    dog->mVelocity.y = 0;
    dog->mVelocity.z = 0;
    dog->mStateCounter++;
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        return;
    }
    if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
        return;
    }
    if (item != NULL) {
        itemState = item->mStatus.mState;
        isUnavailable = itemState == ITEM_STATE_HIDDEN || itemState == ITEM_STATE_AWAIT_TOUCH
                            ? TRUE
                            : item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0;
        if (!isUnavailable) {
            return;
        }
    }
    SetDogState(dog, DOG_STATE_RES_A);
    FinishDogTarget(dog);
}

void UpdateDogRopeItemState(struct DogObject *dog, BOOL skipsEvent33, s32 waitAnimId) {
    struct ItemObject *item;
    s32 backY;
    s32 backZ;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        AddScaledVec3(TO_FIXED12(-0xe - (s16) GetFrontDogOrder(gDogFieldControl, dog->mDogIndex) * 6), &backAxis,
                      &dog->mFaceTargetPos, &dog->mMoveTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        if (waitAnimId != DOG_ANIM_ID_UNSET && dog->mMoveState == 0) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, waitAnimId);
            SetDogTurnMotion(dog);
            dog->mSwingKind = DOG_SWING_SLOW;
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
    if (waitAnimId == DOG_ANIM_ID_UNSET && dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != DOG_ANIM_ID_UNSET && dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        ProcessDogEvent32(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        return;
    }
    if (!skipsEvent33 && dog->mPendingEventKind == DOG_EVENT_ROPE_HIT) {
        ProcessDogEvent33(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != DOG_ANIM_ID_UNSET && !skipsEvent33) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    StartRandomDogRopeItemRunHop(dog);
}

void UpdateDogRopeItemRunHopRight(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_HOPR_E_TURNING);
}

void UpdateDogRopeItemRunHopLeft(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_HOPL_E_TURNING);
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
    if (dog->mState >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && dog->mState <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND &&
        IsDogQueueStateNumber_inline(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogRopeItemJumpA(struct DogObject *dog) {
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
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemHopH(struct DogObject *dog) {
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
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemHopA(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemHopSide(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemCrawlStart(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemSlipA(struct DogObject *dog) {
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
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
    SetDogState(dog, DOG_STATE_ROPE_ITEM_SLIP_END);
}

void UpdateDogRopeItemSlipB(struct DogObject *dog) {
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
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
    SetDogState(dog, DOG_STATE_ROPE_ITEM_SLIP_END);
}

void UpdateDogRopeItemSlipEnd(struct DogObject *dog) {
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_ROPE_ITEM_RUN_TO_CAMERA);
}

void UpdateDogRopeItemStepLeft(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, DOG_ANIM_HOPR_E_TURNING);
}

void UpdateDogRopeItemStepRight(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, DOG_ANIM_HOPL_E_TURNING);
}

void UpdateDogRopeItemRunToCamera(struct DogObject *dog) {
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
    if (item != NULL) {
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
        if (IsFloorDotPositive(&dog->mPos, &rightAxis)) {
            rightTarget = &dog->mMoveTargetPos;
            AddScaledVec3(0xf000, &rightAxis, rightTarget, rightTarget);
        } else {
            leftTarget = &dog->mMoveTargetPos;
            AddScaledVec3(-0xf000, &rightAxis, leftTarget, leftTarget);
        }
        SetDogFaceTargetAhead(dog);
        distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                         DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    }
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if (distanceSquared >= GetDogBodySize(dog) * 0xa) {
        return;
    }
    StartRandomDogRopeItemRunHop(dog);
}

void UpdateDogPianoSitDown(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
}

void UpdateDogSitSingNotes(struct DogObject *dog) {
    s32 animId;
    s32 timer;
    s32 roll;
    s32 variant;
    s16 patternIndex;
    s16 recordPatternIndex;
    struct Trick *record;

    GetDogTargetItem(dog);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
        dog->mStateValue2 = 0x190;
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_SIT_A_QUICK_BLEND:
            if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
                dog->mStateValue = PickRandomBelow_inline(0x1388) - GetDogDriftStatFrom5(dog, 2) >> 7;
                dog->mStep = dog->mStateValue;
                if (dog->mStep <= 0) {
                    dog->mStep = 1;
                }
                dog->mPendingEventKind = DOG_EVENT_NONE;
            }
            timer = dog->mStep;
            if (timer > 0 && (dog->mStep = timer - 1) == 0) {
                roll = dog->mStateValue;
                if (roll < 0xa) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x10e);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 5;
                    dog->mStateValue = 0x11;
                } else if (roll < 0x14) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x10f);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 0xa;
                    dog->mStateValue = 0x11;
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x110);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 0xf;
                    dog->mStateValue = 0x12;
                }
            }
            break;
        case DOG_ANIM_BOW_F:
        case DOG_ANIM_BOW_G:
        case DOG_ANIM_BOW_H:
            dog->mPendingEventKind = DOG_EVENT_NONE;
            if (IsDogAnimFrame(dog, (s16) dog->mStep)) {
                PlayDogSoundPitch(&dog->mSound, dog->mStateValue, dog->mEventValue);
                AddDogDriftStatFrom5(dog, 2, 0x32);
            }
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14d);
                dog->mLookMode = DOG_LOOK_AT_POINT;
                dog->mStep = 0;
                dog->mStateValue = 0;
            }
            break;
    }
    if (dog->mStateFrames > 0xa && IsDogPatternTrickAction(dog)) {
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
                    if (record != NULL) {
                        StartDogTrickPatternPart(dog, recordPatternIndex, record->mCount);
                    }
                }
                break;
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_SIT, FALSE)) {
        return;
    }
    if (!IsDogPatternTrickAction(dog) && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT)) {
        return;
    }
    dog->mStateValue2--;
    if (dog->mStateValue2 > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetFocusDogIndex()) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
        return;
    }
    SetDogState(dog, DOG_STATE_GET_UP_FROM_SIT);
}

void UpdateDogJoinQueue(struct DogObject *dog) {
    s32 queuePos;
    s32 dogIndex;
    s32 aheadPos;

    queuePos = AddDogToQueue(dog->mDogIndex);
    if (queuePos == 0) {
        SetDogState(dog, DOG_STATE_LEAD_QUEUE);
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
    SetDogState(dog, DOG_STATE_FOLLOW_QUEUE);
}

void UpdateDogLeadQueue(struct DogObject *dog) {
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    s32 distanceSquared;
    struct DogGaitLevels gaitLevels;

    entry = GetMapToolEntry(MAP_GROUP_LEAD_QUEUE_PATH, 0);
    if (entry != NULL) {
        mapData = gMapToolData;
        path = mapData->mPaths + (s16) entry->mParam;
        if (path != NULL && (point = mapData->mPathPoints + (s16) (path->mFirstPointIndex + dog->mStep)) != NULL) {
            dog->mMoveTargetPos = point->mPos;
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
            if (distanceSquared < GetDogBodySize(dog) << 6) {
                dog->mStep++;
                if (dog->mStep >= path->mPointCount) {
                    dog->mStep = 0;
                }
            }
        }
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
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
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        ClearDogAction(dog);
    }
    SetDogRoamState(dog);
}

void UpdateDogFollowQueue(struct DogObject *dog) {
    struct DogObject *targetDog;
    Vec3 frontAxis;
    struct DogGaitLevels gaitLevels;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        GetDogTailOffsetPos(targetDog, &dog->mMoveTargetPos);
        GetDogFrontAxis(targetDog, &frontAxis);
        AddScaledVec3(-(GetDogScale(targetDog) << 2), &frontAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        dog->mStateValue = dog->mActionVariant;
        dog->mStateValue2 = 0xb4 - dog->mActionVariant * 0x1e;
        ClearDogAction(dog);
    }
    SetDogBaseAnimByLevel(dog, gaitLevels.mLevels[dog->mStateValue]);
    if (targetDog != NULL && IsDogStillQueued_inline(targetDog)) {
        return;
    }
    RemoveDogFromQueue(dog->mDogIndex);
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        ClearDogAction(dog);
    }
    SetDogRoamState(dog);
}
