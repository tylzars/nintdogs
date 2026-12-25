#include "ov001/code_0215a0a0_ov001.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "color_blend_and_background_affine.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "ov001/code_0215a99c.h"
#include "ov001/code_0215ae1c.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void UpdateTrainingPicture(void) {
    s32 state;
    s32 nextFrame;
    s32 frameCount;

    gTrainingBook->mPictureState = gTrainingBook->mNextPictureState;
    state = gTrainingBook->mPictureState;
    switch (state) {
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
    struct TrainingBook *book;
    struct TrainingBook *work;

    book = gTrainingBook;
    if (!book) {
        return;
    }
    UpdateTrainingState();
    UpdateTrainingPicture();
    ResetOamBuffer_inline(gConsole->mMainOamBuffer);
    ResetOamBuffer_inline(gConsole->mSubOamBuffer);
    work = gTrainingBook;
    DrawCellLayout(work->mImages, work->mCellLayout, gConsole->mSubOamBuffer, work->mCellStates, 0);
}

void DrawTrainingBook(void) {
    u32 pixels;
    s32 i;
    s32 j;

    if (!gTrainingBook) {
        return;
    }
    reg_G2S_DB_BG1OFS = (-gTrainingBook->mSlideX >> 12) & 0x1ff;
    reg_G2S_DB_BG2OFS = (-gTrainingBook->mSlideX >> 12) & 0x1ff;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 2, gTrainingBook->mTextAlpha >> 12,
                       16 - (gTrainingBook->mTextAlpha >> 12));
    if (gTrainingBook->mPictureUploadPending != 0) {
        func_0208022c((gTrainingBook->mPictures + gTrainingBook->mNextPictureId)[gTrainingBook->mNextFrameIndex],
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
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 4, gTrainingBook->mPictureBlend >> 12,
                       16 - (gTrainingBook->mPictureBlend >> 12));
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
    params.mMainDisplayMask = 0x1c;
    params.mDispMode = 1;
    params.mMainBgMode = 5;
    params.mBg0As = 0;
    params.mSubDisplayMask = 0x16;
    params.mSubBgMode = 0;
    params.mBankForBG = 3;
    params.mBankForSubBG = 4;
    params.mBankForSubOBJ = 8;
    params.mBankForOBJ = 0x60;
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

void InitTrainingScreen(s32 category) {
    NNSFndHeapHandle heap;
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    struct DebugMonitorParams heapGroup;

    heap = CreateFrmHeapFromMaxFree(GetHeap(GetCurrentHeapCall()));
    heapGroup.mGroupId = 0xff;
    heapGroup.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapGroup);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopTrainingCallback3);
    InitDisplayFromSettings(CreateTrainingDisplay(heap));
    reg_GX_POWCNT |= 0x8000;
    LoadMessageFile(heap, 0xa);
    LoadMessageFile(heap, 0);
    CreateConsole(0xd, heap);
    mainOam = CreateOamBuffer(heap, 0x80);
    subOam = CreateOamBuffer(heap, 0x80);
    ResetOamBuffer_inline(mainOam);
    ResetOamBuffer_inline(subOam);
    SetConsoleMainOamBuffer(mainOam);
    SetConsoleSubOamBuffer(subOam);
    InitTrainingBook(heap, (s16) category);
    StartScreenSound(4);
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

s32 RunTrainingBook(s32 category) {
    s32 running;

    running = TRUE;
    InitTrainingScreen(category);
    StartFadeToClear(0x1e);
    while (running != 0) {
        PrepareDisplayFrame();
        UpdateTrainingBook();
        UpdateConsole();
        if (IsTrainingDone() != 0) {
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
