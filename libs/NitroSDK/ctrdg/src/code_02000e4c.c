#include "code_02000e4c.h"
#include "code_02000b48.h"
#include "code_02080ca4.h"
#include "code_02000ee8.h"

void CTRDGi_PulledOutCallback(s32 tag, s32 data) {
    s32 v1;

    if ((data & 0x3f) == 0x11) {
        v1 = 0;
        if (gCartridgePulledOutCallback != 0) {
            v1 = gCartridgePulledOutCallback(v1);
        }
        if (v1 != 0) {
            CTRDG_TerminateForPulledOut();
        }
    } else {
        OS_Terminate();
    }
}
