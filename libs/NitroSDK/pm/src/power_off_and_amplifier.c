#include "power_register_write.h"
#include "power_management_commands.h"
#include "power_request_lock_and_callback.h"

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg);
void PMi_WaitBusy(void);
void PMi_DummyCallback(u32 result, void *arg);
u32 PMi_WriteRegister(u16 registerAddr, u16 data);

u32 PM_ForceToPowerOffAsync(PMCallback callback, void *arg) {
    return PM_SendUtilityCommandAsync(0xe, callback, arg);
}

// Sends the power-off utility command (14) and waits for the reply.
u32 PM_ForceToPowerOff(void) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PM_ForceToPowerOffAsync(PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}

// Writes register 2 and waits for the reply; start-up code passes 1 after initialising the microphone.
u32 PM_SetAmp(u32 status) {
    return PMi_WriteRegister(2, status);
}
