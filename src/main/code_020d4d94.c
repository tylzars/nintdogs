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
    struct HeapCall call;

    InitGame();
    InitHeapCall(&call, RunBootScreen);
    if (RunHeapCall(&call, &bootOutput) == 1) {
        InitHeapCall(&call, RunKennel);
        RunHeapCall(&call, (void *) 1);
    }
    while (TRUE) {
        InitHeapCall(&call, (s32(*)()) RunGameLoop);
        if (RunHeapCall(&call, bootOutput) != 3) {
            continue;
        }
        InitHeapCall(&call, NopGameLoopCall);
        RunHeapCall(&call, NULL);
    }
}

void CreateBlockExchange(NNSFndHeapHandle heap, void *receiveBuffer, s32 size) {
    struct BlockExchange *exchange;

    exchange = HeapAlloc(heap, sizeof(struct BlockExchange));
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
    BOOL isTransferDone;
    BOOL isReceiveDone;
    BOOL shouldRestart;
    s32 step;
    BOOL isReady;
    s32 endStep;
    BOOL isCancelled;

    interrupts = OS_DisableInterrupts();
    isTransferDone = IsBlockP2pTransferDone();
    isReceiveDone = IsBlockP2pReceiveDone();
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
                if (isReceiveDone) {
                    exchange->mStep = BLOCK_EXCHANGE_STEP_DONE;
                }
            } else if (isTransferDone) {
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
            } else if (IsBlockP2pLinkError20_inline()) {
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
    sleepState = HeapAlloc(heap, sizeof(struct SleepState));
    sleepState->mFlags = 0;
    sleepState->mBacklightOn = TRUE;
    sleepState->mState = SLEEP_STATE_LID_OPEN;
    sleepState->mLidClosedFrames = 0;
    sleepState->mNoInputFrames = 0;
    sleepState->mUnk_0c = 0;
    fill = 0;
    MIi_CpuClear16(fill, &sleepState->mSleepStamp, sizeof(sleepState->mSleepStamp));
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
    s16 chimeTimer;
    s32 wakeReason;
    BOOL hasPlayedDogSound;
    struct BlockExchange *exchange;

    isLcdOn = FALSE;
    chimeTimer = 0;
    wakeReason = 0;
    hasPlayedDogSound = FALSE;
    keepRunning = TRUE;
    DisableLcd();
    reg_GX_POWCNT &= 0xfffffdf1;
    while (keepRunning) {
        PrepareDisplayFrame();
        if ((IsPictoChatFound() || IsPictoChatTimerActive()) && GetWirelessSearch() == 1) {
            if (chimeTimer <= 0) {
                wakeReason = 1;
                chimeTimer = 0xe10;
            }
        } else {
            exchange = gBlockExchange;
            if (exchange && exchange->mCompleted && !hasPlayedDogSound) {
                wakeReason = 2;
                hasPlayedDogSound = TRUE;
            }
        }
        if (chimeTimer > 0) {
            chimeTimer--;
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
        if ((*HW_BUTTON_XY_BUF & 0x8000) >> 0xf == 0) {
            keepRunning = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimesNoCallback();
    }
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    EnableLcd();
}

static inline s32 GetSleepDelayFrames(struct FieldSetup *setup) {
    s32 mode;

    mode = setup != NULL ? setup->mMode : 0xfff;
    return mode == 0 ? 0xb4 : 0x3c;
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

// A key, the touch screen or a sound at the microphone.
static inline BOOL HasSleepInput(void) {
    return (u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) != 0 || (gTouchState.mFlags & TOUCH_STATE_DOWN) != 0 ||
           gMicRecognizer->mUnmatchedSound;
}

void UpdateSleep(void) {
    struct SleepState *sleepState;
    BOOL backlightOn;
    struct ClockAndTouch *system;
    BOOL shouldWake;
    s32 sleepWay;

    sleepState = gSleepState;
    if ((sleepState->mFlags & SLEEP_FLAG_BACKLIGHT_AUTO_OFF) != 0 && *(&gBacklightAtStart) == 1) {
        backlightOn = sleepState->mBacklightOn;
        if (backlightOn) {
            if (backlightOn == TRUE) {
                if (HasSleepInput()) {
                    sleepState->mNoInputFrames = 0;
                } else {
                    sleepState->mNoInputFrames++;
                }
                if (gSleepState->mNoInputFrames >= 0x8ca0 && PM_SetBackLight(2, 0) == 0) {
                    gSleepState->mBacklightOn = FALSE;
                }
            }
        } else if (HasSleepInput() && PM_SetBackLight(2, 1) == 0) {
            gSleepState->mBacklightOn = TRUE;
            gSleepState->mNoInputFrames = 0;
        }
    }
    switch (gSleepState->mState) {
        default:
            return;
        case SLEEP_STATE_LID_OPEN:
            if ((*HW_BUTTON_XY_BUF & 0x8000) >> 0xf == 0) {
                return;
            }
            gSleepState->mState = SLEEP_STATE_LID_CLOSED;
            gSleepState->mLidClosedFrames = 0;
            PlayCommonSound(COMMON_SOUND_LID_CLOSED);
            MuteSound(GetSleepDelayFrames(gFieldSetup));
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
                gSleepState->mLidClosedFrames++;
            }
            if ((*HW_BUTTON_XY_BUF & 0x8000) >> 0xf == 0) {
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

void SetSleeping(void) {
    gIsSleeping = TRUE;
}

void ClearSleeping(void) {
    gIsSleeping = FALSE;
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
        reg_GX_DISPCNT |= 0x800;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        SetWindowControl(&reg_G2_WININ, 0x1f, 1);
        SetWindowControl(&reg_G2_WINOUT, 0x17, 1);
        SetWindowRect(&reg_G2_WIN0H, &reg_G2_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        reg_G2_BG3OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        reg_GXS_DB_DISPCNT |= 0x100;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        SetWindowControl(&reg_G2S_DB_WININ, 0x1f, 1);
        SetWindowControl(&reg_G2S_DB_WINOUT, 0x1e, 1);
        SetWindowRect(&reg_G2S_DB_WIN0H, &reg_G2S_DB_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        reg_G2S_DB_BG0OFS = 0x1ff0000 & (window->mScrollY << 0x10);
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
        reg_G2_BG3OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        SetWindowRect(&reg_G2S_DB_WIN0H, &reg_G2S_DB_WIN0V, 0, -window->mScrollY, 0xff, 0xc0);
        reg_G2S_DB_BG0OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}
