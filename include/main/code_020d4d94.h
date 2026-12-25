#pragma once

#include "main/code_020cfe78.h"

struct MessageWindow;

// values of the sleep state
#define SLEEP_STATE_LID_OPEN 0
#define SLEEP_STATE_LID_CLOSED 1
// sleep flag: the backlight goes off after a time without input
#define SLEEP_FLAG_BACKLIGHT_AUTO_OFF 1
// states of a block exchange
#define BLOCK_EXCHANGE_STATE_IDLE 0
#define BLOCK_EXCHANGE_STATE_TRANSFER 1
#define BLOCK_EXCHANGE_STATE_TRANSFERRED 2
#define BLOCK_EXCHANGE_STATE_DONE 3
#define BLOCK_EXCHANGE_STATE_CANCELED 4

struct SleepState {
    /* 00 */ u16 mFlags;
    /* 02 */ s16 mBacklightOn;
    /* 04 */ s16 mState;
    /* 06 */ s16 mLidClosedFrames;
    /* 08 */ s32 mNoInputFrames;
    // cleared at creation, never read
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct TimeStamp mSleepStamp;
};

struct BlockExchange {
    /* 00 */ s16 mState;
    /* 02 */ u16 mStarted;
    /* 04 */ s16 mCompleted;
    /* 06 */ s16 mStep;
    /* 08 */ s16 mCancelRequested;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 *mData;
    /* 10 */ s32 mSize;
};

extern s32 gBacklightAtStart;
extern struct SleepState *gSleepState;
extern struct BlockExchange *gBlockExchange;

void RunGame(void);
void CreateBlockExchange(NNSFndHeapHandle heap, void *receiveBuffer, s32 size);
s32 UpdateBlockExchangeTransfer(struct BlockExchange *exchange);
void RequestBlockExchangeCancel(void);
void UpdateBlockExchange(void);
void ReleaseBlockExchange(void);
void StartBlockExchange(void *data, s32 size);
void NopFieldCallback(void);
void CreateSleepState(NNSFndHeapHandle heap);
void RunScreenOffLoop(void);
void UpdateSleep(void);
s64 GetSleepSeconds(void);
void SetSleeping(void);
void ClearSleeping(void);
void SetupMessageWindowSlideIn(struct MessageWindow *window);
void UpdateMessageWindowSlideIn(struct MessageWindow *window);
