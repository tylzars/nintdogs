#include "hash_digest_and_scan_match.h"
#include "code_020652a4.h"
#include "code_020647a0.h"

void DC_StoreRange(const void *startAddr, u32 nBytes);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

s32 IsScanGameInfoMatch(struct WirelessScanResult *a) {
    volatile u16 t[4];
    if (a == 0) {
        return 0;
    }
    if (a->mGameInfoLength == 0) {
        return 0;
    }
    MI_CpuCopy8(a->mGameInfo, t, 8);
    DC_StoreRange(t, 8);
    if (a->mGgid == 0 && (t[0] == 0x2348 || t[0] == 0xbd8a)) {
        if (t[3] == 4) {
            return 1;
        }
    }
    return 0;
}
