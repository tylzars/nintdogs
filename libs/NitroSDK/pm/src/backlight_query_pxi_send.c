#include "backlight_query_pxi_send.h"
#include "power_register_read.h"
#include "arm_fifo_messaging.h"

u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);

// Reads register 0 and stores bit 0x8 through top and bit 0x4 through bottom as 0 or 1. Returns the read result.
u32 PM_GetBackLight(u32 *top, u32 *bottom) {
    u16 registerValue;
    u32 result;

    result = PMi_ReadRegister(0, &registerValue);
    if (result != 0) {
        return result;
    }
    if (top != NULL) {
        *top = (registerValue & 8) != 0 ? TRUE : FALSE;
    }
    if (bottom != NULL) {
        *bottom = (registerValue & 4) != 0 ? TRUE : FALSE;
    }
    return result;
}

// Sends one word on tag 8, retrying until the FIFO accepts it.
void PMi_SendPxiData(u32 data) {
    while (PXI_SendWordByFifo(8, data, FALSE) != 0) {
    }
}
