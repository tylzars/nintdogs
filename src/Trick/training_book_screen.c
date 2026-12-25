#include "Trick/training_book_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Graphics/vram_upload_queue.h"
#include "card_common_init.h"
#include "palette_obj_oam_loading.h"
#include "color_blend_and_background_affine.h"
#include "Sound/sound_setup_and_voices.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/kept_button_slides.h"
#include "Trick/training_book_input.h"
#include "Trick/training_book_pages.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "vram_bank_assign.h"
#include "background_character_loading.h"
#include "Graphics/cell_layout_drawing.h"
#include "Graphics/oam_cell_loading.h"

void UpdateTrainingPicture(void) {
    s32 nextFrame;
    s32 frameCount;

    gTrainingBook->mPictureState = gTrainingBook->mNextPictureState;
    switch (gTrainingBook->mPictureState) {
        default:
            return;
        case 0:
            if (gTrainingBook->mPendingPictureId != -1 || gTrainingBook->mPendingFrameIndex != -1) {
                gTrainingBook->mNextPictureId = gTrainingBook->mPendingPictureId;
                gTrainingBook->mNextFrameIndex = gTrainingBook->mPendingFrameIndex;
                gTrainingBook->mPendingPictureId = -1;
                gTrainingBook->mPendingFrameIndex = -1;
                gTrainingBook->mPictureBlend = 0;
                gTrainingBook->mPictureUploadPending = TRUE;
                gTrainingBook->mNextPictureState = 1;
                return;
            }
            if (gTrainingFrameCounts[gTrainingBook->mCategory][gTrainingBook->mPage] <= 1) {
                return;
            }
            gTrainingBook->mPictureShownFrames++;
            if (gTrainingBook->mPictureShownFrames <= 0x12c) {
                return;
            }
            nextFrame = gTrainingBook->mFrameIndex + 1;
            frameCount = gTrainingFrameCounts[gTrainingBook->mCategory][gTrainingBook->mPage];
            if (nextFrame >= frameCount) {
                nextFrame = 0;
            }
            gTrainingBook->mPendingPictureId = gTrainingBook->mPictureId;
            gTrainingBook->mPendingFrameIndex = nextFrame;
            gTrainingBook->mPictureShownFrames = 0;
            return;
        case 1:
            gTrainingBook->mPictureBlend += 0xccc;
            if (gTrainingBook->mPictureBlend <= 0x10000) {
                return;
            }
            gTrainingBook->mPictureId = gTrainingBook->mNextPictureId;
            gTrainingBook->mFrameIndex = gTrainingBook->mNextFrameIndex;
            NNS_GfdRegisterNewVramTransferTask(
                0xc, 0, (gTrainingBook->mPictures + gTrainingBook->mPictureId)[gTrainingBook->mFrameIndex], 0xc000);
            NNS_GfdRegisterNewVramTransferTask(
                0xf, 0, (gTrainingBook->mPicturePalettes + gTrainingBook->mPictureId)[gTrainingBook->mFrameIndex],
                0x100);
            gTrainingBook->mPictureBlend = 0;
            gTrainingBook->mNextPictureState = 0;
            return;
    }
}

void UpdateTrainingBook(void) {
    if (gTrainingBook == NULL) {
        return;
    }
    UpdateTrainingState();
    UpdateTrainingPicture();
    ResetOamBuffer_inline(gConsole->mMainOamBuffer);
    ResetOamBuffer_inline(gConsole->mSubOamBuffer);
    DrawCellLayout(gTrainingBook->mImages, gTrainingBook->mCellLayout, gConsole->mSubOamBuffer,
                   gTrainingBook->mCellStates, 0);
}

void DrawTrainingBook(void) {
    u32 pixels;
    s32 i;
    s32 j;

    if (gTrainingBook == NULL) {
        return;
    }
    reg_G2S_DB_BG1OFS = FROM_FIXED12(-gTrainingBook->mSlideX) & 0x1ff;
    reg_G2S_DB_BG2OFS = FROM_FIXED12(-gTrainingBook->mSlideX) & 0x1ff;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 2, FROM_FIXED12(gTrainingBook->mTextAlpha),
                       16 - FROM_FIXED12(gTrainingBook->mTextAlpha));
    if (gTrainingBook->mPictureUploadPending) {
        DC_FlushRange((gTrainingBook->mPictures + gTrainingBook->mNextPictureId)[gTrainingBook->mNextFrameIndex],
                      0xc000);
        for (i = 0; i < 192; i++) {
            for (j = 0; j < 64; j++) {
                pixels =
                    (gTrainingBook->mPictures +
                     gTrainingBook->mNextPictureId)[gTrainingBook->mNextFrameIndex][(u32) ((i * 256 + j * 4) >> 2)] |
                    0x80808080;
                GX_LoadBG3Scr(&pixels, i * 256 + j * 4, 4);
            }
        }
        NNS_GfdRegisterNewVramTransferTask(
            0xf, 0x100,
            (gTrainingBook->mPicturePalettes + gTrainingBook->mNextPictureId)[gTrainingBook->mNextFrameIndex], 0x100);
        gTrainingBook->mPictureUploadPending = FALSE;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 4, FROM_FIXED12(gTrainingBook->mPictureBlend),
                       16 - FROM_FIXED12(gTrainingBook->mPictureBlend));
    GX_LoadOAM(gConsole->mMainOamBuffer->mEntries, 0, gConsole->mMainOamBuffer->mMaxEntries << 3);
    GXS_LoadOAM(gConsole->mSubOamBuffer->mEntries, 0, gConsole->mSubOamBuffer->mMaxEntries << 3);
}

BOOL IsTrainingDone(void) {
    return gTrainingBook->mDone;
}

void NopTrainingCallback3(void) {}

struct DisplaySettings *CreateTrainingDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG2 | DISPLAY_LAYER_BG3 | DISPLAY_LAYER_OBJ;
    params.mDispMode = 1;
    params.mMainBgMode = 5;
    params.mBg0As = 0;
    params.mSubDisplayMask = DISPLAY_LAYER_BG1 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    params.mSubBgMode = 0;
    params.mBankForBG = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForSubBG = VRAM_BANK_C;
    params.mBankForSubOBJ = VRAM_BANK_D;
    params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &params);
    SetBg2RecordMode4(&display->mMainBgRecords, 2, 0, 1, 0, 4);
    SetBg3RecordMode4(&display->mMainBgRecords, 1, 0, 1, 0, 8);
    SetBg1Record(&display->mSubBgRecords, 3, 0, 0, 0, 8, 2, 0);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 0xc, 4);
    SetMainObjVRamModeChar(display, 0x200010);
    SetSubObjVRamModeChar(display, 0x200010);
    reg_G2S_DB_BLDCNT = 0;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    CreateVramTransferQueue(heap);
    return display;
}

void InitTrainingScreen(s32 bookId) {
    NNSFndHeapHandle heap;
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    struct DebugMonitorParams monitorParams;

    heap = CreateFrmHeapFromMaxFree(GetHeap(GetCurrentHeapCall()));
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopTrainingCallback3);
    InitDisplayFromSettings(CreateTrainingDisplay(heap));
    reg_GX_POWCNT |= 0x8000;
    LoadMessageFile(heap, MESSAGE_FILE_VIDEO);
    LoadMessageFile(heap, MESSAGE_FILE_STAT);
    CreateConsole(CONSOLE_MODE_TRAINING, heap);
    mainOam = CreateOamBuffer(heap, 0x80);
    subOam = CreateOamBuffer(heap, 0x80);
    ResetOamBuffer_inline(mainOam);
    ResetOamBuffer_inline(subOam);
    SetConsoleMainOamBuffer(mainOam);
    SetConsoleSubOamBuffer(subOam);
    InitTrainingBook(heap, (s16) bookId);
    StartScreenSound(SCREEN_SOUND_TRAINING_BOOK);
    WaitIrqAndTurnOnDisplays();
}

void UpdateTrainingWhileFading(void) {
    UpdateTrainingBook();
    UpdateConsole();
}

void DrawTrainingWhileFading(void) {
    DrawTrainingBook();
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

s32 RunTrainingBook(s32 bookId) {
    BOOL running;

    running = TRUE;
    InitTrainingScreen(bookId);
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateTrainingBook();
        UpdateConsole();
        if (IsTrainingDone()) {
            running = FALSE;
        }
        FinishDisplayFrame();
        DrawTrainingBook();
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        RecordFrameTimes();
    }
    RunFramesUntilFaded(UpdateTrainingWhileFading, DrawTrainingWhileFading);
    ClearVramTransferQueuePointer();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ClearMessageFiles();
    HideKeepBackAndNumber();
    ReleaseConsole();
    return 0;
}
