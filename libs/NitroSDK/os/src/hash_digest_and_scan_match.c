#include "hash_digest_and_scan_match.h"
#include "code_020652a4.h"
#include "code_020647a0.h"

void DC_StoreRange(const void *startAddr, u32 nBytes);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

BOOL IsScanGameInfoMatch(struct WirelessScanResult *scanResult) {
    volatile u16 userGameInfo[4];

    if (scanResult == NULL) {
        return FALSE;
    }
    if (scanResult->mGameInfoLength == 0) {
        return FALSE;
    }
    MI_CpuCopy8(scanResult->mGameInfo, userGameInfo, 8);
    DC_StoreRange(userGameInfo, 8);
    if (scanResult->mGgid == 0 && (userGameInfo[0] == 0x2348 || userGameInfo[0] == 0xbd8a)) {
        if (userGameInfo[3] == 4) {
            return TRUE;
        }
    }
    return FALSE;
}
