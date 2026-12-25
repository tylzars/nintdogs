#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"

void InitRecycleGroupScene(struct RecycleGroupScene *scene) {
    s32 group;
    s32 v16;
    s32 hiddenCell;
    s32 layer;
    u16 *text;
    s32 printLayer;
    s32 messageId;
    u16 cell;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    s32 messageFile;
    s32 textLayer;
    s32 *greetingShown;
    void *labelLayout;
    void *nceData;

    greetingShown = &scene->mGreetingShown;
    func_020ff1b4(0x22);
    rects = func_020ff0dc(0x22, "/recycle_group.bnbl");
    cellLayout = func_020ff0dc(0x22, "/recycle_group.bncl");
    labelLayout = func_020ff0dc(0x22, "/recycle_group.bnll");
    nceData = func_020ff0dc(0x22, "/item_group_obj.nce.bncd");
    palette = func_020ff0dc(0x22, "/item_group_obj.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(0x22, "/recycle_group_bg.NCLR", "/recycle_group_bg.NCGR", "", "/recycle_group.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    func_020ff1b4(0x33);
    LoadConsoleMainBg(0x33, "/ht_shopUp_bg_02.NCLR", "/ht_shopUp_bg_02.NCGR", "/ht_shopUp_bg_02.NSCR",
                      "/ht_shopUp_bg_02.NSCR");
    SetConsoleMessageFile(2, 0, 3);
    ResetTextBoxes();
    group = 0;
    messageFile = 0;
    layer = 0;
    textLayer = 0;
    printLayer = 0;
    messageId = 0xfa0;
    do {
        cell = group;
        text = CopyConsoleMessage(2, messageFile, messageId, group);
        FindOrCreateObjTextBox(layer, nceData, cellLayout, cell, layer);
        ClearTextBoxByKey(textLayer, cell);
        PrintTextBox(printLayer, labelLayout, cell, cell, text);
        group++;
    } while (group < 7);
    hiddenCell = 0;
    v16 = 0;
    do {
        func_02102c14(2, (u16) (hiddenCell + 0xe), v16);
        hiddenCell++;
    } while (hiddenCell < 7);
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(0);
    if (*greetingShown == 0) {
        func_020d2c64(8, 0x2457, 0, 0, 1);
        *greetingShown = TRUE;
    }
    gConsole->mLayers[0].mBgImage.mUnk_20 = 3;
}
