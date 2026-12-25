#pragma once

#include "types.h"
#include "code_02006fd8.h"

struct Unk0207d42cB;
struct MessageWindow;
struct SleepState;
struct BlockExchange;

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
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cd6bc mSleepStamp;
};

struct BlockExchange {
    /* 00 */ s16 mState;
    /* 02 */ u16 mUnk_02;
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

void UpdateMessageWindowSlideIn(struct MessageWindow *window);
void SetupMessageWindowSlideIn(struct MessageWindow *window);
s32 *ClearSleeping(void);
s32 *SetSleeping(void);
s64 GetSleepSeconds(void);
void UpdateSleep(void);
void RunScreenOffLoop(void);
void CreateSleepState(struct Unk0207d42cB **heap);
void NopFieldCallback(void);
void StartBlockExchange(void *data, s32 size);
void ReleaseBlockExchange(void);
void UpdateBlockExchange(void);
void RequestBlockExchangeCancel(void);
s32 UpdateBlockExchangeTransfer(struct BlockExchange *exchange);
void CreateBlockExchange(struct Unk0207d42cB **heap, void *receiveBuffer, s32 size);
void RunGame(void);
