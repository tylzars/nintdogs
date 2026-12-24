#include "code_02064698.h"
#include "code_02063cb0.h"
#include "code_02063dd0.h"
#include "code_02063fc0.h"

s32 func_02064698(WirelessMessageCallback a0, u32 a1) {
    WMArm9Buf *w;
    WMStatus *v1;
    s32 r;

    w = func_02063dd0();
    r = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (r != 0) {
        return r;
    }
    v1 = w->mStatusArea;
    if (v1->mState == 7 || v1->mState == 9) {
        if (a1 < 1 || a1 > 15) {
            return 6;
        }
        DC_InvalidateRange(&v1->mConnectedChildren, 2);
        if ((w->mStatusArea->mConnectedChildren & (1 << a1)) == 0) {
            return 7;
        }
    } else {
        if (a1 != 0) {
            return 6;
        }
    }
    WMi_SetCallbackTable(13, a0);
    r = SendWirelessCommand(13, 1, 1 << a1);
    if (r == 0) {
        r = 2;
    }
    return r;
}
