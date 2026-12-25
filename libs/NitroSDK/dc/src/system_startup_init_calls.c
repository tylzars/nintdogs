#include "system_startup_init_calls.h"
#include "code_020808b0.h"
#include "code_02080534.h"
#include "code_02065508.h"
#include "code_02000ee8.h"
#include "code_0206cfe0.h"
#include "code_0206d090.h"
#include "code_0207ef2c.h"
#include "code_0207f2ac.h"
#include "code_0207f3ec.h"
#include "code_020805c8.h"
#include "code_02080ba4.h"
#include "reset_request_and_mac_address.h"
#include "vram_lock_init_and_release.h"
#include "code_02002cb8.h"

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
