#include "code_020a5334.h"
#include "code_020a479c.h"
#include "code_02099c68.h"
#include "main/code_020cd01c.h"
#include "main/code_020f130c.h"
#include "main/code_020f18dc.h"
#include "main/code_020ee564.h"
#include "code_02085c58.h"

static inline struct FriendListScene *GetFriendListScene_inline(struct Console *console) {
    return (struct FriendListScene *) console->mSceneWork;
}

void PrintFriendListRow(s32 row, s32 listIndex) {
    struct LabelLayout *textBg = gConsole->mLayers[2].mLabelLayout;
    struct FriendProfile *record =
        GetFriendRecord((s16) GetFriendListScene_inline(gConsole)->mFriendIndices[listIndex]);
    s32 timesCount = record->mMeetCount;
    u16 dateText[19] = {0};
    u16 countText[4] = {0};

    ClearTextBoxByKey(0, row + 0xc);
    PrintTextBoxAt(0, textBg, row + 0xc, row, 0, 2, record->mProfile.mNickName);
    countText[0] = 0x78;
    countText[1] = timesCount / 10 % 10 + 0x30;
    countText[2] = timesCount % 10 + 0x30;
    countText[3] = 0;
    PrintTextBoxFixedPitchAt(0, textBg, row + 0xc, row + 0xc, 7, -8, 2, countText);
    FormatDateTimeText(record->mLastMetTime, dateText);
    PrintTextBoxAt(0, textBg, row + 0xc, row + 6, 0, -2, dateText);
}
