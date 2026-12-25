#include "Sound/sound_effect_players.h"
#include "frame_heap_state_record.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/item_group_scene.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "Wireless/friend_info_cells.h"
#include "Menu/best_records_scene.h"
#include "Menu/best_records_text.h"
#include "Menu/best_records_cells.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"
#include "Menu/best_records_setup.h"

struct SceneHandlers gBestRecordsSceneHandlers = {0,
                                                  'c@@@',
                                                  'OpRe',
                                                  InitBestRecordsScene,
                                                  NopUpdateBestRecordsScene,
                                                  NopSetupBestRecordsSceneMain,
                                                  UpdateBestRecordsSceneMain,
                                                  BestRecordsSceneBeforeTransfer,
                                                  (s32(*)()) NopBestRecordsSceneAfterTransfer,
                                                  NopSetupBestRecordsSceneEnter,
                                                  UpdateBestRecordsSceneEnter,
                                                  NopSetupBestRecordsSceneLeave,
                                                  UpdateBestRecordsSceneLeave};

void InitBestRecordsScene(struct BestRecordsScene *scene) {
    s32 i;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *nceData;
    struct LabelLayout *labelLayout;
    NNSG2dBinaryFileHeader *palette;

    scene->mUnk_08 = 0;
    scene->mState = BEST_RECORDS_STATE_ENTER;
    scene->mNextState = scene->mState;
    for (i = 0; i < 3; i++) {
        scene->mButtonShifts[i].mX = gBestRecordsButtonHiddenX[i];
        scene->mButtonShifts[i].mY = 0;
    }
    scene->mBgScrollY = 0x64000;
    scene->mBgBlendLevel = 0;
    scene->mObjBlendLevel = 0;
    for (i = 0; i < 4; i++) {
        scene->mRowHasRecord[i] = FALSE;
    }
    LoadConsoleArchive(CONSOLE_ARCHIVE_OP_REC);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_OP_REC, "/bestRecords.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_REC, "/bestRecords.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_OP_REC, "/fs_bestRecords_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_REC, "/bestRecords.bnll");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_OP_REC, "/fs_bestRecords_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    scene->mLabelLayout = labelLayout;
    ResetTextBoxes();
    for (i = 0; i < 4; i++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, gBestRecordsNameCellIds[i], 0);
        FindOrCreateObjTextBox(0, nceData, cellLayout, gBestRecordsScoreCellIds[i], 0);
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OP_REC, "/fs_bestRecords_bg.NCLR", "/fs_bestRecords_bg.NCGR",
                     "/fs_bestRecords_bg.NSCR", "/fs_option_bg.NSCR");
    scene->mTargetY = TO_FIXED12(GetCellLayoutY(2, 0x1b));
    for (i = 0; i < 3; i++) {
        scene->mButtonY[i] = TO_FIXED12(GetCellLayoutY(2, gBestRecordsButtonCellIds[i]));
        scene->mButtonYPerFrame[i] = (scene->mButtonY[i] - scene->mTargetY) / 20;
    }
    for (i = 0; i < 0x14; i++) {
        SetCellBlend(2, gBestRecordsCellIds[i], 1);
    }
    UpdateBestRecordsCells(scene);
    PlaceKeepBackSlideOut();
    StartKeepBackSlideIn();
    SetKeepTouchEnabled(FALSE);
    NNS_FndRecordStateForFrmHeap(GetConsoleArchiveHeap(), 0x4e464948);
    PlayCommonSound(COMMON_SOUND_BEST_RECORDS_BUTTONS_IN);
}
