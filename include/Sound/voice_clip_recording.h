#pragma once

#include "Sound/voice_sample_codec.h"

struct VoiceClip;

extern u32 gVoiceDecodedParts;
extern s8 *gVoiceRecordCodes;
extern struct VoiceCodecState gVoiceRecordState;
extern s8 *gVoiceRecordSamples;
extern struct WaveData *gVoiceDecodeWave;
extern struct VoiceClip *gVoiceDecodeSource;
extern s32 gVoiceDecodeOffset;
extern BOOL gVoiceCheckpointsBuilt;
extern BOOL gVoiceDecodedForRecord;
extern s32 gHasRecordedVoiceClip;
extern BOOL gVoiceRecordStopping;
extern BOOL gVoiceRecording;
extern u32 gVoiceRecordPos;
extern u32 gVoiceSampleCount;
extern struct VoiceCodecState gVoiceCheckpoints[];

void ResetVoiceDecode(void);
void BuildVoiceCheckpoints(struct VoiceClip *voice);
void StartVoiceClipRecording(struct WaveData *wave, struct VoiceClip *voice, s32 position, s32 pitch);
void FinishVoiceRecording(void);
void StopVoiceClipRecording(void);
void UpdateVoiceRecording(void);
void PrepareVoicePlayback(struct WaveData *wave, struct VoiceClip *voice, s32 bankId, s32 instrument, s32 position);
