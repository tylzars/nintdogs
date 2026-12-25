#include "Script/live_test_scene_setup.h"
#include "Menu/console_scene_switching.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Field/field_state_control.h"

void InitLiveTestScene(struct LiveTestScene *liveTest) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    NceData *nceData;

    LoadConsoleArchive(CONSOLE_ARCHIVE_SCRIPT);
    HideKeepBackAndNumber();
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.bncl");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, cells);
    SetLayerPalette(2, palette);
    ClearAllCellOffsets();
    SetCellVisible(CELL_LAYER_SUB, 3, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 4, TRUE);
    SetCellOffset(CELL_LAYER_SUB, 3, 0, 0);
    SetCellOffset(CELL_LAYER_SUB, 4, 0, 0);
    ResetTextBoxes();
    nceData = GetLayerNceData(2);
    FindOrCreateObjTextBox(0, nceData, GetLayerCellLayout(2), 4, 0);
    ClearScriptText();
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_SCRIPT, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
    ShowScriptTalkKindCell(1);
    SetConsoleMessageFile(2, 2, MESSAGE_FILE_DOGSHOW);
    liveTest->mStateFrames = 0;
    liveTest->mMessageId = 0x1f4;
    liveTest->mVariantIndex = 0;
    liveTest->mIsPaging = FALSE;
    liveTest->mPageIndex = 0;
    liveTest->mPageCount = 0;
}
