#include "main/code_02121608.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff0dc.h"

struct SceneHandlers gDogReportSceneHandlers = {0,
                                                'oCmp',
                                                'DInf',
                                                InitDogReportScene,
                                                NopUpdateDogReportScene,
                                                NopSetupDogReportSceneMain,
                                                UpdateDogReportSceneMain,
                                                NopDogReportSceneBeforeTransfer,
                                                (s32(*)()) NopDogReportSceneAfterTransfer,
                                                SetupDogReportSceneEnter,
                                                UpdateDogReportSceneEnter,
                                                NopSetupDogReportSceneLeave,
                                                UpdateDogReportSceneLeave};

const u8 gDogReportEntryBoxIds[4] = {0, 1, 2, 0};
const u8 gDogReportCountBoxIds[4] = {7, 0xc, 0x11, 0};
const u8 gDogReportCountLabelIds[4] = {3, 4, 5, 0};
const u8 gDogReportEntryLabelIds[4] = {0, 1, 2, 0};
const u8 gDogReportCountCellIds[4][2] = {{6, 7}, {0xb, 0xc}, {0x10, 0x11}, {0, 0}};
const u8 gDogReportRankCellIds[4][3] = {{3, 4, 5}, {8, 9, 0xa}, {0xd, 0xe, 0xf}, {0, 0, 0}};

void InitDogReportScene(struct DogReportScene *scene) {
    struct DogSaveData *record;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 entryIndex;
    const u8 *entryBox;
    const u8 *countBox;
    const u8 *entryLabel;
    const u8 *countLabel;
    s32 noInsert;
    s32 zero3;
    s32 zero4;
    struct DogContestRecord *entry;
    s32 messageId;
    s32 entryKind;
    s32 count;
    const u8 *rankCells;
    const u8 *countCell;
    s32 row;
    s32 zero7;
    s32 zero8;
    struct DogContestRecord *rowEntry;
    s32 rank;
    s32 cellNumber;
    s32 rowKind;
    s32 nextRow;
    enum { SAVED_CHOICE_UNUSED } request;
    struct DogContestRecord *entries[3];
    u16 digits[8];

    request = (s32) &scene->mSavedChoice;
    record = GetDogSaveData(GetDogObject((s16) ((s32 *) request)[1]));
    entries[0] = &record->mDiscDogRecord;
    entries[1] = &record->mAgilityRecord;
    entries[2] = &record->mDogShowRecord;
    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    scene->mSavedChoice = -2;
    LoadConsoleArchive(CONSOLE_ARCHIVE_DOG_INFO_COMPE);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/dogReport.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/dogReport.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/fs_dogReport_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/dogReport.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/fs_dogReport_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    entryBox = gDogReportEntryBoxIds;
    countBox = gDogReportCountBoxIds;
    entryLabel = gDogReportEntryLabelIds;
    countLabel = gDogReportCountLabelIds;
    noInsert = NULL;
    zero3 = 0;
    zero4 = 0;
    for (entryIndex = 0; entryIndex < 3; entryIndex++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, *entryBox, 0);
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, *countBox, 0);
        ClearTextBoxByKey(0, *entryBox);
        ClearTextBoxByKey(0, *countBox);
        entry = entries[entryIndex];
        messageId = 0x586;
        entryKind = entry->mClass;
        switch (entryKind) {
            case 1:
                messageId = 0x57b;
                break;
            case 2:
                messageId = 0x57c;
                break;
            case 3:
                messageId = 0x57d;
                break;
            case 4:
                messageId = 0x57e;
                break;
            case 5:
                messageId = 0x57f;
                break;
        }
        PrintTextBox(0, labelLayout, *entryBox, *entryLabel,
                     GetMessageTextById(gMessageFiles->mMessages[0], messageId, noInsert));
        if (entry->mClass == 5 && (count = entry->mWinStreak) > 1) {
            FormatDecimal(count, digits);
            PrintTextBox(0, labelLayout, *countBox, *countLabel, digits);
        }
        entryBox++;
        countBox++;
        entryLabel++;
        countLabel++;
    }
    rankCells = gDogReportRankCellIds[0];
    row = 0;
    zero7 = 0;
    zero8 = 0;
    do {
        rowEntry = entries[row];
        for (rank = 0; rank < 3; rank++) {
            if (rowEntry->mClass != -1 && rank + 1 == rowEntry->mPlace) {
                SetCellVisible(CELL_LAYER_SUB, rankCells[rank], TRUE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, rankCells[rank], FALSE);
            }
        }
        countCell = gDogReportCountCellIds[row];
        for (cellNumber = 0; cellNumber < 2; cellNumber++) {
            rowKind = rowEntry->mClass;
            if (rowKind != -1 && rowKind == 5 && rowEntry->mWinStreak > 1) {
                SetCellVisible(CELL_LAYER_SUB, *countCell, TRUE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, *countCell, FALSE);
            }
            countCell++;
        }
        rankCells += 3;
        nextRow = row + 1;
        row = nextRow;
    } while (nextRow < 3);
    gConsole->mTextBoxPool.mSubBgSetupKind = 3;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_DOG_INFO_COMPE, "/fs_dogReport_bg.NCLR", "/fs_dogReport_bg.NCGR", "",
                     "/fs_dogReport_bg.NSCR");
}

void NopUpdateDogReportScene(void) {}

void NopSetupDogReportSceneMain(void) {}

void UpdateDogReportSceneMain(struct DogReportScene *scene) {
    s32 state;
    s32 *savedChoice;

    scene->mState = scene->mNextState;
    state = scene->mState;
    savedChoice = &scene->mSavedChoice;
    switch (state) {
        default:
            return;
        case 0:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            scene->mChoice = -1;
            scene->mNextState = 1;
            StartSubFadeToFadedPositive(0x14);
            return;
        case 1:
            if (!IsSubBrightnessFadeFaded()) {
                return;
            }
            *savedChoice = scene->mChoice;
            RequestConsoleScene(SCENE_DOG_INFO);
            return;
    }
}

void NopDogReportSceneBeforeTransfer(void) {}

void NopDogReportSceneAfterTransfer(void) {}

void SetupDogReportSceneEnter(void) {
    StartSubFadeToClear(0x14);
}

void UpdateDogReportSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupDogReportSceneLeave(void) {}

void UpdateDogReportSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}
