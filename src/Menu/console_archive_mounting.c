#include "System/game_heap_helpers.h"
#include "archive_memory_load.h"
#include "Menu/console_file_lookup.h"
#include "bounded_string_print.h"
#include "mounted_archive_unmount.h"
#include "frame_heap_state_record.h"
#include "Dog/dog_archive_streaming.h"
#include "Menu/console_scene_tables.h"
#include "Menu/console_scene_switching.h"

struct Console *gConsoleArchives;

void InitConsoleArchives(struct Console *archives, NNSFndHeapHandle heap) {
    s32 size;
    s32 mode;
    volatile u16 zero;

    zero = 0;
    gConsoleArchives = archives;
    MIi_CpuClear16(zero, archives, 0xa8);
    size = 0x19000;
    mode = gConsole->mMode;
    if (mode != CONSOLE_MODE_SHOP_OR_HOTEL) {
        if (mode == CONSOLE_MODE_KENNEL) {
            size = 0x1b800;
        }
    } else {
        size = 0x40000;
    }
    gConsoleArchives->mHeap = CreateFrmHeapFromFront(heap, size);
}

s32 RecordConsoleHeapState(void) {
    struct Console *archives;
    s32 recorded;
    struct Console *current;

    archives = gConsoleArchives;
    recorded = archives->mHeapStateRecorded;
    if (recorded) {
        return recorded;
    }
    NNS_FndRecordStateForFrmHeap(archives->mHeap, 0x434e535f);
    current = gConsoleArchives;
    current->mHeapStateRecorded = TRUE;
    return (s32) current;
}

void ReleaseConsoleArchives(void) {
    struct Console *archives;
    s32 index;
    struct ArchiveSlot *slot;
    volatile u16 zero;

    archives = gConsoleArchives;
    if (!archives->mHeapStateRecorded) {
        return;
    }
    slot = &archives->mArchives;
    for (index = 0; index < 0xa; index++) {
        if (slot->mMountName != NULL) {
            ArchiveUnload(slot->mArchive);
            zero = 0;
            MIi_CpuClear16(zero, slot, 0x10);
        }
        slot++;
    }
    NNS_FndFreeByStateToFrmHeap(gConsoleArchives->mHeap, 0x434e535f);
    gConsoleArchives->mHeapStateRecorded = FALSE;
}

void Build2DArchivePath(char *path, s32 size, char *name) {
    snprintf(path, size, "/2D/%s.narc", name);
}

// Mounts a console archive in a free slot unless it is already mounted
void *LoadConsoleArchive(s32 archiveId) {
    s32 entryIndex;
    struct ArchiveName *entry;
    s32 slotIndex;
    struct ArchiveSlot *slot;
    s32 slotId;
    char *mountName;
    FSArchive *archive;
    char path[68];

    entry = gConsoleArchiveNames;
    for (entryIndex = 0; entryIndex < 0x49; entryIndex++, entry++) {
        if (archiveId == entry->mId) {
            snprintf(path, 0x40, "/2D/%s.narc", entry->mName);
            break;
        }
    }
    slot = &gConsoleArchives->mArchives;
    for (slotIndex = 0; slotIndex < 0xa; slotIndex++, slot++) {
        slotId = slot->mId;
        if (slotId == archiveId) {
            return (void *) slotId;
        }
        mountName = slot->mMountName;
        if (!mountName) {
            slot->mMountName = gConsoleMountNames[slotIndex];
            archive = LoadArchiveToHeap(gConsoleArchives->mHeap, slot->mMountName, path);
            slot->mFileSize = ((struct NNSFndArchive *) archive)->mArcBinary->mFileSize;
            slot->mId = archiveId;
            slot->mArchive = archive;
            return archive;
        }
    }
    return mountName;
}
