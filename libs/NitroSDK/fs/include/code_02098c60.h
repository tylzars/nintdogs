#pragma once

#include "types.h"
#include "code_020976e8.h"

struct WaveData;
struct VoiceClip;
struct VoiceEntry;

extern u32 gVoiceDecodedParts;
extern s8 *gVoiceRecordCodes;
extern struct VoiceCodecState gVoiceRecordState;
extern s8 *gVoiceRecordSamples;
extern struct WaveData *gVoiceDecodeWave;
extern s32 gVoiceDecodeSource;
extern s32 gVoiceDecodeOffset;
extern BOOL gVoiceCheckpointsBuilt;
extern BOOL gVoiceDecodedForRecord;
extern s32 data_02154e40;
extern BOOL gVoiceRecordStopping;
extern BOOL gVoiceRecording;
extern u32 gVoiceRecordPos;
extern BOOL gMicWaveStopRequested;
extern BOOL gMicWaveRecording;
extern s32 gMicWaveSampleCount;
extern s8 *gMicWaveWritePos;
extern s32 gMicWaveSampleLimit;
extern BOOL gRecognizeThreadRunning;

void PrepareVoicePlayback(struct WaveData *wave, s32 voice, s32 bankId, s32 instrument, s32 position);
void UpdateVoiceRecording(void);
void StopVoiceClipRecording(void);
void FinishVoiceRecording(void);
void StartVoiceClipRecording(struct WaveData *wave, struct VoiceClip *voice, s32 position, s32 pitch);
void BuildVoiceCheckpoints(s32 voice);
void ResetVoiceDecode(void);
