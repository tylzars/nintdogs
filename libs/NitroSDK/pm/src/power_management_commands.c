#include "lcd_power_control.h"
#include "backlight_query_pxi_send.h"
#include "power_request_lock_and_callback.h"
#include "power_library_init.h"

BOOL PMi_SetLCDPower(u32 sw, u32 led, BOOL skip, BOOL isSync);
void PMi_SendPxiData(u32 data);
BOOL PMi_Lock(void);

BOOL PMi_SendSleepStart(u32 trigger, u16 keyIntrData) {
    if (!PMi_Lock()) {
        return TRUE;
    }
    PMi_SyncFlag = FALSE;
    PMi_SendPxiData(0x03006000);
    while (!PMi_SyncFlag) {
    }
    PMi_SyncFlag = FALSE;
    PMi_SleepEndFlag = FALSE;
    PMi_SetLCDPower(0, 2, FALSE, FALSE);
    PMi_SendPxiData((trigger & 0xff) | 0x02006100);
    PMi_SendPxiData((keyIntrData & 0xffff) | 0x01010000);
    return FALSE;
}

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg) {
    if (!PMi_Lock()) {
        return 1;
    }
    PMi_Work.mCallback = callback;
    PMi_Work.mCallbackArg = arg;
    PMi_SendPxiData(((number >> 16) & 0xff) | 0x02006300);
    PMi_SendPxiData((number & 0xffff) | 0x01010000);
    return 0;
}

u32 PMi_ReadRegisterAsync(u32 registerAddr, u16 *buffer, PMCallback callback, void *arg) {
    if (!PMi_Lock()) {
        return 1;
    }
    PMi_RegisterBuffer[registerAddr].mFlag = 0;
    PMi_Work.mCallback = callback;
    PMi_Work.mCallbackArg = arg;
    PMi_RegisterBuffer[registerAddr].mBuffer = buffer;
    PMi_SendPxiData((registerAddr & 0xff) | 0x03006500);
    return 0;
}
