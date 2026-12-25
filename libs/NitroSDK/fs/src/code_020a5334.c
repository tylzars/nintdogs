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

static inline struct FriendListScene *func_020a5334_inline(struct Console *a0) {
    return (struct FriendListScene *) a0->mSceneWork;
}

void func_020a5334(s32 a0, s32 a1) {
    struct Unk02085ce8 *v2 = gConsole->mLayers[2].mLabelLayout;
    struct FriendProfile *v3 = func_020cd9cc((s16) func_020a5334_inline(gConsole)->mFriendIndices[a1]);
    s32 v4 = v3->mUnk_5c;
    u16 b24[19] = {0};
    u16 b16[4] = {0};

    ClearTextBoxByKey(0, a0 + 0xc);
    PrintTextBoxAt(0, v2, a0 + 0xc, a0, 0, 2, v3->mUnk_00.mNickName);
    b16[0] = 0x78;
    b16[1] = v4 / 10 % 10 + 0x30;
    b16[2] = v4 % 10 + 0x30;
    b16[3] = 0;
    PrintTextBoxFixedPitchAt(0, v2, a0 + 0xc, a0 + 0xc, 7, -8, 2, b16);
    func_02099d3c(v3->mUnk_60, b24);
    PrintTextBoxAt(0, v2, a0 + 0xc, a0 + 6, 0, -2, b24);
}
