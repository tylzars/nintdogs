#include "code_02064584.h"
#include "main/code_020208f4.h"
#include "wireless_library_init_and_messaging.h"

s32 WM_ReadStatus(WMStatus *statusBuf) {
    WMArm9Buf *v1;
    s32 v2;

    v1 = WMi_GetSystemWork();
    v2 = WMi_CheckInitialized();
    if (v2 != 0) {
        return v2;
    }
    if (statusBuf == 0) {
        return 6;
    }
    DC_InvalidateRange(v1->mStatusArea, 0x7b8);
    MIi_CpuCopyFast(v1->mStatusArea, statusBuf, 0x7b8);
    return 0;
}
