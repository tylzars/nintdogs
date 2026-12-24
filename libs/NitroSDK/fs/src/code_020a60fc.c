#include "code_020a60fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_0210e4ac.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

struct ItemManager *gItemManager;

s32 func_020a6d60(s32 a0) {
    switch (a0) {
        case 0x45:
            return 7;
        default:
            return 1;
    }
}

s32 func_020a6b10(s32 a0) {
    switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
            return 4;
        case 0x35:
        case 0x36:
        case 0x37:
            return 0;
        case 0x38:
        case 0x39:
            return 1;
        case 0x3a:
        case 0x3b:
            return 2;
        case 0x6b:
        case 0x6c:
        case 0x6d:
            return 3;
        case 0x30:
            return 6;
        case 0x31:
            return 7;
        case 0x3e:
        case 0x3f:
            return 8;
        case 0x6e:
            return 9;
        case 0x6f:
            return 0xa;
        case 0x40:
        case 0x41:
        case 0x42:
            return 0xb;
        case 0x43:
        case 0x44:
            return 0xc;
        case 0x4b:
        case 0x4c:
        case 0x4d:
            return 0xd;
        case 0x4e:
            return 0xe;
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
            return 0xf;
        case 0x4f:
            return 0x11;
        case 0x70:
        case 0x71:
            return 0x13;
        case 0x72:
        case 0x73:
        case 0x74:
            return 0x14;
        default:
            if (a0 >= 0x21 && a0 <= 0x2f) {
                return 5;
            }
            if (a0 >= 0x46 && a0 <= 0x4a) {
                return 0x10;
            }
            if (a0 >= 0x50 && a0 <= 0x64) {
                return 0x12;
            }
            return -1;
    }
}

s32 func_020a6990(s32 a0) {
    switch (a0) {
        case 0x1a:
        case 0x3a:
        case 0x3b:
            return 0;
        case 1:
        case 0xa:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x18:
        case 0x32:
        case 0x4d:
            return 2;
        case 9:
        case 0xd:
        case 0x13:
        case 0x1c:
        case 0x43:
        case 0x44:
        case 0x4b:
            return 3;
        case 0x15:
        case 0x16:
        case 0x19:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x2e:
        case 0x40:
        case 0x41:
        case 0x42:
            return 4;
    }
    if (a0 >= 0x21 && a0 <= 0x2f) {
        return 2;
    }
    return 1;
}

void func_020a6920(s32 a0, s32 a1) {
    switch (a1) {
        case 0:
            break;
        case 1:
            func_020a6df8(gItemManager->mUnk_22);
            gItemManager->mUnk_2c = 2;
            break;
        case 3:
            gItemManager->mUnk_2c = 0;
            break;
    }
}

struct ItemManager *func_020a6854(s32 *a0) {
    s16 v1;
    s32 v2;

    gItemManager = func_020038a8(a0, sizeof(struct ItemManager));
    gItemManager->mUnk_00[0] = OS_GetTick();
    v1 = 0;
    v2 = 0;
    do {
        gItemManager->mItems[v1] = (struct ItemObject *) v2;
        v1++;
    } while (v1 < 7);
    gItemManager->mItemCount = v2;
    gItemManager->mUnk_22 = -1;
    gItemManager->mUnk_2c = v2;
    gItemManager->mUnk_24 = v2;
    gItemManager->mUnk_28 = func_020c8b58(a0);
    gItemManager->mUnk_28->mUnk_2c = func_020a6920;
    func_020c8aa0(gItemManager->mUnk_28);
    func_020066f0(8, func_020a5fdc);
    return gItemManager;
}

struct ItemManager **func_020a6818(void) {
    func_020a6610(0);
    func_020c8af0(gItemManager->mUnk_28);
    gItemManager = 0;
    return &gItemManager;
}

void func_020a67f8(struct DogObject *a0) {
    func_020c8a88(gItemManager->mUnk_28, a0);
}

void func_020a67c0(struct ItemObject *a0) {
    struct ItemManager *v1;
    struct ItemManager *v2;

    a0->mItemIndex = gItemManager->mItemCount;
    v1 = gItemManager;
    v1->mItems[v1->mItemCount] = a0;
    v2 = gItemManager;
    v2->mItemCount = v2->mItemCount + 1;
}

struct ItemObject *func_020a66e0(s32 a0) {
    s16 v1;
    struct ItemObject *v3;
    s32 v4;
    s32 v5;

    for (v1 = 0; v1 < 7; v1++) {
        if (v1 < 0 || gItemManager->mItemCount <= v1) {
            v3 = 0;
        } else {
            v3 = gItemManager->mItems[v1];
        }
        if (v3) {
            v4 = v3->mStatus.mState;
            v5 = v4 == 0 || v4 == 2 ? 1 : v3->mStatus.mKind == 0x35 && func_020abb3c(v3) == 0;
            if (v5 == 0) {
                if (a0 == v3->mStatus.mHolderIndex) {
                    return v3;
                }
                if (a0 == v3->mStatus.mSecondHolderIndex) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

static inline struct Unk020a72f0 *func_020a6610_inline(s32 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return (struct Unk020a72f0 *) gItemManager->mItems[a0];
}

void func_020a6610(void) {
    s16 v1;
    struct ItemManager *v2;
    struct Unk020a72f0 *v3;
    u8 v4;
    s16 v5;
    struct ItemManager *v6;
    s32 v7;
    s32 v8;

    for (v1 = 0; v1 < 7; v1++) {
        v3 = func_020a6610_inline(v1);
        if (v3 != 0) {
            func_020a72f0(v3);
        }
    }
    func_02036054();
    if ((s32) func_020c8380(gItemManager->mUnk_28) != 0) {
        gItemManager->mUnk_2c = 3;
    } else {
        gItemManager->mUnk_2c = 0;
    }
    for (v5 = 0; v5 < 7; v5++) {
        gItemManager->mItems[v5] = 0;
    }
    gItemManager->mItemCount = 0;
}

s32 func_020a6598(void) {
    s16 v1;
    struct ItemObject *v3;

    for (v1 = 0; v1 < 7; v1++) {
        if (v1 < 0 || gItemManager->mItemCount <= v1) {
            v3 = 0;
        } else {
            v3 = gItemManager->mItems[v1];
        }
        if (v3 && func_020a73dc(v3) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_020a6518(void) {
    s16 v1;
    struct ItemManager *v2;
    struct ItemObject *v3;

    v1 = 0;
    v2 = gItemManager;
    do {
        v3 = v1 < 0 || v2->mItemCount <= v1 ? 0 : v2->mItems[v1];
        if (v3 && (u16) (s16) (v3->mStatus.mState - 2) <= 1) {
            return 1;
        }
        v1++;
    } while (v1 < 7);
    return 0;
}

s32 func_020a6468(void) {
    s16 v1;
    struct ItemManager *v2;
    struct ItemObject *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = gItemManager;
    do {
        if (v1 < 0 || v2->mItemCount <= v1) {
            v3 = 0;
        } else {
            v3 = v2->mItems[v1];
        }
        if (v3) {
            v4 = v3->mStatus.mState;
            if (v4 == 3 || v4 == 6 || v4 == 8) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                return 1;
            }
        }
        v1++;
    } while (v1 < 7);
    return 0;
}

void func_020a644c(void) {
    func_020c85d0(gItemManager->mUnk_28);
}

s32 func_020a63dc(void) {
    s32 v1;
    s32 v2;
    struct ItemObject *v4;
    void (*v5)(struct ItemObject *);

    for (v1 = 0; v1 < 7; v1 = v2 >> 0x10) {
        if (v1 < 0 || gItemManager->mItemCount <= v1) {
            v4 = 0;
        } else {
            v4 = gItemManager->mItems[v1];
        }
        if (v4 && (v5 = v4->mDisplayCallback) != 0) {
            v5(v4);
        }
        v2 = v1 + 1 << 0x10;
    }
    return v2;
}

static inline u16 func_020a6200_inline(s32 a0) {
    switch (a0) {
        case 0x45:
            return 7;
    }
    return 1;
}

s32 func_020a6200(s32 a0, s32 a1) {
    struct ItemManager *v1;
    struct ItemManager *v2;
    s32 v3;
    struct ItemManager *v4;
    void (*v5)(struct Unk02159e0c *);
    s16 v6;
    u16 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    struct Unk02159e0c *v11;
    struct Unk02159e0c *v12;

    v1 = gItemManager;
    if (v1->mUnk_2c != 0) {
        return 0;
    }
    v1->mUnk_22 = a1;
    v2 = gItemManager;
    v3 = v2->mUnk_22;
    switch (v3) {
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            func_020abb48(v3);
            break;
        case 0x45:
            func_0210ef0c();
            break;
        default:
            v2->mUnk_30 = 0;
            gItemManager->mUnk_34 = 0;
            break;
    }
    v4 = gItemManager;
    v5 = v4->mUnk_30;
    if (v5 != 0) {
        v5(v4->mUnk_28);
    } else {
        v6 = (s16) v4->mUnk_22;
        v7 = func_020a6200_inline(v6);
        v8 = v6 - 0x4f;
        v9 = func_020ff59c(0, v6)->mUnk_0e;
        switch (v8) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
                v10 = 0;
                break;
            default:
                v10 = 1;
                break;
        }
        if (v10 != 0) {
            v11 = gItemManager->mUnk_28;
            func_020c85b4(v11);
            func_020c83b8(v11, v9, v7, 0x218);
            func_020c83b8(v11, 0x5e, v7, 0x88);
            func_020c83a0(v11);
        } else {
            v12 = gItemManager->mUnk_28;
            func_020c85b4(v12);
            func_020c83b8(v12, v9, v7, 0x218);
            func_020c83a0(v12);
        }
    }
    gItemManager->mUnk_2c = 1;
    return 1;
}

s32 func_020a61e0(void) {
    return gItemManager->mUnk_2c == 2;
}

s32 func_020a61c0(void) {
    return gItemManager->mUnk_2c == 0;
}

s32 func_020a60fc(s32 a0) {
    s32 v1;
    s16 v3;
    s32 v2;
    struct ItemObject *v5;
    s32 v6;

    v1 = -1;
    if (gItemManager->mUnk_2c == 2) {
        v2 = -1;
        for (v3 = 0; v3 < 7; v3++) {
            if (v3 < 0 || gItemManager->mItemCount <= v3) {
                v5 = 0;
            } else {
                v5 = gItemManager->mItems[v3];
            }
            if (v5 && a0 == v5->mStatus.mKind) {
                if (func_020a73dc(v5) != 0) {
                    v2 = 0xffff;
                    v1 = v3;
                } else {
                    v6 = v5->mStatus.mPlacedFrames;
                    if (v6 > v2) {
                        v2 = v6;
                        v1 = v3;
                    }
                }
            }
        }
    }
    return v1;
}
