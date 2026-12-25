#include "cartridge_init_and_removal_handling.h"
#include "code_02000ee8.h"
#include "code_02080ca4.h"

void OS_Terminate(void);

void CTRDGi_CallbackForInitModuleInfo(u32 tag, u32 data) {
    if ((data & 0x3f) == 1) {
        CTRDGi_Work[0] = 1;
        return;
    }
    OS_Terminate();
}
