#include "cartridge_module_info_reply.h"
#include "cartridge_library_init.h"
#include "terminate_by_endless_halt.h"

void OS_Terminate(void);

void CTRDGi_CallbackForInitModuleInfo(u32 tag, u32 data) {
    if ((data & 0x3f) == CARTRIDGE_MESSAGE_MODULE_INFO_DONE) {
        CTRDGi_Work[CARTRIDGE_WORK_MODULE_INFO_DONE] = TRUE;
        return;
    }
    OS_Terminate();
}
