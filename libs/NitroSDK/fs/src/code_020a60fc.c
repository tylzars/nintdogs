#include "code_020a60fc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020ab418.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020ff1b4.h"
#include "main/code_0210e4ac.h"
#include "tick_counter_and_alarm_init.h"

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

// non-matching: size: 12 bytes smaller (0x64 vs 0x70); 14 words differ (first +0x1c)
void func_020a6920(s32 a0, s32 a1) {
    if (a1 == 0) {
        return;
    }
    if (a1 == 1) {
        func_020a6df8();
        data_021555f8->mUnk_2c = 2;
        return;
    }
    if (a1 == 3) {
        data_021555f8->mUnk_2c = 0;
    }
}

// non-matching: size, frame: 16 bytes larger (0xdc vs 0xcc); 25 words differ (first +0x0)
struct Unk021555f8B *func_020a6854(s32 *a0) {
    s16 v1;
    s32 v2;
    s32 *v3;

    data_021555f8 = func_020038a8(a0, (struct Unk02140fe8 *) 0x38);
    v1 = 0;
    data_021555f8->mUnk_00[0] = OS_GetTick();
    v2 = 0;
    do {
        v3 = &data_021555f8->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v3 + 4) = v2;
    } while (v1 < 7);
    data_021555f8->mUnk_20 = v2;
    data_021555f8->mUnk_22 = -1;
    data_021555f8->mUnk_2c = v2;
    data_021555f8->mUnk_24 = v2;
    data_021555f8->mUnk_28 = (struct Unk02159e0c *) func_020c8b58(a0);
    data_021555f8->mUnk_28->mUnk_2c = (s32(*)()) func_020a6920;
    func_020c8aa0(data_021555f8->mUnk_28);
    func_020066f0(8, (s32(*)()) func_020a5fdc);
    return data_021555f8;
}

struct Unk021555f8B **func_020a6818(void) {
    func_020a6610(0);
    func_020c8af0(data_021555f8->mUnk_28);
    data_021555f8 = 0;
    return &data_021555f8;
}

void func_020a67f8(struct Unk02025bfc *a0) {
    func_020c8a88((s32) data_021555f8->mUnk_28, a0);
}

void func_020a67c0(struct Unk021249c8 *a0) {
    struct Unk021555f8B *v1;
    struct Unk021555f8B *v2;

    a0->mUnk_88 = data_021555f8->mUnk_20;
    v1 = data_021555f8;
    v1->mUnk_04[v1->mUnk_20] = a0;
    v2 = data_021555f8;
    v2->mUnk_20 = v2->mUnk_20 + 1;
}

// non-matching: size, frame: 20 bytes larger (0xf4 vs 0xe0); 38 words differ (first +0x0)
struct Unk021249c8 *func_020a66e0(s32 a0) {
    s16 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;

    for (v1 = 0; v1 < 7; v1++) {
        if (v1 >= 0) {
            v2 = data_021555f8;
            v3 = v2->mUnk_20 > v1 ? v2->mUnk_04[v1] : 0;
        } else {
            v3 = 0;
        }
        if (v3) {
            v4 = v3->mUnk_8c.mUnk_04;
            v5 = v4 == 0 || v4 == 2 ? 1 : v3->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v3) == 0;
            if (v5 == 0) {
                if (a0 == v3->mUnk_8c.mUnk_0c) {
                    return v3;
                }
                if (a0 == v3->mUnk_8c.mUnk_0e) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

// non-matching: size, frame: 24 bytes larger (0xe8 vs 0xd0); 41 words differ (first +0x0)
void func_020a6610(void) {
    s16 v1;
    struct Unk020a6610Y *v2;
    struct Unk020a72f0 *v3;
    s32 v4;
    s16 v5;
    struct Unk020a6610Y *v6;
    s32 v7;
    s32 v8;
    struct Unk020a6610Z *v9;

    for (v1 = 0; v1 < 7; v1++) {
        if (v1 >= 0) {
            v2 = (struct Unk020a6610Y *) data_021555f8;
            v3 = (struct Unk020a72f0 *) (v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1]);
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            func_020a72f0(v3);
        }
    }
    func_02036054();
    v4 = func_020c8380(data_021555f8->mUnk_28);
    v5 = 0;
    if (v4 != 0) {
        v6 = (struct Unk020a6610Y *) data_021555f8;
        v7 = 3;
        v6->mUnk_2c = v7;
    } else {
        v7 = 0;
        v6 = (struct Unk020a6610Y *) data_021555f8;
    }
    v8 = 0;
    if (v4 == 0) {
        v6->mUnk_2c = v7;
    }
    do {
        v9 = (struct Unk020a6610Z *) (&data_021555f8->mUnk_00[v5]);
        v5++;
        *(s32 *) ((u8 *) v9 + 4) = v8;
    } while (v5 < 7);
    data_021555f8->mUnk_20 = v8;
}

// non-matching: size, frame: 16 bytes larger (0x88 vs 0x78); 20 words differ (first +0x0)
s32 func_020a6598(void) {
    s16 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    for (v1 = 0; v1 < 7; v1++) {
        if (v1 >= 0) {
            v2 = data_021555f8;
            v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
        } else {
            v3 = 0;
        }
        if (v3 && func_020a73dc(v3) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_020a6518(void) {
    s16 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    v1 = 0;
    v2 = data_021555f8;
    do {
        v3 = v1 < 0 || v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
        if (v3 && (u16) (s16) (v3->mUnk_8c.mUnk_04 - 2) <= 1) {
            return 1;
        }
        v1++;
    } while (v1 < 7);
    return 0;
}

// non-matching: size: 8 bytes smaller (0xa8 vs 0xb0); 8 words differ (first +0x8)
s32 func_020a6468(void) {
    s16 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = data_021555f8;
    do {
        if (v1 >= 0 && v2->mUnk_20 > v1) {
            v3 = v2->mUnk_04[v1];
        } else {
            v3 = 0;
        }
        if (v3) {
            v4 = v3->mUnk_8c.mUnk_04;
            if (v4 != 3 && v4 != 6 && v4 != 8) {
                v5 = 0;
            } else {
                v5 = 1;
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
    func_020c85d0(data_021555f8->mUnk_28);
}

// non-matching: size, frame: 12 bytes larger (0x7c vs 0x70); 18 words differ (first +0x0)
s32 func_020a63dc(void) {
    s32 v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 (*v5)();

    for (v1 = 0; v1 < 7; v1 = v2 >> 0x10) {
        if (v1 >= 0) {
            v3 = data_021555f8;
            v4 = v3->mUnk_20 <= v1 ? 0 : v3->mUnk_04[v1];
        } else {
            v4 = 0;
        }
        if (v4 && (v5 = v4->mUnk_208) != 0) {
            v5(v4);
        }
        v2 = v1 + 1 << 0x10;
    }
    return v2;
}

// non-matching: size: 8 bytes smaller (0x1d4 vs 0x1dc); 27 words differ (first +0x4)
s32 func_020a6200(s32 a0, s32 a1) {
    struct Unk021555f8B *v1;
    struct Unk021555f8B *v2;
    s32 v3;
    struct Unk021555f8B *v4;
    s32 (*v5)();
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02159e0c *v11;
    struct Unk02159e0c *v12;

    v1 = data_021555f8;
    if (v1->mUnk_2c != 0) {
        return 0;
    }
    v1->mUnk_22 = a1;
    v2 = data_021555f8;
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
            data_021555f8->mUnk_34 = 0;
            break;
    }
    v4 = data_021555f8;
    v5 = v4->mUnk_30;
    if (v5 != 0) {
        v5(v4->mUnk_28);
    } else {
        v6 = v4->mUnk_22;
        v7 = v6 == 0x45 ? 7 : 1;
        v8 = v6 - 0x4f;
        v9 = func_020ff59c(0, v6)->mUnk_00.mUnk_0e;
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
            v11 = data_021555f8->mUnk_28;
            func_020c85b4(v11);
            func_020c83b8(v11, v9, v7, 0x218);
            func_020c83b8(v11, 0x5e, v7, 0x88);
            func_020c83a0(v11);
        } else {
            v12 = data_021555f8->mUnk_28;
            func_020c85b4(v12);
            func_020c83b8(v12, v9, v7, 0x218);
            func_020c83a0(v12);
        }
    }
    data_021555f8->mUnk_2c = 1;
    return 1;
}

s32 func_020a61e0(void) {
    return data_021555f8->mUnk_2c == 2;
}

s32 func_020a61c0(void) {
    return data_021555f8->mUnk_2c == 0;
}

// non-matching: regs, order: 27 words differ (first +0x8)
s32 func_020a60fc(s32 a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct Unk021555f8B *v4;
    struct Unk021249c8 *v5;
    s32 v6;

    v1 = -1;
    if (data_021555f8->mUnk_2c == 2) {
        v2 = -1;
        for (v3 = 0; v3 < 7; v3++) {
            if (v3 >= 0) {
                v4 = data_021555f8;
                v5 = v4->mUnk_20 <= v3 ? 0 : v4->mUnk_04[v3];
            } else {
                v5 = 0;
            }
            if (v5 && a0 == v5->mUnk_8c.mUnk_08) {
                if (func_020a73dc(v5) != 0) {
                    v2 = 0xffff;
                    v1 = v3;
                } else {
                    v6 = v5->mUnk_8c.mUnk_12;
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
