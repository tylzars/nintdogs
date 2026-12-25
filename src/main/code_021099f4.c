#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_0210b1c0.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"

#define TITLE_STATE_SLIDE 0
#define TITLE_STATE_BLEND 1
#define TITLE_STATE_HOLD 2
#define TITLE_STATE_DONE 3
u16 gTitleSlideCells[4] = {1, 2, 0xffff, 0};

void InitTitleScene(struct TitleScene *scene) {
    s32 variant;
    s32 fileGroup;
    NNSG2dBinaryFileHeader *rects;
    s32 fileVariant;
    NNSG2dBinaryFileHeader *cellLayout;
    void *objData;
    NNSG2dBinaryFileHeader *labelLayout;
    NNSG2dBinaryFileHeader *palette;
    s32 bgVariant;

    scene->mStateFrames = 0;
    scene->mState = TITLE_STATE_SLIDE;
    scene->mVariant = 4;
    scene->mVariant = 0;
    variant = scene->mVariant;
    switch (variant) {
        case 2:
            fileGroup = 0x46;
            break;
        case 1:
            fileGroup = 0x45;
            break;
        case 0:
            fileGroup = 0x44;
            break;
        case 3:
            fileGroup = 0x47;
            break;
    }
    LoadConsoleArchive(fileGroup);
    rects = NULL;
    fileVariant = scene->mVariant;
    cellLayout = NULL;
    objData = NULL;
    labelLayout = NULL;
    palette = NULL;
    switch (fileVariant) {
        case 3:
            rects = FindConsoleFile(fileGroup, "/ht_title_03.bnbl");
            cellLayout = FindConsoleFile(fileGroup, "/ht_title_03.bncl");
            objData = FindConsoleFile(fileGroup, "/ht_title_obj_03.nce.bncd");
            labelLayout = FindConsoleFile(fileGroup, "/ht_title_03.bnll");
            palette = FindConsoleFile(fileGroup, "/ht_title_obj_03.NCLR");
            break;
        case 0:
            rects = FindConsoleFile(fileGroup, "/ht_title_00.bnbl");
            cellLayout = FindConsoleFile(fileGroup, "/ht_title_00.bncl");
            objData = FindConsoleFile(fileGroup, "/ht_title_obj_00.nce.bncd");
            labelLayout = FindConsoleFile(fileGroup, "/ht_title_00.bnll");
            palette = FindConsoleFile(fileGroup, "/ht_title_obj_00.NCLR");
            break;
        case 1:
            rects = FindConsoleFile(fileGroup, "/ht_title_01.bnbl");
            cellLayout = FindConsoleFile(fileGroup, "/ht_title_01.bncl");
            objData = FindConsoleFile(fileGroup, "/ht_title_obj_01.nce.bncd");
            labelLayout = FindConsoleFile(fileGroup, "/ht_title_01.bnll");
            palette = FindConsoleFile(fileGroup, "/ht_title_obj_01.NCLR");
            break;
        case 2:
            rects = FindConsoleFile(fileGroup, "/ht_title_02.bnbl");
            cellLayout = FindConsoleFile(fileGroup, "/ht_title_02.bncl");
            objData = FindConsoleFile(fileGroup, "/ht_title_obj_02.nce.bncd");
            labelLayout = FindConsoleFile(fileGroup, "/ht_title_02.bnll");
            palette = FindConsoleFile(fileGroup, "/ht_title_obj_02.NCLR");
            break;
    }
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, objData);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerPalette(2, palette);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    bgVariant = scene->mVariant;
    switch (bgVariant) {
        case 3:
            LoadConsoleSubBg(fileGroup, "/ht_title_bg_03.NCLR", "/ht_title_bg_03.NCGR", "", "/ht_title_bg_03.NSCR");
            break;
        case 0:
            LoadConsoleSubBg(fileGroup, "/ht_title_bg_00.NCLR", "/ht_title_bg_00.NCGR", "", "/ht_title_bg_00.NSCR");
            break;
        case 1:
            LoadConsoleSubBg(fileGroup, "/ht_title_bg_01.NCLR", "/ht_title_bg_01.NCGR", "", "/ht_title_bg_01.NSCR");
            break;
        case 2:
            LoadConsoleSubBg(fileGroup, "/ht_title_bg_02.NCLR", "/ht_title_bg_02.NCGR", "", "/ht_title_bg_02.NSCR");
            break;
    }
    InitSlideByOffset(&scene->mSlide, 2, gTitleSlideCells, 1, 0x11b, 0, 0xf);
    PlaceSlideIn(&scene->mSlide);
    HideKeepBackAndNumber();
    gConsole->mFadeEnabled = 0;
    SetCellVisible(2, 0, 1);
    SetCellVisible(2, 1, 1);
    SetSubBg2BlendLevel(0);
}

void UpdateTitleScene(struct TitleScene *scene) {
    UpdateSlide(&scene->mSlide, 0);
}

struct SceneHandlers gTitleSceneDesc = {0,
                                        'e@@@',
                                        'Titl',
                                        InitTitleScene,
                                        UpdateTitleScene,
                                        SetupTitleSceneMain,
                                        UpdateTitleSceneMain,
                                        NopTitleSceneDraw,
                                        (s32(*)()) NopTitleSceneSlot20,
                                        SetupTitleSceneFadeIn,
                                        UpdateTitleSceneFadeIn,
                                        SetupTitleSceneFadeOut,
                                        UpdateTitleSceneFadeOut};

void SetupTitleSceneMain(struct TitleScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateTitleSceneMain(struct TitleScene *scene) {
    s32 state;
    s32 frames;

    state = scene->mState;
    switch (state) {
        case TITLE_STATE_SLIDE:
            if (scene->mStateFrames == 0) {
                StartSlideOut(&scene->mSlide);
            }
            if (scene->mStateFrames >= 0x23) {
                scene->mState = TITLE_STATE_BLEND;
                scene->mStateFrames = 0;
                SetCellVisible(2, 1, 0);
            }
            break;
        case TITLE_STATE_BLEND:
            frames = scene->mStateFrames;
            if (frames > 0x20) {
                scene->mState = TITLE_STATE_HOLD;
                scene->mStateFrames = 0;
                SetCellVisible(2, 0, 0);
            } else if (frames <= 0x20) {
                SetSubBg2BlendLevel((u16) (frames + ((u32) frames >> 0x1f) >> 1));
            }
            break;
        case TITLE_STATE_HOLD:
            if (scene->mStateFrames > 0x3c) {
                scene->mStateFrames = 0;
                scene->mState = TITLE_STATE_DONE;
            }
            break;
        case TITLE_STATE_DONE:
            break;
    }
    scene->mStateFrames++;
}

void NopTitleSceneDraw(void) {}

void NopTitleSceneSlot20(void) {}

void SetupTitleSceneFadeIn(void) {
    StartSubFadeToClear(0xa);
}

void UpdateTitleSceneFadeIn(void) {
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupTitleSceneFadeOut(struct TitleScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateTitleSceneFadeOut(struct TitleScene *scene) {
    scene->mStateFrames++;
    if (scene->mStateFrames > 0) {
        gConsole->mLeaveDone = 1;
    }
}
