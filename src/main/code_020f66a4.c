#include "code_0200658c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ee564.h"
// Motion states of the opening scene's moving cell
#define OPENING_STATE_WAIT 0
// Speed shrinks toward 0
#define OPENING_STATE_EASE_OUT 1
// Speed grows until the offset is above 0
#define OPENING_STATE_EASE_IN 2

#define TALK_KIND_NONE 0

struct SceneHandlers gOpeningSceneHandlers = {0,
                                              'ing@',
                                              'Open',
                                              InitOpeningScene,
                                              UpdateOpeningScene,
                                              NopSetupOpeningSceneMain,
                                              NopUpdateOpeningSceneMain,
                                              NopOpeningSceneBeforeTransfer,
                                              (s32(*)()) NopOpeningSceneAfterTransfer,
                                              NopSetupOpeningSceneEnter,
                                              UpdateOpeningSceneEnter,
                                              NopSetupOpeningSceneLeave,
                                              UpdateOpeningSceneLeave};

void InitOpeningScene(struct OpeningScene *opening) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;

    gConsole->mObjCharOffsets[0] = 0;
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.bncl");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, cells);
    SetLayerPalette(0, palette);
    opening->mStateFrames = 0;
    opening->mBounceCount = 0;
    opening->mOffsetY = 0;
    opening->mVelocityY = 0;
    opening->mState = OPENING_STATE_WAIT;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_u.NCLR", "/opening_u.NCGR", "", "/opening_u.NSCR");
}

void UpdateOpeningScene(struct OpeningScene *opening) {
    s32 state;

    state = opening->mState;
    switch (state) {
        case OPENING_STATE_WAIT:
            opening->mStateFrames++;
            if (opening->mStateFrames == 0x4b) {
                opening->mVelocityY = -0x1000;
                opening->mStateFrames = 0;
                opening->mState = OPENING_STATE_EASE_OUT;
            }
            break;
        case OPENING_STATE_EASE_OUT:
            opening->mVelocityY += 0x80;
            opening->mOffsetY += opening->mVelocityY;
            if (opening->mVelocityY > 0) {
                opening->mState = OPENING_STATE_EASE_IN;
                opening->mVelocityY = 0;
            }
            break;
        case OPENING_STATE_EASE_IN:
            opening->mVelocityY += 0x800;
            opening->mOffsetY += opening->mVelocityY;
            if (opening->mOffsetY > 0) {
                if (opening->mBounceCount != 0) {
                    opening->mVelocityY = 0;
                    opening->mOffsetY = 0;
                    opening->mBounceCount = 0;
                    opening->mState = OPENING_STATE_WAIT;
                } else {
                    opening->mVelocityY = -0x3000;
                    opening->mOffsetY = 0;
                    opening->mBounceCount++;
                }
            }
            break;
    }
    SetCellOffset(CELL_LAYER_MAIN, 0, 0, opening->mOffsetY << 4 >> 0x10);
}

void NopSetupOpeningSceneMain(void) {}

void NopUpdateOpeningSceneMain(void) {}

void NopOpeningSceneBeforeTransfer(void) {}

void NopOpeningSceneAfterTransfer(void) {}

void NopSetupOpeningSceneEnter(void) {}

void UpdateOpeningSceneEnter(struct OpeningScene *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames <= 0x10) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOpeningSceneLeave(void) {}

void UpdateOpeningSceneLeave(struct OpeningScene *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames > 0x10) {
        gConsole->mLeaveDone = TRUE;
    }
}

struct ScriptMessage *ResetScriptMessage(struct ScriptMessage *player) {
    u32 index;

    player->mEnabled = FALSE;
    player->mUnk_04 = 0;
    player->mUnk_08 = 0;
    player->mFinished = FALSE;
    player->mCountCue = FALSE;
    player->mResultCue = FALSE;
    player->mEndCue = FALSE;
    player->mTalkKind = TALK_KIND_NONE;
    player->mMessageFileIndex = 0;
    player->mUnk_24 = 0;
    player->mUnk_34 = 0;
    player->mUnk_38 = -1;
    for (index = 0; index < 3; index++) {
        player->mUnk_28[index] = -1;
    }
    return player;
}

void InitScriptMessage(struct ScriptMessage *player) {
    ResetScriptMessage(player);
    InitScriptWindow();
}

// Sets the camera view that the script choice picks, by the current camera mode.
void ApplyScriptCameraChoice(struct ScriptWindow *window) {
    s32 cameraMode;
    s32 followChoice;
    s32 viewChoice;
    s32 showChoice;

    cameraMode = GetFieldCameraMode();
    switch (cameraMode) {
        default:
            return;
        case 7:
            followChoice = window->mCameraChoice;
            switch (followChoice) {
                default:
                    return;
                case 0:
                    SetDogCameraViewChoice(0);
                    return;
                case 1:
                    SetDogCameraViewChoice(1);
                    return;
            }
            break;
        case 0xa:
            viewChoice = window->mCameraChoice;
            switch (viewChoice) {
                default:
                    return;
                case 0:
                    SetAgilityCameraMarkerView();
                    return;
                case 1:
                    SetAgilityCameraFollowView();
                    return;
            }
            break;
        case 0xe:
            showChoice = window->mCameraChoice;
            switch (showChoice) {
                default:
                    return;
                case 0:
                    SetDogShowCameraState(1);
                    return;
                case 2:
                    SetDogShowCameraState(0);
                    return;
            }
            break;
    }
}

void ProcessScriptCommand(struct ScriptMessage *player, struct ScriptWindow *window) {
    s32 command;
    s32 argument;

    command = window->mCommand;
    switch (command) {
        case SCRIPT_WINDOW_EVENT_TEXT_CLEARED:
        case SCRIPT_WINDOW_EVENT_NEW_MESSAGE:
            ClearScriptText();
            break;
        case SCRIPT_WINDOW_EVENT_TALK_KIND:
            argument = window->mTalkTag;
            switch (argument) {
                case 1:
                    player->mTalkKind = 1;
                    break;
                case 3:
                    player->mTalkKind = 2;
                    break;
                case 4:
                    player->mTalkKind = 1;
                    break;
                default:
                    player->mTalkKind = TALK_KIND_NONE;
                    break;
            }
            ShowScriptTalkKindCell(player->mTalkKind);
            break;
        case 6:
            player->mCountCue = TRUE;
            break;
        case 8:
            player->mResultCue = TRUE;
            break;
        case SCRIPT_WINDOW_EVENT_TALK_VOLUME:
            SetTalkVolumePercent(window->mVolumePercent);
            break;
        case SCRIPT_WINDOW_EVENT_MUSIC_VOLUME:
            MoveMusicPercent(window->mVolumePercent);
            break;
        case 0xb:
            player->mEndCue = TRUE;
            break;
        case SCRIPT_WINDOW_EVENT_WAIT_NEXT:
            OpenScriptNext();
            break;
        case SCRIPT_WINDOW_EVENT_CAMERA_CHOICE:
            ApplyScriptCameraChoice(window);
            break;
    }
    if (window->mState != SCRIPT_WINDOW_STATE_WAIT_NEXT) {
        return;
    }
    if (!IsScriptNextPressed()) {
        return;
    }
    window->mAdvanceRequested = TRUE;
    SetScriptNextOpen(FALSE);
}

void UpdateScriptMessage(struct ScriptMessage *player) {
    struct Console *console;
    struct ScriptWindow *window;
    s32 windowState;
    s32 touchBits;
    s32 windowFlags;
    BOOL isTouched;
    BOOL isWaitingNext;

    console = gConsole;
    window = &console->mMessageWindow;
    if (!player->mEnabled) {
        return;
    }
    windowState = window->mState;
    isWaitingNext = windowState == SCRIPT_WINDOW_STATE_WAIT_NEXT ? TRUE : FALSE;
    touchBits = gTouchState.mFlags;
    windowFlags = window->mFlags;
    isTouched = (touchBits & TOUCH_STATE_PRESSED) != 0;
    if ((windowFlags & SCRIPT_WINDOW_FLAG_HURRIED) == 0 && isTouched && !isWaitingNext) {
        TryHurryScriptWindow(window);
    }
    if (UpdateScriptWindow(window) != 0) {
        PrintObjTextBoxNthChar(0, 4, 2, 2, 1, 3, gConsole->mMessageWindow.mChars, window->mTextColor,
                               window->mCharCount, 0);
        PlayTalkSound(player->mTalkKind);
    }
    ProcessScriptCommand(player, window);
    if (window->mState == SCRIPT_WINDOW_STATE_ENDED) {
        player->mFinished = TRUE;
        player->mUnk_34 = 0;
        player->mEnabled = FALSE;
    } else {
        player->mUnk_34 = 0;
    }
}
