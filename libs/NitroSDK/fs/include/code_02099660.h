#pragma once

#include "blocking_message_queue.h"

struct WaveData;

// messages of the recognize thread, the letters of PLAY and FIN
#define RECOGNIZE_MESSAGE_PLAY 0x504c4159
#define RECOGNIZE_MESSAGE_FINISHED 0x46494e

// kinds of RequestRecognize, above the dog mask; the finished reply carries the kind back
#define RECOGNIZE_REQUEST_CAPTURE 0x20000000
#define RECOGNIZE_REQUEST_LESSON 0x10000000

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
extern BOOL gMicWaveStopRequested;
extern BOOL gMicWaveRecording;
extern s32 gMicWaveSampleCount;
extern s8 *gMicWaveWritePos;
extern s32 gMicWaveSampleLimit;
extern BOOL gRecognizeThreadRunning;

void WorkerRecognizeVoiceLoop(void *arg);
void InitRecognizeThread(void);
BOOL RequestRecognize(s32 mask, s32 kind);
s32 PollRecognizeDone(void);
s32 WaitRecognizeDone(void);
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
