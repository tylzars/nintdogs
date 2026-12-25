#include "code_02066588.h"
#include "fifo_callback_and_command_translation.h"
#include "card_removal_handling.h"
#include "code_0206d090.h"
#include "code_02080ca4.h"

CARDPulledOutCallback gRemovalCallback;
void PXI_Init(void);
void OS_Terminate(void);
u32 gRemovalSeen;
void CARD_TerminateForPulledOut(void);

// Installs CARDi_PulledOutCallback on tag 14 and clears the user callback.
void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(14, CARDi_PulledOutCallback);
    gRemovalCallback = 0;
}

// Tag 14 callback: on the pulled-out command sets gRemovalSeen, calls the user callback and ends the program when there
// is none or it returns non-zero. Any other command ends in OS_Terminate.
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
        OS_Terminate();
    }
}
