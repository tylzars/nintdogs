#include "power_arm7_reply_handler.h"
#include "power_request_lock_and_callback.h"
#include "power_library_init.h"

void PMi_CallCallbackAndUnlock(u32 result);

// Receive handler of the tag-8 channel. An error finishes the command with 2. Replies 0x70-0x73 store their byte
// through PMData16.mBuffer (result 0); 0x60 sets PMi_SyncFlag; 0x62 sets PMi_SleepEndFlag; 0x67
// stores through PMiWork.mWork (result 0). Then finishes the command with the result.
void PMi_CommonCallback(u32 tag, u32 data, u32 err) {
    u16 reply;
    u16 pxiCommand;
    u32 *work;

    if (err != 0) {
        PMi_CallCallbackAndUnlock(2);
        return;
    }
    pxiCommand = (data & 0x7f00) >> 8;
    reply = data & 0xff;
    if (pxiCommand >= 0x70 && pxiCommand <= 0x73) {
        u16 *buffer;
        u16 value;

        value = reply & 0xff;
        buffer = PMi_RegisterBuffer[pxiCommand - 0x70].mBuffer;
        if (buffer != NULL) {
            *buffer = value;
        }
        PMi_RegisterBuffer[pxiCommand - 0x70].mFlag = TRUE;
        reply = 0;
    } else if (pxiCommand == 0x60) {
        PMi_SyncFlag = TRUE;
    } else if (pxiCommand == 0x62) {
        PMi_SleepEndFlag = TRUE;
    } else if (pxiCommand == 0x67) {
        work = PMi_Work.mWork;
        if (work != NULL) {
            *work = reply;
        }
        reply = 0;
    }
    PMi_CallCallbackAndUnlock(reply);
}
