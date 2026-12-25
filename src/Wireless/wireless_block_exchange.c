#include "Wireless/wireless_block_exchange.h"
#include "System/lid_sleep.h"
#include "System/game_heap_helpers.h"
#include "card_enable_and_result.h"
#include "Wireless/pictochat_scan.h"
#include "Wireless/block_p2p_transfer.h"
#include "Wireless/block_p2p_setup.h"
#include "System/game_startup.h"
#include "Hotel/hotel_and_kennel_work.h"
#include "System/startup_and_heap_calls.h"
#include "System/game_loop_field_setup.h"

#define BLOCK_EXCHANGE_STEP_NONE 0
#define BLOCK_EXCHANGE_STEP_WAIT_HARDWARE 1
#define BLOCK_EXCHANGE_STEP_START 2
#define BLOCK_EXCHANGE_STEP_WAIT_LINK 3
#define BLOCK_EXCHANGE_STEP_WAIT_TRANSFER 4
#define BLOCK_EXCHANGE_STEP_DONE 5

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
