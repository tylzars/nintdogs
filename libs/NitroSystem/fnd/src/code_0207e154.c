#include "code_0207e154.h"
#include "archive_memory_load.h"
#include "code_02062294.h"
#include "code_0207353c.h"
#include "code_020875f8.h"
#include "code_02087670.h"
#include "code_02087708.h"
#include "linked_list_add_remove_and_walk.h"

s32 ArchiveLoadFromMemory(void *archive, char *name, NNSiFndArchiveHeader *header) {
    struct Unk0207e154X *v1;
    struct Unk0207e154Y *v2;
    struct Unk0207e154Y *v3;
    s32 v5;
    struct Unk0207e154Y *v6;
    s32 v7;
    u8 *v8;
    struct Unk0207e154Z *v9;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (ArchiveHeaderMatches(header) == 0) {
        return (s32) v1;
    }
    v5 = 0;
    v6 = OFFSET_PTR(struct Unk0207e154Y, header, header->mHeaderSize);
    if ((s32) header->mDataBlocks > 0) {
        do {
            v7 = v6->mUnk_00;
            switch (v7) {
                default:
                    switch (v7) {
                        case 0x464e5442:
                            v2 = v6;
                            break;
                    }
                    break;
                case 0x46415442:
                    v1 = (struct Unk0207e154X *) v6;
                    break;
                case 0x46494d47:
                    v3 = v6;
                    break;
            }
            v5++;
            v6 = OFFSET_PTR(struct Unk0207e154Y, v6, v6->mUnk_04);
        } while (v5 < header->mDataBlocks);
    }
    v9 = archive;
    InitArchive(&v9->mUnk_00);
    v9->mUnk_50 = header;
    v9->mUnk_54 = v1;
    v8 = (u8 *) (v3 + 1);
    v9->mUnk_58 = v8;
    if (RegisterArchiveName(&v9->mUnk_00, name, strlen(name)) == 0) {
        return 0;
    }
    if (LoadArchive(&v9->mUnk_00, v8, (u8 *) (v1 + 1) - v8, v1->mUnk_00.mUnk_04 - sizeof(*v1), (u8 *) (v2 + 1) - v8,
                    v2->mUnk_04 - 8, 0, 0) != 0) {
        return 1;
    }
    FS_ReleaseArchiveName(&v9->mUnk_00);
    return 0;
}
