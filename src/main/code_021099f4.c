#include "main/code_021099f4.h"
#include "code_020033f8.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"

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
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, objData);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerPalette(2, palette);
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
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
    InitSlideByOffset(&scene->mSlide, CELL_LAYER_SUB, gTitleSlideCells, 1, 0x11b, 0, 0xf);
    PlaceSlideIn(&scene->mSlide);
    HideKeepBackAndNumber();
    gConsole->mFadeEnabled = FALSE;
    SetCellVisible(CELL_LAYER_SUB, 0, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 1, TRUE);
    SetSubBg2BlendLevel(0);
}

void UpdateTitleScene(struct TitleScene *scene) {
    UpdateSlide(&scene->mSlide, FALSE);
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
                SetCellVisible(CELL_LAYER_SUB, 1, FALSE);
            }
            break;
        case TITLE_STATE_BLEND:
            frames = scene->mStateFrames;
            if (frames > 0x20) {
                scene->mState = TITLE_STATE_HOLD;
                scene->mStateFrames = 0;
                SetCellVisible(CELL_LAYER_SUB, 0, FALSE);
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
    if (!IsSubBrightnessFadeClear()) {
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
        gConsole->mLeaveDone = TRUE;
    }
}
