#include "main/code_021099f4.h"
#include "System/frame_loop_and_fading.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_info_states.h"

#define TITLE_STATE_SLIDE 0
#define TITLE_STATE_BLEND 1
#define TITLE_STATE_HOLD 2
#define TITLE_STATE_DONE 3
u16 gTitleSlideCells[4] = {1, 2, 0xffff, 0};

void InitTitleScene(struct TitleScene *scene) {
    s32 variant;
    s32 archiveId;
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
            archiveId = 0x46;
            break;
        case 1:
            archiveId = 0x45;
            break;
        case 0:
            archiveId = 0x44;
            break;
        case 3:
            archiveId = 0x47;
            break;
    }
    LoadConsoleArchive(archiveId);
    rects = NULL;
    fileVariant = scene->mVariant;
    cellLayout = NULL;
    objData = NULL;
    labelLayout = NULL;
    palette = NULL;
    switch (fileVariant) {
        case 3:
            rects = FindConsoleFile(archiveId, "/ht_title_03.bnbl");
            cellLayout = FindConsoleFile(archiveId, "/ht_title_03.bncl");
            objData = FindConsoleFile(archiveId, "/ht_title_obj_03.nce.bncd");
            labelLayout = FindConsoleFile(archiveId, "/ht_title_03.bnll");
            palette = FindConsoleFile(archiveId, "/ht_title_obj_03.NCLR");
            break;
        case 0:
            rects = FindConsoleFile(archiveId, "/ht_title_00.bnbl");
            cellLayout = FindConsoleFile(archiveId, "/ht_title_00.bncl");
            objData = FindConsoleFile(archiveId, "/ht_title_obj_00.nce.bncd");
            labelLayout = FindConsoleFile(archiveId, "/ht_title_00.bnll");
            palette = FindConsoleFile(archiveId, "/ht_title_obj_00.NCLR");
            break;
        case 1:
            rects = FindConsoleFile(archiveId, "/ht_title_01.bnbl");
            cellLayout = FindConsoleFile(archiveId, "/ht_title_01.bncl");
            objData = FindConsoleFile(archiveId, "/ht_title_obj_01.nce.bncd");
            labelLayout = FindConsoleFile(archiveId, "/ht_title_01.bnll");
            palette = FindConsoleFile(archiveId, "/ht_title_obj_01.NCLR");
            break;
        case 2:
            rects = FindConsoleFile(archiveId, "/ht_title_02.bnbl");
            cellLayout = FindConsoleFile(archiveId, "/ht_title_02.bncl");
            objData = FindConsoleFile(archiveId, "/ht_title_obj_02.nce.bncd");
            labelLayout = FindConsoleFile(archiveId, "/ht_title_02.bnll");
            palette = FindConsoleFile(archiveId, "/ht_title_obj_02.NCLR");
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
            LoadConsoleSubBg(archiveId, "/ht_title_bg_03.NCLR", "/ht_title_bg_03.NCGR", "", "/ht_title_bg_03.NSCR");
            break;
        case 0:
            LoadConsoleSubBg(archiveId, "/ht_title_bg_00.NCLR", "/ht_title_bg_00.NCGR", "", "/ht_title_bg_00.NSCR");
            break;
        case 1:
            LoadConsoleSubBg(archiveId, "/ht_title_bg_01.NCLR", "/ht_title_bg_01.NCGR", "", "/ht_title_bg_01.NSCR");
            break;
        case 2:
            LoadConsoleSubBg(archiveId, "/ht_title_bg_02.NCLR", "/ht_title_bg_02.NCGR", "", "/ht_title_bg_02.NSCR");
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

struct SceneHandlers gTitleSceneHandlers = {0,
                                            'e@@@',
                                            'Titl',
                                            InitTitleScene,
                                            UpdateTitleScene,
                                            SetupTitleSceneMain,
                                            UpdateTitleSceneMain,
                                            NopTitleSceneBeforeTransfer,
                                            (s32(*)()) NopTitleSceneAfterTransfer,
                                            SetupTitleSceneEnter,
                                            UpdateTitleSceneEnter,
                                            SetupTitleSceneLeave,
                                            UpdateTitleSceneLeave};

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

void NopTitleSceneBeforeTransfer(void) {}

void NopTitleSceneAfterTransfer(void) {}

void SetupTitleSceneEnter(void) {
    StartSubFadeToClear(0xa);
}

void UpdateTitleSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupTitleSceneLeave(struct TitleScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateTitleSceneLeave(struct TitleScene *scene) {
    scene->mStateFrames++;
    if (scene->mStateFrames > 0) {
        gConsole->mLeaveDone = TRUE;
    }
}
