#include "cartridge_init_and_removal_handling.h"
#include "code_02000b48.h"

void func_02080ca4(void);

void CTRDGi_CallbackForInitModuleInfo(u32 tag, u32 data) {
    if ((data & 0x3f) == 1) {
        CTRDGi_Work[0] = 1;
        return;
    }
    func_02080ca4();
}
