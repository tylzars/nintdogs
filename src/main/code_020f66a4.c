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

void InitOpeningScene(struct Unk020f6becZ *opening) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;

    data_02159eb4->mUnk_483c = 0;
    rects = func_020ff0dc(0, "/opening_d.bnbl");
    cellLayout = func_020ff0dc(0, "/opening_d.bncl");
    cells = func_020ff0dc(0, "/opening_d.nce.bncd");
    palette = func_020ff0dc(0, "/opening_d.NCLR");
    func_0210350c(0, rects);
    func_02103540(0, cellLayout);
    func_0210334c(0, cells);
    func_021032f0(0, palette);
    opening->mStateFrames = 0;
    opening->mBounceCount = 0;
    opening->mOffsetY = 0;
    opening->mVelocityY = 0;
    opening->mState = OPENING_STATE_WAIT;
    func_020ed458(0, "/opening_u.NCLR", "/opening_u.NCGR", "", "/opening_u.NSCR");
}

void UpdateOpeningScene(struct Unk020f6becZ *opening) {
    s32 state;

    state = opening->mState;
    switch (state) {
        case OPENING_STATE_WAIT:
            opening->mStateFrames = opening->mStateFrames + 1;
            if (opening->mStateFrames == 0x4b) {
                opening->mVelocityY = -0x1000;
                opening->mStateFrames = 0;
                opening->mState = OPENING_STATE_EASE_OUT;
            }
            break;
        case OPENING_STATE_EASE_OUT:
            opening->mVelocityY = opening->mVelocityY + 0x80;
            opening->mOffsetY = opening->mOffsetY + opening->mVelocityY;
            if (opening->mVelocityY > 0) {
                opening->mState = OPENING_STATE_EASE_IN;
                opening->mVelocityY = 0;
            }
            break;
        case OPENING_STATE_EASE_IN:
            opening->mVelocityY = opening->mVelocityY + 0x800;
            opening->mOffsetY = opening->mOffsetY + opening->mVelocityY;
            if (opening->mOffsetY > 0) {
                if (opening->mBounceCount != 0) {
                    opening->mVelocityY = 0;
                    opening->mOffsetY = 0;
                    opening->mBounceCount = 0;
                    opening->mState = OPENING_STATE_WAIT;
                } else {
                    opening->mVelocityY = -0x3000;
                    opening->mOffsetY = 0;
                    opening->mBounceCount = opening->mBounceCount + 1;
                }
            }
            break;
    }
    func_02102df4(0, 0, 0, opening->mOffsetY << 4 >> 0x10);
}

void NopSetupOpeningSceneMain(void) {}

void NopUpdateOpeningSceneMain(void) {}

void NopOpeningSceneBeforeTransfer(void) {}

void NopOpeningSceneAfterTransfer(void) {}

void NopSetupOpeningSceneEnter(void) {}

void UpdateOpeningSceneEnter(struct Unk020f6becZ *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames <= 0x10) {
        return;
    }
    func_020edc34();
}

void NopSetupOpeningSceneLeave(void) {}

void UpdateOpeningSceneLeave(struct Unk020f6becZ *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames > 0x10) {
        data_02159eb4->mLeaveDone = 1;
    }
}

struct Unk020f66a4 *ResetScriptMessage(struct Unk020f66a4 *player) {
    u32 index;

    index = 0;
    player->mEnabled = index;
    player->mUnk_04 = index;
    player->mUnk_08 = index;
    player->mFinished = index;
    player->mUnk_10 = index;
    player->mUnk_14 = index;
    player->mUnk_18 = index;
    player->mTalkKind = index;
    player->mMessageFileIndex = index;
    player->mUnk_24 = index;
    player->mUnk_34 = index;
    player->mUnk_38 = -1;
    do {
        player->mUnk_28[index] = -1;
        index++;
    } while (index < 3);
    return player;
}

void InitScriptMessage(struct Unk020f66a4 *player) {
    ResetScriptMessage(player);
    InitScriptWindow();
}

void func_020f6908(struct Unk020cbf5c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020a5dcc();
    switch (v1) {
        default:
            return;
        case 7:
            v2 = a0->mUnk_16;
            switch (v2) {
                default:
                    return;
                case 0:
                    func_020a5960(0);
                    return;
                case 1:
                    func_020a5960(1);
                    return;
            }
            break;
        case 0xa:
            v3 = a0->mUnk_16;
            switch (v3) {
                default:
                    return;
                case 0:
                    func_020a5940();
                    return;
                case 1:
                    func_020a5920();
                    return;
            }
            break;
        case 0xe:
            v4 = a0->mUnk_16;
            switch (v4) {
                default:
                    return;
                case 0:
                    func_020a587c(1);
                    return;
                case 2:
                    func_020a587c(0);
                    return;
            }
            break;
    }
}

void ProcessScriptCommand(struct Unk020f66a4 *player, struct Unk020cbf5c *window) {
    s32 command;
    s32 argument;

    command = window->mUnk_02;
    switch (command) {
        case 2:
        case 3:
            ClearScriptText();
            break;
        case 4:
            argument = window->mUnk_12;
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
            func_020fa2b0(player->mTalkKind);
            break;
        case 6:
            player->mUnk_10 = 1;
            break;
        case 8:
            player->mUnk_14 = 1;
            break;
        case 9:
            func_0208fd08(window->mUnk_1c);
            break;
        case 0xa:
            func_0208de24(window->mUnk_1c);
            break;
        case 0xb:
            player->mUnk_18 = 1;
            break;
        case 1:
            func_020f7b94();
            break;
        case 0xc:
            func_020f6908(window);
            break;
    }
    if (window->mUnk_00 != 3) {
        return;
    }
    if (IsScriptNextPressed() == 0) {
        return;
    }
    window->mUnk_44 = 1;
    SetScriptNextOpen(0);
}

void UpdateScriptMessage(struct Unk020f66a4 *player) {
    struct Console *console;
    struct Unk020cbf5c *window;
    s32 windowState;
    s32 touchBits;
    s32 windowFlags;
    s32 isTouched;
    s32 isWaitingNext;

    console = data_02159eb4;
    window = &console->mMessageWindow;
    if (player->mEnabled == 0) {
        return;
    }
    windowState = window->mUnk_00;
    isWaitingNext = windowState == 3 ? 1 : 0;
    touchBits = gTouchState.mFlags;
    windowFlags = window->mUnk_08;
    isTouched = (touchBits & 2) != 0;
    if ((windowFlags & 2) == 0 && isTouched != 0 && !isWaitingNext) {
        func_020ccdc8(window);
    }
    if (func_020cbf5c(window) != 0) {
        func_020f2850(0, 4, 2, 2, 1, 3, data_02159eb4->mMessageWindow.mUnk_5a, window->mUnk_14, window->mUnk_58, 0);
        PlayTalkSound(player->mTalkKind);
    }
    ProcessScriptCommand(player, window);
    if (window->mUnk_00 == 2) {
        player->mFinished = TRUE;
        player->mUnk_34 = 0;
        player->mEnabled = FALSE;
    } else {
        player->mUnk_34 = 0;
    }
}
