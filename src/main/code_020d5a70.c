#include "main/code_020d5a70.h"
#include "code_0207e670.h"
#include "card_removal_handling.h"
#include "file_archive_access.h"
#include "code_020bf6c4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_02041bfc.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02065194.h"
#include "code_02066568.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_0207782c.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208f0e4.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a60fc.h"
#include "code_020c0278.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020cba04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d2d84.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6654.h"
#include "main/code_020d6808.h"
#include "main/code_020d73dc.h"
#include "main/code_020db09c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_02115084.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "tick_counter_and_alarm_init.h"
#include "vram_transfer_queue.h"

void func_020d65a0(void) {
    struct Unk02006cb4 *v1;
    struct Unk02006cb4 *v2;
    s32 (*v3)();

    v1 = data_02159e74->mUnk_0c;
    GX_LoadOAM(v1->mUnk_04, 0, v1->mUnk_00 << 3);
    v2 = data_02159e74->mUnk_10;
    GXS_LoadOAM(v2->mUnk_04, 0, v2->mUnk_00 << 3);
    func_020ed8a0();
    v3 = data_0214d758.mUnk_14;
    if (v3 != 0) {
        v3(&data_0214d758);
    }
    if (func_0211e120() != 0) {
        func_ov004_0215ac8c();
    }
    func_020a63dc();
    func_02115548();
    NNS_GfdDoVramTransfer();
    func_020422d8();
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        func_020db69c();
    }
    func_020ed7b8();
}

// non-matching: regs: 3 words differ (first +0x84)
s32 func_020d63d4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_020d6808(a0);
    func_02096c3c();
    func_02003de8(0xf);
    for (v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 4); *(s32 *) ((u8 *) v1 + 0xc) == 0;
         v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 4)) {
        func_0200412c();
        func_020d6654();
        func_02003fa4();
        v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 0xc);
        GX_LoadOAM((void *) (*(s32 *) ((u8 *) v2 + 4)), 0, *(u16 *) ((u8 *) v2) << 3);
        v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 0x10);
        GXS_LoadOAM((void *) (*(s32 *) ((u8 *) v3 + 4)), 0, *(u16 *) ((u8 *) v3) << 3);
        func_020ed8a0();
        v4 = *(s32 *) ((u8 *) &data_0214d758 + 0x14);
        if (v4 != 0) {
            ((s32(*)()) v4)((s32) &data_0214d758);
        }
        if (func_0211e120() != 0) {
            func_ov004_0215ac8c();
        }
        func_020a63dc();
        func_02115548();
        NNS_GfdDoVramTransfer();
        func_020422d8();
        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e88) + 4) & 1) != 0) {
            func_020db69c();
        }
        func_020ed7b8();
        func_02003eec();
    }
    v5 = *(s32 *) ((u8 *) v1 + 0x18);
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        func_02003c90(0x5a);
        func_0208920c(0x5a);
    } else {
        func_02003c90(0x1e);
        func_0208920c(0x1e);
    }
    v6 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    switch (v6) {
        case 1:
        case 3:
        case 0x8003:
        case 0xc002:
            func_0208f250(0, 0x3c);
            break;
    }
    func_02003aa0((s32(*)())((s32) func_020d6654), (s32(*)())((s32) func_020d65a0));
    func_02004170(0xa);
    func_020d73dc();
    return v5;
}

// non-matching: size: 12 bytes larger (0x5c vs 0x50); 11 words differ (first +0x0)
s32 func_020d6384(void) {
    s32 v1;

    v1 = data_02159e74->mUnk_00;
    switch (v1) {
        default:
            return -1;
        case 0:
            return -1;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 0x19;
        case 5:
            return 0x18;
    }
}

// non-matching: regs: 14 words differ (first +0x8)
void func_020d62d8(s32 a0) {
    struct Unk02159e74B *v1;
    s16 v2;
    s32 *v3;
    struct Unk020d62d8 *v4;
    struct Unk020c7b00 *v5;
    s32 b0;

    b0 = OS_GetTick();
    v1 = data_02159e74;
    v2 = 0;
    if (v1->mUnk_20 <= 0) {
        return;
    }
    v3 = &b0;
    do {
        v4 = v1->mUnk_24[v2];
        v5 = func_020449ac(v2);
        func_020d2394((struct Unk020d2394Z *) v4, v3, a0);
        func_02044710(v2, v4);
        if (v5) {
            func_020c7b00(v5, v4->mUnk_00, v4->mUnk_02);
        }
        v1 = data_02159e74;
        v2++;
    } while (v2 < v1->mUnk_20);
}

s32 func_020d626c(void) {
    s32 v1;
    s16 v2;
    struct Unk020c7b00 *v3;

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
    s16 *v2;

    for (v1 = 0; v1 < data_02159e74->mUnk_20; v1++) {
        v2 = func_020449ac(v1);
        if (v2 != 0) {
            func_020c7f84(v2);
            func_02044990((s8) v1);
        }
    }
    func_02089dd0();
}

// non-matching: size: 8 bytes smaller (0x12c vs 0x134); 33 words differ (first +0x10)
void func_020d60c8(s32 a0) {
    s32 v1;
    struct Unk020d5e78 *v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk020d5e78B *v6;
    s32 v7;
    s32 v8;
    u16 b8;
    u16 b10;

    v1 = func_020cdf30();
    v2 = data_02159e74->mUnk_30;
    func_020d04c0(v2, a0);
    v2->mUnk_06 = -1;
    func_020ce03c(v2, v1);
    func_020d054c((u16 *) v2);
    func_020d0454(v2, a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = &v2->mUnk_85c;
    v7 = 0x40;
    do {
        func_020cf9d8(v6, a0, v3);
        func_020cf8c8(v6, v1, v3);
        b8 = v4;
        MIi_CpuClear16(b8, v6, 0x13c);
        func_020cf924(&v2->mUnk_85c, a0, v3);
        func_020cf870(&v2->mUnk_998, a0, v3);
        func_020cf760(&v2->mUnk_998, v1, v3);
        v8 = 0x40;
        b10 = v5;
        MIi_CpuClear16(b10, &v2->mUnk_998, v8);
        func_020cf7bc(&v2->mUnk_998, a0, v3);
        v3++;
    } while (v3 < 0x14);
}

// non-matching: size: 12 bytes smaller (0x128 vs 0x134); 34 words differ (first +0x10)
void func_020d5f94(s32 a0) {
    s32 v1;
    struct Unk020d5e78 *v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk020d5e78B *v6;
    s32 v7;
    s32 v8;
    u16 b8;
    u16 b10;

    v1 = func_020d0248();
    v2 = data_02159e74->mUnk_30;
    MIi_CpuCopy16(func_020ce084(a0), v2, 0x85c);
    func_020d0454(v2, v1);
    func_020d054c((u16 *) v2);
    func_020ce03c(v2, a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = &v2->mUnk_85c;
    v7 = 0x40;
    do {
        func_020cf980(v6, a0, v3);
        func_020cf924(v6, v1, v3);
        b8 = v4;
        MIi_CpuClear16(b8, v6, 0x13c);
        func_020cf8c8(&v2->mUnk_85c, a0, v3);
        func_020cf818(&v2->mUnk_998, a0, v3);
        func_020cf7bc(&v2->mUnk_998, v1, v3);
        v8 = 0x40;
        b10 = v5;
        MIi_CpuClear16(b10, &v2->mUnk_998, v8);
        func_020cf760(&v2->mUnk_998, a0, v3);
        v3++;
    } while (v3 < 0x14);
}

// non-matching: size: 4 bytes larger (0x120 vs 0x11c); 47 words differ (first +0x8)
void func_020d5e78(s32 a0, s32 a1) {
    struct Unk020d5e78 *v1;
    s16 v2;
    struct Unk020d5e78B *v3;
    struct Unk020d5e78D *v4;
    struct Unk020d5e78C *v5;
    struct Unk020d5e78E *v6;

    v1 = data_02159e74->mUnk_30;
    func_020d04c0(v1, a0);
    v1->mUnk_06 = -1;
    func_020d0454(func_020ce084(a1), a0);
    func_020ce03c(v1, a1);
    v2 = 0;
    v3 = &v1->mUnk_85c;
    v4 = &v1->mUnk_9d8;
    v5 = &v1->mUnk_998;
    v6 = &v1->mUnk_b14;
    do {
        func_020cf9d8(v3, a0, v2);
        func_020cf980(v4, a1, v2);
        func_020cf924(v4, a0, v2);
        func_020cf8c8(v3, a1, v2);
        func_020cf870(v5, a0, v2);
        func_020cf818(v6, a1, v2);
        func_020cf7bc(v6, a0, v2);
        func_020cf760(v5, a1, v2);
        v2++;
    } while (v2 < 0x14);
}

// non-matching: regs: 16 words differ (first +0x10)
struct Unk020f73ecY *func_020d5df4(s32 a0, s32 a1) {
    struct Unk020f73ecY *v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 0x34) + 0x18;
    v5 = -1;
    do {
        v6 = *(s16 *) ((u8 *) v4);
        if (v6 != 0) {
            if (v5 != v6) {
                v2 = (s32) v1;
                v5 = v6;
            } else {
                v2 = (s16) (v2 + 1);
            }
            if (v6 == a0 && a1 == v2) {
                v1 = (struct Unk020f73ecY *) v4;
                break;
            }
        }
        v3++;
        v4 += 0xa;
    } while (v3 < 4);
    return v1;
}

void func_020d5d94(s32 a0) {
    struct Unk020d62d8 *v1;
    struct Unk020c7b00 *v2;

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
    struct Unk020d62d8 *v1;
    struct Unk020c7b00 *v2;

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
    struct Unk020c7b00 *v2;

    v1 = 0;
    if (data_02159e74->mUnk_20 > 0) {
        do {
            v2 = func_020449ac(v1);
            if (v2) {
                func_020c7f84((s16 *) v2);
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

    if (func_02066568() != 0) {
        v1 = 0;
        while (1) {
            if (v1 == 0 && func_020bf6c4() != 0) {
                v1 = 1;
            }
            if (v1 != 0 && IsMultiBootParentInactive() != 0) {
                CARD_TerminateForPulledOut();
            }
            func_0207eb80(1, 1);
        }
    }
    func_02007040();
    func_020c665c();
    func_020c66a8();
}

void func_020d5c08(void) {
    void *v1;

    func_020d2d84();
    func_02089388();
    v1 = data_02159e6c;
    if (v1 != 0) {
        v1 = func_020d5730();
    }
    func_020c089c(v1);
}

void func_020d5bfc(void) {
    func_020d2d20();
}

void func_020d5a70(void) {
    struct Unk0207d42cB **v1;

    v1 = func_02002e48(func_02002e50());
    func_02006984(v1, 0);
    func_020066b8(0, data_02144280, 1);
    func_020066b8(1, data_02144288, 2);
    func_020066b8(2, data_02144290, 3);
    func_020066b8(3, data_02144298, 4);
    func_020066b8(4, data_021442a0, 5);
    func_020066b8(5, data_021442a8, 6);
    func_020066b8(6, data_021442b0, 7);
    func_020066b8(7, data_021442b8, 8);
    func_020c9060();
    func_020c75d0((s32 *) v1);
    func_020c8d3c(func_020c75bc());
    func_020070b0(v1);
    func_020d12b0(v1);
    func_020d5610(v1);
    func_020c67e4(v1);
    func_02089a4c(v1);
    func_02006074((s32 *) v1, data_021442c0, data_021442d8);
    func_02065194(0x14);
    func_020779f4(1);
    func_020c0e24();
    func_020d2b80(v1);
    func_020cbdac(v1);
    func_020d467c(v1);
    func_02066578(func_020d5cb0);
    func_020039b8(0, func_020d5c40);
    func_020039b8(1, func_020d5c08);
    func_020039b8(2, func_020d5bfc);
    func_020039b8(3, func_020d50a4);
}
