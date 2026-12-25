#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d8594.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "code_02099660.h"
#include "code_02099c68.h"

s32 func_020e6cb4(struct DogShowModeWork *a0) {
    s16 v1;
    s16 v2;
    s16 v4;
    s16 v3;

    v1 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v3 = 0;
        for (v4 = 0; v4 < 5; v4++) {
            v3 += a0->mJudges[v2].mRoundPoints[v4];
        }
        v3 += a0->mJudgePenalties[v2];
        if (v3 < 0) {
            v3 = 0;
        }
        v1 += v3;
    }
    return (s16) (v1 / 3);
}

s32 func_020e6be8(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    s16 v4;
    struct Unk020e3708B *v1;
    s16 v2;
    s32 v3;
    s32 v5;

    v1 = a0->mUnk_18;
    v1 += 3;
    v2 = 1;
    v3 = 0;
    v4 = 3;
    do {
        v5 = v1->mUnk_04;
        if (a1 < v5) {
            v2 = v1->mUnk_00 + 1;
            break;
        }
        if (a1 == v5) {
            v2 = v1->mUnk_00;
            v3 = 1;
            break;
        }
        v4--;
        v1--;
    } while (v4 >= 1);
    a0->mUnk_04 = v2;
    a0->mUnk_06 = 0;
    a0->mUnk_10 = a1;
    a0->mUnk_12 = a2;
    a0->mUnk_14 = a3;
    a0->mUnk_16 = a4;
    if (v2 <= 1) {
        func_020d9bb0(a0, v2, a1, 0, v3);
    } else if (v2 < 4) {
        func_020d9b88(a0, v2, a1, 0);
    }
    return v2;
}

void func_020e6a44(struct DogShowModeWork *a0) {
    s16 v2;
    s32 v1;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s16 v12;
    s16 v16;
    s16 v18;

    v1 = (0x2710 - func_02027f68(func_01ffdb08(data_02159e7c->mUnk_0e), 7)) * 0xa;
    v2 = 0;
    do {
        v3 = 0x1f4;
        if (v2 >= 2) {
            v3 = 0xfa;
        }
        v4 = v1 / v3;
        v6 = v2 + 1;
        if (v4 < 0) {
            v4 = 0;
        }
        a0->mJudgePenalties[v2] = -v4;
        v2 = v6;
    } while (v2 < 3);
    v12 = 0;
    for (v5 = 0; v5 < 5; v5++) {
        v12 += a0->mJudges[0].mRoundPoints[v5];
    }
    v12 += a0->mJudgePenalties[0];
    if (v12 < 0) {
        v12 = 0;
    }
    v16 = 0;
    for (v5 = 0; v5 < 5; v5++) {
        v16 += a0->mJudges[1].mRoundPoints[v5];
    }
    v16 += a0->mJudgePenalties[1];
    if (v16 < 0) {
        v16 = 0;
    }
    v18 = 0;
    for (v5 = 0; v5 < 5; v5++) {
        v18 += a0->mJudges[2].mRoundPoints[v5];
    }
    v18 += a0->mJudgePenalties[2];
    if (v18 < 0) {
        v18 = 0;
    }
    func_020e6be8(a0->mRanking, func_020e6cb4(a0), v12, v16, v18);
    func_020e198c(a0, a0->mRanking);
    a0->mState = 0x807;
    a0->mStateFrames = 0;
}

void func_020e67e4(struct DogShowModeWork *a0) {
    struct Unk0203b934_108 *v3;
    void *v4;

    switch (a0->mState) {
        case 0:
            if (func_02003a00() != 0) {
                a0->mState = 0x800;
                a0->mStateFrames = 0;
            }
            return;
        case 0x800:
            if (IsDsScriptCountCue() == 0) {
                return;
            }
            a0->mState = 0x801;
            a0->mStateFrames = 0;
            OpenDsCountNumber();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x3c, 0x78);
            return;
        case 0x801:
            a0->mStartTimer = a0->mStartTimer - 1;
            if (a0->mStartTimer <= 0) {
                a0->mState = 0x802;
                a0->mStateFrames = 0;
            }
            return;
        case 0x802:
            if (data_0215a008->mPanelId != 9) {
                return;
            }
            a0->mState = 0x803;
            a0->mStateFrames = 0;
            v3 = data_02159e94;
            v3->mUnk_20 = v3->mUnk_20 | 2;
            func_020a5c0c(data_02159e7c->mUnk_0e);
            func_020e76f8(a0);
            return;
        case 0x803:
            func_020e6d60(a0);
            return;
        case 0x804:
            a0->mStateFrames = a0->mStateFrames + 1;
            if (a0->mStateFrames < 0x78) {
                return;
            }
            v4 = func_01ffdb08(data_02159e7c->mUnk_0e);
            a0->mState = 0x805;
            a0->mStateFrames = 0;
            ShowDsRoundEnd();
            func_02029008(v4, 0x4c, 1);
            return;
        case 0x805:
            a0->mStateFrames = a0->mStateFrames + 1;
            if (a0->mStateFrames < 0xb4) {
                return;
            }
            a0->mState = 0x803;
            a0->mStateFrames = 0;
            func_020e76f8(a0);
            return;
        case 0x806:
            func_020e6a44(a0);
            return;
        case 0x807:
            if (IsScriptEndCue() != 0) {
                a0->mState = 1;
                a0->mDone = 1;
            }
            return;
        default:
            return;
    }
}
