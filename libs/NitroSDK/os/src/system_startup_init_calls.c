#include "system_startup_init_calls.h"
#include "exception_handler_setup.h"
#include "arena_extended_init.h"
#include "card_rom_backup_access.h"
#include "cartridge_library_init.h"
#include "memory_init_card_dma.h"
#include "pxi_library_init.h"
#include "interrupt_handler_setter.h"
#include "shared_lock_init.h"
#include "thread_creation_and_scheduling.h"
#include "arena_main_init.h"
#include "vcount_alarm_init.h"
#include "reset_init_and_reply.h"
#include "vram_lock_init_and_release.h"
#include "power_library_init.h"

void OS_InitLock(void);
void OS_InitVAlarm(void);
void OS_InitArena(void);
void OSi_InitVramExclusive(void);
void OS_InitReset(void);
void InitPower(void);
void OS_InitThread(void);
void PXI_Init(void);
void MI_Init(void);
void InitCartridge(void);
void CARD_Init(void);
void ClearThreadWakeBits(void);

void InitOs(void) {
    OS_InitArena();
    PXI_Init();
    OS_InitLock();
    OS_InitArenaEx();
    ClearThreadWakeBits();
    InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    OS_InitThread();
    OS_InitReset();
    InitCartridge();
    CARD_Init();
    InitPower();
}
