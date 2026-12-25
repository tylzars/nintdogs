#include "main/code_020f8248.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"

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
    SetCellVisible(2, 3, TRUE);
    SetCellVisible(2, 4, TRUE);
    SetCellOffset(2, 3, 0, 0);
    SetCellOffset(2, 4, 0, 0);
    ResetTextBoxes();
    nceData = GetLayerNceData(2);
    FindOrCreateObjTextBox(0, nceData, GetLayerCellLayout(2), 4, 0);
    ClearScriptText();
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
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
