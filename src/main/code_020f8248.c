#include "main/code_020f8248.h"
#include "main/code_020ed274.h"
#include "main/code_020f18dc.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

void InitLiveTestScene(struct LiveTestScene *liveTest) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    NceData *nceData;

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
    gConsole->mTextBoxPool.mUnk_7350 = 1;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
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
