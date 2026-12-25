#include "main/code_020fc3f4.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fbc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct ClockStyle gClockStyles[8] = {{1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, {0, 0}, {0, 1}, {0, 2}};

BOOL IsClockStyleA(void) {
    return gClockStyles[gConsole->mClock3d.mClockId].mIsA;
}

// Loads the layout, characters and palette of one clock style
s32 LoadClockFiles(struct Clock3d *clock, struct Unk0207d42cB **heap, s32 newStyle) {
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
