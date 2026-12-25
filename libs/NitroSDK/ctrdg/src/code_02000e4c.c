#include "code_02000e4c.h"
#include "code_02000b48.h"
#include "code_02080ca4.h"
#include "code_02000ee8.h"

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
