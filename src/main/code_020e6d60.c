#include "main/code_020e6d60.h"
#include "main/code_020e67e4.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0203b0ac.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d921c.h"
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
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

void func_020e70f8(struct Unk020e67e4 *a0, s32 a1) {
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
    struct Unk020e6fb0 *v2;
    s32 v1;

    v1 = a1 << 2;
    v2 = a0->mUnk_42;
    v3 = v1 / 5;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = &v2->mUnk_00[a0->mUnk_20];
        switch (v4) {
            case 0:
                *v7 = *v7 - a0->mUnk_2a * 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v8 = a0->mUnk_3c - a0->mUnk_28;
                    if (v8 < 0) {
                        v8 = 0;
                    }
                    *v7 = *v7 - v8 / 0x3c * 0x14;
                }
                break;
            case 1:
                v9 = a1 - a0->mUnk_02 - v3;
                if (v9 < 0) {
                    v9 = 0;
                }
                *v7 = *v7 - v9 / 0x3c * 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v10 = a0->mUnk_3c - a0->mUnk_28;
                    if (v10 < 0) {
                        v10 = 0;
                    }
                    *v7 = *v7 - v10 / 0x3c * 0x14;
                }
                break;
            case 2:
                v11 = a0->mUnk_2a;
                *v7 = *v7 - v11 / 2 * 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v12 = a0->mUnk_3c - a0->mUnk_28;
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

void func_020e6fb0(struct Unk020e67e4 *a0) {
    s16 v2;
    s16 v3;
    struct Unk020e6fb0B *v5;
    s16 v7;
    s16 v1;
    s16 *v4;
    struct Unk020e6fb0 *v6;

    v1 = 0;
    v5 = a0->mUnk_66;
    for (v2 = 0; v2 < 3; v2++) {
        if (v5->mUnk_00 != 0) {
            v1 += v5->mUnk_03;
        }
        v5++;
    }
    v6 = a0->mUnk_42;
    for (v7 = 0; v7 < 3; v7++) {
        v4 = &v6->mUnk_00[a0->mUnk_20];
        switch (v7) {
            case 0:
            case 1:
                if (v1 > 0) {
                    v3 = a0->mUnk_40 - v1;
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
                    v3 = a0->mUnk_40 * 0x78 / 100 - v1;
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

void func_020e6d60(struct Unk020e67e4 *a0) {
    const struct Unk020e6d60Z *v1;
    void *v2;
    s32 v3;
    s32 v4;
    u16 *v5;
    s32 v6;
    u16 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = &data_02131624[a0->mUnk_20];
    v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
    v3 = func_02022d68(v2);
    v4 = func_02022d18(v2);
    v5 = func_0203b8e8(v3, v4);
    if ((v3 != a0->mUnk_24 || v4 != a0->mUnk_26) && (u32) func_02027478(v2) > 1) {
        a0->mUnk_28 = 0;
        if (v3 != 0) {
            v6 = func_02022cc8(v2);
            func_020e74d8(a0, v1->mUnk_00, v3, v4, (s16) v6 * 0x3c + (u32) func_0202816c(v2)->mUnk_90 + 0x12);
        } else {
            v7 = func_0203b8e8(a0->mUnk_24, a0->mUnk_26 & 0xff);
            v8 = v1->mUnk_00;
            switch (v8) {
                case 0:
                    func_020f8b98();
                    break;
                case 1:
                    if (*v7 == a0->mUnk_3e) {
                        func_0210867c();
                    }
                    break;
            }
        }
        a0->mUnk_24 = v3;
        a0->mUnk_26 = v4;
    } else if (*v5 != a0->mUnk_3e) {
        a0->mUnk_28 = 0;
    } else {
        a0->mUnk_28 = func_02027478(v2);
    }
    v9 = v1->mUnk_00;
    v10 = 0;
    switch (v9) {
        case 0:
            if (a0->mUnk_22 >= a0->mUnk_2c) {
                v10 = 1;
            }
            break;
        case 1:
            if (a0->mUnk_28 >= a0->mUnk_3c) {
                v10 = 1;
            }
            break;
        case 2:
            break;
    }
    a0->mUnk_02 = a0->mUnk_02 - 1;
    if (a0->mUnk_02 > 0 && v10 == 0) {
        return;
    }
    if (v10 != 0) {
        func_020f8c04();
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
    a0->mUnk_20 = a0->mUnk_20 + 1;
    if (a0->mUnk_20 >= 5) {
        a0->mUnk_04 = 0x806;
        a0->mUnk_06 = 0;
    } else {
        a0->mUnk_04 = 0x804;
        a0->mUnk_06 = 0;
    }
}
