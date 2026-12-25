#include "ov021/code_0215a0a0_ov021.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "fixed_divide_and_inverse.h"
#include "palette_obj_oam_loading.h"
#include "System/game_file_loading.h"
#include "registers.h"
#include "character_data_unpack.h"
#include "cell_to_oam_conversion.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"

char gClockNcgrName[12] = "/clock.ncgr";
char gClockNcerName[12] = "/clock.ncer";
char gClockNclrName[40] = "/clock.nclr";
struct ObjTest *gObjTest;

void NopObjTestCallback(void) {}

struct ObjTest *CreateObjTest(void *heap) {
    struct ObjTest *test;
    s32 i;

    test = HeapAlloc(heap, sizeof(struct ObjTest));
    test->mSelectFlag = TRUE;
    test->mLeadMode = OBJ_TEST_LEAD_NONE;
    test->mOam = CreateOamBuffer(heap, 0x80);
    test->mCellBank = LoadNcerData(FindSceneDirFile(gClockNcerName));
    test->mChars = LoadNcgrData(FindSceneDirFile(gClockNcgrName));
    test->mPalette = LoadNclrData(FindSceneDirFile(gClockNclrName));
    test->mCell = NNS_G2dGetCellDataByIdx(test->mCellBank, 3);
    test->mPositions[0].mX = 0x80000;
    test->mPositions[0].mY = 0x60000;
    for (i = 0; i < OBJ_TEST_HISTORY_COUNT; i++) {
        (&test->mPositions[1])[i] = test->mPositions[0];
    }
    return test;
}

void InitObjTest(void) {
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopObjTestCallback);
    LoadSceneDirArchive(heap, SCENE_ARCHIVE_OBJTEST);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayParams.mDispMode = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBg0As = 0;
    displayParams.mBankForBG = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D;
    displayParams.mBankForOBJ = VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetMainObjVRamModeChar(display, 0x200010);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    gObjTest = CreateObjTest(heap);
    InitDisplayFromSettings(display);
    GX_LoadOBJ(gObjTest->mChars->mRawData, 0, 0x4000);
    GX_LoadOBJPltt(gObjTest->mPalette->mRawData, 0, 0x100);
    reg_GX_POWCNT &= ~0x8000;
    WaitIrqAndTurnOnDisplays();
}

// average of the recent touch moves longer than one pixel
void ComputeAverageMotion(struct ObjTestPoint *average, struct ObjTestPoint *newest, struct ObjTestPoint *history,
                          s32 count) {
    s32 i;
    s32 movedCount;
    struct ObjTestPoint *point;
    s32 deltaX;
    s32 deltaY;

    movedCount = 0;
    average->mX = 0;
    average->mY = 0;
    for (i = 0; i < count; i++) {
        if (i > 0) {
            point = &history[(u32) i];
            deltaX = point[-1].mX - history[i].mX;
            deltaY = point[-1].mY - point->mY;
        } else {
            deltaX = newest->mX - history[0].mX;
            deltaY = newest->mY - history[0].mY;
        }
        if (MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaY, deltaY) > 0x1000) {
            movedCount++;
            average->mX += deltaX;
            average->mY += deltaY;
        }
    }
    if (movedCount <= 1) {
        return;
    }
    average->mX = FX_Div(average->mX, TO_FIXED12(movedCount));
    average->mY = FX_Div(average->mY, TO_FIXED12(movedCount));
}

void UpdateObjTest(void) {
    struct ObjTestPoint touchPos;
    struct ObjTestPoint motion;
    s32 i;
    struct ObjTest *objTest;
    s32 touchX;
    s32 touchY;

    if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
        gObjTest->mLeadMode = (gObjTest->mLeadMode + 1) % OBJ_TEST_LEAD_COUNT;
    }
    if ((u16) (gKeyState.mPressed & KEY_SELECT) != 0) {
        if (gObjTest->mSelectFlag) {
            gObjTest->mSelectFlag = FALSE;
        } else {
            gObjTest->mSelectFlag = TRUE;
        }
    }
    if ((gTouchState.mFlags & TOUCH_STATE_DOWN) != 0) {
        touchX = TO_FIXED12(gTouchState.mX);
        touchY = TO_FIXED12(gTouchState.mY);
        touchPos.mX = touchX;
        touchPos.mY = touchY;
        objTest = gObjTest;
        switch (objTest->mLeadMode) {
            case OBJ_TEST_LEAD_LAST:
                ComputeAverageMotion(&motion, &touchPos, &objTest->mPositions[1], 1);
                gObjTest->mPositions[0].mX = touchPos.mX + motion.mX;
                gObjTest->mPositions[0].mY = touchPos.mY + motion.mY;
                break;
            case OBJ_TEST_LEAD_AVERAGE:
                ComputeAverageMotion(&motion, &touchPos, &objTest->mPositions[1], OBJ_TEST_HISTORY_COUNT);
                gObjTest->mPositions[0].mX = touchPos.mX + motion.mX;
                gObjTest->mPositions[0].mY = touchPos.mY + motion.mY;
                break;
            default:
                objTest->mPositions[0].mX = touchX;
                objTest->mPositions[0].mY = touchY;
                break;
        }
        objTest = gObjTest;
        for (i = 1; i < OBJ_TEST_HISTORY_COUNT; i++) {
            (&objTest->mPositions[1])[i] = objTest->mPositions[i];
        }
        objTest->mPositions[1] = touchPos;
    }
    ResetOamBuffer_inline(gObjTest->mOam);
    AddOamBufferCell(gObjTest->mOam, gObjTest->mCell, NULL, gObjTest->mPositions, 0, 0);
}

static inline void UploadObjTestOam_inline(void) {
    struct OamBuffer *oam;

    oam = gObjTest->mOam;
    GX_LoadOAM(oam->mEntries, 0, oam->mMaxEntries << 3);
}

void UploadObjTestOam(void) {
    UploadObjTestOam_inline();
}

s32 RunObjTest(void) {
    BOOL running;

    running = TRUE;
    InitObjTest();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateObjTest();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        UploadObjTestOam_inline();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateObjTest, UploadObjTestOam);
    gObjTest = NULL;
    DisableAllBanksAndNullDisplaySettings();
    ReleaseSceneDirArchive();
    ClearDebugMonitorPointer();
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        reg_GX_POWCNT |= 0x8000;
    }
    return 0;
}
