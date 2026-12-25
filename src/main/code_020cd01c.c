#include "main/code_020cd01c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "reset_interrupts_halt_5.h"

const s32 gDaysInMonth[13] = {0, 0x1f, 0x1c, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f};

struct FriendProfile *func_020cd9cc(s32 a0) {
    return &data_02159e38->mRecordData->mRecords[(s16) a0];
}

void func_020cd974(s32 a0) {
    struct Unk020cd974 *v1;
    volatile u16 v2;

    v1 = data_02159e38->mRecordData;
    v2 = 0;
    MIi_CpuClear16(v2, &v1->mRecords[(s16) a0], sizeof(struct FriendProfile));
    v1->mDirtyFlags |= 1;
}

struct ContestRecord *func_020cd92c(s32 a0, s32 a1) {
    struct ContestRecord *v1;

    v1 = 0;
    if (a1 >= 2 && a1 <= 5) {
        v1 = &data_02159e38->mMainData->mContestRecords[(s16) a0][(s16) (a1 - 2)];
    }
    return v1;
}

s32 func_020cd884(struct ContestRecord *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    s32 v1;

    v1 = 0;
    if (a0->mDogBreed == 0xffff || a2 < a0->mPlace) {
        v1 = 1;
    } else if (a2 == a0->mPlace) {
        switch (a1) {
            case 0:
                if (a3 > a0->mScore) {
                    v1 = 1;
                }
                break;
            case 1:
                if (a3 > a0->mScore) {
                    v1 = 1;
                } else if (a3 == a0->mScore && a4 < a0->mTime) {
                    v1 = 1;
                }
                break;
            case 2:
                if (a3 > a0->mScore) {
                    v1 = 1;
                }
                break;
        }
    }
    return v1;
}

void func_020cd76c(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s16 a5) {
    struct ContestRecord *v1;
    s16 i;
    u16 v2;

    if (a2 < 2) {
        return;
    }
    if (a2 > 5) {
        return;
    }
    v1 = &data_02159e38->mMainData->mContestRecords[(s16) a1][(s16) (a2 - 2)];
    if (func_020cd884(v1, a1, a3, a4, a5) == 0) {
        return;
    }
    v1->mDogBreed = a0->mUnk_00;
    v1->mUnk_02 = a0->mUnk_02;
    v1->mUnk_03 = a0->mUnk_03;
    for (i = 0; i < 8; i++) {
        v1->mDogName[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        v2 = a0->mUnk_78[i];
        if (v2 == 0) {
            break;
        }
        v1->mDogName[i] = v2;
    }
    v1->mPlace = a3;
    v1->mScore = a4;
    v1->mTime = a5;
}

s32 func_020cd6bc(struct Unk020cd6bc *a0) {
    s32 v1;
    s16 v2;
    struct RTCDate b0;
    struct RTCTime b16;

    v1 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        if (a0->mUnk_08[v2] != 0) {
            v1 = 1;
            break;
        }
    }
    if (v1 != 0) {
        b0.mYear = a0->mUnk_13;
        b0.mMonth = a0->mUnk_12;
        b0.mDay = a0->mUnk_11;
        b0.mWeek = 0;
        b16.mHour = a0->mUnk_10;
        b16.mMinute = a0->mUnk_0f;
        b16.mSecond = a0->mUnk_0e;
        v1 = func_020072f4(&b0) != 0 && func_020072c0(&b16) != 0;
    }
    return v1;
}

static inline void func_020cd624_inline(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2) {
    s64 v1;
    OwnerInfo b0;

    v1 = func_02080d64();
    OS_GetOwnerInfo(&b0);
    a0->mUnk_00 = v1 & 0xffffffff;
    a0->mUnk_04 = (v1 >> 32) & 0xffffffff;
    OS_GetMacAddress(a0->mUnk_08);
    a0->mUnk_0e = a2->mSecond;
    a0->mUnk_0f = a2->mMinute;
    a0->mUnk_10 = a2->mHour;
    a0->mUnk_11 = a1->mDay;
    a0->mUnk_12 = a1->mMonth;
    a0->mUnk_13 = a1->mYear;
}

void func_020cd624(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2) {
    func_020cd624_inline(a0, a1, a2);
}

static inline s32 func_020cd418_inline(s32 a0) {
    s32 v1;
    u32 v2;

    v1 = 0;
    v2 = a0 + 0x7d0;
    if ((v2 & 3) == 0 && v2 % 0x64 != 0 || v2 % 0x190 == 0) {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_020cd418_inline2(struct RTCDate *a0) {
    s32 v1;
    s32 v2;
    u32 i;

    v1 = func_020cd418_inline(a0->mYear) != 0 ? 1 : 0;
    v2 = 0;
    for (i = 1; i <= a0->mMonth - 1; i++) {
        v2 += gDaysInMonth[i];
        if (i == 2) {
            v2 += v1;
        }
    }
    return v2;
}

static inline s32 func_020cd418_inline4(struct RTCDate *a0) {
    s32 v2;
    u32 i;
    s32 v1;

    if (func_020cd418_inline(a0->mYear)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = 0;
    for (i = 1; i <= a0->mMonth - 1; i++) {
        v2 += gDaysInMonth[i];
        if (i == 2) {
            v2 += v1;
        }
    }
    return v2;
}

static inline s32 func_020cd418_inline3(u32 a0, u32 a1) {
    u32 i;
    s32 v1;
    s32 v2;

    i = a0 + 0x7d0;
    v1 = 0;
    v2 = a1 + 0x7d0;
    if (a0 < a1) {
        for (; i <= v2 - 1; i++) {
            v1 += 0x16d;
            if (func_020cd418_inline(i)) {
                v1++;
            }
        }
    }
    return v1;
}

s32 func_020cd418(struct RTCDate *a0, struct RTCDate *a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v3 = a0->mDay + func_020cd418_inline2(a0);
    v1 = a0->mYear;
    v2 = a1->mYear;
    v4 = func_020cd418_inline3(v1, v2);
    v5 = a1->mDay + func_020cd418_inline4(a1);
    return v4 + v5 - v3;
}

static inline s32 func_020cd01c_inline(struct RTCDate *a0) {
    return a0->mDay - 1 + (a0->mYear * 0x180 + (a0->mMonth - 1) * 0x20);
}

static inline s32 func_020cd01c_inline2(struct RTCTime *a0) {
    s32 v1;

    v1 = a0->mSecond;
    v1 += a0->mMinute * 0x3c + a0->mHour * 0xe10;
    return v1;
}

static inline s64 func_020cd01c_inline3(struct RTCDate *a0, struct RTCTime *a1, struct RTCDate *a2,
                                        struct RTCTime *a3) {
    s64 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_020cd01c_inline(a2) >= func_020cd01c_inline(a0)) {
        v2 = func_020cd418(a0, a2);
        v3 = func_020cd01c_inline2(a3);
        v4 = func_020cd01c_inline2(a1);
        v1 = v2 * 0x15180 + (v3 - v4);
    } else {
        v1 = 0;
    }
    return v1;
}

s64 func_020cd01c(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2) {
    s32 v1;
    s16 i;
    s64 v2;
    s64 v3;
    s64 v4;
    s64 v5;
    u8 b0[6];
    struct RTCDate b1;
    struct RTCTime b2;

    OS_GetMacAddress(b0);
    v1 = 1;
    for (i = 0; i < 6; i++) {
        if (b0[i] != a0->mUnk_08[i]) {
            v1 = 0;
            break;
        }
    }
    if (v1 != 0) {
        v2 = func_02080d64();
        v3 = (s64) a0->mUnk_04 << 32 | (u32) a0->mUnk_00;
        b1.mYear = a0->mUnk_13;
        b1.mMonth = a0->mUnk_12;
        b1.mDay = a0->mUnk_11;
        b2.mHour = a0->mUnk_10;
        b2.mMinute = a0->mUnk_0f;
        b2.mSecond = a0->mUnk_0e;
        if (v2 == v3) {
            v4 = func_020cd01c_inline3(&b1, &b2, a1, a2);
        } else {
            v5 = v2 - v3;
            if (v5 < 0) {
                v5 = 0;
            }
            v4 = func_020cd01c_inline3(&b1, &b2, a1, a2);
            v4 -= v5;
            if (v4 < 0) {
                v4 = 0;
            }
        }
    } else {
        func_020cd624_inline(a0, &data_02159e4c, &data_02159e40);
        v4 = func_020cd01c_inline3(&data_02159e4c, &data_02159e40, a1, a2);
    }
    if (v4 <= 0) {
        v4 = 0;
        func_020cd624_inline(a0, a1, a2);
    }
    return v4;
}
