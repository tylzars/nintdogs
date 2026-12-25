#include "console_type_detection.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_02088a84.h"
#include "overlay_rom_loader.h"
#include "code_02080ca4.h"

void DC_FlushRange(const void *a0, u32 a1);
extern OverlayDigest SDK_OVERLAY_DIGEST_END;
void OS_Terminate(void);
s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
extern OverlayDigest gOverlayDigests[];
void MI_CpuFill8(void *dstp, u32 data, u32 size);
u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size);
void MIi_UncompressBackward(u8 *a);

void FS_StartOverlay(FSOverlayInfo *info) {
    s32 binarySize;
    u32 isValid;
    void (**initFunc)(void);
    void (**initEnd)(void);

    binarySize = FSi_GetOverlayBinarySize(info);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
        isValid = 0;
        if (info->mCompressedSizeAndFlags.bytes[3] & 2) {
            if (info->mId < (&SDK_OVERLAY_DIGEST_END - gOverlayDigests)) {
                isValid = FSi_CompareDigest(&gOverlayDigests[info->mId], info->mRamAddress, binarySize);
            }
        }
        if (isValid == 0) {
            MI_CpuFill8(info->mRamAddress, 0, binarySize);
            OS_Terminate();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.bytes[3] & 1) {
        MIi_UncompressBackward(info->mRamAddress + binarySize);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    initFunc = info->mSinitInit;
    initEnd = info->mSinitInitEnd;
    for (; initFunc < initEnd; initFunc++) {
        if (*initFunc != 0) {
            (*initFunc)();
        }
    }
}
