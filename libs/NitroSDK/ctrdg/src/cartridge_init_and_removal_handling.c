#include "cartridge_init_and_removal_handling.h"
#include "code_02000ee8.h"
#include "code_02080ca4.h"

void OS_Terminate(void);

void CTRDGi_CallbackForInitModuleInfo(u32 tag, u32 data) {
    if ((data & 0x3f) == CARTRIDGE_MESSAGE_MODULE_INFO_DONE) {
        CTRDGi_Work[CARTRIDGE_WORK_MODULE_INFO_DONE] = TRUE;
        return;
    }
    OS_Terminate();
}
