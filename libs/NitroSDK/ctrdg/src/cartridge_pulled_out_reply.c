#include "cartridge_pulled_out_reply.h"
#include "cartridge_slot_access.h"
#include "terminate_by_endless_halt.h"
#include "cartridge_library_init.h"

void CTRDGi_PulledOutCallback(s32 tag, s32 data) {
    s32 terminateNow;

    if ((data & 0x3f) == CARTRIDGE_MESSAGE_PULLOUT) {
        terminateNow = 0;
        if (gCartridgePulledOutCallback != NULL) {
            terminateNow = gCartridgePulledOutCallback(terminateNow);
        }
        if (terminateNow) {
            CTRDG_TerminateForPulledOut();
        }
    } else {
        OS_Terminate();
    }
}
