#pragma once

#include "types.h"
#include "code_02093e00.h"
#include "code_0207d4dc.h"
#include "code_02001fb8.h"

struct MicBlowResult;
struct MicRecognizer;
struct VoiceResult;
struct VoicePattern;
s32 IsLoudSoundSustained(struct MicBlowResult *sound);
s32 IsShortLoudSoundEnded(struct MicBlowResult *sound);
void InitVoiceRecognizer(struct MicRecognizer *buffer, s32 size, s32 unused);
void SetVoiceMicGain(s32 setting);
void StartVoicePatternRecording(void);
void StartVoiceListening(void);
void PauseVoiceSampling(void);
void ResumeVoiceSampling(void);
void StartVoiceLessonListening(s32 dogIndex);
void CancelVoiceLesson(void);
void StopVoiceSampling(void);
s32 GetVoiceStatus(void);
s32 GetVoiceLessonStatus(void);
void RestartVoiceListening(void);
BOOL SubmitCapturedVoice(void);
void PlayRecordedVoice(void);
void UpdateVoiceRecognizer(void);
s32 MatchVoiceDictionaries(struct VoiceResult *results, s32 mask, s32 margin);
void SetVoiceEntryMask(s32 dictIndex, s32 mask);
void SetOrToggleVoiceEntryBits(s32 dictIndex, s32 bits, s32 isSet);
void SetVoiceDictionaryActive(s32 dictIndex, s32 isActive);
s32 TakeVoiceResult(s32 dictIndex);
BOOL IsStrongVoiceMatch(u32 dogIndex, s32 entryIndex);
void ComputeShortSpectrum(s16 *samples);
BOOL DetectVoiceSound(s16 *samples, s32 *level, s32 noiseLevel);
void AddVoiceEntryFromInput(s32 dogIndex, s32 entryIndex);
s32 AttachVoicePatterns(s32 dogIndex, struct VoicePattern *patterns);
s32 FinishVoicePatternRecording(s32 entryIndex);
BOOL EraseFirstDogVoiceEntry(s32 entryIndex);
