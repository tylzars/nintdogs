#include "main/code_020f30a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "main/code_020cd01c.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "main/code_020cad58.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "registers.h"
#include "wide_string_functions.h"

s16 data_02159ebc;

void func_020f3c80(struct KeepState *a0) {
    if (a0->mEnabled != 0) {
        a0->mTouchEnabled = 1;
        a0->mItemIconPending = 0;
        a0->mPrevItemIconVisible = 0;
    }
}

void func_020f3c6c(struct KeepState *a0) {
    if (a0->mEnabled != 0) {
        a0->mBackButtonVisible = 0;
    }
}

static inline s32 func_020f3abc_inline(s32 a0, s32 a1) {
    if (a0 != 0) {
        if (a1 != 0) {
            return 2;
        }
        return 0;
    }
    return 0;
}

static inline s32 func_020f3abc_inline2(s32 a0) {
    s32 v1 = 0;

    switch (a0) {
        case 0xa:
            if (data_02159e94->mUnk_7c == 0x4f) {
                v1 = 1;
            }
            break;
    }
    return v1;
}

void func_020f3abc(struct KeepState *a0) {
    s32 v3;
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    struct Console *v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    v3 = a0->mTouchOnMain;
    if (func_020eefc0() != 0) {
        v4 = func_020a5d54() != -1;
        v5 = func_02044878();
        v6 = data_02159eb4;
        if (v6->mMode != 4) {
            if (v3 != 0) {
                if (v4 != 0) {
                    if (v5 != 0) {
                        v1 = 2;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            } else {
                v7 = v6->mScene;
                if (v7 != 3 && func_020f3abc_inline2(v7) == 0) {
                    v2 = 0;
                } else {
                    v2 = func_020f3abc_inline(v4, v5);
                }
            }
        }
    }
    switch (v1) {
        case 0:
            func_02102c14(1, 0x1e, 0);
            break;
        case 1:
            func_02102c14(1, 0x1e, 0);
            break;
        case 2:
            func_02102c14(1, 0x1e, 1);
            break;
        case 3:
            func_02102c14(1, 0x1e, 1);
            break;
    }
    switch (v2) {
        case 0:
            func_02102c14(3, 0x1e, 0);
            break;
        case 1:
            func_02102c14(3, 0x1e, 0);
            break;
        case 2:
            func_02102c14(3, 0x1e, 1);
            break;
        case 3:
            func_02102c14(3, 0x1e, 1);
            break;
    }
    a0->mUnk_5c = v1;
    a0->mUnk_60 = v2;
}

void func_020f39a4(struct KeepState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020ce674 b0;

    v1 = 0;
    v2 = v1;
    func_020cefd4(&b0);
    if (b0.mUnk_28 != 0) {
        if (func_020c0e08() != 0 || func_020c186c() != 0) {
            if (a0->mUnk_48 == 0) {
                a0->mUnk_4c = 0x78;
            }
            data_02159ebc = 0x258;
            if (func_020cec94() == 1) {
                func_020f4e30();
            }
        }
        v3 = data_02159ebc;
        if (v3 > 0) {
            data_02159ebc = v3 - 1;
            a0->mUnk_48 = 1;
        } else {
            a0->mUnk_48 = 0;
        }
        v1 = a0->mTouchOnMain;
        a0->mUnk_4c = a0->mUnk_4c - 1;
        v2 = v1 == 0 ? 1 : 0;
        v4 = a0->mUnk_4c;
        if (v4 < 0) {
            if (a0->mUnk_48 != 0) {
                a0->mUnk_4c = 0x78;
            } else {
                a0->mUnk_4c = 0;
            }
            v2 = v1 = 0;
        } else if (v4 <= 0xf) {
            v2 = v1 = 0;
        }
    }
    func_02102c14(3, 0x23, v1);
    func_02102c14(1, 0x23, v2);
}

void func_020f389c(s32 a0, struct KeepState *a1, s16 a2, s16 a3) {
    s32 v2;
    s32 v1;
    s32 v3;

    if (a0 == 1) {
        v1 = a1->mMainBackSlide.mState;
    } else if (a0 == 3) {
        v1 = a1->mSubBackSlide.mState;
    }
    v2 = a1->mBackButtonVisible;
    if (v2 == 0) {
        return;
    }
    if (v1 != 3) {
        return;
    }
    v3 = a1->mBackButtonBlocked;
    if (v3 != 0) {
        return;
    }
    if (a1->mTouchEnabled != 0) {
        if (a1->mUseAltBackButton != 0) {
            func_020f4dc0();
        } else {
            func_020f4dd0();
        }
    }
    if (a0 == 1) {
        if (func_02107e14(&a1->mMainBackButton, a2, a3) != 0) {
            data_02159eb4->mKeepPress = 1;
        }
    } else if (a0 == 3 && func_02107e14(&a1->mSubBackButton, a2, a3) != 0) {
        data_02159eb4->mKeepPress = 1;
    }
    a1->mTouchEnabled = 0;
}

void func_020f3568(struct KeepState *a0) {
    s16 v2;
    s16 v3;
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    data_02159eb4->mKeepPress = v1;
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    v2 = (s16) (s32) gTouchState.mX;
    v3 = (s16) (s32) gTouchState.mY;
    if (a0->mTouchOnMain != 0) {
        v6 = func_021027bc(1, v2, v3);
        v7 = v1;
        if (func_021027bc(1, v2, v3) != 0) {
            v7 = 1;
        }
        switch (v6) {
            case 0:
                func_020f389c(1, a0, v2, v3);
                break;
            case 1:
                if (a0->mOtherButtonsHidden == 0 && func_020dc654() != 0) {
                    if (a0->mItemIconVisible != 0) {
                        func_020f4f64(0x23);
                    } else {
                        func_020f4f64(0x24);
                    }
                    data_02159eb4->mKeepPress = 2;
                    data_02159eb4->mKeepPressDone = 2;
                }
                break;
            case 2:
                if (a0->mUnk_5c != 0 && func_020eefc0() != 0 && func_02107e14(&a0->mUnk_15c, v2, v3) != 0) {
                    func_020f4f64(0x29);
                    data_02159eb4->mTouchBlocked = 1;
                }
                break;
            case 3:
                if (a0->mOtherButtonsHidden == 0 && func_02107e14(&a0->mUnk_120, v2, v3) != 0) {
                    func_020f4d90();
                    a0->mTouchEnabled = 0;
                    data_02159eb4->mKeepPress = 4;
                }
                break;
            default:
                v1 = 1;
                break;
        }
        if (v1 == 0) {
            return;
        }
        if (v7 == 0) {
            return;
        }
        data_02159eb4->mKeepPress = 5;
        return;
    }
    v4 = func_021027bc(3, v2, v3);
    v5 = 0;
    if (func_021027bc(3, v2, v3) != 0) {
        v5 = 1;
    }
    switch (v4) {
        case 0:
            func_020f389c(3, a0, v2, v3);
            break;
        case 2:
            if (a0->mUnk_60 != 0 && func_020eefc0() != 0 && func_02107e14(&a0->mUnk_15c, v2, v3) != 0) {
                func_020f4f64(0x29);
                data_02159eb4->mTouchBlocked = 1;
            }
            break;
        case 3:
            if (a0->mOtherButtonsHidden == 0 && func_02107e14(&a0->mUnk_e4, v2, v3) != 0) {
                func_020f4d90();
                a0->mTouchEnabled = 0;
                data_02159eb4->mKeepPress = 4;
            }
            break;
        default:
            v1 = 1;
            break;
    }
    if (v1 == 0) {
        return;
    }
    if (v5 == 0) {
        return;
    }
    data_02159eb4->mKeepPress = 5;
}

void func_020f34fc(struct KeepState *a0) {
    struct KeepState *v1;

    v1 = a0;
    v1->mTouchOnMain = (reg_GX_POWCNT & 0x8000) >> 15 == 0 ? 1 : 0;
    if (v1->mTouchOnMain != v1->mPrevTouchOnMain) {
        v1->mPrevTouchOnMain = v1->mTouchOnMain;
        v1->mTouchOnMainChanged = 1;
    } else {
        v1->mTouchOnMainChanged = 0;
    }
    if (v1->mEnabled == 0) {
        return;
    }
    func_020f3414(v1);
}

void func_020f3414(struct KeepState *a0) {
    func_020f45a8(a0);
    func_020f48ec(a0);
    func_020f3abc(a0);
    func_020f39a4(a0);
    if (a0->mTouchEnabled != 0) {
        func_020f3568(a0);
    }
    func_020f49e0(a0);
    func_02107f2c(&a0->mSubBackSlide, 1);
    func_02107f2c(&a0->mMainBackSlide, 1);
    func_02107f2c(&a0->mUnk_1d8, 0);
    func_02107f2c(&a0->mUnk_1f8, 0);
    if (a0->mBlinkEnabled == 0) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x21c) = a0->mBlinkFrames + 1;
    if (a0->mBlinkFrames >= 0x3c) {
        a0->mBlinkFrames = 0;
        func_020f4d30();
    }
    if (a0->mBlinkFrames < 0x1e) {
        func_02102c14(a0->mBlinkLayer, a0->mBlinkCell, 1);
        return;
    }
    func_02102c14(a0->mBlinkLayer, a0->mBlinkCell, 0);
}

void func_020f335c(s32 a0) {
    s32 v4;
    s32 v3;
    struct KeepState *v2;
    s32 v1;

    v1 = 0;
    v2 = &data_02159eb4->mKeep;
    v2->mBlinkKind = a0;
    v2->mBlinkFrames = v1;
    v3 = 3;
    v4 = 0xffff;
    if (a0 != 1) {
        if (a0 == 2) {
            v1 = 1;
            v3 = 1;
            v4 = 0x24;
        }
    } else {
        v1 = 1;
        v4 = 0x25;
    }
    v2->mBlinkEnabled = v1;
    v2->mBlinkLayer = v3;
    v2->mBlinkCell = v4;
    func_02102c14(3, 0x24, 0);
    func_02102c14(1, 0x24, 0);
    func_02102c14(3, 0x25, 0);
    func_02102c14(1, 0x25, 0);
}

static inline s32 func_020f30a4_inline(struct Unk02085e88 *a0, u16 a1) {
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v3;
    s32 v5;
    u16 v6;
    s32 v7;
    u16 *v8;

    v1 = 0;
    v2 = 0;
    for (; v2 < a0->mUnk_1a; v2++) {
        if (a0->mUnk_08[v2].mUnk_00 <= a1 && a1 <= a0->mUnk_08[v2].mUnk_02) {
            return v1 + a1 - a0->mUnk_08[v2].mUnk_00;
        }
        v1 += a0->mUnk_08[v2].mUnk_02 - a0->mUnk_08[v2].mUnk_00 + 1;
    }
    v6 = v1;
    v7 = a0->mUnk_12;
    v8 = a0->mUnk_04;
    v3 = a0->mUnk_18 - 1;
    v4 = 0;
    while (v4 <= v3) {
        v5 = v4 + (v3 - v4 >> 1);
        if (v8[v5] > a1) {
            v3 = v5 - 1;
        } else if (v8[v5] < a1) {
            v4 = v5 + 1;
        } else {
            v7 = v6 + v5;
            break;
        }
    }
    return v7;
}

void func_020f30a4(struct Unk02085e88 *a0, struct Unk02086528 *a1, struct Unk020861a4Z a2, struct Unk020861a4Z a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8) {
    u16 v7;
    s32 v6;
    s32 v1;
    s32 b20;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v2;

    v1 = func_02085ef8(a0, a6, a4);
    v2 = func_02085ecc(a0, a6, a5);
    v3 = func_020866b4(a2, v1);
    v4 = func_0208666c(a3, v2);
    v5 = a2.mUnk_00_14;
    switch (v5) {
        case 1:
            v3 += (v1 + 1) / 2;
            break;
        case 2:
            v3 += v1;
            break;
    }
    v6 = v3;
    func_02085f54(a0, a6, &b20, a4);
    switch (v5) {
        case 1:
            v3 -= (b20 + 1) / 2;
            break;
        case 2:
            v3 -= b20;
            break;
    }
    if (*a6 == 0) {
        return;
    }
    do {
        a8--;
        if (*a6 == 0xa) {
            v3 = v6;
            func_02085f54(a0, a6 + 1, &b20, a4);
            switch (v5) {
                case 1:
                    v3 = v6 - (b20 + 1) / 2;
                    break;
                case 2:
                    v3 = v6 - b20;
                    break;
            }
            v4 += a0->mUnk_17 + a5;
        } else if (*a6 != 0xd) {
            v7 = func_020f30a4_inline(a0, *a6);
            if (a8 == 0) {
                func_020861e0(a0, a1, v3 - a0->mUnk_0c[v7].mUnk_00, v4, v7, a7);
            }
            v3 += a4 + a0->mUnk_0c[v7].mUnk_01;
        }
    } while (*++a6 != 0);
}
