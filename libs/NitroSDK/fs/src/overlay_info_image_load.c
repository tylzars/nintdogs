#include "overlay_info_image_load.h"
#include "card_rom_backup_access.h"
#include "card_dma_read_start.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"
#include "rom_archive_init_and_callbacks.h"
#include "wireless_library_init_and_messaging.h"

void DC_InvalidateRange(void *startAddr, u32 nBytes);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void IC_InvalidateRange(void *startAddr, u32 nBytes);
BOOL FS_CloseFile(FSFile *file);
void InitFile(FSFile *file);
BOOL OpenFileDirect(FSFile *file, FSArchive *arc, u32 start, u32 end, u32 fileId);
s32 FS_ReadFile(FSFile *file, void *dst, s32 length);
BOOL OpenFileFast(FSFile *file, FSFileID fileId);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info) {
    if (info->mCompressedSizeAndFlags.bytes[3] & OVERLAY_FLAG_COMPRESSED) {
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

BOOL LoadOverlayInfoCore(FSOverlayInfo *info, u32 target, u32 index, FSArchive *arc, u32 ovt9Offset, u32 ovt9Length,
                         u32 ovt7Offset, u32 ovt7Length) {
    FSFile file;
    FSFileID id;
    u32 offset;
    u32 tableOffset;
    u32 tableLength;

    if (target == 0) {
        tableOffset = ovt9Offset;
        tableLength = ovt9Length;
    } else {
        tableOffset = ovt7Offset;
        tableLength = ovt7Length;
    }
    offset = index * OVERLAY_TABLE_ENTRY_SIZE;
    if (offset >= tableLength) {
        return FALSE;
    }
    InitFile(&file);
    if (!OpenFileDirect(&file, arc, tableOffset + offset, tableOffset + tableLength, -1)) {
        return FALSE;
    }
    if (FS_ReadFile(&file, info, OVERLAY_TABLE_ENTRY_SIZE) != OVERLAY_TABLE_ENTRY_SIZE) {
        FS_CloseFile(&file);
        return FALSE;
    }
    FS_CloseFile(&file);
    info->mTarget = target;
    FS_GetOverlayFileID(&id, info);
    if (!OpenFileFast(&file, id)) {
        return FALSE;
    }
    info->mFileOffset = file.mProp.file.mStart;
    info->mFileLength = file.mProp.file.mEnd - file.mProp.file.mStart;
    FS_CloseFile(&file);
    return TRUE;
}

BOOL LoadOverlayInfo(FSOverlayInfo *info, u32 target, u32 index) {
    FSFile file;
    FSFileID id;
    OverlayTableImage *table;
    const CARDRomRegion *ovt9Region = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable0;
    const CARDRomRegion *ovt7Region = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable1;

    if (target == 0) {
        table = &fsi_ovt9;
    } else {
        table = &fsi_ovt7;
    }
    if (table->mData != 0) {
        if (index * OVERLAY_TABLE_ENTRY_SIZE >= table->mSize) {
            return FALSE;
        }
        MI_CpuCopy8((u8 *) table->mData + index * OVERLAY_TABLE_ENTRY_SIZE, info, OVERLAY_TABLE_ENTRY_SIZE);
        info->mTarget = target;
        InitFile(&file);
        FS_GetOverlayFileID(&id, info);
        if (!OpenFileFast(&file, id)) {
            return FALSE;
        }
        info->mFileOffset = file.mProp.file.mStart;
        info->mFileLength = file.mProp.file.mEnd - file.mProp.file.mStart;
        FS_CloseFile(&file);
        return TRUE;
    } else {
        return LoadOverlayInfoCore(info, target, index, &fsi_arc_rom, ovt9Region->mOffset, ovt9Region->mLength,
                                   ovt7Region->mOffset, ovt7Region->mLength);
    }
}

BOOL LoadOverlayImage(FSOverlayInfo *info) {
    FSFileID fileId;
    FSFile file;
    s32 binarySize;

    InitFile(&file);
    FS_GetOverlayFileID(&fileId, info);
    if (!OpenFileFast(&file, fileId)) {
        return FALSE;
    }
    binarySize = FSi_GetOverlayBinarySize(info);
    FS_ClearOverlayImage(info);
    if (binarySize != FS_ReadFile(&file, info->mRamAddress, binarySize)) {
        FS_CloseFile(&file);
        return FALSE;
    }
    FS_CloseFile(&file);
    return TRUE;
}
