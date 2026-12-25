#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020cd01c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021228f4.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "registers.h"

const u8 gFriendInfoButtonCellId[4] = {0x37, 0, 0, 0};
const u8 gFriendDogCellIds[4] = {6, 7, 8, 0};
const u8 gFriendDogMarkCellIds[4][2] = {{9, 0xa}, {0xb, 0xc}, {0xd, 0xe}, {0, 0}};
const u8 gFriendInfoCellIds[24] = {0,    1,    2,    3,    4,    5,    0xf,  0x10, 0x11, 0x12, 0x13, 0x14,
                                   0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0,    0};

void UpdateFriendInfoCells(struct FriendInfoScene *scene) {
    struct FriendProfile *profile;
    s32 unused;
    s32 dogSlot;
    s32 i;
    const u8 *buttonCell;
    u8 firstMark;
    u8 secondMark;

    profile = func_020cd9cc(scene->mFriendIndex);
    for (i = 0; i < 0x16; i++) {
        if (scene->mState != FRIEND_INFO_STATE_BG_IN && scene->mState != FRIEND_INFO_STATE_BG_OUT) {
            SetCellVisible(2, gFriendInfoCellIds[i], TRUE);
            SetCellShift(2, gFriendInfoCellIds[i], scene->mCellShiftX << 4 >> 0x10, 0);
        } else {
            SetCellVisible(2, gFriendInfoCellIds[i], FALSE);
        }
    }
    buttonCell = gFriendInfoButtonCellId;
    if (scene->mState != FRIEND_INFO_STATE_BG_IN && scene->mState != FRIEND_INFO_STATE_BG_OUT) {
        SetCellVisible(2, *buttonCell, TRUE);
        SetCellShift(2, *buttonCell, scene->mButtonShiftX << 4 >> 0x10, 0);
    } else {
        SetCellVisible(2, *buttonCell, FALSE);
    }
    dogSlot = 0;
    for (i = 0; i < 3; i++) {
        SetCellVisible(2, gFriendDogCellIds[i], dogSlot);
        firstMark = gFriendDogMarkCellIds[i][0];
        SetCellVisible(2, firstMark, dogSlot);
        secondMark = gFriendDogMarkCellIds[i][1];
        SetCellVisible(2, secondMark, dogSlot);
        SetCellShift(2, firstMark, scene->mCellShiftX << 4 >> 0x10, dogSlot);
        SetCellShift(2, secondMark, scene->mCellShiftX << 4 >> 0x10, dogSlot);
    }
    if (scene->mState == FRIEND_INFO_STATE_BG_IN || scene->mState == FRIEND_INFO_STATE_BG_OUT) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (profile->mUnk_68[i].mBreed != 0xffff) {
            SetCellVisible(2, gFriendDogCellIds[dogSlot], TRUE);
            SetCellShift(2, gFriendDogCellIds[dogSlot], scene->mCellShiftX << 4 >> 0x10, 0);
            if (profile->mUnk_68[i].mMarkKind == 0) {
                SetCellVisible(2, gFriendDogMarkCellIds[dogSlot][0], TRUE);
                SetCellVisible(2, gFriendDogMarkCellIds[dogSlot][1], FALSE);
            } else {
                SetCellVisible(2, gFriendDogMarkCellIds[dogSlot][0], FALSE);
                SetCellVisible(2, gFriendDogMarkCellIds[dogSlot][1], TRUE);
            }
            dogSlot++;
        }
    }
}
