#include "Menu/friend_list_row_text.h"
#include "Menu/friend_list_scene.h"
#include "Dog/dog_slot_lookup.h"
#include "Save/friend_contest_records.h"
#include "Text/layout_text_box_printing.h"
#include "Text/text_box_drawing.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"
#include "Save/walk_hotel_friend_records.h"

static inline struct FriendListScene *GetFriendListScene_inline(struct Console *console) {
    return (struct FriendListScene *) console->mSceneWork;
}

void PrintFriendListRow(s32 row, s32 listIndex) {
    struct LabelLayout *labelLayout = gConsole->mLayers[2].mLabelLayout;
    struct FriendProfile *profile =
        GetFriendRecord((s16) GetFriendListScene_inline(gConsole)->mFriendIndices[listIndex]);
    s32 meetCount = profile->mMeetCount;
    u16 dateText[19] = {0};
    u16 countText[4] = {0};

    ClearTextBoxByKey(0, row + 0xc);
    PrintTextBoxAt(0, labelLayout, row + 0xc, row, 0, 2, profile->mProfile.mNickName);
    countText[0] = 'x';
    countText[1] = meetCount / 10 % 10 + '0';
    countText[2] = meetCount % 10 + '0';
    countText[3] = 0;
    PrintTextBoxFixedPitchAt(0, labelLayout, row + 0xc, row + 0xc, 7, -8, 2, countText);
    FormatDateTimeText(profile->mLastMetTime, dateText);
    PrintTextBoxAt(0, labelLayout, row + 0xc, row + 6, 0, -2, dateText);
}
