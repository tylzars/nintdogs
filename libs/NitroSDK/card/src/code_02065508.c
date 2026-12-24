#include "code_02065508.h"
#include "card_request_thread_and_cache.h"
#include "card_rom_read_and_dma.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0205e39c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_02065194.h"
#include "code_02065278.h"
#include "code_020652a4.h"
#include "code_02066270.h"
#include "code_020653c8.h"
#include "code_02066388.h"
#include "code_02065eb0.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_02065fb0.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "thread_creation_and_scheduling.h"
#include "thread_scheduler_2.h"

s32 data_0214f200;

void func_02065e7c(void *a0) {
    RomStat *v1;

    v1 = &gCardRomStat;
    if (ReadFromCache(v1) != 0) {
        v1->mReadFunc(v1);
    }
    func_02066270();
}

void func_02065d54(u32 a0, u32 a1, u8 *a2, u32 a3, void (*a4)(void *), void *a5, s32 a6) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    RomStat *const v2 = &gCardRomStat;
    u32 v3;
    u16 *v4;

    CARD_CheckEnabled();
    v3 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & ACCESS_FLAG_BUSY) != 0) {
        v4 = &v1->mUnk_d4;
        do {
            SleepThread(v4);
        } while ((v1->mUnk_34 & ACCESS_FLAG_BUSY) != 0);
    }
    v1->mUnk_34 = v1->mUnk_34 | ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v3);
    v1->mUnk_24 = a0;
    v1->mUnk_18 = a1 + data_0214f200;
    v1->mUnk_1c = a2;
    v1->mUnk_20 = a3;
    v1->mUnk_28 = a4;
    v1->mUnk_2c = a5;
    if (a0 <= ROM_CARD_LAST_DMA_CHANNEL) {
        MI_StopDma(a0);
    }
    if (func_02065fb0(v2) != 0) {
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
    v1->mUnk_d0 = gThreadSystem.mCurrent;
    func_02065e7c(v1);
}

void func_02065d48(void) {
    func_0206520c();
}

void func_02065cc0(void) {
    struct Unk0214ec20 *const v1 = &gAccessState;

    if (v1->mUnk_34 != 0) {
        return;
    }
    v1->mUnk_34 = 1;
    v1->mUnk_20 = 0;
    v1->mUnk_1c = (u8 *) v1->mUnk_20;
    v1->mUnk_18 = (u32) v1->mUnk_1c;
    v1->mUnk_24 = -1;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    data_0214f200 = 0;
    func_020652b4();
    gCardRomStat.mReadFunc = ReadCard;
    CARD_InitPulledOutCallback();
}

void func_02065c50(struct Unk0214ec20 *a0) {
    void (*v1)();
    void *v2;
    s32 v3;

    v1 = a0->mUnk_28;
    v2 = a0->mUnk_2c;
    v3 = OS_DisableInterrupts();
    a0->mUnk_34 = a0->mUnk_34 & ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING);
    WakeupThread(&a0->mUnk_d4);
    if ((a0->mUnk_34 & ACCESS_FLAG_WAKE_WORKER) != 0) {
        OS_WakeupThreadDirect(&a0->mUnk_3c);
    }
    OS_RestoreInterrupts(v3);
    if (v1 == 0) {
        return;
    }
    v1(v2);
}

void func_02065b94(struct Unk0214ec20 *a0) {
    u32 v2;
    u8 *v1;

    v1 = a0->mUnk_e0;
    do {
        v2 = a0->mUnk_20;
        if (v2 > 0x100) {
            v2 = 0x100;
        }
        DC_InvalidateRange(v1, 0x100);
        a0->mUnk_00->mUnk_0c = (u8 *) a0->mUnk_18;
        a0->mUnk_00->mUnk_10 = v1;
        a0->mUnk_00->mLength = v2;
        if (func_02066388(a0, 6, 1) == 0) {
            break;
        }
        MI_CpuCopy8(v1, a0->mUnk_1c, v2);
        a0->mUnk_18 = a0->mUnk_18 + v2;
        a0->mUnk_1c = a0->mUnk_1c + v2;
        a0->mUnk_20 = a0->mUnk_20 - v2;
    } while (a0->mUnk_20 != 0);
    func_02065c50(a0);
}

void func_02065ab4(struct Unk0214ec20 *a0) {
    u32 v2;
    u8 *v1;

    v1 = a0->mUnk_e0;
    do {
        v2 = a0->mUnk_20;
        if (v2 > 0x100) {
            v2 = 0x100;
        }
        MI_CpuCopy8((u8 *) a0->mUnk_18, v1, v2);
        func_0208022c(v1, v2);
        DC_WaitWriteBufferEmpty();
        a0->mUnk_00->mUnk_0c = v1;
        a0->mUnk_00->mUnk_10 = a0->mUnk_1c;
        a0->mUnk_00->mLength = v2;
        if (func_02066388(a0, 7, 0xa) == 0 || func_02066388(a0, 9, 1) == 0) {
            break;
        }
        a0->mUnk_18 = a0->mUnk_18 + v2;
        a0->mUnk_1c = a0->mUnk_1c + v2;
        a0->mUnk_20 = a0->mUnk_20 - v2;
    } while (a0->mUnk_20 != 0);
    func_02065c50(a0);
}

s32 func_020659e4(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2;

    v2 = OS_DisableInterrupts();
    while ((v1->mUnk_34 & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&v1->mUnk_d4);
    }
    v1->mUnk_34 = v1->mUnk_34 | ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v2);
    v1->mUnk_18 = a0;
    v1->mUnk_1c = a1;
    v1->mUnk_20 = a2;
    v1->mUnk_28 = (void (*)()) a3;
    v1->mUnk_2c = (void *) a4;
    if (a5 != 0) {
        func_02065508(func_02065b94);
        return 1;
    }
    gAccessState.mUnk_d0 = gThreadSystem.mCurrent;
    func_02065b94(v1);
    return v1->mUnk_00->mResult == 0;
}

s32 func_02065914(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2;

    v2 = OS_DisableInterrupts();
    while ((v1->mUnk_34 & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&v1->mUnk_d4);
    }
    v1->mUnk_34 = v1->mUnk_34 | ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v2);
    v1->mUnk_18 = a1;
    v1->mUnk_1c = (u8 *) a0;
    v1->mUnk_20 = a2;
    v1->mUnk_28 = (void (*)()) a3;
    v1->mUnk_2c = (void *) a4;
    if (a5 != 0) {
        func_02065508(func_02065ab4);
        return 1;
    }
    gAccessState.mUnk_d0 = gThreadSystem.mCurrent;
    func_02065ab4(v1);
    return v1->mUnk_00->mResult == 0;
}

s32 func_0206582c(s32 a0) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2;

    CARD_CheckEnabled();
    v2 = OS_DisableInterrupts();
    while ((v1->mUnk_34 & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&v1->mUnk_d4);
    }
    v1->mUnk_34 = v1->mUnk_34 | ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v2);
    func_0206563c(a0);
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    gAccessState.mUnk_d0 = gThreadSystem.mCurrent;
    func_02066388(v1, 2, 1);
    v1->mUnk_00->mUnk_0c = 0;
    v1->mUnk_00->mUnk_10 = v1->mUnk_e0;
    v1->mUnk_00->mLength = 1;
    func_02066388(v1, 6, 1);
    func_02065c50(v1);
    return v1->mUnk_00->mResult == 0;
}

s32 func_02065820(void) {
    return func_0206520c();
}

s32 func_02065814(void) {
    return func_020651f0();
}

void func_0206563c(s32 a0) {
    CardCommandArg *v1;
    u32 v2;

    v1 = gAccessState.mUnk_00;
    MI_CpuFill8(&v1->mTotalSize, 0, 0x28);
    v1->mType = a0;
    if (a0 != 0) {
        v2 = 1 << ((a0 >> 8) & 0xff);
        v1->mTotalSize = v2;
        if ((a0 & 0xff) == 1) {
            switch (v2) {
                case 0x200:
                    v1->mPageSize = 0x10;
                    v1->mAddrWidth = 1;
                    v1->mUnk_28 = 0x4f;
                    return;
                case 0x2000:
                    v1->mPageSize = 0x20;
                    v1->mAddrWidth = 2;
                    v1->mUnk_28 = 0x4f;
                    return;
                case 0x10000:
                    v1->mPageSize = 0x80;
                    v1->mAddrWidth = 2;
                    v1->mUnk_28 = 0x9e;
                    return;
                default:
                    goto l1;
            }
        } else if ((a0 & 0xff) == 2) {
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
                    goto l1;
            }
            v1->mSectSize = BACKUP_DEVICE_LARGE_SECTOR_SIZE;
            v1->mPageSize = 0x100;
            v1->mAddrWidth = 3;
            v1->mUnk_28 = 0x4f;
            return;
        } else if ((a0 & 0xff) == 3) {
            if (v2 == 0x2000 || v2 == 0x8000) {
                v1->mPageSize = v2;
                v1->mAddrWidth = 2;
                return;
            }
        }
    l1:
        v1->mType = 0;
        v1->mTotalSize = 0;
        gAccessState.mUnk_00->mResult = 3;
        return;
    }
}

void func_020655ec(s32 a0, s32 a1, s32 a2) {
    if (a0 == CARD_PXI_TAG && a2 != 0) {
        struct Unk0214ec20 *const v1 = &gAccessState;

        v1->mUnk_34 = v1->mUnk_34 & ~ACCESS_FLAG_REQUEST_PENDING;
        OS_WakeupThreadDirect(v1->mUnk_d0);
    }
}

void func_02065598(void *a0) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2;

    for (;;) {
        v2 = OS_DisableInterrupts();
        while (1) {
            if ((v1->mUnk_34 & ACCESS_FLAG_TASK_PENDING) != 0) {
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
    OSThread *v3;

    v1 = &gAccessState;
    v2 = v1->mUnk_38;
    switch (v2) {
        case 0x20:
            v2 = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (v2 != 0) {
                v2--;
            }
            break;
        case 0x21:
            v2 = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (v2 < 0x1f) {
                v2++;
            }
            break;
    }
    SetThreadPriority(&v1->mUnk_3c, v2);
    v3 = &v1->mUnk_3c;
    v1->mUnk_d0 = v3;
    v1->mUnk_30 = a0;
    v1->mUnk_34 = v1->mUnk_34 | ACCESS_FLAG_TASK_PENDING;
    OS_WakeupThreadDirect(v3);
}
