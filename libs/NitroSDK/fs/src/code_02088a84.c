#include "code_02088a84.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_02065fb0.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "rom_archive_init_and_callbacks.h"
#include "wireless_library_init_and_messaging.h"

void DC_InvalidateRange(void *startAddr, u32 nBytes);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void IC_InvalidateRange(void *startAddr, u32 nBytes);
BOOL FS_CloseFile(FSFile *file);
void InitFile(FSFile *file);
u32 OpenFileDirect(FSFile *file, FSArchive *arc, u32 start, u32 end, u32 fileId);
s32 FS_ReadFile(FSFile *a0, void *a1, s32 a2);
u32 OpenFileFast(FSFile *file, FSFileID fileId);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info) {
    if (info->mCompressedSizeAndFlags.bytes[3] & 1) {
        return info->mCompressedSizeAndFlags.f.mCompressed;
    }
    return info->mRamSize;
}

// Invalidates the caches over the overlay and zeroes its uninitialized part.
void FS_ClearOverlayImage(FSOverlayInfo *info) {
    u8 *image;
    s32 imageSize;
    s32 totalSize;

    imageSize = info->mRamSize;
    totalSize = imageSize + info->mBssSize;
    image = info->mRamAddress;
    IC_InvalidateRange(image, totalSize);
    DC_InvalidateRange(image, totalSize);
    MI_CpuFill8(image + imageSize, 0, totalSize - imageSize);
}

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID id;

    id.mArc = &fsi_arc_rom;
    id.mFileId = info->mFileId;
    *fileID = id;
}

u32 LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *arc, u32 ovt9Offset, u32 ovt9Length,
                        u32 ovt7Offset, u32 ovt7Length) {
    FSFile file;
    FSFileID id;
    u32 off;
    u32 v0;
    u32 v1;

    if (selector == 0) {
        v0 = ovt9Offset;
        v1 = ovt9Length;
    } else {
        v0 = ovt7Offset;
        v1 = ovt7Length;
    }
    off = index << 5;
    if (off >= v1) {
        return 0;
    }
    InitFile(&file);
    if (OpenFileDirect(&file, arc, v0 + off, v0 + v1, -1) == 0) {
        return 0;
    }
    if (FS_ReadFile(&file, info, 0x20) != 0x20) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    info->mTarget = selector;
    FS_GetOverlayFileID(&id, info);
    if (OpenFileFast(&file, id) == 0) {
        return 0;
    }
    info->mFileOffset = file.mProp.w.mUnk_04;
    info->mFileLength = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
    FS_CloseFile(&file);
    return 1;
}

u32 LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index) {
    FSFile file;
    FSFileID id;
    OverlayTableImage *table;
    const CARDRomRegion *ovt9Region = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable0;
    const CARDRomRegion *ovt7Region = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable1;

    if (selector == 0) {
        table = &fsi_ovt9;
    } else {
        table = &fsi_ovt7;
    }
    if (table->mData != 0) {
        if ((index << 5) >= table->mSize) {
            return 0;
        }
        MI_CpuCopy8((u8 *) table->mData + (index << 5), info, 0x20);
        info->mTarget = selector;
        InitFile(&file);
        FS_GetOverlayFileID(&id, info);
        if (OpenFileFast(&file, id) == 0) {
            return 0;
        }
        info->mFileOffset = file.mProp.w.mUnk_04;
        info->mFileLength = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
        FS_CloseFile(&file);
        return 1;
    } else {
        return LoadOverlayInfoCore(info, selector, index, &fsi_arc_rom, ovt9Region->mOffset, ovt9Region->mLength,
                                   ovt7Region->mOffset, ovt7Region->mLength);
    }
}

u32 LoadOverlayImage(FSOverlayInfo *info) {
    FSFileID fileId;
    FSFile file;
    s32 binarySize;

    InitFile(&file);
    FS_GetOverlayFileID(&fileId, info);
    if (OpenFileFast(&file, fileId) == 0) {
        return 0;
    }
    binarySize = FSi_GetOverlayBinarySize(info);
    FS_ClearOverlayImage(info);
    if (binarySize != FS_ReadFile(&file, info->mRamAddress, binarySize)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    return 1;
}
