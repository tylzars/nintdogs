#include "archive_memory_load.h"
#include "string_length_count.h"
#include "archive_image_load.h"
#include "archive_name_release.h"
#include "archive_name_registration.h"
#include "linked_list_add_remove_and_walk.h"

BOOL ArchiveLoadFromMemory(void *archive, char *name, NNSiFndArchiveHeader *header) {
    struct ArchiveFatBlock *fatBlock;
    struct ArchiveBlockHeader *fntBlock;
    struct ArchiveBlockHeader *imageBlock;
    s32 blockIndex;
    struct ArchiveBlockHeader *block;
    u8 *fileImage;
    struct NNSFndArchive *loadedArchive;

    fatBlock = NULL;
    fntBlock = NULL;
    imageBlock = NULL;
    if (!ArchiveHeaderMatches(header)) {
        return FALSE;
    }
    block = OFFSET_PTR(struct ArchiveBlockHeader, header, header->mHeaderSize);
    for (blockIndex = 0; blockIndex < header->mDataBlocks; blockIndex++) {
        switch (block->mKind) {
            case ARCHIVE_BLOCK_FNT:
                fntBlock = block;
                break;
            case ARCHIVE_BLOCK_FAT:
                fatBlock = (struct ArchiveFatBlock *) block;
                break;
            case ARCHIVE_BLOCK_IMAGE:
                imageBlock = block;
                break;
        }
        block = OFFSET_PTR(struct ArchiveBlockHeader, block, block->mSize);
    }
    loadedArchive = archive;
    InitArchive(&loadedArchive->mFsArchive);
    loadedArchive->mArcBinary = header;
    loadedArchive->mFatData = fatBlock;
    fileImage = (u8 *) (imageBlock + 1);
    loadedArchive->mFileImage = fileImage;
    if (!RegisterArchiveName(&loadedArchive->mFsArchive, name, strlen(name))) {
        return FALSE;
    }
    if (LoadArchive(&loadedArchive->mFsArchive, fileImage, (u8 *) (fatBlock + 1) - fileImage,
                    fatBlock->mHeader.mSize - sizeof(*fatBlock), (u8 *) (fntBlock + 1) - fileImage,
                    fntBlock->mSize - ARCHIVE_BLOCK_HEADER_SIZE, 0, 0)) {
        return TRUE;
    }
    FS_ReleaseArchiveName(&loadedArchive->mFsArchive);
    return FALSE;
}
