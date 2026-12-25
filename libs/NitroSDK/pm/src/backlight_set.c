#include "backlight_set.h"
#include "led_and_backlight_requests.h"
#include "power_request_lock_and_callback.h"

s32 PM_SetBackLight(s32 target, s32 powerSwitch) {
    s32 sendStatus;
    s32 replyCode;

    sendStatus = PM_SetBackLightAsync(target, powerSwitch, (PMCallback) PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
