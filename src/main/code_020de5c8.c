#include "main/code_020de5c8.h"
#include "code_0208fda4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dd924.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020f8248.h"
#include "main/code_021049f0.h"
#include "registers.h"

// non-matching: size: 8 bytes smaller (0x110 vs 0x118); 14 words differ (first +0x10)
void func_020dece0(struct Unk0203b934_108 *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_28 = a1;
    a0->mUnk_80 = a0->mUnk_26;
    a0->mUnk_2e = 4;
    a0->mUnk_30 = 0;
    if (a1 > 0x23) {
        return;
    }
    if (a1 >= 0x23) {
        return;
    }
    switch (a1) {
        case 5:
            data_02159e90 = a0->mUnk_26;
            return;
        case 0xc:
            func_020f88f4();
            return;
        case 0xb:
            func_020f888c(a2);
            return;
        case 0x15:
            v1 = a0->mUnk_110;
            a0->mUnk_112 = a0->mUnk_10e;
            a0->mUnk_114 = v1;
            func_020e0af4(a0);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x16:
        default:
            return;
    }
}

void func_020decd0(struct Unk0203b934_108 *a0, s32 a1) {
    func_020dece0(a0, a1, -1);
}

void func_020decbc(struct Unk0203b934_108 *a0, s32 a1) {
    func_020dece0(a0, 0xb, a1);
}

s32 func_020dec84(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = 0;
    if (func_02003a00() != 0) {
        v1 = 1;
        a0->mUnk_2e = v1;
        a0->mUnk_30 = 0;
    }
    return v1;
}

void func_020dec04(struct Unk0203b934_108 *a0, s32 a1) {
    a0->mUnk_2c = a1;
    if (a1 & 1) {
        func_02003bd4();
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            func_0208ff8c(0x28);
        } else {
            func_0208ff8c(0x44);
        }
    } else if (a1 & 2) {
        func_02003c00(0x14);
    }
}

// non-matching: regs, sched: 3 words differ (first +0x4c)
s32 func_020deb98(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0215a028 *v3;

    v1 = a0->mUnk_2c;
    v2 = 1;
    if ((v1 & 1) != 0) {
        if (func_02003a6c() == 0) {
            v2 = 0;
        }
    } else if ((v1 & 2) != 0) {
        if (func_02003a34() == 0) {
            v2 = 0;
        }
    } else {
        v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
        if (v3 && v3->mUnk_b8 == v3->mUnk_bc) {
            v2 = 0;
        }
    }
    return v2;
}

s32 func_020deb3c(void) {
    s32 v1;

    v1 = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        if (func_02105560() == 1) {
            v1 = 1;
        }
    } else if (data_02159eb4->mUnk_48b8 == 5) {
        v1 = 0;
    }
    return v1;
}

s32 func_020deb00(void) {
    s32 v1;

    v1 = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        return v1;
    }
    if ((data_02159e94->mUnk_84 & 2) != 0) {
        v1 = 0;
    }
    return v1;
}

// non-matching: size: 4 bytes larger (0x2b0 vs 0x2ac); 35 words differ (first +0x38)
void func_020de854(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    s32 v3;
    struct Unk02158ac4 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    void *v8;
    struct Unk0214d750B *v9;
    s32 v10;
    s32 v11;

    a0->mUnk_38 = 0;
    a0->mUnk_3a = 0;
    v1 = a0->mUnk_46;
    if (v1 > 0) {
        a0->mUnk_46 = v1 - 1;
        if (a0->mUnk_46 <= 0) {
            a0->mUnk_44 = 0;
        }
    }
    v2 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    if (v2 && v2->mUnk_48bc == 3) {
        v7 = func_020a5d54();
        if (v7 >= 0) {
            v8 = func_01ffdb08(v7);
            v9 = data_0214d750;
            v10 = func_020cfcd4((struct Unk020cf098 *) func_0202816c(v8), &v9->mUnk_1c, &v9->mUnk_2c);
            func_02028174(v8);
            if (v10 == -1) {
                if (func_020219c8(v8) != 0) {
                    a0->mUnk_34 = -4;
                    a0->mUnk_38 = a0->mUnk_38 | (1 << v7);
                }
            } else {
                switch (v10) {
                    case 0:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            func_020d2c64(2, 0xc1c, 0, (s32(*)()) func_020dfa74, 0);
                        } else {
                            func_020d2c64(2, 0xc1c, 0, (s32(*)()) func_020dfa74, (s32(*)()) 1);
                        }
                        break;
                    case 1:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            func_020d2c64(2, 0xc1c, (s32(*)()) 1, (s32(*)()) func_020dfa74, 0);
                        } else {
                            func_020d2c64(2, 0xc1c, (s32(*)()) 1, (s32(*)()) func_020dfa74, (s32(*)()) 1);
                        }
                        break;
                }
            }
        }
    } else if (a0->mUnk_4c(a0) != 0) {
        v3 = -1;
        v4 = data_02158ac4;
        v5 = v4 ? v4->mUnk_00 : -1;
        if (v5 != v3) {
            if (v4) {
                v3 = v4->mUnk_00;
            }
            a0->mUnk_34 = v3;
            v6 = data_02158ac4->mUnk_08;
            if (v6 >= 0) {
                a0->mUnk_38 = a0->mUnk_38 | (1 << v6);
            }
        } else if (v4->mUnk_10 != 0) {
            a0->mUnk_34 = -5;
            a0->mUnk_38 = 0xffff;
            a0->mUnk_3a = 1;
            a0->mUnk_44 = a0->mUnk_38;
            a0->mUnk_46 = 0x3c;
        }
    }
    if (a0->mUnk_34 != -1) {
        return;
    }
    v11 = a0->mUnk_48(a0);
    if (v11 < 0) {
        return;
    }
    a0->mUnk_34 = -2;
    a0->mUnk_38 = 0xffff;
    if (a0->mUnk_44 != 0) {
        a0->mUnk_3a = 1;
    } else {
        a0->mUnk_3a = v11;
    }
    a0->mUnk_44 = a0->mUnk_38;
    a0->mUnk_46 = 0x3c;
}

// non-matching: order: 6 words differ (first +0xa8)
void func_020de73c(struct Unk0203b934_108 *a0) {
    s16 v1;
    s16 v2;
    void *v3;
    s32 v4;
    struct Unk021555f8B *v5;
    struct Unk021249c8 *v6;
    s32 v7;

    v1 = 0;
    a0->mUnk_24 = v1;
    do {
        if (func_01ffdb08(v1) != 0 && func_02026fc8() != 0) {
            a0->mUnk_24 = 1;
            return;
        }
        v1++;
    } while (v1 < 3);
    for (v2 = 0; v2 < 3; v2++) {
        v3 = func_01ffdb08(v2);
        if (v3 != 0 && func_02026ff0(v3) != 0) {
            a0->mUnk_24 = 2;
            return;
        }
    }
    v4 = data_02159e94->mUnk_7a;
    if (v4 >= 0) {
        v5 = data_021555f8;
        v6 = v5->mUnk_20 <= v4 ? 0 : v5->mUnk_04[v4];
    } else {
        v6 = 0;
    }
    if (!v6) {
        return;
    }
    v7 = v6->mUnk_8c.mUnk_04;
    if (v7 != 2 && v7 != 3) {
        return;
    }
    a0->mUnk_24 = 2;
}

s32 func_020de734(void) {
    return 0;
}

s32 func_020de630(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1 && func_02042618() != 0) {
        v1 = 0;
    }
    v2 = a0->mUnk_7c;
    v3 = 1;
    switch (v2) {
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4b:
        case 0x4e:
        case 0x64:
            v3 = 0;
            break;
    }
    if (v3 != 0) {
        func_02096c3c();
    } else {
        func_02096cf8();
    }
    return v1;
}

s32 func_020de628(void) {
    return 1;
}

s32 func_020de614(struct Unk0203b934_108 *a0) {
    return (a0->mUnk_20 & 1) != 0;
}

s32 func_020de5c8(void) {
    s32 v1;
    struct Unk020e2080 *v2;
    s32 v3;

    v1 = 0;
    v2 = data_02159e74->mUnk_04;
    v3 = v2->mUnk_00 == 6 ? v2->mUnk_04 == 0x803 : 0;
    if (v3 != 0) {
        v1 = 1;
    }
    return v1;
}
