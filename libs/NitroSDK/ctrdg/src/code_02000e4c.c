#include "code_02000e4c.h"
#include "code_02000b48.h"
#include "code_02080ca4.h"

void func_02000e4c(s32 a0, s32 a1) {
    s32 v1;

    if ((a1 & 0x3f) == 0x11) {
        v1 = 0;
        if (data_0214cbcc != 0) {
            v1 = data_0214cbcc(v1);
        }
        if (v1 != 0) {
            CTRDG_TerminateForPulledOut();
        }
    } else {
        func_02080ca4();
    }
}
