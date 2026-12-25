#include "main/code_020e5be4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206b374.h"
#include "code_02070c3c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e11cc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

#pragma explicit_zero_data on
u16 data_021445dc[2] = {0, 0};
#pragma explicit_zero_data off

void func_020e6568(struct Unk020d9b88 *a0, s32 a1) {
    s32 v12;
    s16 v11;
    s32 v10;
    s16 v8;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s16 v1;
    struct Unk020e3708B *v7;
    s32 b0;
    s16 b4[32];

    b0 = OS_GetTick();
    ShuffleIndices(b4, 0x20, &b0);
    v1 = 0;
    switch (a1) {
        case 1:
            v2 = b0 * 0x10dcd + 1;
            b0 = v2;
            v1 = (u16) ((u32) ((u16) v2 * 0x33) >> 0x10) + 0x352;
            break;
        case 2:
            v3 = b0 * 0x10dcd + 1;
            b0 = v3;
            v1 = (u16) ((u32) ((u16) v3 * 0x33) >> 0x10) + 0x352;
            break;
        case 3:
            v4 = b0 * 0x10dcd + 1;
            b0 = v4;
            v1 = (u16) ((u32) ((u16) v4 * 0x33) >> 0x10) + 0x352;
            break;
        case 4:
            v5 = b0 * 0x10dcd + 1;
            b0 = v5;
            v1 = (u16) ((u32) ((u16) v5 * 0x29) >> 0x10) + 0x384;
            break;
        case 5:
            v6 = b0 * 0x10dcd + 1;
            b0 = v6;
            v1 = (u16) ((u32) ((u16) v6 * 0x15) >> 0x10) + 0x3b6;
            break;
    }
    v7 = a0->mUnk_18;
    for (v8 = 0; v8 < 4; v8++) {
        if (v8 > 0) {
            v7->mUnk_00 = v8;
            v7->mUnk_04 = v1;
            v7->mUnk_02 = b4[v8];
            if (v7->mUnk_00 == 1) {
                v10 = b0 * 0x10dcd + 1;
                b0 = v10;
                v11 = (u16) ((u32) ((u16) v10 * 3) >> 0x10) * 0xa + 0x1e;
            } else {
                v12 = b0 * 0x10dcd + 1;
                b0 = v12;
                v11 = (u16) ((u32) ((u16) v12 * 3) >> 0x10) * 0xa + 0x1e;
            }
            v1 -= v11;
        }
        v7++;
    }
}

static inline void func_020e6438_inline(struct DsFreeTrick *a0) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_00 = 0;
        a0->mUnk_02 = 0;
        a0->mValue = 0;
        a0++;
    }
}

void *func_020e6438(void *a0, s32 a1, struct Unk020d9b88 *a2) {
    struct DogShowModeWork *v1;
    struct Unk020d9b88 *v2;
    s16 v3;
    s16 v4;
    s16 v8;

    v1 = (func_020038a8(a0, 0x74));
    InitFieldModeWork(v1);
    v1->mUnk_00 = 6;
    v1->mUpdateCallback = func_020e67e4;
    v1->mTimer = 0;
    v1->mStartTimer = 0xb4;
    v1->mRanking = a2;
    v2 = v1->mRanking;
    if (v2 != 0) {
        func_020e6568(v2, a1);
    }
    v1->mRoundIndex = 0;
    v1->mMatchCount = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_26 = 0;
    v1->mHoldFrames = 0;
    v1->mMissCount = 0;
    v1->mListCount = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v1->mTrickList.mTricks[v3] = 0;
    }
    v1->mHoldFrameCount = 0;
    v1->mHoldTrick = 0;
    v1->mValueLimit = 0;
    for (v4 = 0; v4 < 3; v4++) {
        for (v8 = 0; v8 < 5; v8++) {
            v1->mJudges[v4].mRoundPoints[v8] = 0xc8;
            v1->mJudgePenalties[v4] = 0;
        }
    }
    func_020e6438_inline(v1->mFreeTricks);
    return v1;
}

void func_020e63d4(void) {
    s32 v1;

    RequestFieldState(data_02159e94, 0x1c);
    StartFieldLeave(data_02159e94, 0);
    v1 = GetAgLevelSoundId();
    if (v1 >= 0) {
        func_0208e084(v1, 0x7f, 0);
    }
    OpenAgPoint();
    data_02159e94->mUnk_68 = 0;
}

void func_020e6378(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
    }
}

void func_020e6320(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e6180(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0203b934_108 *v5;
    struct Unk0203b934_108 *v6;

    if (gConsole->mKeepPressDone == 1) {
        RequestFieldState(a0, 0xa);
        StartFieldLeave(a0, 0);
        v5 = data_02159e94;
        v5->mUnk_20 &= ~1;
        v6 = data_02159e94;
        v6->mUnk_20 &= ~2;
        return;
    }
    v1 = func_ov006_021601e8();
    v2 = func_ov006_021601d4();
    switch (v1) {
        case 2:
        case 4:
        case 6:
        case 8:
        case 9:
            a0->mUnk_64 -= 5;
            if (a0->mUnk_64 < -0x63) {
                a0->mUnk_64 = -0x63;
            }
            break;
    }
    if (data_02159e74->mUnk_00 != 0) {
        if (v1 != 0) {
            v3 = func_ov006_021601c0();
            if (v3 == a0->mUnk_66) {
                a0->mUnk_66++;
                if (a0->mUnk_66 >= v2) {
                    a0->mUnk_6a = 1;
                    func_0208f350(0xc);
                }
            }
        }
        if (a0->mUnk_6a == 0) {
            v4 = a0->mUnk_68;
            if (v4 >= 0) {
                a0->mUnk_68 = v4 + 1;
                if (a0->mUnk_68 >= 0x1770) {
                    a0->mUnk_6a = 2;
                    func_0208f350(7);
                }
            }
        }
    }
    if (a0->mUnk_6a == 0) {
        return;
    }
    RequestFieldState(data_02159e94, 0x1d);
    StartFieldLeave(data_02159e94, 0);
    func_ov006_02162a30(0);
}

void func_020e600c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk0203b934_108 *v4;
    struct Unk0203b934_108 *v5;
    struct Unk0203b934_108 *v6;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            OpenPendingFieldMessage(a0);
            if (data_02159e74->mUnk_00 == 0) {
                a0->mUnk_2a = 1;
            } else {
                a0->mUnk_2a = 0;
            }
            return;
        case 1:
            v2 = a0->mUnk_2a;
            switch (v2) {
                default:
                    return;
                case 0:
                    if (a0->mUnk_134 == -3) {
                        RequestFieldState(a0, 0xa);
                        StartFieldLeave(a0, 0);
                        v3 = data_02159e94;
                        v3->mUnk_20 &= ~1;
                        v4 = data_02159e94;
                        v4->mUnk_20 &= ~2;
                        return;
                    }
                    func_020e6180(a0);
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    a0->mUnk_2a = 0;
                    if (a0->mUnk_134 == -2) {
                        a0->mUnk_134 = 0x8ca0;
                    }
                    v5 = data_02159e94;
                    v5->mUnk_20 |= 1;
                    v6 = data_02159e94;
                    v6->mUnk_20 |= 2;
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

u16 *func_020e5f6c(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;
    struct DogObject *v3;

    v1 = data_021445dc;
    switch (a0) {
        case 0x30002:
            if (a1 == 0 && (v2 = func_01ffdb08(data_02159e7c->mUnk_0e)) != 0) {
                v1 = func_0202816c(v2)->mUnk_78;
            }
            break;
        case 0x30005:
            v3 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v3 != 0) {
                v1 = func_020cabcc(func_020280f0(v3), a1);
            }
            break;
    }
    return v1;
}

void func_020e5eb4(struct Unk0203b934_108 *a0) {
    switch (a0->mUnk_2e) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (func_ov004_0215a91c() != 0) {
                RequestFieldState(a0, 0x29);
                StartFieldLeave(a0, 1);
                return;
            }
            if (func_ov004_0215ab08() != 0) {
                return;
            }
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 7;
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e5dec(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct MessageWindow *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            v2 = gMessageWindow;
            if (v2->mIsClosed == 0) {
                return;
            }
            v3 = v2->mChoice;
            switch (v3) {
                default:
                    return;
                case 0:
                    RequestFieldState(a0, 0x2a);
                    StartFieldLeave(a0, 0);
                    return;
                case 1:
                    RequestFieldState(a0, 0x28);
                    StartFieldLeave(a0, 1);
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

s32 func_020e5d08(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov004_0215ab08() + 1;
    v2 = 0;
    switch (v1) {
        case 2:
            RequestFieldState(a0, 0x2b);
            v2 = 1;
            break;
        case 3:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 0xb;
            v2 = 1;
            break;
        case 4:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 4;
            v2 = 1;
            break;
        case 5:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 0xf;
            v2 = 1;
            break;
        case 6:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 0x12;
            v2 = 1;
            break;
    }
    return v2;
}

void func_020e5be4(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0203b934_108 *v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s16 v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            func_ov004_0215a140();
            v2 = data_02159e94;
            v2->mUnk_20 |= 1;
            v3 = data_02159e94;
            v3->mUnk_20 |= 2;
            return;
        case 1:
            if (func_020ea058(a0) != 0) {
                return;
            }
            if (func_020e5d08(a0) != 0) {
                return;
            }
            v4 = a0->mUnk_2a;
            switch (v4) {
                default:
                    return;
                case 0:
                    v5 = func_ov004_0215a770();
                    if (v5 == -1) {
                        return;
                    }
                    a0->mUnk_2a = 1;
                    a0->mUnk_7c = v5;
                    RequestFieldItemLoad(a0);
                    return;
                case 1:
                    if (a0->mUnk_7c == -1) {
                        a0->mUnk_2a = 0;
                    }
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}
