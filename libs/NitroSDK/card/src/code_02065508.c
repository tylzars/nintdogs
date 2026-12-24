#include "code_02065508.h"
#include "card_request_thread_and_cache.h"
#include "card_rom_read_and_dma.h"
#include "code_0200347c.h"
#include "code_0205e39c.h"
#include "code_02063fc0.h"
#include "code_02065194.h"
#include "code_02065278.h"
#include "code_020652a4.h"
#include "code_02066270.h"
#include "code_02066388.h"
#include "code_02065eb0.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_02065fb0.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"
#include "thread_scheduler_2.h"

void func_02065e7c(void *a0) {
    struct Unk0214f220 *v1;

    v1 = &gCardRomStat;
    if (ReadFromCache((RomStat *) v1) != 0) {
        v1->mUnk_00(v1);
    }
    func_02066270();
}

void func_02065d54(u32 a0, u32 a1, u8 *a2, u32 a3, void (*a4)(void *), void *a5, s32 a6) {
    struct Unk0214ec20 *const v1 = (struct Unk0214ec20 *) &gAccessState;
    struct Unk0214f220 *const v2 = &gCardRomStat;
    u32 v3;
    u16 *v4;

    CARD_CheckEnabled();
    v3 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & 4) != 0) {
        v4 = &v1->mUnk_d4;
        do {
            SleepThread(v4);
        } while ((v1->mUnk_34 & 4) != 0);
    }
    v1->mUnk_34 = v1->mUnk_34 | 4;
    OS_RestoreInterrupts(v3);
    v1->mUnk_24 = a0;
    v1->mUnk_18 = a1 + data_0214f200;
    v1->mUnk_1c = (struct Unk02065eb0B *) a2;
    v1->mUnk_20 = a3;
    v1->mUnk_28 = (s32(*)()) a4;
    v1->mUnk_2c = (s32) a5;
    if (a0 <= 3) {
        MI_StopDma(a0);
    }
    if (func_02065fb0((s32) v2) != 0) {
        if (a6 != 0) {
            return;
        }
        func_02065d48();
        return;
    }
    if (a6 != 0) {
        func_02065508(func_02065e7c);
        return;
    }
    ((struct Unk020659e4Y *) v1)->mUnk_d0 = gThreadSystem.mUnk_08;
    func_02065e7c(v1);
}

void func_02065d48(void) {
    func_0206520c();
}

void func_02065cc0(void) {
    struct Unk0214ec20 *const v1 = (struct Unk0214ec20 *) &gAccessState;

    if (v1->mUnk_34 != 0) {
        return;
    }
    v1->mUnk_34 = 1;
    v1->mUnk_20 = 0;
    v1->mUnk_1c = (struct Unk02065eb0B *) v1->mUnk_20;
    v1->mUnk_18 = (s32) v1->mUnk_1c;
    v1->mUnk_24 = -1;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    data_0214f200 = 0;
    func_020652b4();
    gCardRomStat.mUnk_00 = ReadCard;
    CARD_InitPulledOutCallback();
}

void func_02065c50(struct Unk0214ec20 *a0) {
    s32 (*v1)();
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_28;
    v2 = a0->mUnk_2c;
    v3 = OS_DisableInterrupts();
    a0->mUnk_34 = a0->mUnk_34 & ~0xc;
    WakeupThread(&a0->mUnk_d4);
    if ((a0->mUnk_34 & 0x10) != 0) {
        OS_WakeupThreadDirect((OSThread *) (&a0->mUnk_3c));
    }
    OS_RestoreInterrupts((u32) v3);
    if (v1 == 0) {
        return;
    }
    v1(v2);
}

// non-matching: size, frame: 4 bytes smaller (0xb8 vs 0xbc); 35 words differ (first +0x0)
void func_02065b94(void *a0) {
    void *v1;
    u32 v2;

    v1 = (void *) ((s32) a0 + 0xe0);
    do {
        v2 = *(s32 *) ((u8 *) a0 + 0x20);
        if (v2 > 0x100) {
            v2 = 0x100;
        }
        DC_InvalidateRange(v1, (u32) 0x100);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0xc) = *(s32 *) ((u8 *) a0 + 0x18);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x10) = (s32) v1;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14) = v2;
        if (func_02066388(a0, 6, 1) == 0) {
            break;
        }
        MI_CpuCopy8(v1, (void *) (*(s32 *) ((u8 *) a0 + 0x1c)), v2);
        *(s32 *) ((u8 *) a0 + 0x18) += v2;
        *(s32 *) ((u8 *) a0 + 0x1c) += v2;
        *(s32 *) ((u8 *) a0 + 0x20) -= v2;
    } while (*(s32 *) ((u8 *) a0 + 0x20) != 0);
    func_02065c50(a0);
}

// non-matching: regs: 13 words differ (first +0xc)
void func_02065ab4(void *a0) {
    void *v1;
    u32 v2;
    void *v3;

    v1 = (void *) ((s32) a0 + 0xe0);
    do {
        v2 = *(s32 *) ((u8 *) a0 + 0x20);
        v3 = (void *) (*(s32 *) ((u8 *) a0 + 0x18));
        if (v2 > 0x100) {
            v2 = 0x100;
        }
        MI_CpuCopy8(v3, v1, v2);
        func_0208022c((const void *) v1, (u32) ((struct Unk02140fe8 *) v2));
        DC_WaitWriteBufferEmpty();
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0xc) = (s32) v1;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x10) = *(s32 *) ((u8 *) a0 + 0x1c);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14) = v2;
        if (func_02066388(a0, 7, 0xa) == 0 || func_02066388(a0, 9, 1) == 0) {
            break;
        }
        *(s32 *) ((u8 *) a0 + 0x18) += v2;
        *(s32 *) ((u8 *) a0 + 0x1c) += v2;
        *(s32 *) ((u8 *) a0 + 0x20) -= v2;
    } while (*(s32 *) ((u8 *) a0 + 0x20) != 0);
    func_02065c50(a0);
}

s32 func_020659e4(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk020659e4Y *v1;
    s32 v2;
    struct Unk020659e4Z *v3;

    v1 = (struct Unk020659e4Y *) (&gAccessState);
    v2 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & 4) != 0) {
        v3 = &v1->mUnk_d4;
        do {
            SleepThread((u16 *) v3);
        } while ((v1->mUnk_34 & 4) != 0);
    }
    v1->mUnk_34 = v1->mUnk_34 | 4;
    OS_RestoreInterrupts((u32) v2);
    v1->mUnk_18 = a0;
    v1->mUnk_1c = a1;
    v1->mUnk_20 = a2;
    v1->mUnk_28 = a3;
    v1->mUnk_2c = a4;
    if (a5 != 0) {
        func_02065508(func_02065b94);
        return 1;
    }
    (*(struct Unk020659e4Y *) &gAccessState).mUnk_d0 = gThreadSystem.mUnk_08;
    func_02065b94(v1);
    return *v1->mUnk_00 == 0;
}

s32 func_02065914(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02065914Y *v1;
    s32 v2;
    struct Unk02065914Z *v3;

    v1 = (struct Unk02065914Y *) (&gAccessState);
    v2 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & 4) != 0) {
        v3 = &v1->mUnk_d4;
        do {
            SleepThread((u16 *) v3);
        } while ((v1->mUnk_34 & 4) != 0);
    }
    v1->mUnk_34 = v1->mUnk_34 | 4;
    OS_RestoreInterrupts((u32) v2);
    v1->mUnk_18 = a1;
    v1->mUnk_1c = a0;
    v1->mUnk_20 = a2;
    v1->mUnk_28 = a3;
    v1->mUnk_2c = a4;
    if (a5 != 0) {
        func_02065508(func_02065ab4);
        return 1;
    }
    (*(struct Unk02065914Y *) &gAccessState).mUnk_d0 = gThreadSystem.mUnk_08;
    func_02065ab4(v1);
    return *v1->mUnk_00 == 0;
}

s32 func_0206582c(s32 a0) {
    struct Unk0206582cW *v1;
    s32 v2;
    struct Unk0206582cY *v3;

    v1 = (struct Unk0206582cW *) (&gAccessState);
    CARD_CheckEnabled();
    v2 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & 4) != 0) {
        v3 = &v1->mUnk_d4;
        do {
            SleepThread((u16 *) v3);
        } while ((v1->mUnk_34 & 4) != 0);
    }
    v1->mUnk_34 = v1->mUnk_34 | 4;
    OS_RestoreInterrupts((u32) v2);
    func_0206563c(a0);
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    (*(struct Unk0206582cW *) &gAccessState).mUnk_d0 = gThreadSystem.mUnk_08;
    func_02066388((struct Unk0214ec20 *) v1, 2, 1);
    v1->mUnk_00->mUnk_0c = 0;
    v1->mUnk_00->mUnk_10 = &v1->mUnk_e0;
    v1->mUnk_00->mUnk_14 = 1;
    func_02066388((struct Unk0214ec20 *) v1, 6, 1);
    func_02065c50((struct Unk0214ec20 *) v1);
    return v1->mUnk_00->mUnk_00 == 0;
}

s32 func_02065820(void) {
    return func_0206520c();
}

s32 func_02065814(void) {
    return func_020651f0();
}

// non-matching: size: 84 bytes larger (0x22c vs 0x1d8); 31 words differ (first +0x8)
void func_0206563c(s32 a0) {
    struct Unk0206563cZ *v1;
    s32 v2;
    s32 v3;

    v1 = gAccessState;
    MI_CpuFill8((void *) &v1->mUnk_18, (u32) 0, (u32) 0x28);
    v1->mUnk_04 = a0;
    if (a0 == 0) {
        return;
    }
    v2 = 1 << ((a0 >> 8) & 0xff);
    v3 = a0 & 0xff;
    v1->mUnk_18 = v2;
    if (v3 == 1) {
        switch (v2) {
            case 0x200:
                v1->mUnk_20 = 0x10;
                v1->mUnk_24 = 1;
                v1->mUnk_28 = 0x4f;
                return;
            case 0x2000:
                v1->mUnk_20 = 0x20;
                v1->mUnk_24 = 2;
                v1->mUnk_28 = 0x4f;
                return;
            case 0x10000:
                v1->mUnk_20 = 0x80;
                v1->mUnk_24 = 2;
                v1->mUnk_28 = 0x9e;
                return;
            default:
                v1->mUnk_04 = 0;
                v1->mUnk_18 = 0;
                gAccessState->mUnk_00 = 3;
                return;
        }
    } else {
        if (v3 == 2) {
            switch (v2) {
                case 0x40000:
                    v1->mUnk_2c = 0x18b;
                    v1->mUnk_30 = 0x127f;
                    v1->mUnk_3c = 0x127f;
                    v1->mUnk_38 = 0x13435;
                    v1->mUnk_34 = 0x13435;
                    break;
                case 0x80000:
                case 0x100000:
                    v1->mUnk_2c = 0x18b;
                    v1->mUnk_30 = 0;
                    v1->mUnk_3c = 0x127f;
                    v1->mUnk_38 = 0x13435;
                    break;
                default:
                    v1->mUnk_04 = 0;
                    v1->mUnk_18 = 0;
                    gAccessState->mUnk_00 = 3;
                    return;
            }
            v1->mUnk_1c = 0x10000;
            v1->mUnk_20 = 0x100;
            v1->mUnk_24 = 3;
            v1->mUnk_28 = 0x4f;
            return;
        }
        if (v3 == 3 && (v2 == 0x2000 || v2 == 0x8000)) {
            v1->mUnk_20 = v2;
            v1->mUnk_24 = 2;
            return;
        }
    }
    v1->mUnk_04 = 0;
    v1->mUnk_18 = 0;
    gAccessState->mUnk_00 = 3;
}

void func_020655ec(s32 a0, s32 a1, s32 a2) {
    if (a0 != 0xb) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    (*(struct Unk0214ec20 *) &gAccessState).mUnk_34 = (*(struct Unk0214ec20 *) &gAccessState).mUnk_34 & ~0x20;
    OS_WakeupThreadDirect((OSThread *) (*(struct Unk0214ec20 *) &gAccessState).mUnk_d0);
}

void func_02065598(void) {
    struct Unk0214ec20 *const v1 = (struct Unk0214ec20 *) &gAccessState;
    u32 v2;

    for (;;) {
        v2 = OS_DisableInterrupts();
        while (1) {
            if ((v1->mUnk_34 & 8) != 0) {
                break;
            }
            v1->mUnk_d0 = &v1->mUnk_3c;
            SleepThread(0);
        }
        OS_RestoreInterrupts(v2);
        v1->mUnk_30(v1);
    }
}

void func_02065508(void (*a0)()) {
    struct Unk0214ec20 *v1;
    u32 v2;
    struct Unk02153e8c *v3;

    v1 = (struct Unk0214ec20 *) (&gAccessState);
    v2 = v1->mUnk_38;
    switch (v2) {
        case 0x20:
            v2 = OS_GetThreadPriority(gThreadSystem.mUnk_08);
            if (v2 != 0) {
                v2--;
            }
            break;
        case 0x21:
            v2 = OS_GetThreadPriority(gThreadSystem.mUnk_08);
            if (v2 < 0x1f) {
                v2++;
            }
            break;
    }
    SetThreadPriority((OSThread *) (&v1->mUnk_3c), v2);
    v3 = &v1->mUnk_3c;
    v1->mUnk_d0 = v3;
    v1->mUnk_30 = (s32(*)()) a0;
    v1->mUnk_34 = v1->mUnk_34 | 8;
    OS_WakeupThreadDirect((OSThread *) v3);
}
