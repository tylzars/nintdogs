#include "main/code_020d4d94.h"
#include "code_0200231c.h"
#include "code_0200245c.h"
#include "code_02002694.h"
#include "code_020027c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "color_blend_and_background_affine.h"
#include "display_blend_affine_setup.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "code_020142a4.h"
#include "main/code_020d44f4.h"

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
    exchange->mUnk_02 = 0;
    exchange->mCompleted = FALSE;
    exchange->mStep = 0;
    exchange->mCancelRequested = FALSE;
    exchange->mData = NULL;
    exchange->mSize = 0;
    InitBlockP2p(heap, receiveBuffer, size);
    gBlockExchange = exchange;
}

s32 UpdateBlockExchangeTransfer(struct BlockExchange *exchange) {
    s32 interrupts;
    s32 isBothReady;
    s32 isOneReady;
    s32 shouldRestart;
    s32 step;
    s32 isReady;
    s32 endStep;
    s32 isCancelled;

    interrupts = OS_DisableInterrupts();
    isBothReady = IsBlockP2pTransferDone();
    isOneReady = IsBlockP2pReceiveDone();
    shouldRestart = IsBlockP2pLinkError20_inline();
    OS_RestoreInterrupts(interrupts);
    step = exchange->mStep;
    switch (step) {
        case 1:
            if (IsBlockP2pHardwareOn() != 0) {
                func_020c1b28(NULL);
                SetBlockP2pSendData(exchange->mData, exchange->mSize);
                exchange->mStep = 2;
            }
            break;
        case 2:
            if (StartBlockP2p() != 0) {
                exchange->mStep = 3;
            }
            break;
        case 3:
            isReady = 0;
            if (IsBlockP2pParent() != 0) {
                if (IsBlockP2pSendDone() != 0) {
                    isReady = 1;
                }
            } else if (IsBlockP2pChild() != 0) {
                isReady = 1;
            }
            if (isReady != 0 && StartBlockP2pTransfer() != 0) {
                exchange->mStep = 4;
            }
            break;
        case 4:
            if (IsWirelessListedParent() != 0) {
                if (isOneReady != 0) {
                    exchange->mStep = 5;
                }
            } else if (isBothReady != 0) {
                exchange->mStep = 5;
            }
            break;
        case 5:
            exchange->mState = BLOCK_EXCHANGE_STATE_TRANSFERRED;
            exchange->mCompleted = TRUE;
            StopBlockP2p();
            break;
    }
    endStep = exchange->mStep;
    if (endStep == 5) {
        return endStep;
    }
    isCancelled = exchange->mCancelRequested;
    if (isCancelled != 0) {
        exchange->mState = BLOCK_EXCHANGE_STATE_CANCELED;
        return 4;
    }
    if (shouldRestart == 0) {
        return isCancelled;
    }
    StopBlockP2p();
    exchange->mStep = 2;
    return 2;
}

void RequestBlockExchangeCancel(void) {
    struct BlockExchange *exchange;

    exchange = gBlockExchange;
    if (exchange->mStep != 5) {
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
    gBlockExchange->mStep = 1;
    gBlockExchange->mData = data;
    gBlockExchange->mSize = size;
    gBlockExchange->mUnk_02 = 1;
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

    if (PM_GetLCDPower() == 1) {
        power = 0;
        while (PM_SetLCDPower(power) == 0) {
        }
    }
}

static inline void EnableLcd(void) {
    s32 power;

    if (PM_GetLCDPower() == 0) {
        power = 1;
        while (PM_SetLCDPower(power) == 0) {
        }
    }
}

// Turns the screens off and waits for the lid to open.
void RunScreenOffLoop(void) {
    s32 keepRunning;
    s32 isLcdOn;
    s16 signalTimer;
    s32 wakeReason;
    s32 hasSignalled;
    struct BlockExchange *exchange;

    isLcdOn = 0;
    signalTimer = 0;
    wakeReason = 0;
    hasSignalled = 0;
    keepRunning = 1;
    DisableLcd();
    reg_GX_POWCNT &= 0xfffffdf1;
    while (keepRunning != 0) {
        PrepareDisplayFrame();
        if ((IsPictoChatFound() != 0 || IsPictoChatTimerActive() != 0) && GetWirelessSearch() == 1) {
            if (signalTimer <= 0) {
                wakeReason = 1;
                signalTimer = 0xe10;
            }
        } else {
            exchange = gBlockExchange;
            if (exchange && exchange->mCompleted != 0 && hasSignalled == 0) {
                wakeReason = 2;
                hasSignalled = 1;
            }
        }
        if (signalTimer > 0) {
            signalTimer--;
        }
        if (isLcdOn == 0) {
            if (wakeReason != 0) {
                EnableLcd();
                isLcdOn = 1;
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
            if (IsScreenOffSoundPlaying() == 0) {
                DisableLcd();
                isLcdOn = 0;
            }
        }
        if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
            keepRunning = 0;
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
    if (IsSaveQueueBusy() != 0) {
        return FALSE;
    }
    if (gDisplaySettings == NULL) {
        return FALSE;
    }
    if (AreBrightnessFadesClear() == 0) {
        return FALSE;
    }
    return TRUE;
}

void UpdateSleep(void) {
    struct SleepState *sleepState;
    s32 backlightOn;
    struct FieldSetup *setup;
    s32 kind;
    s32 delayFrames;
    struct ClockAndTouch *system;
    s32 shouldWake;
    s32 sleepWay;

    sleepState = gSleepState;
    if ((sleepState->mFlags & SLEEP_FLAG_BACKLIGHT_AUTO_OFF) != 0 && *(&gBacklightAtStart) == 1) {
        backlightOn = sleepState->mBacklightOn;
        if (backlightOn != 0) {
            if (backlightOn == 1) {
                if ((u16) (gKeyState.mDown & 0xcf3) != 0 || (gTouchState.mFlags & 1) != 0 ||
                    gMicRecognizer->mUnmatchedSound != 0) {
                    sleepState->mNoInputFrames = 0;
                } else {
                    (sleepState->mNoInputFrames)++;
                }
                if (gSleepState->mNoInputFrames >= 0x8ca0 && PM_SetBackLight(2, 0) == 0) {
                    gSleepState->mBacklightOn = FALSE;
                }
            }
        } else if (((u16) (gKeyState.mDown & 0xcf3) != 0 || (gTouchState.mFlags & 1) != 0 ||
                    gMicRecognizer->mUnmatchedSound != 0) &&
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
            PlayCommonSound(0x7f);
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
            shouldWake = 0;
            if (gSleepState->mLidClosedFrames < 0x1770) {
                (gSleepState->mLidClosedFrames)++;
            }
            if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
                shouldWake = 1;
            } else if (ShouldEnterSleep(gSleepState) != 0) {
                SuspendMicInput();
                SetSleeping();
                sleepWay = IsPictoChatScanStopped() == 0 ? 2 : gBlockExchange != NULL ? 2 : 1;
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
                shouldWake = 1;
            }
            if (shouldWake == 0) {
                return;
            }
            gSleepState->mState = SLEEP_STATE_LID_OPEN;
            gSleepState->mLidClosedFrames = 0;
            PlayCommonSound(0x80);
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
    gIsSleeping = 1;
    return &gIsSleeping;
}

s32 *ClearSleeping(void) {
    gIsSleeping = 0;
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
    if (window->mIsMainScreen != 0) {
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
    if (window->mIsMainScreen != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}
