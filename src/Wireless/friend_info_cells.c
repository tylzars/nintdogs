#include "Wireless/friend_info_cells.h"
#include "Save/friend_contest_records.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layout_geometry.h"
#include "Wireless/friend_info_scene.h"
#include "Menu/cell_slide_start.h"
#include "Save/walk_hotel_friend_records.h"

const u8 gFriendInfoButtonCellId[4] = {0x37, 0, 0, 0};
const u8 gFriendDogCellIds[4] = {6, 7, 8, 0};
const u8 gFriendDogMarkCellIds[4][2] = {{9, 0xa}, {0xb, 0xc}, {0xd, 0xe}, {0, 0}};
const u8 gFriendInfoCellIds[24] = {0,    1,    2,    3,    4,    5,    0xf,  0x10, 0x11, 0x12, 0x13, 0x14,
                                   0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0,    0};

void UpdateFriendInfoCells(struct FriendInfoScene *scene) {
    struct FriendProfile *profile;
    s32 dogSlot;
    s32 i;
    const u8 *buttonCell;
    u8 firstMark;
    u8 secondMark;

    profile = GetFriendRecord(scene->mFriendIndex);
    for (i = 0; i < 0x16; i++) {
        if (scene->mState != FRIEND_INFO_STATE_BG_IN && scene->mState != FRIEND_INFO_STATE_BG_OUT) {
            SetCellVisible(CELL_LAYER_SUB, gFriendInfoCellIds[i], TRUE);
            SetCellShift(2, gFriendInfoCellIds[i], (s16) FROM_FIXED12(scene->mCellShiftX), 0);
        } else {
            SetCellVisible(CELL_LAYER_SUB, gFriendInfoCellIds[i], FALSE);
        }
    }
    buttonCell = gFriendInfoButtonCellId;
    if (scene->mState != FRIEND_INFO_STATE_BG_IN && scene->mState != FRIEND_INFO_STATE_BG_OUT) {
        SetCellVisible(CELL_LAYER_SUB, *buttonCell, TRUE);
        SetCellShift(2, *buttonCell, (s16) FROM_FIXED12(scene->mButtonShiftX), 0);
    } else {
        SetCellVisible(CELL_LAYER_SUB, *buttonCell, FALSE);
    }
    dogSlot = 0;
    for (i = 0; i < 3; i++) {
        SetCellVisible(CELL_LAYER_SUB, gFriendDogCellIds[i], FALSE);
        firstMark = gFriendDogMarkCellIds[i][0];
        SetCellVisible(CELL_LAYER_SUB, firstMark, FALSE);
        secondMark = gFriendDogMarkCellIds[i][1];
        SetCellVisible(CELL_LAYER_SUB, secondMark, FALSE);
        SetCellShift(2, firstMark, (s16) FROM_FIXED12(scene->mCellShiftX), 0);
        SetCellShift(2, secondMark, (s16) FROM_FIXED12(scene->mCellShiftX), 0);
    }
    if (scene->mState == FRIEND_INFO_STATE_BG_IN || scene->mState == FRIEND_INFO_STATE_BG_OUT) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (profile->mDogs[i].mBreed != 0xffff) {
            SetCellVisible(CELL_LAYER_SUB, gFriendDogCellIds[dogSlot], TRUE);
            SetCellShift(2, gFriendDogCellIds[dogSlot], (s16) FROM_FIXED12(scene->mCellShiftX), 0);
            if (profile->mDogs[i].mMarkKind == 0) {
                SetCellVisible(CELL_LAYER_SUB, gFriendDogMarkCellIds[dogSlot][0], TRUE);
                SetCellVisible(CELL_LAYER_SUB, gFriendDogMarkCellIds[dogSlot][1], FALSE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, gFriendDogMarkCellIds[dogSlot][0], FALSE);
                SetCellVisible(CELL_LAYER_SUB, gFriendDogMarkCellIds[dogSlot][1], TRUE);
            }
            dogSlot++;
        }
    }
}
