#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "screen_data_unpack.h"
#include "main/code_020f7694.h"

void InitLiveTestScene(struct Unk020f8248Z *liveTest) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    Unk02085d14 *nceData;

    LoadConsoleArchive(9);
    HideKeepBackAndNumber();
    rects = FindConsoleFile(9, "/script.bnbl");
    cellLayout = FindConsoleFile(9, "/script.bncl");
    cells = FindConsoleFile(9, "/script.nce.bncd");
    palette = FindConsoleFile(9, "/script.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, cells);
    SetLayerPalette(2, palette);
    ClearAllCellOffsets();
    SetCellVisible(2, 3, 1);
    SetCellVisible(2, 4, 1);
    SetCellOffset(2, 3, 0, 0);
    SetCellOffset(2, 4, 0, 0);
    ResetTextBoxes();
    nceData = GetLayerNceData(2);
    FindOrCreateObjTextBox(0, nceData, GetLayerCellLayout(2), 4, 0);
    ClearScriptText();
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    LoadConsoleSubBg(9, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
    ShowScriptTalkKindCell(1);
    SetConsoleMessageFile(2, 2, 5);
    liveTest->mStateFrames = 0;
    liveTest->mMessageId = 0x1f4;
    liveTest->mVariantIndex = 0;
    liveTest->mIsPaging = FALSE;
    liveTest->mPageIndex = 0;
    liveTest->mPageCount = 0;
}
