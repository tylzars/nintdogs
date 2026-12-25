#include "code_0207e154.h"
#include "code_02062294.h"
#include "code_020875f8.h"
#include "code_02087670.h"
#include "code_02087708.h"
#include "linked_list_add_remove_and_walk.h"

s32 ArchiveLoadFromMemory(void *archive, char *name, NNSiFndArchiveHeader *header) {
    struct ArchiveFatBlock *fatBlock;
    struct ArchiveBlockHeader *fntBlock;
    struct ArchiveBlockHeader *imageBlock;
    s32 blockIndex;
    struct ArchiveBlockHeader *block;
    s32 signature;
    u8 *fileImage;
    struct NNSFndArchive *loadedArchive;

    fatBlock = 0;
    fntBlock = 0;
    imageBlock = 0;
    if (ArchiveHeaderMatches(header) == 0) {
        return (s32) fatBlock;
    }
    blockIndex = 0;
    block = OFFSET_PTR(struct ArchiveBlockHeader, header, header->mHeaderSize);
    if ((s32) header->mDataBlocks > 0) {
        do {
            signature = block->mKind;
            switch (signature) {
                default:
                    switch (signature) {
                        case 0x464e5442:
                            fntBlock = block;
                            break;
                    }
                    break;
                case 0x46415442:
                    fatBlock = (struct ArchiveFatBlock *) block;
                    break;
                case 0x46494d47:
                    imageBlock = block;
                    break;
            }
            blockIndex++;
            block = OFFSET_PTR(struct ArchiveBlockHeader, block, block->mSize);
        } while (blockIndex < header->mDataBlocks);
    }
    loadedArchive = archive;
    InitArchive(&loadedArchive->mFsArchive);
    loadedArchive->mArcBinary = header;
    loadedArchive->mFatData = fatBlock;
    fileImage = (u8 *) (imageBlock + 1);
    loadedArchive->mFileImage = fileImage;
    if (RegisterArchiveName(&loadedArchive->mFsArchive, name, strlen(name)) == 0) {
        return 0;
    }
    if (LoadArchive(&loadedArchive->mFsArchive, fileImage, (u8 *) (fatBlock + 1) - fileImage, fatBlock->mHeader.mSize - sizeof(*fatBlock), (u8 *) (fntBlock + 1) - fileImage,
                    fntBlock->mSize - 8, 0, 0) != 0) {
        return 1;
    }
    FS_ReleaseArchiveName(&loadedArchive->mFsArchive);
    return 0;
}
