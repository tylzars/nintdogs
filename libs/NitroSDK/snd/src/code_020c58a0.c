#include "code_020c58a0.h"
#include "code_020701bc.h"
#include "code_0207fd10.h"
#include "code_020c5414.h"
#include "code_020c5608.h"
#include "code_020c593c.h"
#include "sound_lock_init_and_command_channel.h"

SNDCommand *func_020c58a0(u32 a0) {
    SNDCommand *v1;
    SNDCommand *v2;
    SNDCommand *v3;

    if (func_0207fd10() != 0) {
        return 0;
    }
    v1 = AllocCommand();
    if (v1 != 0) {
        return v1;
    }
    if ((a0 & 1) == 0) {
        return 0;
    }
    if (SND_CountWaitingCommand() > 0) {
        while (SND_RecvCommandReply(0) != 0) {
        }
        v2 = AllocCommand();
        if (v2 != 0) {
            return v2;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        v3 = AllocCommand();
    } while (v3 == 0);
    return v3;
}
