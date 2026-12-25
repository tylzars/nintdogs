#pragma once

#include "code_020976e8.h"

struct VoiceClip;
struct WaveData;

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
extern u32 gVoiceSampleCount;
extern struct VoiceCodecState gVoiceCheckpoints[];

void ResetVoiceDecode(void);
void BuildVoiceCheckpoints(s32 voice);
void StartVoiceClipRecording(struct WaveData *wave, struct VoiceClip *voice, s32 position, s32 pitch);
void FinishVoiceRecording(void);
void StopVoiceClipRecording(void);
void UpdateVoiceRecording(void);
void PrepareVoicePlayback(struct WaveData *wave, s32 voice, s32 bankId, s32 instrument, s32 position);
