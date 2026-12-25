#include "main/code_020f66a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
// Motion states of the opening scene's moving cell
#define OPENING_STATE_WAIT 0
// Speed shrinks toward 0
#define OPENING_STATE_EASE_OUT 1
// Speed grows until the offset is above 0
#define OPENING_STATE_EASE_IN 2
#include "screen_data_unpack.h"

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

    gConsole->mLayer0CharOffset = 0;
    rects = FindConsoleFile(0, "/opening_d.bnbl");
    cellLayout = FindConsoleFile(0, "/opening_d.bncl");
    cells = FindConsoleFile(0, "/opening_d.nce.bncd");
    palette = FindConsoleFile(0, "/opening_d.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, cells);
    SetLayerPalette(0, palette);
    opening->mStateFrames = 0;
    opening->mBounceCount = 0;
    opening->mOffsetY = 0;
    opening->mVelocityY = 0;
    opening->mState = OPENING_STATE_WAIT;
    LoadConsoleSubBg(0, "/opening_u.NCLR", "/opening_u.NCGR", "", "/opening_u.NSCR");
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
    SetCellOffset(0, 0, 0, opening->mOffsetY << 4 >> 0x10);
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

    player->mEnabled = 0;
    player->mUnk_04 = 0;
    player->mUnk_08 = 0;
    player->mFinished = 0;
    player->mCountCue = 0;
    player->mResultCue = 0;
    player->mEndCue = 0;
    player->mTalkKind = 0;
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
        case 2:
        case 3:
            ClearScriptText();
            break;
        case 4:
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
                    player->mTalkKind = 0;
                    break;
            }
            ShowScriptTalkKindCell(player->mTalkKind);
            break;
        case 6:
            player->mCountCue = 1;
            break;
        case 8:
            player->mResultCue = 1;
            break;
        case 9:
            SetTalkVolumePercent(window->mVolumePercent);
            break;
        case 0xa:
            MoveMusicPercent(window->mVolumePercent);
            break;
        case 0xb:
            player->mEndCue = 1;
            break;
        case 1:
            OpenScriptNext();
            break;
        case 0xc:
            ApplyScriptCameraChoice(window);
            break;
    }
    if (window->mState != 3) {
        return;
    }
    if (IsScriptNextPressed() == 0) {
        return;
    }
    window->mAdvanceRequested = 1;
    SetScriptNextOpen(0);
}

void UpdateScriptMessage(struct ScriptMessage *player) {
    struct Console *console;
    struct ScriptWindow *window;
    s32 windowState;
    s32 touchBits;
    s32 windowFlags;
    s32 isTouched;
    s32 isWaitingNext;

    console = gConsole;
    window = &console->mMessageWindow;
    if (player->mEnabled == 0) {
        return;
    }
    windowState = window->mState;
    isWaitingNext = windowState == 3 ? 1 : 0;
    touchBits = gTouchState.mFlags;
    windowFlags = window->mFlags;
    isTouched = (touchBits & 2) != 0;
    if ((windowFlags & 2) == 0 && isTouched != 0 && !isWaitingNext) {
        TryHurryScriptWindow(window);
    }
    if (UpdateScriptWindow(window) != 0) {
        PrintObjTextBoxNthChar(0, 4, 2, 2, 1, 3, gConsole->mMessageWindow.mChars, window->mTextColor,
                               window->mCharCount, 0);
        PlayTalkSound(player->mTalkKind);
    }
    ProcessScriptCommand(player, window);
    if (window->mState == 2) {
        player->mFinished = TRUE;
        player->mUnk_34 = 0;
        player->mEnabled = FALSE;
    } else {
        player->mUnk_34 = 0;
    }
}
