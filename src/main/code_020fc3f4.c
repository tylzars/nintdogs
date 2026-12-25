#include "main/code_020fc3f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020c78f4.h"
#include "main/code_020ed274.h"
#include "main/code_020ff1b4.h"

struct ClockStyle gClockStyles[8] = {{1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, {0, 0}, {0, 1}, {0, 2}};

BOOL IsClockStyleA(void) {
    return gClockStyles[gConsole->mClock3d.mClockId].mIsA;
}

// Loads the layout, characters and palette of one clock style
s32 LoadClockFiles(struct Clock3d *clock, NNSFndHeapHandle heap, s32 newStyle) {
    s32 style;
    FSArchive *archive;
    char stem[64];
    char archivePath[64];
    char filePath[68];

    clock->mClockId = newStyle;
    style = gConsole->mClock3d.mClockId;
    if (gClockStyles[style].mIsA != 0) {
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
