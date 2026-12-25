#include "main/code_020e7b6c.h"
#include "main/code_020e7324.h"
#include "code_02002754.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0208e824.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020e7f0c.h"
#include "vram_transfer_queue.h"
#include "main/code_020d44f4.h"
#include "main/code_020dc7dc.h"

struct SaveScreen *gSaveScreen;

void UpdateSaveScreen(void) {
    struct SaveScreen *screen;
    s32 state;
    struct VoiceClip *voice;
    struct MessageWindow *window;
    s32 choice;

    screen = gSaveScreen;
    state = screen->mState;
    switch (state) {
        case SAVE_SCREEN_WAIT:
            voice = GetChangedVoice();
            if (!AreBrightnessFadesClear()) {
                return;
            }
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            screen->mState = SAVE_SCREEN_SAVING;
            screen->mStateFrames = 0;
            if (voice != NULL) {
                SetStoredVoice(voice);
            }
            WriteAllSaveFooters(FALSE);
            QueueAllSaveData(1);
            return;
        case SAVE_SCREEN_SAVING:
            screen->mStateFrames++;
            if (AdvanceSaveQueue() != NULL) {
                screen->mState = SAVE_SCREEN_SAVED;
                screen->mStateFrames = 0;
            }
            return;
        case SAVE_SCREEN_SAVED:
            screen->mStateFrames++;
            screen->mState = SAVE_SCREEN_ASK_POWER_OFF;
            screen->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4c5, NULL, NULL, NULL);
            StopCommonSound(COMMON_SOUND_SAVING, 0x1e);
            return;
        case SAVE_SCREEN_ASK_POWER_OFF:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            if (choice != MESSAGE_CHOICE_FIRST) {
                if (choice == MESSAGE_CHOICE_SECOND) {
                    screen->mPowerOffRequested = FALSE;
                }
            } else {
                screen->mPowerOffRequested = TRUE;
            }
            screen->mState = SAVE_SCREEN_DONE;
            screen->mStateFrames = 0;
            screen->mDone = TRUE;
            return;
        case SAVE_SCREEN_LOAD_ERROR:
        default:
            return;
    }
}

void UploadSaveScreen(void) {
    NNS_GfdDoVramTransfer();
}

s32 RunSaveScreen(void) {
    struct SaveScreen *screen;
    s32 state;
    struct VoiceClip *voice;
    struct MessageWindow *window;
    s32 choice;
    struct SaveScreen *endScreen;

    InitSaveScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        screen = gSaveScreen;
        state = screen->mState;
        switch (state) {
            case SAVE_SCREEN_WAIT:
                voice = GetChangedVoice();
                if (AreBrightnessFadesClear() && gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
                    screen->mState = SAVE_SCREEN_SAVING;
                    screen->mStateFrames = 0;
                    if (voice != NULL) {
                        SetStoredVoice(voice);
                    }
                    WriteAllSaveFooters(FALSE);
                    QueueAllSaveData(1);
                }
                break;
            case SAVE_SCREEN_SAVING:
                screen->mStateFrames++;
                if (AdvanceSaveQueue() != NULL) {
                    screen->mState = SAVE_SCREEN_SAVED;
                    screen->mStateFrames = 0;
                }
                break;
            case SAVE_SCREEN_SAVED:
                screen->mStateFrames++;
                screen->mState = SAVE_SCREEN_ASK_POWER_OFF;
                screen->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_STAT, 0x4c5, NULL, NULL, NULL);
                StopCommonSound(COMMON_SOUND_SAVING, 0x1e);
                break;
            case SAVE_SCREEN_ASK_POWER_OFF:
                window = gMessageWindow;
                if (window->mIsClosed) {
                    choice = window->mChoice;
                    if (choice != MESSAGE_CHOICE_FIRST) {
                        if (choice == MESSAGE_CHOICE_SECOND) {
                            screen->mPowerOffRequested = FALSE;
                        }
                    } else {
                        screen->mPowerOffRequested = TRUE;
                    }
                    screen->mState = SAVE_SCREEN_DONE;
                    screen->mStateFrames = 0;
                    screen->mDone = TRUE;
                }
                break;
        }
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
        endScreen = gSaveScreen;
    } while (!endScreen->mDone);
    if (endScreen->mPowerOffRequested) {
        StartFadeToFadedNegative(0x3c);
    } else {
        StartFadeToFadedPositive(0x3c);
    }
    RunFramesUntilFaded(UpdateSaveScreen, UploadSaveScreen);
    ResetTempSaveBlocksWrapper();
    ResetMessageWindow();
    ReleaseSceneDirArchive();
    ClearMessageFiles();
    ClearVramTransferQueuePointer();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    if (gSaveScreen->mPowerOffRequested) {
        PM_ForceToPowerOff();
    }
    gSaveScreen = NULL;
    return 0;
}
