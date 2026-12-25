#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "Dog/dog_archive_streaming.h"
#include "Menu/console_scene_switching.h"

struct ClockStyle gClockStyles[8] = {{1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, {0, 0}, {0, 1}, {0, 2}};

BOOL IsClockAnalog(void) {
    return gClockStyles[gConsole->mClock3d.mClockId].mIsAnalog;
}

// Loads the layout, characters and palette of one clock style
BOOL LoadClockFiles(struct Clock3d *clock, NNSFndHeapHandle heap, s32 newStyle) {
    s32 style;
    FSArchive *archive;
    char stem[64];
    char archivePath[64];
    char filePath[68];

    clock->mClockId = newStyle;
    style = gConsole->mClock3d.mClockId;
    if (gClockStyles[style].mIsAnalog) {
        snprintf(stem, 0x40, "clock3D_a%02d", gClockStyles[style].mNumber);
    } else {
        snprintf(stem, 0x40, "clock3D_d%02d", gClockStyles[style].mNumber);
    }
    Build2DArchivePath(archivePath, 0x40, stem);
    archive = LoadArchiveToHeap(heap, "ogC", archivePath);
    snprintf(filePath, 0x40, "ogC:%s.bncl", stem);
    clock->mCellLayout = ArchiveFileGetAddress(filePath);
    snprintf(filePath, 0x40, "ogC:%s.nce.bncd", stem);
    clock->mImages = ArchiveFileGetAddress(filePath);
    snprintf(filePath, 0x40, "ogC:%s.NCLR", stem);
    clock->mPalette = ArchiveFileGetAddress(filePath);
    return ArchiveUnload(archive);
}
