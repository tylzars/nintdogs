#include "ov007/code_0215c1e8.h"
#include "code_02005a68.h"
#include "code_0205eb60.h"
#include "code_0206dc00.h"
#include "code_0206f5a4.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff0c.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_020bd3bc.h"
#include "code_020c0278.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "tick_counter_and_alarm_init.h"

void func_ov007_0215ce38(void) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215e7fcB *v3;
    struct Unkov007_0215e7fcB *v4;

    CancelRequestForAids(0xffff);
    func_0206f6c4();
    v1 = 0;
    data_ov007_0215e7fc->mUnk_04 = v1;
    v2 = 0;
    do {
        data_ov007_0215e808[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_ov007_0215e7fc->mUnk_10c = v2;
    data_ov007_0215e7fc->mUnk_110 = v2;
    v3 = data_ov007_0215e7fc;
    v3->mUnk_124 = v2;
    v4 = data_ov007_0215e7fc;
    v4->mUnk_128 = v2;
    func_ov007_0215bb5c(v4, v3, v2);
}

void func_ov007_0215cdf0(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    v1 = data_ov007_0215e7fc;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_12c;
    if (v2 > 0) {
        v1->mUnk_12c = v2 - 1;
    }
    func_ov007_0215be24();
}

s32 func_ov007_0215cdcc(void) {
    return func_ov007_0215bb48() != 0;
}

s32 func_ov007_0215cda8(void) {
    return func_ov007_0215bb48() == 0;
}

// non-matching: size: 4 bytes smaller (0xc4 vs 0xc8); 16 words differ (first +0x2c)
s32 func_ov007_0215cce0(void) {
    s32 v1;

    if (func_ov007_0215bac8() != 0) {
        return 5;
    }
    v1 = func_ov007_0215bb48();
    switch (v1) {
        case 2:
        case 3:
            break;
        case 0:
            return 0;
        case 1:
            return 1;
        case 4:
            return 3;
        default:
            return 5;
    }
    if (func_ov007_0215badc() == 0) {
        return 3;
    }
    return data_ov007_0215e7fc->mUnk_04 == 0 ? 2 : 4;
}

s32 func_ov007_0215ccb0(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    v1 = data_ov007_0215e7fc;
    if (!v1) {
        return 0;
    }
    if (v1->mUnk_12c > 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_ov007_0215cc8c(void) {
    return func_ov007_0215bb48() == 3;
}

s32 func_ov007_0215cc10(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    if (func_ov007_0215badc() == 0) {
        return 0;
    }
    v1 = data_ov007_0215e7fc;
    if (v1->mUnk_04 != 0) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mUnk_10a, (u32) func_ov007_0215c54c) != 0) {
        v2 = 1;
        data_ov007_0215e7fc->mUnk_04 = v2;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_ov007_0215cbe0(void) {
    struct Unkov007_0215e7fcB *v1;

    v1 = data_ov007_0215e7fc;
    if (v1->mUnk_10c == 1 && v1->mUnk_110 == 1) {
        return 1;
    }
    return 0;
}

// non-matching: regs, order: 29 words differ (first +0x18)
void func_ov007_0215cb40(s32 a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = func_ov007_0215bb48();
    if (v1 != 2) {
        if (v1 != 3) {
            return;
        }
        if (a1 == 0) {
            data_ov007_0215e808[0] = 0;
            return;
        }
        data_ov007_0215e808[0] = 1;
        WBT_MpChildRecvHook(a1, a2);
        return;
    }
    if (a1 == 0) {
        data_ov007_0215e808[a0] = 0;
        return;
    }
    data_ov007_0215e808[a0] = 1;
    WBT_MpParentRecvHook(a1, a2, a0);
}

// non-matching: size, frame: 164 bytes larger (0x3cc vs 0x328); 128 words differ (first +0x0)
void func_ov007_0215c818(struct Unkov007_0215c818Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov007_0215c818Y *v6;
    struct Unkov007_0215c818X *v7;
    struct Unkov007_0215c818X *v8;
    s32 v9;
    s32 v10;
    struct Unkov007_0215c818Y *v11;
    struct Unkov007_0215c818X *v12;
    struct Unkov007_0215c818X *v13;

    v1 = a0->mUnk_00;
    v2 = func_ov007_0215bb48();
    if (v1 <= 1) {
        if (v1 != 1) {
            return;
        }
        CancelRequestForAids(0xffff);
        func_0206f6c4();
        data_ov007_0215e7fc->mUnk_04 = 0;
    } else {
        v3 = v1 - 8;
        switch (v3) {
            case 0:
                if (v2 != 2) {
                    return;
                }
                func_0206f850(0x200, 0x200, func_ov007_0215c54c);
                v4 = 0;
                data_ov007_0215e7fc->mUnk_10a = 2;
                data_ov007_0215e7fc->mUnk_10c = v4;
                data_ov007_0215e7fc->mUnk_110 = v4;
                v5 = 0;
                do {
                    v6 = (struct Unkov007_0215c818Y *) (&data_ov007_0215e7fc->mUnk_00[v4]);
                    v4++;
                    *(s32 *) ((u8 *) v6 + 0x40) = v5;
                } while (v4 < 0x10);
                v7 = (struct Unkov007_0215c818X *) data_ov007_0215e7fc;
                v7->mUnk_44 = v7->mUnk_120;
                v8 = (struct Unkov007_0215c818X *) data_ov007_0215e7fc;
                WBT_RegisterBlock((WBTBlockInfoList *) v8->mUnk_08, 0x438, data_ov007_0215e5b8, v8->mUnk_118,
                                  v8->mUnk_11c, v5);
                if (a0->mUnk_08 != 7) {
                    return;
                }
                func_ov007_0215ba14(data_ov007_0215e7fc->mUnk_3c,
                                    (u16) WBT_MpParentSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
                return;
            case 4:
                func_0206f788(func_ov007_0215c54c);
                v9 = 0;
                data_ov007_0215e7fc->mUnk_10a = 1;
                data_ov007_0215e7fc->mUnk_10c = v9;
                data_ov007_0215e7fc->mUnk_110 = v9;
                v10 = 0;
                do {
                    v11 = (struct Unkov007_0215c818Y *) (&data_ov007_0215e7fc->mUnk_00[v9]);
                    v9++;
                    *(s32 *) ((u8 *) v11 + 0x40) = v10;
                } while (v9 < 0x10);
                v12 = (struct Unkov007_0215c818X *) data_ov007_0215e7fc;
                v12->mUnk_40 = v12->mUnk_120;
                v13 = (struct Unkov007_0215c818X *) data_ov007_0215e7fc;
                WBT_RegisterBlock((WBTBlockInfoList *) v13->mUnk_08, 0x438, data_ov007_0215e5b8, v13->mUnk_118,
                                  v13->mUnk_11c, v10);
                func_02070008(func_ov007_0215bb3c());
                return;
            case 6:
                if (a0->mUnk_04 != 0xa) {
                    return;
                }
                if (v2 == 2) {
                    func_ov007_0215ba14(data_ov007_0215e7fc->mUnk_3c,
                                        (u16) WBT_MpParentSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
                    return;
                }
                if (v2 != 3) {
                    return;
                }
                func_ov007_0215b974(data_ov007_0215e7fc->mUnk_3c,
                                    (u16) WBT_MpChildSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
                return;
            case 7:
                if (v2 == 2) {
                    func_ov007_0215ba14(data_ov007_0215e7fc->mUnk_3c,
                                        (u16) WBT_MpParentSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
                    return;
                }
                if (v2 != 3) {
                    return;
                }
                func_ov007_0215b974(data_ov007_0215e7fc->mUnk_3c,
                                    (u16) WBT_MpChildSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
                return;
            case 1:
            case 2:
            case 3:
            case 5:
            default:
                return;
        }
    }
    if (a0->mUnk_04 != 0xa) {
        return;
    }
    if (v2 == 2) {
        func_ov007_0215ba14(data_ov007_0215e7fc->mUnk_3c,
                            (u16) WBT_MpParentSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
        return;
    }
    if (v2 != 3) {
        return;
    }
    func_ov007_0215b974(data_ov007_0215e7fc->mUnk_3c, (u16) WBT_MpChildSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200));
}

// non-matching: size: 4 bytes larger (0x48 vs 0x44); 12 words differ (first +0x0)
s32 func_ov007_0215c7d4(void) {
    struct Unkov007_0215e7fcB *v1;

    v1 = data_ov007_0215e7fc + 0x12e;
    return func_0205ebd4(func_020c081c() + 4, v1, 6) != 0;
}

void func_ov007_0215c7b8(void) {
    data_ov007_0215e7fc->mUnk_12c = 0x3c;
}

// non-matching: size: 8 bytes smaller (0x264 vs 0x26c); 29 words differ (first +0x20)
void func_ov007_0215c54c(struct Unkov007_0215c54c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov007_0215e7fcB *v4;
    struct Unkov007_0215e7fcB *v5;
    struct Unkov007_0215c54cB *v6;
    struct Unkov007_0215e7fcB *v7;
    s32 v8;

    v1 = WBT_AidbitmapToAid(a0->mUnk_0a);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 0xa:
            v3 = *(u8 *) ((u8 *) a0 + 0x14);
            if (v3 == 1) {
                data_ov007_0215e7fc->mUnk_124 = 1;
                return;
            }
            if (v3 == 2) {
                data_ov007_0215e7fc->mUnk_124 = 2;
            }
            return;
        case 8:
            if (a0->mUnk_14 < 0x3e8) {
                return;
            }
            data_ov007_0215e7fc->mUnk_04 = 0;
            data_ov007_0215e7fc->mUnk_10c = 1;
            return;
        case 3:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v4 = data_ov007_0215e7fc;
            if (TryRequestBlockNode(v4->mUnk_10a, 0, v4->mUnk_80, (u32) func_ov007_0215c54c) == 0) {
                data_ov007_0215e7fc->mUnk_04 = 2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v5 = data_ov007_0215e7fc;
            v6 = v5->mUnk_80[v1];
            if (TryRequestBlockData(v5->mUnk_10a, v6->mUnk_00, &v5->mUnk_40, v6->mUnk_04, v5->mUnk_c0,
                                    (u32) func_ov007_0215c54c) == 0) {
                data_ov007_0215e7fc->mUnk_04 = 2;
                return;
            }
            data_ov007_0215e800 = OS_GetTick();
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_ov007_0215e7fc->mUnk_04 = 0;
            data_ov007_0215e7fc->mUnk_110 = 1;
            return;
        case 0xb:
            v7 = data_ov007_0215e7fc;
            v8 = v7->mUnk_100;
            if (v8 == 1) {
                v7->mUnk_128 = 1;
                return;
            }
            if (v8 == 2) {
                v7->mUnk_128 = 2;
            }
            return;
        case 0x10:
            data_ov007_0215e7fc->mUnk_04 = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

// non-matching: size, frame: 40 bytes smaller (0x188 vs 0x1b0); 75 words differ (first +0x8)
s32 func_ov007_0215c39c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 b20[4];
    u8 b24[4];

    v1 = a0;
    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + 0x10a)),
                      (s32 *) ((s32) b20), (s32 *) ((s32) b24)) != 0) {
        func_02005e68(1, v1, (u8 *) ((s32) data_ov007_0215e650), *(s32 *) ((u8 *) b20), *(s32 *) ((u8 *) b24));
        v1 = (v1 + 1) & 0xff;
    }
    func_02005e68(1, v1, (u8 *) ((s32) data_ov007_0215e664));
    v2 = (v1 + 1) & 0xff;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 1;
    v7 = 0xf;
    do {
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) != 0) {
            func_02005e68(v6, v2, (u8 *) ((s32) data_ov007_0215e674), v3);
            for (v8 = 0; v8 < 0xa; v8++) {
                func_02005e68(
                    (v8 + 5) & 0xff, v2, (u8 *) ((s32) data_ov007_0215e678),
                    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) + v8));
            }
            func_02005e68(v7, v2, (u8 *) ((s32) data_ov007_0215e67c));
            for (v9 = 0; v9 < 0xa; v9++) {
                v10 = *(s32 *) ((u8 *) &data_ov007_0215e7fc);
                *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v10 +
                                                           (WBT_AidbitmapToAid(*(u16 *) ((u8 *) v10 + 0x10a)) << 2) +
                                                           0x80) +
                                          4) +
                         *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) + v9 - 0xa);
                func_02005e68((v9 + 0x12) & 0xff, v2, (u8 *) ((s32) data_ov007_0215e680));
            }
            v2 = (v2 + 1) & 0xff;
        }
        v3++;
    } while (v3 < 0x10);
    return v2;
}

// non-matching: size, frame: 40 bytes smaller (0x18c vs 0x1b4); 75 words differ (first +0x8)
s32 func_ov007_0215c1e8(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 b20[4];
    u8 b24[4];

    v1 = a0;
    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + 0x10a)),
                      (s32 *) ((s32) b20), (s32 *) ((s32) b24)) != 0) {
        func_02005e68(1, v1, (u8 *) ((s32) data_ov007_0215e61c), *(s32 *) ((u8 *) b20), *(s32 *) ((u8 *) b24));
        v1 = (v1 + 1) & 0xff;
    }
    func_02005e68(1, (v1 + 1) & 0xff, (u8 *) ((s32) data_ov007_0215e630));
    v2 = (v1 + 2) & 0xff;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 1;
    v7 = 0xf;
    do {
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) != 0) {
            func_02005e68(v6, v2, (u8 *) ((s32) data_ov007_0215e640), v3);
            for (v8 = 0; v8 < 0xa; v8++) {
                func_02005e68(
                    (v8 + 5) & 0xff, v2, (u8 *) ((s32) data_ov007_0215e644),
                    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) + v8));
            }
            func_02005e68(v7, v2, (u8 *) ((s32) data_ov007_0215e648));
            for (v9 = 0; v9 < 0xa; v9++) {
                v10 = *(s32 *) ((u8 *) &data_ov007_0215e7fc);
                *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v10 +
                                                           (WBT_AidbitmapToAid(*(u16 *) ((u8 *) v10 + 0x10a)) << 2) +
                                                           0x80) +
                                          4) +
                         *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov007_0215e7fc) + (v3 << 2) + 0x40) + v9 - 0xa);
                func_02005e68((v9 + 0x12) & 0xff, v2, (u8 *) ((s32) data_ov007_0215e64c));
            }
            v2 = (v2 + 1) & 0xff;
        }
        v3++;
    } while (v3 < 0x10);
    return v2;
}
