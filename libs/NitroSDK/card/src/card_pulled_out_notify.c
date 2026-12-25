#include "card_pulled_out_notify.h"
#include "fifo_init_and_callbacks.h"
#include "card_removal_handling.h"
#include "pxi_library_init.h"
#include "terminate_by_endless_halt.h"

CARDPulledOutCallback gRemovalCallback;
void PXI_Init(void);
void OS_Terminate(void);
u32 gRemovalSeen;
void CARD_TerminateForPulledOut(void);

// Installs CARDi_PulledOutCallback on CARD_PULLOUT_PXI_TAG and clears the user callback.
void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(CARD_PULLOUT_PXI_TAG, CARDi_PulledOutCallback);
    gRemovalCallback = NULL;
}

// CARD_PULLOUT_PXI_TAG callback: on the pulled-out command sets gRemovalSeen, calls the user callback and ends the
// program when there is none or it returns non-zero. Any other command ends in OS_Terminate.
void CARDi_PulledOutCallback(u32 tag, u32 data) {
    u32 terminate;
    CARDPulledOutCallback callback;

    if ((data & 0x3F) == CARD_PULLOUT_MESSAGE) {
        callback = gRemovalCallback;
        gRemovalSeen = TRUE;
        terminate = TRUE;
        if (callback != NULL) {
            terminate = callback();
        }
        if (terminate) {
            CARD_TerminateForPulledOut();
        }
    } else {
        OS_Terminate();
    }
}
