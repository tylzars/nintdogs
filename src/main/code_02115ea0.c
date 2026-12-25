#include "main/code_02115ea0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02070c3c.h"
#include "code_02085d7c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "main/code_020d21e4.h"
#include "main/code_020f8f04.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/data_021317a8.h"
#include "sin_cos_table.h"

static inline s32 func_02115ea0_inline(void) {
    return gMessageWindow->mState != 0 && gMessageWindow->mUnk_74 != 0;
}

static inline void func_02115ea0_inline2(struct ItemObject *a0) {
    struct Unk02116be0 *v1 = a0->mWork;
    s32 v2 = data_02154350.mUnk_3c >> 8;
    u16 v3;

    if (v2 != -1) {
        v3 = v2 * 0x11c7 / v1->mUnk_08 + 0xeef;
        if (v3 > 0x20b6) {
            v3 = 0x20b6;
        }
        v1->mUnk_1c = v3;
    }
}

static inline void func_02115ea0_inline3(struct ItemObject *a0) {
    struct Unk02116be0 *v1 = a0->mWork;
    s32 v2;

    if (v1->mUnk_00 == 0 || v1->mUnk_00 == 3) {
        v2 = data_02154350.mUnk_3c >> 8;
        if (v1->mUnk_1c > 0x17d2 && v2 == -1) {
            func_0208c4fc();
        }
    }
}

static inline s32 func_02115ea0_inline4(struct ItemObject *a0, s32 x, s32 y, s32 a3, s32 *a4, s32 *a5) {
    struct Unk02116be0 *v1 = a0->mWork;
    s32 i = v1->mUnk_1c >> 4 << 1;
    s32 v5 = FX_SinCosTable_[i];
    s32 v2 = FX_SinCosTable_[i + 1];
    s32 v4 = v1->mUnk_24;
    s32 v3 = v1->mUnk_20;
    s32 v6 = (data_021317ac.mUnk_02 - data_021317b4.mUnk_02) << 12;
    s32 v7 = (data_021317ac.mUnk_03 - data_021317b4.mUnk_03) << 12;
    s32 v8 = v2 * v3 - v5 * v4 + v6 - x;
    s32 v9 = v5 * v3 + v2 * v4 + v7 - y;

    *a4 = v6;
    *a5 = v7;
    return MUL_FIXED12_ROUNDED_S64(v8, v8) + MUL_FIXED12_ROUNDED_S64(v9, v9) < a3;
}

static inline s32 func_02115ea0_inline5(s32 x, s32 y, s32 *a2, s32 *a3) {
    s32 v2 = (data_021317ac.mUnk_00 - data_021317b4.mUnk_00) << 12;
    s32 v3 = (data_021317ac.mUnk_01 - data_021317b4.mUnk_01) << 12;
    s32 v4 = v2 - x;
    s32 v5 = v3 - y;
    s32 v1 = MUL_FIXED12_ROUNDED_S64(v4, v4) + MUL_FIXED12_ROUNDED_S64(v5, v5);

    *a2 = v2;
    *a3 = v3;
    if (v1 >= 0x24000 && v1 <= 0x15f9000) {
        return 1;
    }
    return 0;
}

static inline s32 func_02115ea0_inline6(struct ItemObject *a0, s32 x, s32 y, s32 a3) {
    struct Unk02116be0 *v1 = a0->mWork;
    s32 v3 = v1->mUnk_40 * a3 >> 1;
    s32 v2 = v1->mUnk_44 * a3 >> 1;
    s32 v4 = v1->mUnk_38 + ((v1->mUnk_40 - 6) >> 1) - x;
    s32 v5 = v1->mUnk_2c + (v1->mUnk_3c + ((v1->mUnk_44 - 2) >> 1)) - y;

    if (v4 >= -v3 && v4 <= v3 && v5 >= -v2 && v5 <= v2) {
        return 1;
    }
    return 0;
}

void func_02115ea0(struct ItemObject *a0) {
    struct Unk0203b934_108 *v1;
    struct Unk02116be0 *v2;
    s32 x;
    s32 y;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v11;
    s32 v12;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_02044980(a0->mStatus.mUnk_10);
    v2 = a0->mWork;
    if (gConsole->mKeepPress == 1 || gConsole->mKeepPress == 4) {
        v2->mUnk_5c = 1;
        if (a0->mStatus.mKind == 0x64) {
            CloseMessageWindow();
        }
    }
    if (a0->mStatus.mKind == 0x64) {
        if (gMessageWindow->mState == 2 && func_02115ea0_inline()) {
            SetKeepTouchEnabled(1);
        } else {
            SetKeepTouchEnabled(0);
        }
    }
    if (!v1) {
        return;
    }
    x = 0;
    y = 0;
    a0->mMotion.mPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
    if (data_02159e94->mUnk_82.mFlags & 1) {
        x = (data_02159e94->mUnk_86 + 0x7f) << 12;
        y = (0x60 - data_02159e94->mUnk_88) << 12;
    }
    if (v2->mUnk_00 != 2) {
        if (v2->mUnk_1c > 0xb6) {
            v2->mUnk_0c += v2->mUnk_0e;
            if (v2->mUnk_18 == 0) {
                func_0208b9c8(&a0->mSound, 0);
            }
            v2->mUnk_18 = 1;
        } else {
            if (v2->mUnk_18 != 0) {
                func_0208b9c8(&a0->mSound, 1);
            }
            v2->mUnk_18 = 0;
        }
    }
    if (v2->mUnk_00 != 1 && v2->mUnk_00 != 2) {
        func_02115ea0_inline2(a0);
    }
    if (v2->mUnk_00 != 1 && v2->mUnk_1c < 0xeef) {
        if (v2->mUnk_1c >= 0xaab) {
            v2->mUnk_1c += 0x5b;
            func_02116d70(a0);
        } else {
            v3 = v2->mUnk_1c - 0xb6;
            if (v3 < 0) {
                v3 = 0;
            }
            v2->mUnk_1c = v3;
        }
    }
    if (a0->mStatus.mKind == 0x64) {
        if (v2->mUnk_1c >= 0xeef && v2->mUnk_1c <= 0x20b6 && v2->mUnk_00 != 1 && data_02154350.mUnk_3c >> 8 != -1) {
            v2->mUnk_50++;
            if (v2->mUnk_50 > 0x1e) {
                v2->mUnk_50 = 0;
                if (v2->mUnk_a4[3].mVisible != 0) {
                    v2->mUnk_a4[3].mVisible = 0;
                    v2->mUnk_a4[4].mVisible = 0;
                    v2->mUnk_a4[5].mVisible = 1;
                    v2->mUnk_a4[6].mVisible = 1;
                } else {
                    v2->mUnk_a4[3].mVisible = 1;
                    v2->mUnk_a4[4].mVisible = 1;
                    v2->mUnk_a4[5].mVisible = 0;
                    v2->mUnk_a4[6].mVisible = 0;
                }
            }
        } else {
            v2->mUnk_a4[3].mVisible = 1;
            v2->mUnk_a4[4].mVisible = 1;
            v2->mUnk_a4[5].mVisible = 0;
            v2->mUnk_a4[6].mVisible = 0;
            v2->mUnk_50 = 0;
        }
    }
    func_02115ea0_inline3(a0);
    switch (v2->mUnk_00) {
        case 0:
            if ((data_02159e94->mUnk_82.mFlags & 1) && func_02115ea0_inline4(a0, x, y, 0x240000, &v9, &v10)) {
                v2->mUnk_28 = v2->mUnk_1c;
                v2->mUnk_2a = FX_Atan2Idx(y - v10, x - v9);
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 1;
                if (v2->mUnk_54 != 0) {
                    func_0208c550(1);
                    v2->mUnk_58 = 1;
                } else {
                    func_02088f38();
                }
            } else if ((data_02159e94->mUnk_82.mFlags & 1) && func_02115ea0_inline5(x, y, &v9, &v10)) {
                v2->mUnk_28 = v2->mUnk_1c;
                v2->mUnk_10 = v2->mUnk_0c;
                v2->mUnk_12 = FX_Atan2Idx(y - v10, x - v9);
                v2->mUnk_14 = 0;
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 2;
                if (v2->mUnk_54 != 0) {
                    func_0208c550(1);
                    v2->mUnk_58 = 1;
                } else {
                    func_02088f38();
                }
            } else if ((data_02159e94->mUnk_82.mFlags & 1) && func_02115ea0_inline6(a0, x >> 12, y >> 12, 1)) {
                v2->mUnk_48 = v2->mUnk_2c;
                v2->mUnk_4c = x >> 12;
                v2->mUnk_4e = y >> 12;
                v2->mUnk_00 = 3;
            }
            if (a0->mStatus.mKind != 0x64) {
                return;
            }
            if (!(data_02159e94->mUnk_82.mFlags & 2)) {
                return;
            }
            if (v2->mUnk_5c != 0) {
                return;
            }
            if (v2->mUnk_1c != 0) {
                return;
            }
            v4 = RectTableFindContaining(v2->mUnk_60, data_02159e94->mUnk_86 + 0x80, 0x60 - data_02159e94->mUnk_88);
            if (gMessageWindow->mState != 2 || !func_02115ea0_inline()) {
                v4 = -1;
            }
            if (v2->mUnk_1c >= 0xeef && v2->mUnk_1c <= 0x20b6) {
                v4 = -1;
            }
            if (v4 == 0) {
                v2->mUnk_54 = 0;
                v2->mUnk_a4[8].mVisible = 0;
                v2->mUnk_a4[9].mVisible = 1;
                func_0208b9c8(&a0->mSound, 0xd);
            }
            if (v4 == 1) {
                v2->mUnk_54 = 1;
                v2->mUnk_a4[8].mVisible = 1;
                v2->mUnk_a4[9].mVisible = 0;
                func_0208b9c8(&a0->mSound, 0xc);
            }
            if (v4 != 2) {
                return;
            }
            OpenMessageWindow(2, 0xdac, 0, 0, 0);
            v2->mUnk_00 = 4;
            v2->mUnk_a4[8].mVisible = 1;
            v2->mUnk_a4[9].mVisible = 1;
            v2->mUnk_a4[10].mVisible = 0;
            func_0208b9c8(&a0->mSound, 0xe);
            return;
        case 1:
            if (!(data_02159e94->mUnk_82.mFlags & 1)) {
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 0;
            } else if (func_02115ea0_inline4(a0, x, y, 0xe10000, &v9, &v10)) {
                v11 = x - v9;
                v12 = y - v10;
                if (v11 != 0 || v12 != 0) {
                    v3 = v2->mUnk_28 + (FX_Atan2Idx(v12, v11) - v2->mUnk_2a);
                    if (v3 < 0) {
                        v3 = 0;
                    }
                    if (v3 > 0x20b6) {
                        v3 = 0x20b6;
                    }
                    v2->mUnk_1c = v3;
                }
            } else {
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 0;
            }
            if (v2->mUnk_00 != 0) {
                return;
            }
            func_02116d70(a0);
            return;
        case 2:
            if (!(data_02159e94->mUnk_82.mFlags & 1)) {
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 0;
                func_02116d70(a0);
                v2->mUnk_14 = 0;
                return;
            }
            if (func_02115ea0_inline5(x, y, &v9, &v10)) {
                v11 = x - v9;
                v12 = y - v10;
                if (v11 == 0 && v12 == 0) {
                    return;
                }
                v7 = v2->mUnk_10 + (FX_Atan2Idx(v12, v11) - v2->mUnk_12);
                v5 = (s16) (v7 - v2->mUnk_0c);
                v2->mUnk_14 += v5;
                if (v2->mUnk_14 > 0x200000) {
                    v2->mUnk_14 = 0x200000;
                }
                if (v2->mUnk_14 < -0x200000) {
                    v2->mUnk_14 = -0x200000;
                }
                if (v2->mUnk_1c >= 0xeef) {
                    v2->mUnk_1c = v2->mUnk_28 + (v2->mUnk_14 >> 8);
                    if (v2->mUnk_1c > 0x20b6) {
                        v2->mUnk_1c = 0x20b6;
                        v2->mUnk_14 = (0x20b6 - v2->mUnk_28) << 8;
                    }
                    if (v2->mUnk_1c < 0xeef) {
                        v2->mUnk_1c = 0xeef;
                        v2->mUnk_14 = (0xeef - v2->mUnk_28) << 8;
                    }
                }
                if ((v5 > 0 ? v5 : -v5) > 0x200) {
                    if (v2->mUnk_1c >= 0xeef && v2->mUnk_1c <= 0x20b6) {
                        func_0208c3e0(v5, 1);
                    } else {
                        func_0208c3e0(v5, 0);
                    }
                }
                v2->mUnk_0c = v7;
                return;
            }
            v2->mUnk_02 = v2->mUnk_00;
            v2->mUnk_00 = 0;
            func_02116d70(a0);
            return;
        case 3:
            if (!(data_02159e94->mUnk_82.mFlags & 1)) {
                v2->mUnk_02 = v2->mUnk_00;
                v2->mUnk_00 = 0;
                func_0208c67c(0);
                return;
            }
            if (func_02115ea0_inline6(a0, x >> 12, y >> 12, 4)) {
                v6 = v2->mUnk_2c;
                v2->mUnk_2c = v2->mUnk_48 + ((y >> 12) - v2->mUnk_4e);
                if ((v2->mUnk_2c > 0 ? v2->mUnk_2c : -v2->mUnk_2c) <= 4) {
                    v2->mUnk_2c = 0;
                    if (v6 != 0) {
                        func_0208b9c8(&a0->mSound, 2);
                    }
                }
                if (v2->mUnk_2c < v2->mUnk_34) {
                    v2->mUnk_2c = v2->mUnk_34;
                }
                if (v2->mUnk_2c == v2->mUnk_34 && v6 != v2->mUnk_34) {
                    func_0208b9c8(&a0->mSound, 2);
                }
                if (v2->mUnk_2c > v2->mUnk_30) {
                    v2->mUnk_2c = v2->mUnk_30;
                }
                if (v2->mUnk_2c == v2->mUnk_30 && v6 != v2->mUnk_30) {
                    func_0208b9c8(&a0->mSound, 2);
                }
                v2->mUnk_a4[0].mShiftY = v2->mUnk_2c;
                v8 = -v2->mUnk_2c * 100 / ((v2->mUnk_30 - v2->mUnk_34) >> 1);
                if (v8 < -100) {
                    v8 = -100;
                }
                if (v8 > 100) {
                    v8 = 100;
                }
                data_02154350.mUnk_32 = v8;
                v2->mUnk_0e = (v8 + 0x100) * 0x400 / 0x100;
                func_0208c67c(v2->mUnk_4c - (x >> 12));
                return;
            }
            v2->mUnk_02 = v2->mUnk_00;
            v2->mUnk_00 = 0;
            return;
        case 4:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (gMessageWindow->mChoice == 0) {
                func_02088ee4();
            }
            v2->mUnk_a4[10].mVisible = 1;
            if (v2->mUnk_54 != 0) {
                v2->mUnk_a4[8].mVisible = 1;
                v2->mUnk_a4[9].mVisible = 0;
            } else {
                v2->mUnk_a4[8].mVisible = 0;
                v2->mUnk_a4[9].mVisible = 1;
            }
            v2->mUnk_02 = v2->mUnk_00;
            v2->mUnk_00 = 0;
            OpenMessageWindow(2, 0xdac, 1, 0, 1);
            break;
    }
}
