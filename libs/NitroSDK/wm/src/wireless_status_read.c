#include "wireless_status_read.h"
#include "cpu_halfword_copy_clear.h"

s32 WM_ReadStatus(WMStatus *statusBuf) {
    WMArm9Buf *work;
    s32 result;

    work = WMi_GetSystemWork();
    result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    if (statusBuf == NULL) {
        return 6;
    }
    DC_InvalidateRange(work->mStatusArea, 0x7b8);
    MIi_CpuCopyFast(work->mStatusArea, statusBuf, 0x7b8);
    return 0;
}
