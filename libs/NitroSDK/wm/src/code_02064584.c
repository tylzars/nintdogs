#include "code_02064584.h"
#include "code_020239a4.h"
#include "code_02063cb0.h"
#include "code_02063dd0.h"
#include "code_02063fc0.h"

s32 func_02064584(u8 *a0) {
    WMArm9Buf *v1;
    s32 v2;

    v1 = func_02063dd0();
    v2 = WMi_CheckInitialized();
    if (v2 != 0) {
        return v2;
    }
    if (a0 == 0) {
        return 6;
    }
    DC_InvalidateRange(v1->mStatusArea, 0x7b8);
    MIi_CpuCopyFast(v1->mStatusArea, a0, 0x7b8);
    return 0;
}
