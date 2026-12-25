#pragma once

#include "types.h"
#include "code_020976e8.h"
// messages of the recognize thread, the letters of PLAY and FIN
#define RECOGNIZE_MESSAGE_PLAY 0x504c4159
#define RECOGNIZE_MESSAGE_FINISHED 0x46494e

struct WaveData;
void PlayRecordedVoiceIfAsked(void);
BOOL IsRecognizeThreadRunning(void);
u16 *GetEntryUpperEnvelope();
u16 *GetEntryLowerEnvelope();
u16 *GetInputUpperEnvelope(void);
u16 *GetInputLowerEnvelope(void);
s32 GetEnvelopeSliceCount(void);
s32 GetEntryPatternCount(void);
s32 NopVoiceSlot(s32 slot);
s32 SetMicWaveSeconds(s32 seconds);
void StartMicWaveRecording(struct WaveData *wave);
void StopMicWaveRecording(void);
void UpdateMicWaveRecording(void);
void SetMicWaveInstrument(struct WaveData *wave, s32 bankId, s32 instrument);
BOOL IsMicWaveRecording(void);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "wireless_library_init_and_messaging.h"
#include "thread_creation_and_scheduling.h"
#include "main/code_020208f4.h"

struct TimeStamp;
struct DogSaveData;
struct OwnedItem;
struct DogReactionRecord;
struct DogContestRecord;
struct ProfileId;
struct ItemEntry;

struct RecognizeThread {
    /* 000 */ OSThread mThread;
    /* 094 */ u8 mStack[0x600];
};

extern OSMessage gRecognizePlayMessages[];
extern BOOL gRecognizeThreadCreated;
extern OSMessage gRecognizeDoneMessages[];
extern OSMessage gRecognizeRequestMessages[];
extern OSMessageQueue gRecognizePlayQueue;
extern OSMessageQueue gRecognizeDoneQueue;
extern OSMessageQueue gRecognizeRequestQueue;
extern struct RecognizeThread gRecognizeThread;
extern u32 gMicMidBandFrames;
extern u32 gShopRandomSeed;

s32 WaitRecognizeDone(void);
s32 PollRecognizeDone(void);
s32 RequestRecognize(s32 mask, s32 kind);
void InitRecognizeThread(void);
void WorkerRecognizeVoiceLoop(void *arg);
