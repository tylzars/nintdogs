#include "code_02000e4c.h"
#include "code_02000b48.h"
#include "code_02080ca4.h"

// non-matching: size: 4 bytes smaller (0x5c vs 0x60); 8 words differ (first +0x10)
void func_02000e4c(s32 a0, s32 a1) {
    s32 v1;
    s32 (*v2)();

    if ((a1 & 0x3f) != 0x11) {
        func_02080ca4();
        return;
    }
    v1 = 0;
    v2 = (s32(*)()) data_0214cbcc;
    if (v2 != 0) {
        v1 = v2(v1);
    }
    if (v1 == 0) {
        return;
    }
    CTRDG_TerminateForPulledOut();
}
