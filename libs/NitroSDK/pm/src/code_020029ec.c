#include "code_020029ec.h"
#include "code_02002754.h"
#include "code_02002a28.h"
#include "power_request_lock_and_callback.h"

u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer) {
    s32 sendStatus;
    s32 replyCode;

    sendStatus = PMi_ReadRegisterAsync(registerAddr, buffer, (PMCallback) PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
