#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "code_02002754.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

const struct Unk020e6d60Z data_02131624[5] = {
    {0, 2, 1200}, {1, 2, 1800}, {0, 2, 1200}, {1, 2, 1800}, {2, 2, 1200},
};

const s16 data_021315e8[2] = {1, 4};
const s16 data_021315ec[4] = {1, 2, 4, 0};
const s16 data_021315f4[4] = {1, 4, 0x10, 0x20};
const s16 data_021315fc[6] = {1, 4, 0x10, 0x20, 8, 0};
const s16 data_02131608[6] = {1, 2, 4, 0x10, 0x20, 0};
const s16 data_02131614[8] = {1, 2, 4, 0x10, 0x20, 0x40, 8, 0};

static inline u16 func_020e79d4_inline(s32 *a0, u16 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u32) (a1 * (u16) v1) >> 0x10;
}

void func_020e79d4(struct DogShowModeWork *a0, s32 a1, s32 a2) {
    s32 v1;
    const s16 *v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 b0[17];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = OS_GetTick();
    switch (a2) {
        case 1:
            v1 = 3;
            v2 = data_021315ec;
            break;
        case 2:
            v1 = 5;
            v2 = data_02131608;
            break;
        case 3:
        case 4:
        case 5:
            v2 = data_02131614;
            v1 = 7;
            break;
    }
    v5 = 0;
    a0->mListCount = a1;
    if (a1 <= 0) {
        return;
    }
    do {
        v7 = 0;
        for (v8 = 0; v8 < 0x10; v8++) {
            b0[v8] = 4;
        }
        v9 = 0;
        if (v1 > 0) {
            do {
                v10 = v2[v9];
                if (v10 != v3 && (v3 != 2 || v10 != 1)) {
                    b0[v7] = v10;
                    v7++;
                }
                v9++;
            } while (v9 < v1);
        }
        if (v7 > 0) {
            v11 = func_020e79d4_inline(&v4, v7);
            a0->mTrickList.mTricks[v5] = ((s32 *) b0)[v11];
            v3 = ((s32 *) b0)[v11];
        } else {
            a0->mTrickList.mTricks[v5] = 4;
            v3 = a0->mTrickList.mTricks[v5];
        }
        v5++;
    } while (v5 < a1);
}

void func_020e78a4(struct DogShowModeWork *a0, s32 a1, s32 a2) {
    s32 v1;
    const s16 *v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    v3 = OS_GetTick();
    switch (a2) {
        case 1:
            v1 = 2;
            v2 = data_021315e8;
            if (a1 == 0) {
                a0->mHoldFrameCount = 0x78;
            } else {
                a0->mHoldFrameCount = 0xb4;
            }
            break;
        case 2:
            v1 = 4;
            v2 = data_021315f4;
            if (a1 == 0) {
                a0->mHoldFrameCount = 0xb4;
            } else {
                a0->mHoldFrameCount = 0x12c;
            }
            break;
        case 3:
            v1 = 5;
            v2 = data_021315fc;
            if (a1 == 0) {
                a0->mHoldFrameCount = 0x12c;
            } else {
                a0->mHoldFrameCount = 0x258;
            }
            break;
        case 4:
            v1 = 5;
            v2 = data_021315fc;
            if (a1 == 0) {
                a0->mHoldFrameCount = 0x258;
            } else {
                a0->mHoldFrameCount = 0x384;
            }
            break;
        case 5:
            v2 = data_021315fc;
            v1 = 5;
            if (a1 == 0) {
                a0->mHoldFrameCount = 0x384;
            } else {
                a0->mHoldFrameCount = 0x4b0;
            }
            break;
    }
    a0->mHoldTrick = v2[(s16) func_020e79d4_inline(&v3, v1)];
}

void func_020e76f8(struct DogShowModeWork *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    const struct Unk020e6d60Z *v5;

    v5 = &data_02131624[a0->mRoundIndex];
    a0->mTimer = v5->mUnk_04;
    a0->mMatchCount = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_26 = 0;
    a0->mHoldFrames = 0;
    a0->mMissCount = 0;
    v1 = a0->mRoundIndex;
    switch (v1) {
        case 0:
            func_020e79d4(a0, 2, data_02159e74->mUnk_00);
            StartDsListRound(&a0->mTrickList, a0->mListCount);
            break;
        case 1:
            func_020e78a4(a0, 0, data_02159e74->mUnk_00);
            v2 = a0->mHoldFrameCount;
            StartDsHoldRound(a0->mHoldTrick, (s16) (v2 / 0x3c));
            break;
        case 2:
            func_020e79d4(a0, 3, data_02159e74->mUnk_00);
            StartDsListRound(&a0->mTrickList, a0->mListCount);
            break;
        case 3:
            func_020e78a4(a0, 1, data_02159e74->mUnk_00);
            v3 = a0->mHoldFrameCount;
            StartDsHoldRound(a0->mHoldTrick, (s16) (v3 / 0x3c));
            break;
        case 4:
            v4 = data_02159e74->mUnk_00;
            switch (v4) {
                case 1:
                    a0->mValueLimit = 3;
                    break;
                case 2:
                    a0->mValueLimit = 6;
                    break;
                case 3:
                    a0->mValueLimit = 9;
                    break;
                case 4:
                    a0->mValueLimit = 0xb;
                    break;
                case 5:
                    a0->mValueLimit = 0xd;
                    break;
            }
            StartDsFreeRound();
            break;
    }
    SetScriptLine(0x14);
}

void func_020e74d8(struct DogShowModeWork *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02023674B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v9;
    struct DsFreeTrick *v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = func_0203b8e8(a2, a3);
    switch (a1) {
        default:
            return;
        case 0:
            v2 = a0->mMatchCount;
            if (v1->mUnk_00 == (u16) a0->mTrickList.mTricks[v2]) {
                a0->mMatchCount++;
                v3 = a0->mListCount;
                if (a0->mMatchCount > v3) {
                    a0->mMatchCount = v3;
                }
                RequestDsTrickResult(0, v1->mUnk_02, a4);
                return;
            }
            a0->mMissCount = a0->mMissCount + 1;
            if (a0->mMissCount > 0x64) {
                a0->mMissCount = 0x64;
            }
            ShowDsMiss(a4);
            return;
        case 1:
            if (v1->mUnk_00 == a0->mHoldTrick) {
                a0->mMatchCount = a0->mMatchCount + 1;
                RequestDsTrickResult(1, v1->mUnk_02, a4);
                return;
            }
            a0->mMissCount = a0->mMissCount + 1;
            if (a0->mMissCount > 0x64) {
                a0->mMissCount = 0x64;
            }
            ShowDsMiss(a4);
            return;
        case 2:
            v4 = -1;
            v5 = -1;
            v6 = -1;
            v7 = 0x3e8;
            RequestDsTrickResult(2, v1->mUnk_02, a4);
            v8 = &a0->mFreeTricks[0];
            v9 = 0;
            do {
                v10 = v8->mUnk_00;
                if (v10 == a2 && v8->mUnk_02 == a3) {
                    v4 = v9;
                    break;
                }
                if (v10 == 0) {
                    if (v5 < 0) {
                        v5 = v9;
                    }
                } else {
                    v11 = v1->mUnk_02;
                    if (v11 < v7) {
                        v6 = v9;
                        v7 = v11;
                    }
                }
                v9++;
                v8++;
            } while (v9 < 3);
            if (v4 >= 0) {
                return;
            }
            if (v5 >= 0) {
                v13 = v1->mUnk_02;
                a0->mFreeTricks[v5].mUnk_00 = a2;
                a0->mFreeTricks[v5].mUnk_02 = a3;
                a0->mFreeTricks[v5].mValue = v13;
                return;
            }
            v12 = v1->mUnk_02;
            a0->mFreeTricks[v6].mUnk_00 = a2;
            a0->mFreeTricks[v6].mUnk_02 = a3;
            a0->mFreeTricks[v6].mValue = v12;
            return;
    }
}

void func_020e7324(struct DogShowModeWork *a0, s32 a1) {
    s32 v10;
    s32 v12;
    s16 v4;
    s32 v5;
    s16 v8;
    s32 v7;
    s32 v9;
    s16 v3;
    s16 *v6;
    s32 v11;
    struct DsJudge *v2;
    s32 v1;

    v1 = a1 << 1;
    v2 = a0->mJudges;
    v3 = v1 / 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = &v2->mRoundPoints[a0->mRoundIndex];
        switch (v4) {
            case 0:
                *v6 = *v6 - a0->mMissCount * 0xa;
                v7 = a0->mMatchCount;
                if (v7 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    *v6 = *v6 - (a0->mListCount - v7) * 0x14;
                }
                break;
            case 1:
                v8 = a1 - a0->mTimer - v3;
                if (v8 < 0) {
                    v8 = 0;
                }
                *v6 = *v6 - v8 / 0x3c * 0xa;
                v9 = a0->mMatchCount;
                if (v9 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    *v6 = *v6 - (a0->mListCount - v9) * 0x14;
                }
                break;
            case 2:
                v10 = a0->mMissCount;
                *v6 = *v6 - v10 / 2 * 0xa;
                v11 = a0->mMatchCount;
                if (v11 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    v12 = a0->mListCount - v11;
                    *v6 = *v6 - v12 / 2 * 0x14;
                }
                break;
        }
        v2++;
        if (*v6 < 0) {
            *v6 = v5;
        }
        v4++;
    } while (v4 < 3);
}
