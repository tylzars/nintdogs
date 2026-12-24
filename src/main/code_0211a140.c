#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02118a30.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "main/data_02131ad8.h"
#include "main/data_02131b24.h"

const struct Unk02131814 data_02131814[4] = {{0x32, 0x14, 5}, {0x23, 0x14, 5}, {0x14, 0x14, 5}, {0, 0, 0}};

static inline u16 func_0211a1f8_inline(u32 a0, s32 a1) {
    return (u32) (a1 * (u16) (a0 * 0x10dcd + 1)) >> 0x10;
}

struct ItemPickEntry *func_0211a1f8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u16 v5;
    s32 v6;
    s32 v3;
    s32 v8;
    s32 v9;

    v1 = OS_GetTick();
    v2 = 0;
    if (a1 != 0) {
        if (a0 < 0x12c) {
            v3 = 0;
        }
        if (a0 >= 0x12c && a0 < 0x1388) {
            v3 = 1;
        }
        if (a0 >= 0x1388) {
            v3 = 2;
        }
    } else {
        if (a0 < 0x12c) {
            v3 = 3;
        }
        if (a0 >= 0x12c && a0 < 0x1388) {
            v3 = 4;
        }
        if (a0 >= 0x1388) {
            v3 = 5;
        }
    }
    v5 = func_0211a1f8_inline(v1, gItemPickTotals[a2].mUnk_00[v3]);
    for (v6 = 0; v6 < gItemPickCount.mUnk_00; v6++) {
        v8 = gItemPickEntries[v6].mTiers[v3];
        switch (v8) {
            case 0:
                v2 += data_02131814[a2].mUnk_00;
                break;
            case 1:
                v2 += data_02131814[a2].mUnk_01;
                break;
            case 2:
                v2 += data_02131814[a2].mUnk_02;
                break;
            case 9:
                v2 += data_02131814[a2].mUnk_00;
                break;
            case 0xa:
                v2 += data_02131814[a2].mUnk_01;
                break;
            case 0xb:
                v2 += data_02131814[a2].mUnk_02;
                break;
        }
        if (v5 < v2) {
            v9 = gItemPickEntries[v6].mKind;
            if (((v9 == 0 && gItemPickEntries[v6].mId == 0x1c) || (v9 == 1 && gItemPickEntries[v6].mId == 0x34) ||
                 (v9 == 1 && gItemPickEntries[v6].mId == 0x35)) &&
                func_020ce8c4() < 0x4e20) {
                return (struct ItemPickEntry *) gItemPickEntries;
            }
            return (struct ItemPickEntry *) &gItemPickEntries[v6];
        }
    }
    return 0;
}

struct Unk0214a3d0 *func_0211a1e4(s32 a0) {
    return &data_0214a3d0[a0];
}

void func_0211a140(s32 a0, struct ItemObject *a1) {
    struct Unk0214a3d0 *v1;
    s16 v2;
    s32 v4;

    v1 = &data_0214a3d0[a0];
    a1->mRadius = v1->mUnk_1c;
    a1->mHalfExtents = v1->mUnk_20;
    a1->mHitRadius = v1->mUnk_1c;
    v2 = 0;
    a1->mGripLength = v1->mUnk_2c;
    a1->mGripThickness = v1->mUnk_14;
    a1->mStatus.mShadowScale = v1->mUnk_18;
    a1->mUprightAxis = v1->mUnk_60;
    a1->mGripOffsetKind = v1->mUnk_64;
    a1->mHoldKind = v1->mUnk_68;
    do {
        v4 = v1->mUnk_30[v2];
        a1->mFaceWeights[v2] = v4;
        v2++;
    } while (v2 < 6);
}
