#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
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

void LoadDcPointDisplay(s32 archiveId, struct DcPointPanel *dcPoint) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    s32 distance;
    s32 totalPoints;
    s32 framesLeft;
    s32 roundedFrames;

    rects = FindConsoleFile(archiveId, "/dc_point.bnbl");
    cellLayout = FindConsoleFile(archiveId, "/dc_point.bncl");
    nceData = FindConsoleFile(archiveId, "/dc_point.nce.bncd");
    paletteData = FindConsoleFile(archiveId, "/dc_point.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, nceData);
    SetLayerPalette(0, paletteData);
    distance = GetDiscThrowDistance();
    framesLeft = data_02159e74->mUnk_04->mTimer;
    totalPoints = (u16) data_02159e94->mTotalPoints;
    InitNumberDisplay(&dcPoint->mNoticeNumber, 0, 0, 0x17, 2, 0xa, 1, 0);
    InitNumberDisplay(&dcPoint->mDistanceNumber, 0, 0xa, 0x1b, 2, (u16) (distance >> 0xc), 0, 0);
    roundedFrames = framesLeft + 0x3b;
    InitNumberDisplay(&dcPoint->mSecondsNumber, 0, 0xa, 0x20, 2, (u16) (roundedFrames / 0x3c), 1, 0);
    InitNumberDisplay(&dcPoint->mTotalNumber, 0, 0xa, 0x23, 3, totalPoints, 1, 0);
}
