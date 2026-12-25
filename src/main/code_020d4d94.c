#include "main/code_020d4d94.h"
#include "code_0200231c.h"
#include "code_0200245c.h"
#include "code_02002694.h"
#include "code_020027c0.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02065194.h"
#include "code_0206cbc4.h"
#include "code_0208e824.h"
#include "code_020972d4.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "code_020c1b80.h"
#include "color_blend_and_background_affine.h"
#include "display_blend_affine_setup.h"
#include "main/code_020c665c.h"
#include "main/code_020cd01c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "main/code_020d44f4.h"

#define BLOCK_EXCHANGE_STEP_NONE 0
#define BLOCK_EXCHANGE_STEP_WAIT_HARDWARE 1
#define BLOCK_EXCHANGE_STEP_START 2
#define BLOCK_EXCHANGE_STEP_WAIT_LINK 3
#define BLOCK_EXCHANGE_STEP_WAIT_TRANSFER 4
#define BLOCK_EXCHANGE_STEP_DONE 5

struct BlockExchange *gBlockExchange;

s32 gBacklightAtStart = 1;

struct SleepState *gSleepState;

void RunGame(void) {
    void *bootOutput;
    struct HeapCall task;

    InitGame();
    InitHeapCall(&task, RunBootScreen);
    if (RunHeapCall(&task, &bootOutput) == 1) {
        InitHeapCall(&task, RunKennel);
        RunHeapCall(&task, (void *) 1);
    }
    while (TRUE) {
        InitHeapCall(&task, (s32(*)()) RunGameLoop);
        if (RunHeapCall(&task, bootOutput) != 3) {
            continue;
        }
        InitHeapCall(&task, NopGameLoopCall);
        RunHeapCall(&task, NULL);
    }
}

void CreateBlockExchange(NNSFndHeapHandle heap, void *receiveBuffer, s32 size) {
    struct BlockExchange *exchange;

    exchange = HeapAlloc(heap, 0x14);
    exchange->mState = BLOCK_EXCHANGE_STATE_IDLE;
    exchange->mStarted = FALSE;
    exchange->mCompleted = FALSE;
    exchange->mStep = BLOCK_EXCHANGE_STEP_NONE;
    exchange->mCancelRequested = FALSE;
    exchange->mData = NULL;
    exchange->mSize = 0;
    InitBlockP2p(heap, receiveBuffer, size);
    gBlockExchange = exchange;
}

s32 UpdateBlockExchangeTransfer(struct BlockExchange *exchange) {
    s32 interrupts;
    BOOL isBothReady;
    BOOL isOneReady;
    BOOL shouldRestart;
    s32 step;
    BOOL isReady;
    s32 endStep;
    BOOL isCancelled;

    interrupts = OS_DisableInterrupts();
    isBothReady = IsBlockP2pTransferDone();
    isOneReady = IsBlockP2pReceiveDone();
    shouldRestart = IsBlockP2pLinkError20_inline();
    OS_RestoreInterrupts(interrupts);
    step = exchange->mStep;
    switch (step) {
        case BLOCK_EXCHANGE_STEP_WAIT_HARDWARE:
            if (IsBlockP2pHardwareOn()) {
                func_020c1b28(NULL);
                SetBlockP2pSendData(exchange->mData, exchange->mSize);
                exchange->mStep = BLOCK_EXCHANGE_STEP_START;
            }
            break;
        case BLOCK_EXCHANGE_STEP_START:
            if (StartBlockP2p()) {
                exchange->mStep = BLOCK_EXCHANGE_STEP_WAIT_LINK;
            }
            break;
        case BLOCK_EXCHANGE_STEP_WAIT_LINK:
            isReady = FALSE;
            if (IsBlockP2pParent()) {
                if (IsBlockP2pSendDone()) {
                    isReady = TRUE;
                }
            } else if (IsBlockP2pChild()) {
                isReady = TRUE;
            }
            if (isReady && StartBlockP2pTransfer()) {
                exchange->mStep = BLOCK_EXCHANGE_STEP_WAIT_TRANSFER;
            }
            break;
        case BLOCK_EXCHANGE_STEP_WAIT_TRANSFER:
            if (IsWirelessListedParent()) {
                if (isOneReady) {
                    exchange->mStep = BLOCK_EXCHANGE_STEP_DONE;
                }
            } else if (isBothReady) {
                exchange->mStep = BLOCK_EXCHANGE_STEP_DONE;
            }
            break;
        case BLOCK_EXCHANGE_STEP_DONE:
            exchange->mState = BLOCK_EXCHANGE_STATE_TRANSFERRED;
            exchange->mCompleted = TRUE;
            StopBlockP2p();
            break;
    }
    endStep = exchange->mStep;
    if (endStep == BLOCK_EXCHANGE_STEP_DONE) {
        return endStep;
    }
    isCancelled = exchange->mCancelRequested;
    if (isCancelled) {
        exchange->mState = BLOCK_EXCHANGE_STATE_CANCELED;
        return 4;
    }
    if (!shouldRestart) {
        return isCancelled;
    }
    StopBlockP2p();
    exchange->mStep = BLOCK_EXCHANGE_STEP_START;
    return 2;
}

void RequestBlockExchangeCancel(void) {
    struct BlockExchange *exchange;

    exchange = gBlockExchange;
    if (exchange->mStep != BLOCK_EXCHANGE_STEP_DONE) {
        exchange->mCancelRequested = TRUE;
    }
}

void UpdateBlockExchange(void) {
    struct BlockExchange *exchange;
    s32 state;

    exchange = gBlockExchange;
    state = exchange->mState;
    switch (state) {
        case BLOCK_EXCHANGE_STATE_IDLE:
            break;
        case BLOCK_EXCHANGE_STATE_TRANSFER:
            UpdateBlockExchangeTransfer(exchange);
            break;
        case BLOCK_EXCHANGE_STATE_TRANSFERRED:
            if (GetBlockP2pStatus() == BLOCK_STATUS_HW_ON) {
                StopWirelessLink();
                exchange->mState = BLOCK_EXCHANGE_STATE_DONE;
            } else if (IsBlockP2pLinkError20_inline() != 0) {
                StopBlockP2p();
            }
            break;
    }
    if (!IsPictoChatScanStopped()) {
        return;
    }
    UpdateBlockP2p();
}

void ReleaseBlockExchange(void) {
    if (gBlockExchange == NULL) {
        return;
    }
    ReleaseBlockP2p();
    gBlockExchange = NULL;
}

void StartBlockExchange(void *data, s32 size) {
    StartWirelessLink();
    gBlockExchange->mState = BLOCK_EXCHANGE_STATE_TRANSFER;
    gBlockExchange->mStep = BLOCK_EXCHANGE_STEP_WAIT_HARDWARE;
    gBlockExchange->mData = data;
    gBlockExchange->mSize = size;
    gBlockExchange->mStarted = TRUE;
}

void NopFieldCallback(void) {}

void CreateSleepState(NNSFndHeapHandle heap) {
    struct SleepState *sleepState;
    volatile u16 fill;
    u32 backlight;

    if (PM_GetBackLight(&backlight, NULL) == 0) {
        gBacklightAtStart = backlight;
    }
    sleepState = HeapAlloc(heap, 0x24);
    sleepState->mFlags = 0;
    sleepState->mBacklightOn = TRUE;
    sleepState->mState = SLEEP_STATE_LID_OPEN;
    sleepState->mLidClosedFrames = 0;
    sleepState->mNoInputFrames = 0;
    sleepState->mUnk_0c = 0;
    fill = 0;
    MIi_CpuClear16(fill, &sleepState->mSleepStamp, 0x14);
    gSleepState = sleepState;
}

static inline void DisableLcd(void) {
    s32 power;

    if (PM_GetLCDPower() == TRUE) {
        power = 0;
        while (!PM_SetLCDPower(power)) {
        }
    }
}

static inline void EnableLcd(void) {
    s32 power;

    if (!PM_GetLCDPower()) {
        power = 1;
        while (!PM_SetLCDPower(power)) {
        }
    }
}

// Turns the screens off and waits for the lid to open.
void RunScreenOffLoop(void) {
    BOOL keepRunning;
    BOOL isLcdOn;
    s16 signalTimer;
    s32 wakeReason;
    BOOL hasSignalled;
    struct BlockExchange *exchange;

    isLcdOn = FALSE;
    signalTimer = 0;
    wakeReason = 0;
    hasSignalled = FALSE;
    keepRunning = TRUE;
    DisableLcd();
    reg_GX_POWCNT &= 0xfffffdf1;
    while (keepRunning) {
        PrepareDisplayFrame();
        if ((IsPictoChatFound() || IsPictoChatTimerActive()) && GetWirelessSearch() == 1) {
            if (signalTimer <= 0) {
                wakeReason = 1;
                signalTimer = 0xe10;
            }
        } else {
            exchange = gBlockExchange;
            if (exchange && exchange->mCompleted && !hasSignalled) {
                wakeReason = 2;
                hasSignalled = TRUE;
            }
        }
        if (signalTimer > 0) {
            signalTimer--;
        }
        if (!isLcdOn) {
            if (wakeReason != 0) {
                EnableLcd();
                isLcdOn = TRUE;
            }
        } else {
            switch (wakeReason) {
                case 1:
                    PlayScreenOffChime();
                    break;
                case 2:
                    PlayScreenOffDogSound();
                    break;
            }
            wakeReason = 0;
            if (!IsScreenOffSoundPlaying()) {
                DisableLcd();
                isLcdOn = FALSE;
            }
        }
        if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
            keepRunning = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimesNoCallback();
    }
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    EnableLcd();
}

static inline s32 GetSleepDelayFrames(struct FieldSetup *setup) {
    s32 kind;

    kind = setup != NULL ? setup->mMode : 0xfff;
    return kind == 0 ? 0xb4 : 0x3c;
}

static inline BOOL ShouldEnterSleep(struct SleepState *sleepState) {
    if (sleepState->mLidClosedFrames < GetSleepDelayFrames(gFieldSetup)) {
        return FALSE;
    }
    if (IsSaveQueueBusy()) {
        return FALSE;
    }
    if (gDisplaySettings == NULL) {
        return FALSE;
    }
    if (!AreBrightnessFadesClear()) {
        return FALSE;
    }
    return TRUE;
}

void UpdateSleep(void) {
    struct SleepState *sleepState;
    BOOL backlightOn;
    struct FieldSetup *setup;
    s32 kind;
    s32 delayFrames;
    struct ClockAndTouch *system;
    BOOL shouldWake;
    s32 sleepWay;

    sleepState = gSleepState;
    if ((sleepState->mFlags & SLEEP_FLAG_BACKLIGHT_AUTO_OFF) != 0 && *(&gBacklightAtStart) == 1) {
        backlightOn = sleepState->mBacklightOn;
        if (backlightOn) {
            if (backlightOn == TRUE) {
                if ((u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) != 0 || (gTouchState.mFlags & TOUCH_STATE_DOWN) != 0 ||
                    gMicRecognizer->mUnmatchedSound) {
                    sleepState->mNoInputFrames = 0;
                } else {
                    (sleepState->mNoInputFrames)++;
                }
                if (gSleepState->mNoInputFrames >= 0x8ca0 && PM_SetBackLight(2, 0) == 0) {
                    gSleepState->mBacklightOn = FALSE;
                }
            }
        } else if (((u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) != 0 || (gTouchState.mFlags & TOUCH_STATE_DOWN) != 0 ||
                    gMicRecognizer->mUnmatchedSound) &&
                   PM_SetBackLight(2, 1) == 0) {
            gSleepState->mBacklightOn = TRUE;
            gSleepState->mNoInputFrames = 0;
        }
    }
    switch (gSleepState->mState) {
        default:
            return;
        case SLEEP_STATE_LID_OPEN:
            if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
                return;
            }
            gSleepState->mState = SLEEP_STATE_LID_CLOSED;
            gSleepState->mLidClosedFrames = 0;
            PlayCommonSound(COMMON_SOUND_LID_CLOSED);
            setup = gFieldSetup;
            kind = setup != NULL ? setup->mMode : 0xfff;
            delayFrames = kind == 0 ? 0xb4 : 0x3c;
            MuteSound(delayFrames);
            system = gClockAndTouch;
            WriteTimeStamp(&gSleepState->mSleepStamp, &system->mDate, &system->mTime);
            if (gDogManager == NULL) {
                return;
            }
            SetupDogsForSleep();
            return;
        case SLEEP_STATE_LID_CLOSED:
            shouldWake = FALSE;
            if (gSleepState->mLidClosedFrames < 0x1770) {
                (gSleepState->mLidClosedFrames)++;
            }
            if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
                shouldWake = TRUE;
            } else if (ShouldEnterSleep(gSleepState)) {
                SuspendMicInput();
                SetSleeping();
                sleepWay = !IsPictoChatScanStopped() ? 2 : gBlockExchange != NULL ? 2 : 1;
                switch (sleepWay) {
                    case 1:
                        PM_GoSleepMode(0x1c, 0, 0);
                        break;
                    case 2:
                        RunScreenOffLoop();
                        break;
                }
                ClearSleeping();
                ResumeMicInput();
                shouldWake = TRUE;
            }
            if (!shouldWake) {
                return;
            }
            gSleepState->mState = SLEEP_STATE_LID_OPEN;
            gSleepState->mLidClosedFrames = 0;
            PlayCommonSound(COMMON_SOUND_LID_OPENED);
            if (gDogManager != NULL) {
                SetupDogsAfterSleep();
            }
            UnmuteSound();
            return;
    }
}

s64 GetSleepSeconds(void) {
    struct RTCDate date;
    struct RTCTime time;

    ReadRtcDateAndTime(&date, &time);
    return MeasureSecondsSinceStamp(&gSleepState->mSleepStamp, &date, &time);
}

s32 *SetSleeping(void) {
    gIsSleeping = TRUE;
    return &gIsSleeping;
}

s32 *ClearSleeping(void) {
    gIsSleeping = FALSE;
    return &gIsSleeping;
}

static inline void SetWindowControl(vu16 *reg, s32 planes, s32 hasEffect) {
    u32 value;

    value = (*reg & ~0x3f) | planes;
    if (hasEffect) {
        value |= 0x20;
    }
    *reg = value;
}

static inline void SetWindowRect(vu16 *regH, vu16 *regV, s32 left, s32 top, s32 right, s32 bottom) {
    *regH = ((left << 8) & 0xff00) | (right & 0xff);
    *regV = ((top << 8) & 0xff00) | (bottom & 0xff);
}

void SetupMessageWindowSlideIn(struct MessageWindow *window) {
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x800;
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0xe000) | 0x2000;
        SetWindowControl(&reg_G2_WININ, 0x1f, 1);
        SetWindowControl(&reg_G2_WINOUT, 0x17, 1);
        SetWindowRect(&reg_G2_WIN0H, &reg_G2_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x100;
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
        SetWindowControl(&reg_G2S_DB_WININ, 0x1f, 1);
        SetWindowControl(&reg_G2S_DB_WINOUT, 0x1e, 1);
        SetWindowRect(&reg_G2S_DB_WIN0H, &reg_G2S_DB_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x37, window->mBrightness);
        return;
    }
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3e, window->mBrightness);
}

void UpdateMessageWindowSlideIn(struct MessageWindow *window) {
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        SetWindowRect(&reg_G2_WIN0H, &reg_G2_WIN0V, 0, -window->mScrollY, 0xff, 0xbf);
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        SetWindowRect(&reg_G2S_DB_WIN0H, &reg_G2S_DB_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}
