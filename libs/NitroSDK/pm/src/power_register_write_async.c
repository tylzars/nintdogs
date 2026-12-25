#include "backlight_query_pxi_send.h"
#include "power_request_lock_and_callback.h"
#include "power_library_init.h"

void PMi_SendPxiData(u32 data);
BOOL PMi_Lock(void);

u32 PMi_WriteRegisterAsync(u32 registerAddr, u32 data, PMCallback callback, void *arg) {
    if (!PMi_Lock()) {
        return 1;
    }
    PMi_Work.mCallback = callback;
    PMi_Work.mCallbackArg = arg;
    PMi_SendPxiData((registerAddr & 0xff) | 0x02006400);
    PMi_SendPxiData((data & 0xffff) | 0x01010000);
    return 0;
}
