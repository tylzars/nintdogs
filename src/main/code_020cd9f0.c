#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"

void func_020ce1a0(struct Unk020cd6bc *a0, s32 a1, s32 a2, u8 *a3) {
    s16 v1;

    v1 = 0;
    do {
        if (*a3 != a0->mUnk_08[v1]) {
            return;
        }
        v1++;
        a3++;
    } while (v1 < 6);
}

void func_020ce174(void *a0) {
    MIi_CpuCopy16(data_02159e38->mMainData->mWalkData, a0, 0x44);
}

struct Unk020ce154B *func_020ce154(s32 a0) {
    return &data_02159e38->mMainData->mUnk_b8[a0];
}

void func_020ce118(void *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mMainData;
    MIi_CpuCopy16(a0, v1->mWalkData, 0x44);
    v1->mDirtyFlags = v1->mDirtyFlags | 1;
}

void func_020ce0e8(struct Unk02154228 *a0) {
    MIi_CpuCopy16(&data_02159e38->mUnk_14dc->mUnk_04, a0, 0x4e38);
}

void func_020ce0a8(struct Unk02154228 *a0) {
    struct Unk020ce0a8 *v1;

    v1 = data_02159e38->mUnk_14dc;
    MIi_CpuCopy16(a0, &v1->mUnk_04, 0x4e38);
    v1->mDirtyFlags = v1->mDirtyFlags | 1;
}

struct Unk020cf098 *func_020ce084(s32 a0) {
    struct Unk020cdfd4Z *v1;

    v1 = data_02159e38->mUnk_14e4[(s16) a0].mBuffers[0];
    return &v1->mUnk_04;
}

void func_020ce03c(struct Unk020cf098 *a0, s32 a1) {
    struct Unk020cdfd4Z *v1;

    v1 = data_02159e38->mUnk_14e4[(s16) a1].mBuffers[0];
    MIi_CpuCopy16(a0, &v1->mUnk_04, 0x85c);
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

void func_020cdfd4(s32 a0) {
    struct Unk020cdfd4Z *v1;
    volatile u16 b0;

    v1 = data_02159e38->mUnk_14e4[(s16) a0].mBuffers[0];
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_04, 0x85c);
    v1->mUnk_04.mUnk_00 = 0xffff;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

s32 func_020cdf80(void) {
    s16 v1;
    s16 v3;
    struct Unk020cdfd4Z *v4;

    v1 = 0;
    for (v3 = 0; v3 < 5; v3++) {
        v4 = data_02159e38->mUnk_14e4[v3].mBuffers[0];
        if (v4->mUnk_04.mUnk_00 != 0xffff) {
            v1++;
        }
    }
    return v1;
}

s32 func_020cdf30(void) {
    s32 v1;
    s16 v2;
    struct Unk020cdfd4Z *v3;

    v1 = -1;
    for (v2 = 0; v2 < 5; v2++) {
        v3 = data_02159e38->mUnk_14e4[v2].mBuffers[0];
        if (v3->mUnk_04.mUnk_00 == 0xffff) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

void func_020cdee8(struct FriendDog *a0, struct Unk020cf098 *a1) {
    a0->mBreed = a1->mUnk_00;
    a0->mVariant = a1->mUnk_02;
    a0->mMarkKind = a1->mUnk_03;
    MIi_CpuCopy16(a1->mUnk_78, a0->mName, 0x10);
}

static inline void func_020cd9f0_inline3(u8 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    a0[5] = a1->mYear;
    a0[4] = a1->mMonth;
    a0[3] = a1->mDay;
    a0[2] = a2->mHour;
    a0[1] = a2->mMinute;
    a0[0] = a2->mSecond;
}

static inline void func_020cd9f0_inline(struct FriendProfile *a0, struct FriendProfile *a1) {
    s16 v1;

    if (a0->mUnk_00.mUnk_00.mUnk_00 == a1->mUnk_00.mUnk_00.mUnk_00 &&
        a0->mUnk_00.mUnk_00.mUnk_04 == a1->mUnk_00.mUnk_00.mUnk_04) {
        a0->mUnk_00 = a1->mUnk_00;
        if (a0->mUnk_5c < 0x63) {
            a0->mUnk_5c++;
        }
    } else {
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_5c = 1;
    }
    a0->mUnk_5e = 0;
    func_020cd9f0_inline3(a0->mUnk_60, &data_0214d750->mUnk_1c, &data_0214d750->mUnk_2c);
    a0->mUnk_60[6] = 0;
    a0->mUnk_60[7] = 0;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_68[v1] = a1->mUnk_68[v1];
    }
}

static inline s32 func_020cd9f0_inline2(struct FriendProfile *a0) {
    s32 v1;

    v1 = 1;
    if (a0->mUnk_00.mUnk_00.mUnk_00 == 0 && a0->mUnk_00.mUnk_00.mUnk_04 == 0) {
        v1 = 0;
    }
    return v1;
}

void func_020cd9f0(struct FriendProfile *a0) {
    s16 v1;
    s16 v4;
    s16 v2;
    struct Unk020cd974 *v3;
    s16 v6;
    struct FriendProfile *v5;
    struct FriendProfile *v7;
    struct Unk020d0668 b4;

    v1 = -1;
    v2 = -1;
    v3 = data_02159e38->mRecordData;
    v5 = a0;
    v6 = -1;
    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    for (v4 = 0; v4 < 0x32; v4++) {
        v7 = &v3->mRecords[v4];
        if (func_020cd9f0_inline2(v7) != 0) {
            if (v5->mUnk_00.mUnk_00.mUnk_00 == v7->mUnk_00.mUnk_00.mUnk_00 &&
                v5->mUnk_00.mUnk_00.mUnk_04 == v7->mUnk_00.mUnk_00.mUnk_04) {
                v1 = v4;
                break;
            }
            if ((b4.mUnk_00 == 0 && b4.mUnk_04 == 0) || func_020d058c((struct Unk020d0668 *) v7->mUnk_60, &b4) != 0) {
                v6 = v4;
                b4 = *(struct Unk020d0668 *) v7->mUnk_60;
            }
        } else if (v2 < 0) {
            v2 = v4;
        }
    }
    if (v1 >= 0) {
        v7 = &v3->mRecords[v1];
        func_020cd9f0_inline(v7, v5);
    } else if (v2 >= 0) {
        v7 = &v3->mRecords[v2];
        func_020cd9f0_inline(v7, v5);
    } else {
        v7 = &v3->mRecords[v6];
        func_020cd9f0_inline(v7, v5);
    }
    v3->mDirtyFlags |= 1;
}
