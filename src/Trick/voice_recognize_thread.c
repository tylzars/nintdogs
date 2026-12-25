#include "Trick/voice_recognize_thread.h"
#include "thread_creation_and_scheduling.h"
#include "Input/mic_sample_buffer.h"
#include "Trick/voice_recognizer.h"
#include "Trick/voice_envelope_scoring.h"
#include "Sound/voice_sample_codec.h"

s32 gMicWaveSampleLimit;
s8 *gMicWaveWritePos;
BOOL gRecognizeThreadRunning;
s32 gMicWaveSampleCount;
OSMessage gRecognizeRequestMessages[1];
BOOL gMicWaveRecording;
BOOL gMicWaveStopRequested;
OSMessage gRecognizePlayMessages[1];
BOOL gRecognizeThreadCreated;
OSMessage gRecognizeDoneMessages[1];
OSMessageQueue gRecognizeRequestQueue;
OSMessageQueue gRecognizeDoneQueue;
OSMessageQueue gRecognizePlayQueue;
struct RecognizeThread gRecognizeThread;

// Runs voice recognition for each request and posts the answer.
void WorkerRecognizeVoiceLoop(void *arg) {
    s32 message;
    s32 mask;
    s32 result;
    u32 kind;
    u32 i;
    u32 j;
    vu16 zero;

    gRecognizeThreadRunning = TRUE;
    for (;;) {
        ReceiveMessage(&gRecognizeRequestQueue, (OSMessage *) (&message), 1);
        mask = message & ~0xff000000;
        kind = message & 0xff000000;
        result = BuildVoiceInput(gVoiceInput, gRecordSamples, &gRecordedSampleCount, 0, gCapturePeak);
        if (kind == RECOGNIZE_REQUEST_LESSON) {
            if (result == -3 || result == -2) {
                zero = 0;
                MIi_CpuClear16(zero, gRecordSamples, gRecordedSampleCount << 1);
            } else if (result == -4) {
                for (i = 0; i < gRecordedSampleCount; i++) {
                    s32 sample = gRecordSamples[i] * 0xf;

                    if (sample > 0x7fff) {
                        sample = 0x7fff;
                    } else if (sample < -0x8000) {
                        sample = -0x8000;
                    }
                    gRecordSamples[i] = sample;
                }
            }
            SendMessage(&gRecognizePlayQueue, (OSMessage) RECOGNIZE_MESSAGE_PLAY, 0);
            i = 0xc00;
        } else {
            i = 0;
        }
        if (result == 0) {
            result = MatchVoiceDictionaries(gVoiceResults, mask, i);
        }
        if (result != -1 && result != 0) {
            for (j = 0; j < 3; j++) {
                gVoiceResults[j].mMatchCount = 0;
                gVoiceResults[j].mError = result;
            }
        }
        RestartVoiceListening();
        SendMessage(&gRecognizeDoneQueue, (OSMessage) (kind + RECOGNIZE_MESSAGE_FINISHED), 0);
    }
}

void InitRecognizeThread(void) {
    if (gRecognizeThreadCreated) {
        return;
    }
    InitMessageQueue(&gRecognizeRequestQueue, gRecognizeRequestMessages, 1);
    InitMessageQueue(&gRecognizeDoneQueue, gRecognizeDoneMessages, 1);
    InitMessageQueue(&gRecognizePlayQueue, gRecognizePlayMessages, 1);
    CreateThread(&gRecognizeThread.mThread, WorkerRecognizeVoiceLoop, NULL, &gRecognizeThread + 1, 0x600, 0x18);
    OS_WakeupThreadDirect(&gRecognizeThread.mThread);
    gRecognizeThreadCreated = TRUE;
}

BOOL RequestRecognize(s32 mask, s32 kind) {
    return SendMessage(&gRecognizeRequestQueue, (OSMessage) (mask + kind), 0);
}

s32 PollRecognizeDone(void) {
    s32 message;

    ReceiveMessage(&gRecognizeDoneQueue, (OSMessage *) (&message), 0);
    return (message & -0xff000001) == RECOGNIZE_MESSAGE_FINISHED ? message & 0xf0000000 : 0;
}

s32 WaitRecognizeDone(void) {
    s32 message;

    ReceiveMessage(&gRecognizeDoneQueue, (OSMessage *) (&message), 1);
    return (message & -0xff000001) == RECOGNIZE_MESSAGE_FINISHED ? message & 0xf0000000 : 0;
}

void PlayRecordedVoiceIfAsked(void) {
    s32 message;

    ReceiveMessage(&gRecognizePlayQueue, (OSMessage *) (&message), 0);
    if (message != RECOGNIZE_MESSAGE_PLAY) {
        return;
    }
    PlayRecordedVoice();
}

BOOL IsRecognizeThreadRunning(void) {
    return gRecognizeThreadRunning;
}

u16 *GetEntryUpperEnvelope(s32 entry) {
    return gVoiceDictionaryRefs[0]->mEntries[entry].mPattern->mUpperEnvelope;
}

u16 *GetEntryLowerEnvelope(s32 entry) {
    return gVoiceDictionaryRefs[0]->mEntries[entry].mPattern->mLowerEnvelope;
}

u16 *GetInputUpperEnvelope(void) {
    return gVoiceInput->mPattern->mUpperEnvelope;
}

u16 *GetInputLowerEnvelope(void) {
    return gVoiceInput->mPattern->mLowerEnvelope;
}

s32 GetEnvelopeSliceCount(void) {
    return 0x30;
}

s32 GetEntryPatternCount(void) {
    return 1;
}

s32 NopVoiceSlot(s32 slot) {
    return 1;
}

s32 SetMicWaveSeconds(s32 seconds) {
    gMicWaveSampleLimit = seconds * MIC_SAMPLE_RATE;
    return seconds * MIC_SAMPLE_RATE + 0xc;
}

void StartMicWaveRecording(struct WaveData *wave) {
    if (wave == NULL) {
        return;
    }
    gMicWaveRecording = TRUE;
    gMicWaveSampleCount = 0;
    gMicWaveWritePos = wave->mSamples;
    gMicWaveStopRequested = FALSE;
}

void StopMicWaveRecording(void) {
    gMicWaveStopRequested = TRUE;
}

void UpdateMicWaveRecording(void) {
    struct MicSampleBlock *block;
    u32 blockCount;
    u32 count;
    u32 index;
    s32 sample;
    BOOL stopRequested;

    if (!gMicWaveRecording) {
        return;
    }
    block = GetMicSamples();
    count = gMicWaveSampleLimit - gMicWaveSampleCount;
    blockCount = block->mSampleCount;
    if (count > blockCount) {
        count = blockCount;
    } else {
        gMicWaveStopRequested = TRUE;
    }
    index = 0;
    while (index < count) {
        sample = block->mSamples[index] * 0x96 / 100;
        index++;
        if (sample > 0x7ff0) {
            sample = 0x7ff0;
        } else if (sample < -0x7ff0) {
            sample = -0x7ff0;
        }
        *gMicWaveWritePos++ = sample >> 8;
    }
    stopRequested = gMicWaveStopRequested;
    gMicWaveSampleCount += count;
    if (stopRequested == TRUE) {
        gMicWaveRecording = FALSE;
    }
}

void SetMicWaveInstrument(struct WaveData *wave, s32 bankId, s32 instrument) {
    WriteWaveHeader(wave, VOICE_WAVE_8BIT, FALSE, MIC_SAMPLE_RATE, 0, gMicWaveSampleCount);
    SetInstrumentWave(bankId, instrument, 0x3c, wave);
}

BOOL IsMicWaveRecording(void) {
    return gMicWaveRecording;
}
