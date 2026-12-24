#include "system_startup_init_calls.h"
#include "code_020808b0.h"
#include "code_02080534.h"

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
void func_02065cc0(void);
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
    func_02065cc0();
    InitPower();
}
