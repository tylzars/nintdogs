#include "main/code_020e6d60.h"
#include "main/code_020e67e4.h"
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

void func_020e70f8(struct DogShowModeWork *a0, s32 a1) {
    s16 v4;
    s16 v12;
    s32 v11;
    s16 v10;
    s16 v9;
    s16 v8;
    s16 *v7;
    s32 v6;
    s32 v5;
    s16 v3;
    struct DsJudge *v2;
    s32 v1;

    v1 = a1 << 2;
    v2 = a0->mJudges;
    v3 = v1 / 5;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = &v2->mRoundPoints[a0->mRoundIndex];
        switch (v4) {
            case 0:
                *v7 = *v7 - a0->mMissCount * 0xa;
                if (a0->mMatchCount == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v8 = a0->mHoldFrameCount - a0->mHoldFrames;
                    if (v8 < 0) {
                        v8 = 0;
                    }
                    *v7 = *v7 - v8 / 0x3c * 0x14;
                }
                break;
            case 1:
                v9 = a1 - a0->mTimer - v3;
                if (v9 < 0) {
                    v9 = 0;
                }
                *v7 = *v7 - v9 / 0x3c * 0xa;
                if (a0->mMatchCount == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v10 = a0->mHoldFrameCount - a0->mHoldFrames;
                    if (v10 < 0) {
                        v10 = 0;
                    }
                    *v7 = *v7 - v10 / 0x3c * 0x14;
                }
                break;
            case 2:
                v11 = a0->mMissCount;
                *v7 = *v7 - v11 / 2 * 0xa;
                if (a0->mMatchCount == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v12 = a0->mHoldFrameCount - a0->mHoldFrames;
                    if (v12 < 0) {
                        v12 = 0;
                    }
                    *v7 = *v7 - v12 / 0x78 * 0x14;
                }
                break;
        }
        v2++;
        if (*v7 < 0) {
            *v7 = v6;
        }
        v4++;
    } while (v4 < 3);
}

void func_020e6fb0(struct DogShowModeWork *a0) {
    s16 v2;
    s16 v3;
    struct DsFreeTrick *v5;
    s16 v7;
    s16 v1;
    s16 *v4;
    struct DsJudge *v6;

    v1 = 0;
    v5 = a0->mFreeTricks;
    for (v2 = 0; v2 < 3; v2++) {
        if (v5->mUnk_00 != 0) {
            v1 += v5->mValue;
        }
        v5++;
    }
    v6 = a0->mJudges;
    for (v7 = 0; v7 < 3; v7++) {
        v4 = &v6->mRoundPoints[a0->mRoundIndex];
        switch (v7) {
            case 0:
            case 1:
                if (v1 > 0) {
                    v3 = a0->mValueLimit - v1;
                    if (v3 < 0) {
                        v3 = 0;
                    }
                    *v4 = *v4 - v3 * 0x14;
                } else {
                    *v4 = *v4 - 0xc8;
                }
                break;
            case 2:
                if (v1 > 0) {
                    v3 = a0->mValueLimit * 0x78 / 100 - v1;
                    if (v3 < 0) {
                        v3 = 0;
                    }
                    *v4 = *v4 - v3 * 0x14;
                } else {
                    *v4 = *v4 - 0xc8;
                }
                break;
        }
        if (*v4 < 0) {
            *v4 = 0;
        }
        v6++;
    }
}

void func_020e6d60(struct DogShowModeWork *a0) {
    const struct Unk020e6d60Z *v1;
    void *v2;
    s32 v3;
    s32 v4;
    struct Unk02023674B *v5;
    s32 v6;
    struct Unk02023674B *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = &data_02131624[a0->mRoundIndex];
    v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
    v3 = func_02022d68(v2);
    v4 = func_02022d18(v2);
    v5 = func_0203b8e8(v3, v4);
    if ((v3 != a0->mUnk_24 || v4 != a0->mUnk_26) && (u32) func_02027478(v2) > 1) {
        a0->mHoldFrames = 0;
        if (v3 != 0) {
            v6 = func_02022cc8(v2);
            func_020e74d8(a0, v1->mUnk_00, v3, v4, (s16) v6 * 0x3c + (u32) func_0202816c(v2)->mUnk_90 + 0x12);
        } else {
            v7 = func_0203b8e8(a0->mUnk_24, a0->mUnk_26 & 0xff);
            v8 = v1->mUnk_00;
            switch (v8) {
                case 0:
                    ClearDsRequests();
                    break;
                case 1:
                    if (v7->mUnk_00 == a0->mHoldTrick) {
                        func_0210867c();
                    }
                    break;
            }
        }
        a0->mUnk_24 = v3;
        a0->mUnk_26 = v4;
    } else if (v5->mUnk_00 != a0->mHoldTrick) {
        a0->mHoldFrames = 0;
    } else {
        a0->mHoldFrames = func_02027478(v2);
    }
    v9 = v1->mUnk_00;
    v10 = 0;
    switch (v9) {
        case 0:
            if (a0->mMatchCount >= a0->mListCount) {
                v10 = 1;
            }
            break;
        case 1:
            if (a0->mHoldFrames >= a0->mHoldFrameCount) {
                v10 = 1;
            }
            break;
        case 2:
            break;
    }
    a0->mTimer = a0->mTimer - 1;
    if (a0->mTimer > 0 && v10 == 0) {
        return;
    }
    if (v10 != 0) {
        RequestDsRoundDone();
    }
    v11 = v1->mUnk_00;
    switch (v11) {
        case 0:
            func_020e7324(a0, v1->mUnk_04);
            break;
        case 1:
            func_020e70f8(a0, v1->mUnk_04);
            break;
        case 2:
            func_020e6fb0(a0);
            break;
    }
    a0->mRoundIndex = a0->mRoundIndex + 1;
    if (a0->mRoundIndex >= 5) {
        a0->mState = 0x806;
        a0->mStateFrames = 0;
    } else {
        a0->mState = 0x804;
        a0->mStateFrames = 0;
    }
}
