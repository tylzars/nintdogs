#include "code_0209f9c0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed274.h"
#include "main/code_020f18dc.h"
#include "main/code_020f2664.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "code_0209ea14.h"

void InitRecycleGroupScene(struct RecycleGroupScene *scene) {
    s32 group;
    s32 hiddenCell;
    u16 *text;
    u16 cell;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    s32 *greetingShown;
    void *labelLayout;
    void *nceData;

    greetingShown = &scene->mGreetingShown;
    LoadConsoleArchive(0x22);
    rects = FindConsoleFile(0x22, "/recycle_group.bnbl");
    cellLayout = FindConsoleFile(0x22, "/recycle_group.bncl");
    labelLayout = FindConsoleFile(0x22, "/recycle_group.bnll");
    nceData = FindConsoleFile(0x22, "/item_group_obj.nce.bncd");
    palette = FindConsoleFile(0x22, "/item_group_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(0x22, "/recycle_group_bg.NCLR", "/recycle_group_bg.NCGR", "", "/recycle_group.NSCR");
    gConsole->mTextBoxPool.mUnk_7350 = 5;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    LoadConsoleArchive(0x33);
    LoadConsoleMainBg(0x33, "/ht_shopUp_bg_02.NCLR", "/ht_shopUp_bg_02.NCGR", "/ht_shopUp_bg_02.NSCR",
                      "/ht_shopUp_bg_02.NSCR");
    SetConsoleMessageFile(2, 0, 3);
    ResetTextBoxes();
    for (group = 0; group < 7; group++) {
        cell = group;
        text = CopyConsoleMessage(2, 0, 0xfa0, group);
        FindOrCreateObjTextBox(0, nceData, cellLayout, cell, 0);
        ClearTextBoxByKey(0, cell);
        PrintTextBox(0, labelLayout, cell, cell, text);
    }
    for (hiddenCell = 0; hiddenCell < 7; hiddenCell++) {
        SetCellVisible(2, (u16) (hiddenCell + 0xe), 0);
    }
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(0);
    if (*greetingShown == 0) {
        OpenMessageWindow(8, 0x2457, 0, 0, 1);
        *greetingShown = TRUE;
    }
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 3;
}
