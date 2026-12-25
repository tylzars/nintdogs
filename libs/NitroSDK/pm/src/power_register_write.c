#include "power_register_write.h"
#include "power_register_write_async.h"
#include "power_request_lock_and_callback.h"

u32 PMi_WriteRegister(u16 registerAddr, u16 data) {
    s32 sendStatus;
    s32 replyCode;

    sendStatus = PMi_WriteRegisterAsync(registerAddr, data, (PMCallback) PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
