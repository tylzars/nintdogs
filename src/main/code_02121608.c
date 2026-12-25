#include "main/code_02121608.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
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
#include "screen_data_unpack.h"
#include "main/code_02121014.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"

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
    struct Unk020cf098 *record;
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
    s32 zero1;
    s32 noInsert;
    s32 zero2;
    s32 zero3;
    s32 zero4;
    s32 zero5;
    s32 zero6;
    s32 zeroEntry;
    s32 zeroCount;
    struct Unk020d0010 *entry;
    s32 messageId;
    s32 entryKind;
    s32 count;
    const u8 *rankCells;
    const u8 *countCell;
    s32 row;
    s32 zero7;
    s32 zero8;
    struct Unk020d0010 *rowEntry;
    s32 rank;
    s32 cellNumber;
    s32 rowKind;
    s32 nextRow;
    enum { func_0212172c_enum } request;
    struct Unk020d0010 *entries[3];
    u16 digits[8];

    request = (s32) &scene->mSavedChoice;
    record = func_0202816c(func_01ffdb08((s16) ((s32 *) request)[1]));
    entries[0] = &record->mUnk_7d0;
    entries[1] = &record->mUnk_7d8;
    entries[2] = &record->mUnk_7e0;
    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    scene->mSavedChoice = -2;
    func_020ff1b4(0x41);
    buttonRects = func_020ff0dc(0x41, "/dogReport.bnbl");
    buttonLayout = func_020ff0dc(0x41, "/dogReport.bncl");
    buttonImages = func_020ff0dc(0x41, "/fs_dogReport_obj.nce.bncd");
    labelLayout = func_020ff0dc(0x41, "/dogReport.bnll");
    buttonPalette = func_020ff0dc(0x41, "/fs_dogReport_obj.NCLR");
    func_0210350c(2, buttonRects);
    func_02103540(2, buttonLayout);
    func_0210334c(2, buttonImages);
    func_021032f0(2, buttonPalette);
    ResetTextBoxes();
    entryIndex = 0;
    entryBox = gDogReportEntryBoxIds;
    countBox = gDogReportCountBoxIds;
    entryLabel = gDogReportEntryLabelIds;
    countLabel = gDogReportCountLabelIds;
    zero1 = 0;
    noInsert = NULL;
    zero2 = 0;
    zero3 = 0;
    zero4 = 0;
    zero5 = 0;
    zero6 = 0;
    do {
        zeroEntry = 0;
        FindOrCreateObjTextBox(zeroEntry, buttonImages, buttonLayout, *entryBox, zeroEntry);
        zeroCount = 0;
        FindOrCreateObjTextBox(zeroCount, buttonImages, buttonLayout, *countBox, zeroCount);
        ClearTextBoxByKey(zero5, *entryBox);
        ClearTextBoxByKey(zero6, *countBox);
        entry = entries[entryIndex];
        messageId = 0x586;
        entryKind = entry->mUnk_00;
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
        PrintTextBox(zero2, labelLayout, *entryBox, *entryLabel,
                     func_020cbbe8(data_02159e30->mUnk_04[0], messageId, noInsert));
        if (entry->mUnk_00 == 5 && (count = entry->mUnk_04) > 1) {
            FormatDecimal(count, digits);
            PrintTextBox(zero1, labelLayout, *countBox, *countLabel, digits);
        }
        entryBox++;
        countBox++;
        entryLabel++;
        countLabel++;
        entryIndex++;
    } while (entryIndex < 3);
    rankCells = gDogReportRankCellIds[0];
    row = 0;
    zero7 = 0;
    zero8 = 0;
    do {
        rowEntry = entries[row];
        for (rank = 0; rank < 3; rank++) {
            if (rowEntry->mUnk_00 != -1 && rank + 1 == rowEntry->mUnk_02) {
                func_02102c14(2, rankCells[rank], 1);
            } else {
                func_02102c14(2, rankCells[rank], 0);
            }
        }
        cellNumber = 0;
        countCell = gDogReportCountCellIds[row];
        do {
            rowKind = rowEntry->mUnk_00;
            if (rowKind != -1 && rowKind == 5 && rowEntry->mUnk_04 > 1) {
                func_02102c14(2, *countCell, 1);
            } else {
                func_02102c14(2, *countCell, 0);
            }
            cellNumber++;
            countCell++;
        } while (cellNumber < 2);
        rankCells += 3;
        nextRow = row + 1;
        row = nextRow;
    } while (nextRow < 3);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x41, "/fs_dogReport_bg.NCLR", "/fs_dogReport_bg.NCGR", "", "/fs_dogReport_bg.NSCR");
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
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            scene->mChoice = -1;
            scene->mNextState = 1;
            func_02003c00(0x14);
            return;
        case 1:
            if (func_02003a34() == 0) {
                return;
            }
            *savedChoice = scene->mChoice;
            RequestConsoleScene(0x1e);
            return;
    }
}

void NopDogReportSceneBeforeTransfer(void) {}

void NopDogReportSceneAfterTransfer(void) {}

void SetupDogReportSceneEnter(void) {
    func_02003d80(0x14);
}

void UpdateDogReportSceneEnter(void) {
    if (func_020039c8() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupDogReportSceneLeave(void) {}

void UpdateDogReportSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
