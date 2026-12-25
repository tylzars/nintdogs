#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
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
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "main/code_020ee564.h"
#include "code_0206cbc4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106324.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "main/code_0211e344.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_020a2428.h"
#include "main/code_02121e38.h"
#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02145ac8.h"

u16 gMapButtonCells4[2] = {4, 0xffff};
u16 gMapButtonCells1[2] = {1, 0xffff};
u16 gMapButtonCells2[2] = {2, 0xffff};
u16 gMapButtonCells3[2] = {3, 0xffff};
u16 gMapButtonCells0[2] = {0, 0xffff};
u16 gMapAllButtonCells[6] = {0, 1, 2, 3, 4, 0xffff};
struct MapLabel gMapLabels[5] = {{9, 4, 0x580}, {8, 3, 0x581}, {7, 2, 0x582}, {6, 1, 0x583}, {5, 0, 0x584}};

struct SceneHandlers gMapSceneHandlers = {0,
                                          '----',
                                          'Map-',
                                          InitMapScene,
                                          NopUpdateMapScene,
                                          NopSetupMapSceneMain,
                                          UpdateMapSceneMain,
                                          NopMapSceneBeforeTransfer,
                                          (s32(*)()) NopMapSceneAfterTransfer,
                                          SetupMapSceneEnter,
                                          UpdateMapSceneEnter,
                                          SetupMapSceneLeave,
                                          UpdateMapSceneLeave};

static inline void DisableOtherMapButtons(struct MenuScene *scene, struct TouchButton *pressed) {
    if (pressed != &scene->mButton0) {
        DisableButton(&scene->mButton0);
    }
    if (pressed != &scene->mButton1) {
        DisableButton(&scene->mButton1);
    }
    if (pressed != &scene->mButton2) {
        DisableButton(&scene->mButton2);
    }
    if (pressed != &scene->mButton3) {
        DisableButton(&scene->mButton3);
    }
    if (pressed != &scene->mButton4) {
        DisableButton(&scene->mButton4);
    }
}

void InitMapScene(struct MenuScene *work) {
    struct MenuScene *scene;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    s32 i;
    struct MapLabel *label;
    s32 labelLayer;
    s32 unused1;
    s32 unused2;
    s32 fillColor;
    s32 paletteLayer;
    s32 boxPalette;
    s32 layer;
    s32 boxIndex;
    void *message;

    scene = work;
    func_020ff1b4(0x2b);
    rects = func_020ff0dc(0x2b, "/ht_map_00.bnbl");
    cellLayout = func_020ff0dc(0x2b, "/ht_map_00.bncl");
    labelLayout = func_020ff0dc(0x2b, "/ht_map_00.bnll");
    cells = func_020ff0dc(0x2b, "/ht_map_obj_00.nce.bncd");
    palette = func_020ff0dc(0x2b, "/ht_map_obj_00.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, cells);
    func_021032f0(2, palette);
    SetConsoleMessageFile(2, 0, 0);
    ResetTextBoxes();
    i = 0;
    label = gMapLabels;
    labelLayer = 0;
    unused1 = 0;
    unused2 = 0;
    fillColor = 0;
    paletteLayer = 0;
    boxPalette = 0xe;
    do {
        layer = 0;
        boxIndex = FindOrCreateObjTextBox(layer, cells, cellLayout, label->mCellEntry, layer);
        message = CopyConsoleMessage(2, 0, label->mMessageId, 0);
        FillObjTextBox(boxIndex, fillColor);
        SetObjTextBoxPalette(paletteLayer, boxIndex, boxPalette);
        if (message) {
            PrintTextBox(labelLayer, labelLayout, label->mCellEntry, label->mLabelIndex, message);
        }
        i++;
        label++;
    } while (i < 5);
    func_02102608(2, 2);
    ShowMoneyCounter();
    func_02102bc0(2, gMapAllButtonCells, 0);
    InitButton(&scene->mButton0, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&scene->mButton1, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&scene->mButton2, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&scene->mButton3, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&scene->mButton4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}

void NopUpdateMapScene(void) {}

void NopSetupMapSceneMain(void) {}

static inline struct MenuScene *GetMapScene(struct Console *console) {
    return (struct MenuScene *) console->mSceneWork;
}

void ResetMapSceneButtons(void) {
    struct Console *console;
    struct MenuScene *scene;

    console = gConsole;
    if (console->mScene != 6) {
        return;
    }
    scene = GetMapScene(console);
    ResetButton(&scene->mButton0);
    ResetButton(&scene->mButton1);
    ResetButton(&scene->mButton2);
    ResetButton(&scene->mButton3);
    ResetButton(&scene->mButton4);
    SetKeepTouchEnabled(1);
}

static inline s16 NarrowToS16(s32 value) {
    return value;
}

void UpdateMapSceneMain(struct MenuScene *work) {
    struct MenuScene *scene;
    s16 touchX;
    s16 touchY;

    scene = work;
    if (gConsole->mKeepPress == 1) {
        DisableButton(&scene->mButton0);
        DisableButton(&scene->mButton1);
        DisableButton(&scene->mButton2);
        DisableButton(&scene->mButton3);
        DisableButton(&scene->mButton4);
    } else if (gConsole->mSubTouchEnabled != 0) {
        if ((gTouchState.mFlags & 2) != 0) {
            touchX = NarrowToS16(gTouchState.mX);
            touchY = NarrowToS16(gTouchState.mY);
            switch (func_021027bc(2, touchX, touchY)) {
                case 1:
                    if (PressButton(&scene->mButton0, touchX, touchY) != 0) {
                        func_02102bc0(2, gMapButtonCells1, 1);
                        func_020f4e00();
                        DisableOtherMapButtons(scene, &scene->mButton0);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 3:
                    if (PressButton(&scene->mButton1, touchX, touchY) != 0) {
                        func_02102bc0(2, gMapButtonCells3, 1);
                        func_020f4e00();
                        DisableOtherMapButtons(scene, &scene->mButton1);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 2:
                    if (PressButton(&scene->mButton2, touchX, touchY) != 0) {
                        func_02102bc0(2, gMapButtonCells2, 1);
                        func_020f4e00();
                        DisableOtherMapButtons(scene, &scene->mButton2);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 0:
                    if (PressButton(&scene->mButton3, touchX, touchY) != 0) {
                        func_02102bc0(2, gMapButtonCells0, 1);
                        func_020f4e00();
                        DisableOtherMapButtons(scene, &scene->mButton3);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 4:
                    if (PressButton(&scene->mButton4, touchX, touchY) != 0) {
                        func_02102bc0(2, gMapButtonCells4, 1);
                        func_020f4e00();
                        DisableOtherMapButtons(scene, &scene->mButton4);
                        SetKeepTouchEnabled(0);
                    }
                    break;
            }
        }
    }
    UpdateMapSceneButtons(work);
}

void NopMapSceneBeforeTransfer(void) {}

void NopMapSceneAfterTransfer(void) {}

void SetupMapSceneEnter(struct MenuScene *frames) {
    frames->mStateFrames = 0;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x2b, "/ht_map_bg_00.NCLR", "/ht_map_bg_00.NCGR", "", "/ht_map_bg_00.NSCR");
    func_020f4b0c();
    func_02003d80(0x10);
}

void UpdateMapSceneEnter(struct MenuScene *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (func_020039c8() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMapSceneLeave(struct MenuScene *frames) {
    func_02101fd8();
    frames->mStateFrames = 0;
    func_02003c00(0x10);
}

void UpdateMapSceneLeave(struct MenuScene *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (func_02003a34()) {
        gConsole->mLeaveDone = 1;
    }
}

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };
