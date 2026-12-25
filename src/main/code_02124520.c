#include "main/code_02124520.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "screen_data_unpack.h"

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
    struct Unk02085ce8 *labelLayout;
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
    LoadConsoleArchive(0x17);
    rects = FindConsoleFile(0x17, "/bestRecords.bnbl");
    cellLayout = FindConsoleFile(0x17, "/bestRecords.bncl");
    nceData = FindConsoleFile(0x17, "/fs_bestRecords_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x17, "/bestRecords.bnll");
    palette = FindConsoleFile(0x17, "/fs_bestRecords_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    scene->mLabelLayout = labelLayout;
    ResetTextBoxes();
    for (i = 0; i < 4; i++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, gBestRecordsNameCellIds[i], 0);
        FindOrCreateObjTextBox(0, nceData, cellLayout, gBestRecordsScoreCellIds[i], 0);
    }
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x17, "/fs_bestRecords_bg.NCLR", "/fs_bestRecords_bg.NCGR", "/fs_bestRecords_bg.NSCR",
                     "/fs_option_bg.NSCR");
    scene->mTargetY = GetCellLayoutY(2, 0x1b) << 0xc;
    for (i = 0; i < 3; i++) {
        scene->mButtonY[i] = GetCellLayoutY(2, gBestRecordsButtonCellIds[i]) << 0xc;
        scene->mButtonYPerFrame[i] = (scene->mButtonY[i] - scene->mTargetY) / 20;
    }
    for (i = 0; i < 0x14; i++) {
        func_02102c34(2, gBestRecordsCellIds[i], 1);
    }
    UpdateBestRecordsCells(scene);
    PlaceKeepBackSlideOut();
    StartKeepBackSlideIn();
    SetKeepTouchEnabled(FALSE);
    NNS_FndRecordStateForFrmHeap(GetConsoleArchiveHeap(), 0x4e464948);
    PlayCommonSound(0x38);
}
