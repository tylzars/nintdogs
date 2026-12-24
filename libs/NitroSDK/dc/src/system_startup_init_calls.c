#include "system_startup_init_calls.h"
#include "code_020808b0.h"
#include "code_02080534.h"

void OS_InitLock(void);
void OS_InitVAlarm(void);
void OS_InitArena(void);
void OSi_InitVramExclusive(void);
void OS_InitReset(void);
void InitPower(void);
void func_0207f83c(void);
void func_0206d090(void);
void MI_Init(void);
void InitCartridge(void);
void func_02065cc0(void);
void ClearThreadWakeBits(void);

void InitOs(void) {
    OS_InitArena();
    func_0206d090();
    OS_InitLock();
    func_02080534();
    ClearThreadWakeBits();
    InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    func_0207f83c();
    OS_InitReset();
    InitCartridge();
    func_02065cc0();
    InitPower();
}
