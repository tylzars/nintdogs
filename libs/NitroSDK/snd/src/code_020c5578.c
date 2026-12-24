#include "code_020c5578.h"
#include "code_020c5414.h"
#include "code_020c5464.h"
#include "code_020c5608.h"
#include "code_020c593c.h"
#include "sound_lock_init_and_command_channel.h"

void func_020c5578(s32 a0) {
    s32 v1;

    v1 = func_020c54a4();
    if (v1 >= a0) {
        return;
    }
    if (v1 + SND_CountWaitingCommand() >= a0) {
        while (SND_RecvCommandReply(0)) {
        }
        if (func_020c54a4() >= a0) {
            return;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
    } while (func_020c54a4() < a0);
}
