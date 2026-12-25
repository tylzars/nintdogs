#include "main/code_020d5bfc.h"
#include "main/code_020d5a70.h"
#include "code_0207e670.h"
#include "card_removal_handling.h"
#include "file_archive_access.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_02066568.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_0207782c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c089c.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d2d84.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6654.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_02115084.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

void func_020d65a0(void) {
    struct Unk02006cb4 *v1;
    struct Unk02006cb4 *v2;
    void (*v3)(struct Unk0214d758 *);

    v1 = data_02159e74->mUnk_0c;
    GX_LoadOAM(v1->mUnk_04, 0, v1->mUnk_00 << 3);
    v2 = data_02159e74->mUnk_10;
    GXS_LoadOAM(v2->mUnk_04, 0, v2->mUnk_00 << 3);
    UpdateConsoleBeforeTransfer();
    v3 = data_0214d758.mUnk_14;
    if (v3 != 0) {
        v3(&data_0214d758);
    }
    if (IsTakeWalkActive() != 0) {
        func_ov004_0215ac8c();
    }
    func_020a63dc();
    func_02115548();
    NNS_GfdDoVramTransfer();
    func_020422d8();
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        func_020db69c();
    }
    UpdateConsoleAfterTransfer();
}

s32 func_020d63d4(void *a0) {
    struct Unk020e2080 *v1;
    struct Unk02006cb4 *v2;
    struct Unk02006cb4 *v3;
    void (*v4)(struct Unk0214d758 *);
    s32 v5;
    s32 v6;

    func_020d6808(a0);
    func_02096c3c();
    func_02003de8(0xf);
    for (v1 = data_02159e74->mUnk_04; v1->mUnk_0c == 0; v1 = data_02159e74->mUnk_04) {
        func_0200412c();
        func_020d6654();
        func_02003fa4();
        v2 = data_02159e74->mUnk_0c;
        GX_LoadOAM(v2->mUnk_04, 0, v2->mUnk_00 << 3);
        v3 = data_02159e74->mUnk_10;
        GXS_LoadOAM(v3->mUnk_04, 0, v3->mUnk_00 << 3);
        UpdateConsoleBeforeTransfer();
        v4 = data_0214d758.mUnk_14;
        if (v4 != 0) {
            v4(&data_0214d758);
        }
        if (IsTakeWalkActive() != 0) {
            func_ov004_0215ac8c();
        }
        func_020a63dc();
        func_02115548();
        NNS_GfdDoVramTransfer();
        func_020422d8();
        if ((data_02159e88->mUnk_04 & 1) != 0) {
            func_020db69c();
        }
        UpdateConsoleAfterTransfer();
        func_02003eec();
    }
    v5 = v1->mUnk_18;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        func_02003c90(0x5a);
        func_0208920c(0x5a);
    } else {
        func_02003c90(0x1e);
        func_0208920c(0x1e);
    }
    v6 = data_02159e7c->mUnk_00;
    switch (v6) {
        case 1:
        case 3:
        case 0x8003:
        case 0xc002:
            func_0208f250(0, 0x3c);
            break;
    }
    func_02003aa0((void (*)()) func_020d6654, func_020d65a0);
    func_02004170(0xa);
    func_020d73dc();
    return v5;
}

s32 func_020d6384(void) {
    s32 v1;

    v1 = -1;
    switch (data_02159e74->mUnk_00) {
        case 1:
        case 2:
            v1 = 1;
            break;
        case 3:
        case 4:
            v1 = 0x19;
            break;
        case 5:
            v1 = 0x18;
            break;
    }
    return v1;
}

void func_020d62d8(s32 a0) {
    s16 v2;
    struct Unk020cf098 *v4;
    struct Unk020c7c48W *v5;
    s32 b0;

    b0 = OS_GetTick();
    for (v2 = 0; v2 < data_02159e74->mUnk_20; v2++) {
        v4 = data_02159e74->mUnk_24[v2];
        v5 = func_020449ac(v2);
        func_020d2394(v4, &b0, a0);
        func_02044710(v2, v4);
        if (v5) {
            func_020c7b00(v5, v4->mUnk_00, v4->mUnk_02);
        }
    }
}

s32 func_020d626c(void) {
    s32 v1;
    s16 v2;
    struct Unk020c7c48W *v3;

    v1 = 1;
    v2 = 0;
    if (data_02159e74->mUnk_20 > 0) {
        do {
            v3 = func_020449ac(v2);
            if (v3 && v3->mUnk_94 == 0) {
                v1 = 0;
                break;
            }
            v2++;
        } while (v2 < data_02159e74->mUnk_20);
    }
    return v1;
}

void func_020d61fc(void) {
    s16 v1;
    struct Unk020c7c48W *v2;

    for (v1 = 0; v1 < data_02159e74->mUnk_20; v1++) {
        v2 = func_020449ac(v1);
        if (v2 != 0) {
            func_020c7f84(v2);
            func_02044990((s8) v1);
        }
    }
    func_02089dd0();
}

void func_020d60c8(s32 a0) {
    s32 v1;
    struct Unk020d5e78 *v2;
    s16 v3;
    volatile u16 b0;
    volatile u16 b1;

    v1 = func_020cdf30();
    v2 = data_02159e74->mUnk_30;
    func_020d04c0(v2, a0);
    v2->mUnk_00.mUnk_06 = -1;
    func_020ce03c(&v2->mUnk_00, v1);
    func_020d054c(&v2->mUnk_00.mUnk_00);
    func_020d0454(v2, a0);
    for (v3 = 0; v3 < 0x14; v3++) {
        func_020cf9d8(&v2->mUnk_85c, a0, v3);
        func_020cf8c8(&v2->mUnk_85c, v1, v3);
        b0 = 0;
        MIi_CpuClear16(b0, &v2->mUnk_85c, 0x13c);
        func_020cf924(&v2->mUnk_85c, a0, v3);
        func_020cf870(&v2->mUnk_998, a0, v3);
        func_020cf760(&v2->mUnk_998, v1, v3);
        b1 = 0;
        MIi_CpuClear16(b1, &v2->mUnk_998, 0x40);
        func_020cf7bc(&v2->mUnk_998, a0, v3);
    }
}

void func_020d5f94(s32 a0) {
    s32 v1;
    struct Unk020d5e78 *v2;
    s16 v3;
    volatile u16 b0;
    volatile u16 b1;

    v1 = func_020d0248();
    v2 = data_02159e74->mUnk_30;
    MIi_CpuCopy16(func_020ce084(a0), v2, 0x85c);
    func_020d0454(v2, v1);
    func_020d054c(&v2->mUnk_00.mUnk_00);
    func_020ce03c(&v2->mUnk_00, a0);
    for (v3 = 0; v3 < 0x14; v3++) {
        func_020cf980(&v2->mUnk_85c, a0, v3);
        func_020cf924(&v2->mUnk_85c, v1, v3);
        b0 = 0;
        MIi_CpuClear16(b0, &v2->mUnk_85c, 0x13c);
        func_020cf8c8(&v2->mUnk_85c, a0, v3);
        func_020cf818(&v2->mUnk_998, a0, v3);
        func_020cf7bc(&v2->mUnk_998, v1, v3);
        b1 = 0;
        MIi_CpuClear16(b1, &v2->mUnk_998, 0x40);
        func_020cf760(&v2->mUnk_998, a0, v3);
    }
}

void func_020d5e78(s32 a0, s32 a1) {
    struct Unk020d5e78 *v1;
    s16 v2;

    v1 = data_02159e74->mUnk_30;
    func_020d04c0(v1, a0);
    v1->mUnk_00.mUnk_06 = -1;
    func_020d0454(func_020ce084(a1), a0);
    func_020ce03c(&v1->mUnk_00, a1);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020cf9d8(&v1->mUnk_85c, a0, v2);
        func_020cf980(&v1->mUnk_9d8, a1, v2);
        func_020cf924(&v1->mUnk_9d8, a0, v2);
        func_020cf8c8(&v1->mUnk_85c, a1, v2);
        func_020cf870(&v1->mUnk_998, a0, v2);
        func_020cf818(&v1->mUnk_b14, a1, v2);
        func_020cf7bc(&v1->mUnk_b14, a0, v2);
        func_020cf760(&v1->mUnk_998, a1, v2);
    }
}

struct Unk020e3708B *func_020d5df4(s32 a0, s32 a1) {
    struct Unk020e3708B *v1;
    s16 v3;
    s32 v5;
    s32 v2;
    struct Unk020e3708B *v4;
    s32 v6;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = data_02159e74->mUnk_34->mUnk_18;
    v5 = -1;
    do {
        v6 = v4->mUnk_00;
        if (v6 != 0) {
            if (v5 != v6) {
                v2 = (s32) v1;
                v5 = v6;
            } else {
                v2 = (s16) (v2 + 1);
            }
            if (v6 == a0 && a1 == v2) {
                v1 = v4;
                break;
            }
        }
        v3++;
        v4++;
    } while (v3 < 4);
    return v1;
}

void func_020d5d94(s32 a0) {
    struct Unk020cf098 *v1;
    struct Unk020c7c48W *v2;

    v1 = data_02159e74->mUnk_24[0];
    v2 = func_020449ac(0);
    func_020d04c0(v1, a0);
    func_02044710(0, v1);
    if (!v2) {
        return;
    }
    func_020c7b00(v2, v1->mUnk_00, v1->mUnk_02);
}

void func_020d5d28(s32 a0) {
    struct Unk020cf098 *v1;
    struct Unk020c7c48W *v2;

    v1 = data_02159e74->mUnk_24[0];
    v2 = func_020449ac(0);
    MIi_CpuCopy16(func_020ce084(a0), v1, 0x85c);
    func_02044710(0, v1);
    if (!v2) {
        return;
    }
    func_020c7b00(v2, v1->mUnk_00, v1->mUnk_02);
}

void func_020d5cb8(void) {
    s16 v1;
    struct Unk020c7c48W *v2;

    v1 = 0;
    if (data_02159e74->mUnk_20 > 0) {
        do {
            v2 = func_020449ac(v1);
            if (v2) {
                func_020c7f84(v2);
                func_02044990((s8) v1);
            }
            v1++;
        } while (v1 < data_02159e74->mUnk_20);
    }
    func_02089dd0();
}

s32 func_020d5cb0(void) {
    return 0;
}

void func_020d5c40(void) {
    s32 v1;

    if (CARD_IsPulledOut() != 0) {
        v1 = 0;
        while (1) {
            if (v1 == 0 && func_020bf6c4() != 0) {
                v1 = 1;
            }
            if (v1 != 0 && IsMultiBootParentInactive() != 0) {
                CARD_TerminateForPulledOut();
            }
            OS_WaitIrq(1, 1);
        }
    }
    func_02007040();
    func_020c665c();
    func_020c66a8();
}

void func_020d5c08(void) {
    func_020d2d84();
    func_02089388();
    if (data_02159e6c != 0) {
        func_020d5730();
    }
    func_020c089c();
}

void func_020d5bfc(void) {
    func_020d2d20();
}
