#include "code_02066588.h"
#include "fifo_callback_and_command_translation.h"

extern CARDPulledOutCallback gRemovalCallback;
void func_0206d090(void);
void func_02080ca4(void);
extern u32 gRemovalSeen;
void CARD_TerminateForPulledOut(void);

// Installs CARDi_PulledOutCallback on tag 14 and clears the user callback.
void CARD_InitPulledOutCallback(void) {
    func_0206d090();
    PXI_SetFifoRecvCallback(14, CARDi_PulledOutCallback);
    gRemovalCallback = 0;
}

// Tag 14 callback: on the pulled-out command sets gRemovalSeen, calls the user callback and ends the program when there
// is none or it returns non-zero. Any other command ends in func_02080ca4.
void CARDi_PulledOutCallback(u32 tag, u32 data) {
    u32 terminate;
    CARDPulledOutCallback callback;

    if ((data & 0x3F) == 0x11) {
        callback = gRemovalCallback;
        gRemovalSeen = 1;
        terminate = 1;
        if (callback != 0) {
            terminate = callback();
        }
        if (terminate != 0) {
            CARD_TerminateForPulledOut();
        }
    } else {
        func_02080ca4();
    }
}
