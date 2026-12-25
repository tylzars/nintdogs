#include "Shop/recycle_group_scene_setup.h"
#include "System/overlay_and_font_loading.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Shop/recycle_group_scene.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"

void InitRecycleGroupScene(struct RecycleGroupScene *scene) {
    s32 group;
    s32 hiddenCell;
    u16 *text;
    u16 cell;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    BOOL *greetingShown;
    void *labelLayout;
    void *nceData;

    greetingShown = &scene->mGreetingShown;
    LoadConsoleArchive(CONSOLE_ARCHIVE_SHOP_GROUP);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SHOP_GROUP, "/recycle_group.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SHOP_GROUP, "/recycle_group.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_SHOP_GROUP, "/recycle_group.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_SHOP_GROUP, "/item_group_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SHOP_GROUP, "/item_group_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_SHOP_GROUP, "/recycle_group_bg.NCLR", "/recycle_group_bg.NCGR", "",
                     "/recycle_group.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleArchive(CONSOLE_ARCHIVE_SHOP_MAINBG_RECYCLE);
    LoadConsoleMainBg(CONSOLE_ARCHIVE_SHOP_MAINBG_RECYCLE, "/ht_shopUp_bg_02.NCLR", "/ht_shopUp_bg_02.NCGR",
                      "/ht_shopUp_bg_02.NSCR", "/ht_shopUp_bg_02.NSCR");
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    ResetTextBoxes();
    for (group = 0; group < 7; group++) {
        cell = group;
        text = CopyConsoleMessage(2, 0, MESSAGE_ID_ITEM_CATEGORIES, group);
        FindOrCreateObjTextBox(0, nceData, cellLayout, cell, 0);
        ClearTextBoxByKey(0, cell);
        PrintTextBox(0, labelLayout, cell, cell, text);
    }
    for (hiddenCell = 0; hiddenCell < 7; hiddenCell++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (hiddenCell + 0xe), FALSE);
    }
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(FALSE);
    if (!*greetingShown) {
        OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2457, 0, NULL, TRUE);
        *greetingShown = TRUE;
    }
    gConsole->mLayers[0].mBgImage.mPriority = 3;
}
