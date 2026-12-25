#include "code_02002930.h"
#include "code_02002754.h"
#include "code_0200296c.h"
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
