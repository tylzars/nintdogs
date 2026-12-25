#include "Save/save_screen_update.h"
#include "Contest/dog_show_trick_lists.h"
#include "power_off_and_amplifier.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Graphics/vram_upload_queue.h"
#include "Sound/sound_effect_players.h"
#include "System/game_file_loading.h"
#include "Text/message_file_lookup.h"
#include "Save/walk_hotel_friend_records.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Save/save_screen_setup.h"
#include "vram_transfer_queue.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"

struct SaveScreen *gSaveScreen;

void UpdateSaveScreen(void) {
    struct SaveScreen *screen;
    struct VoiceClip *voice;
    struct MessageWindow *window;
    s32 choice;

    screen = gSaveScreen;
    switch (screen->mState) {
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
    struct VoiceClip *voice;
    struct MessageWindow *window;
    s32 choice;
    struct SaveScreen *endScreen;

    InitSaveScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        screen = gSaveScreen;
        switch (screen->mState) {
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
