#include "main/code_020d21e4.h"
#include "code_020a5334.h"
#include "code_020a479c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_020a3908.h"
#include "code_0209d0ac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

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
