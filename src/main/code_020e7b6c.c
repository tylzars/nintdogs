#include "main/code_020e7b6c.h"
#include "main/code_020e7324.h"
#include "code_02002754.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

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
            if (AreBrightnessFadesClear() == 0) {
                return;
            }
            if (gMessageWindow->mState != 2) {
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
            OpenMessageWindow(0, 0x4c5, NULL, NULL, NULL);
            StopCommonSound(0x43, 0x1e);
            return;
        case SAVE_SCREEN_ASK_POWER_OFF:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            if (choice != 0) {
                if (choice == 1) {
                    screen->mPowerOffRequested = 0;
                }
            } else {
                screen->mPowerOffRequested = 1;
            }
            screen->mState = SAVE_SCREEN_DONE;
            screen->mStateFrames = 0;
            screen->mDone = 1;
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
                if (AreBrightnessFadesClear() != 0 && gMessageWindow->mState == 2) {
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
                OpenMessageWindow(0, 0x4c5, NULL, NULL, NULL);
                StopCommonSound(0x43, 0x1e);
                break;
            case SAVE_SCREEN_ASK_POWER_OFF:
                window = gMessageWindow;
                if (window->mIsClosed != 0) {
                    choice = window->mChoice;
                    if (choice != 0) {
                        if (choice == 1) {
                            screen->mPowerOffRequested = 0;
                        }
                    } else {
                        screen->mPowerOffRequested = 1;
                    }
                    screen->mState = SAVE_SCREEN_DONE;
                    screen->mStateFrames = 0;
                    screen->mDone = 1;
                }
                break;
        }
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
        endScreen = gSaveScreen;
    } while (endScreen->mDone == 0);
    if (endScreen->mPowerOffRequested != 0) {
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
    if (gSaveScreen->mPowerOffRequested != 0) {
        PM_ForceToPowerOff();
    }
    gSaveScreen = NULL;
    return 0;
}
