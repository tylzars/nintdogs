#include "code_02099940.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_02063de0.h"
#include "code_0207f59c.h"
#include "code_0207f734.h"
#include "code_0207fd18.h"
#include "code_02094890.h"
#include "code_02096a2c.h"
#include "code_02098c60.h"
#include "code_0209649c.h"
#include "code_0206cbc4.h"
#include "code_02095290.h"
#include "code_02093e00.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020959b8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "thread_creation_and_scheduling.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size: 32 bytes larger (0x68 vs 0x48); 17 words differ (first +0xc)
s32 func_0209a558(u8 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -1;
    v2 = 0;
    if (a1 > 0) {
        while (a2 != *(s16 *) ((u8 *) a0 + (v2 << 5) + 2)) {
            v2++;
            if (v2 >= a1) {
                return v1;
            }
        }
        v1 = v2;
    }
    return v1;
}

// non-matching: size, frame: 20 bytes larger (0x1c0 vs 0x1ac); 80 words differ (first +0x8)
void func_0209a3ac(s32 a0) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    u8 b0[10];
    u8 b10[18];

    v1 = (s32) data_021482b8;
    v2 = (s32) data_0213d1bc;
    v3 = *(u16 *) ((u8 *) data_0213d1b0);
    v4 = *(u16 *) ((u8 *) data_0213d1b0 + 2);
    v5 = *(u16 *) ((u8 *) data_0213d1b0 + 4);
    v6 = *(u16 *) ((u8 *) data_0213d1b0 + 8);
    *(u16 *) ((u8 *) b0 + 6) = *(u16 *) ((u8 *) data_0213d1b0 + 6);
    v7 = (s32) b10;
    *(u16 *) ((u8 *) b0) = v3;
    *(u16 *) ((u8 *) b0 + 2) = v4;
    *(u16 *) ((u8 *) b0 + 4) = v5;
    *(u16 *) ((u8 *) b0 + 8) = v6;
    v8 = 4;
    do {
        v9 = *(u16 *) ((u8 *) v2);
        v10 = v2 + 2;
        v11 = *(u16 *) ((u8 *) v10);
        v2 = v10 + 2;
        v8--;
        *(u16 *) ((u8 *) v7) = v9;
        v12 = v7 + 2;
        *(u16 *) ((u8 *) v12) = v11;
        v7 = v12 + 2;
    } while (v8 != 0);
    *(u16 *) ((u8 *) v7) = *(u16 *) ((u8 *) v2);
    v13 = *(s16 *) ((u8 *) data_021482b8 + 4);
    *(s32 *) ((u8 *) data_021555ec) = OS_GetTick();
    if (v13 == -1) {
        return;
    }
    v14 = (s32) b10;
    v15 = (s32) b0;
    do {
        if ((*(u16 *) ((u8 *) v1 + 0x14) & 0x3f) != 0) {
            v16 = *(s32 *) ((u8 *) data_021555ec) * 0x10dcd + 1;
            v17 = *(s16 *) ((u8 *) v15 + ((u16) ((u32) ((u16) v16 * 5) >> 0x10) << 1));
            *(s32 *) ((u8 *) data_021555ec) = v16;
            *(u16 *) ((u8 *) v1 + 0x16) = v17;
            v18 = *(u16 *) ((u8 *) v1 + 0x14);
            if ((v18 & 0x38) != 0) {
                v19 = 0;
                v20 = a0 >= 0x2710 ? 2 : a0 >= 0x12c;
                if ((v18 & 0x20) != 0) {
                    v19 = 2;
                } else if ((v18 & 0x10) != 0) {
                    v19 = 1;
                } else if ((v18 & 8) != 0) {
                    v19 = 0;
                }
                v21 = *(s32 *) ((u8 *) data_021555ec) * 0x10dcd + 1;
                *(s32 *) ((u8 *) data_021555ec) = v21;
                if (*(s16 *) ((u8 *) v14 + (v19 << 1) + v20 * 6) <= (u16) ((u32) ((u16) v21 * 0x64) >> 0x10)) {
                    *(u16 *) ((u8 *) v1 + 0x16) = 0;
                }
            }
        }
        v1 += 0x20;
    } while (*(s16 *) ((u8 *) v1 + 4) != -1);
}

s32 func_0209a348(struct Unk021482b8 *a0) {
    struct Unk020cf4e4 *v3;
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = func_020cf4e4((s16) v2);
        if (a0->mUnk_00.mUnk_00 == v3->mUnk_02 && a0->mUnk_00.mUnk_02 == v3->mUnk_00 && v3->mUnk_03 > 1) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x58)
s32 func_0209a2c8(s32 a0) {
    s16 v1;
    s16 v2;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 3 && func_020d049c(v2)->mUnk_00 == 0xffff; v2++) {
        }
        v1++;
    } while (v1 < a0);
    if (v2 >= 3) {
        v2 = -1;
    }
    return v2;
}

// non-matching: sched: 2 words differ (first +0x58)
struct Unk020cf098 *func_0209a238(s32 a0) {
    struct Unk020cf098 *v1;
    s16 v2;
    s16 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 3 && func_020d049c(v3)->mUnk_00 == 0xffff; v3++) {
        }
        v2++;
    } while (v2 < a0);
    if (v3 >= 3) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_020d049c(v3);
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x58)
s32 func_0209a1b8(s32 a0) {
    s16 v1;
    s16 v2;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 5 && func_020ce084(v2)->mUnk_00 == 0xffff; v2++) {
        }
        v1++;
    } while (v1 < a0);
    if (v2 >= 5) {
        v2 = -1;
    }
    return v2;
}

// non-matching: sched: 2 words differ (first +0x58)
struct Unk0209a128 *func_0209a128(s32 a0) {
    struct Unk0209a128 *v1;
    s16 v2;
    s16 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 5 && func_020ce084(v3)->mUnk_00 == 0xffff; v3++) {
        }
        v2++;
    } while (v2 < a0);
    if (v3 >= 5) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_020ce084(v3);
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x70)
s32 func_0209a094(s32 a0) {
    s16 v1;
    s16 v2;
    void *v3;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 3 && ((v3 = func_01ffdb08(v2)) == 0 || func_020449c4(v2) != 0 || func_02033ed0(v3) != 0);
             v2++) {
        }
        v1++;
    } while (v1 < a0);
    if (v2 >= 3) {
        v2 = -1;
    }
    return v2;
}

// non-matching: sched: 2 words differ (first +0x70)
void *func_02099ff0(s32 a0) {
    struct Unk02027f7c *v1;
    s16 v2;
    s16 v3;
    void *v4;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 3 && ((v4 = func_01ffdb08(v3)) == 0 || func_020449c4(v3) != 0 || func_02033ed0(v4) != 0);
             v3++) {
        }
        v2++;
    } while (v2 < a0);
    if (v3 >= 3) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_01ffdb08(v3);
    }
    return v1;
}

void func_02099d3c(u8 *a0, u16 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0[4];
    v2 = a0[5] + 2000;
    v3 = a0[3];
    v5 = a0[2];
    v4 = a0[1];
    a1[0] = (v1 / 10) % 10 + 0x30;
    a1[1] = v1 % 10 + 0x30;
    a1[2] = 0x2f;
    a1[3] = (v3 / 10) % 10 + 0x30;
    a1[4] = v3 % 10 + 0x30;
    a1[5] = 0x2f;
    a1[6] = (v2 / 1000) % 10 + 0x30;
    a1[7] = (v2 / 100) % 10 + 0x30;
    a1[8] = (v2 / 10) % 10 + 0x30;
    a1[9] = v2 % 10 + 0x30;
    a1[10] = 0x20;
    a1[11] = 0x20;
    a1[12] = 0x20;
    a1[13] = (v5 / 10) % 10 + 0x30;
    a1[14] = v5 % 10 + 0x30;
    a1[15] = 0x3a;
    a1[16] = (v4 / 10) % 10 + 0x30;
    a1[17] = v4 % 10 + 0x30;
    a1[18] = 0;
}

// non-matching: size: 4 bytes smaller (0xd0 vs 0xd4); 13 words differ (first +0x20)
s32 func_02099c68(void) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    if (func_020972d4() == 0) {
        return 0;
    }
    v1 = data_02154688.mUnk_10;
    if (v1 > 0x12c) {
        v2 = v1 * 7;
        if (data_02154688.mUnk_14 > (u32) (v2 / 0xa)) {
            v3 = v1 << 3;
            if (data_02154688.mUnk_18 < (u32) (v3 / 0x64)) {
                v4 = data_021555e8;
                if (v4 < 0xffff) {
                    data_021555e8 = v4 + 1;
                }
                if (data_021555e8 == 4) {
                    return 1;
                }
                return 0;
            }
        }
    }
    data_021555e8 = 0;
    return 0;
}

// non-matching: regs: the and at +0x58: sl vs r9; the mov after the bl at +0x74: r9 vs sl; the loop base at +0x158: r1
// vs r0
void func_02099aa4(void) {
    s32 b0;
    u32 v1;
    s32 v2;
    s32 v3;
    u32 i;
    vu16 b4;

    data_02154f04 = 1;
    for (;;) {
        ReceiveMessage((OSMessageQueue *) data_02154f40, (OSMessage *) (&b0), 1);
        v2 = b0 & ~0xff000000;
        v1 = b0 & 0xff000000;
        v3 = func_02094814((struct Unk02094814 *) data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658,
                           0, data_021545fc);
        if (v1 == 0x10000000) {
            if (v3 == -3 || v3 == -2) {
                b4 = 0;
                MIi_CpuClear16(b4, data_0215465c, data_02154658 << 1);
            } else if (v3 == -4) {
                for (i = 0; i < data_02154658; i++) {
                    s32 v4 = data_0215465c[i] * 0xf;

                    if (v4 > 0x7fff) {
                        v4 = 0x7fff;
                    } else if (v4 < -0x8000) {
                        v4 = -0x8000;
                    }
                    data_0215465c[i] = v4;
                }
            }
            SendMessage((OSMessageQueue *) data_02154f18, (OSMessage) 0x504c4159, 0);
            i = 0xc00;
        } else {
            i = 0;
        }
        if (v3 == 0) {
            v3 = func_020958c8((struct Unk020958c8X *) data_0215483c, v2, i);
        }
        if (v3 != -1 && v3 != 0) {
            for (i = 0; i < 3; i++) {
                data_0215483c[i].mUnk_80 = 0;
                data_0215483c[i].mUnk_84 = v3;
            }
        }
        func_020968e8();
        SendMessage((OSMessageQueue *) data_02154f2c, (OSMessage) (v1 + 0x46494e), 0);
    }
}

void func_020999e8(void) {
    if (data_02154f0c != 0) {
        return;
    }
    InitMessageQueue((OSMessageQueue *) data_02154f40, (OSMessage *) data_02154f14, 1);
    InitMessageQueue((OSMessageQueue *) data_02154f2c, (OSMessage *) data_02154f10, 1);
    InitMessageQueue((OSMessageQueue *) data_02154f18, (OSMessage *) data_02154f08, 1);
    CreateThread((OSThread *) data_02154f54, (void (*)()) func_02099aa4, 0, &data_021555e8, 0x600, 0x18);
    OS_WakeupThreadDirect((OSThread *) data_02154f54);
    data_02154f0c = 1;
}

s32 func_020999c8(s32 a0, s32 a1) {
    return SendMessage((OSMessageQueue *) data_02154f40, (OSMessage) (a0 + a1), 0);
}

s32 func_02099984(void) {
    s32 v1;
    s32 b0;

    ReceiveMessage((OSMessageQueue *) data_02154f2c, (OSMessage *) (&b0), 0);
    v1 = b0;
    return (v1 & -0xff000001) == 0x46494e ? v1 & 0xf0000000 : 0;
}

s32 func_02099940(void) {
    s32 v1;
    s32 b0;

    ReceiveMessage((OSMessageQueue *) data_02154f2c, (OSMessage *) (&b0), 1);
    v1 = b0;
    return (v1 & -0xff000001) == 0x46494e ? v1 & 0xf0000000 : 0;
}
