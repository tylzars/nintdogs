#include "console_type_detection.h"
#include "card_rom_backup_access.h"
#include "overlay_info_image_load.h"
#include "overlay_digest_check.h"
#include "terminate_by_endless_halt.h"

void DC_FlushRange(const void *startAddr, u32 nBytes);
extern OverlayDigest SDK_OVERLAY_DIGEST_END;
void OS_Terminate(void);
s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
extern OverlayDigest gOverlayDigests[];
void MI_CpuFill8(void *dstp, u32 data, u32 size);
BOOL FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size);
void MIi_UncompressBackward(u8 *a);

void FS_StartOverlay(FSOverlayInfo *info) {
    s32 binarySize;
    BOOL isValid;
    void (**initFunc)(void);
    void (**initEnd)(void);

    binarySize = FSi_GetOverlayBinarySize(info);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT) {
        isValid = FALSE;
        if (info->mCompressedSizeAndFlags.bytes[3] & OVERLAY_FLAG_DIGEST) {
            if (info->mId < (&SDK_OVERLAY_DIGEST_END - gOverlayDigests)) {
                isValid = FSi_CompareDigest(&gOverlayDigests[info->mId], info->mRamAddress, binarySize);
            }
        }
        if (!isValid) {
            MI_CpuFill8(info->mRamAddress, 0, binarySize);
            OS_Terminate();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.bytes[3] & OVERLAY_FLAG_COMPRESSED) {
        MIi_UncompressBackward(info->mRamAddress + binarySize);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    initFunc = info->mSinitInit;
    initEnd = info->mSinitInitEnd;
    for (; initFunc < initEnd; initFunc++) {
        if (*initFunc != NULL) {
            (*initFunc)();
        }
    }
}
