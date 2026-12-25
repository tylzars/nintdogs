#include "Trick/voice_recognizer.h"
#include "Input/mic_blow_detection.h"
#include "Input/mic_sample_buffer.h"
#include "Sound/voice_sample_codec.h"
#include "expanded_heap_block_allocation.h"
#include "Trick/voice_recognize_thread.h"
#include "sound_archive_sequence_start.h"
#include "fixed_divide_and_square_root.h"
#include "Trick/voice_envelope_scoring.h"
#include "sin_cos_table.h"
#include "Sound/sound_effect_players.h"
#include "Input/mic_and_key_input.h"
#include "sequence_player_control.h"

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
s32 gShortBitReversal[32] = {0};
#pragma section DTCM end

struct VoiceBandStats gVoiceBandStats;
struct VoiceDictionary *gVoiceDictionaryRefs[3];
struct VoiceDictionary *gVoiceDictionaries[3];

static inline void UpdateRestartListening_inline(void) {
    gRecordPos = gRecordSamples;
    gVoiceState = VOICE_STATE_LISTENING;
    gCaptureStartPeakBase = 0;
    gNoiseChunkCount = 0;
}

BOOL IsLoudSoundSustained(struct MicBlowResult *sound) {
    return sound->mSustained;
}

BOOL IsShortLoudSoundEnded(struct MicBlowResult *sound) {
    return sound->mShortEnded;
}

void InitVoiceRecognizer(struct MicRecognizer *buffer, s32 size, s32 unused) {
    u32 i;

    InitVoiceMatcher(buffer, size);
    gRecordWave = NNS_FndAllocFromExpHeapEx(gVoiceHeap, 0xbb8c, 4);
    gRecordSamples = (s16 *) &gRecordWave->mSamples;
    NNS_SndHandleInit(&gPlaybackHandle);
    for (i = 0; i < 3; i++) {
        ClearVoiceDictionaryPointer(&gVoiceDictionaries[i]);
        CreateVoiceDictionary(&gVoiceDictionaries[i], 0x14);
        gVoiceDictionaryRefs[i] = gVoiceDictionaries[i];
    }
    gMicBuffer = NNS_FndAllocFromExpHeapEx(gVoiceHeap, 0x2000, 0x20);
    InitMicSampling(gMicBuffer, 0x2000);
    i = 0;
    gRecordPos = gRecordSamples;
    gVoiceState = i;
    gIsVoiceRecognizerReady = TRUE;
    for (; i < 3; i++) {
        ResetVoiceResult(&gVoiceResults[i]);
        ResetVoiceResult(&gReadyVoiceResults[i]);
    }
    NopVoiceRecognizer(2);
    BuildBitReversal(gShortBitReversal, 0x20);
    InitRecognizeThread();
}

void SetVoiceMicGain(s32 setting) {
    s32 gain;

    gUseMaxMicGain = FALSE;
    gain = 3;
    switch (setting) {
        case 0:
            gain = 0;
            break;
        case 1:
            gain = 1;
            break;
        case 2:
            gain = 2;
            break;
        case 3:
            gUseMaxMicGain = TRUE;
            break;
    }
    SetMicAmpGain(gain);
}

void StartVoicePatternRecording(void) {
    gRecordPos = gRecordSamples;
    gVoiceSampling = TRUE;
    data_02154628 = 0;
    gRecordPeak = 0;
    gVoiceState = VOICE_STATE_RECORD_WAIT;
    StartMicSampling();
    gVoiceEndPos = gRecordSamples;
}

void StartVoiceListening(void) {
    gRecordPos = gRecordSamples;
    gVoiceSampling = TRUE;
    gVoiceState = VOICE_STATE_LISTENING;
    gCaptureStartPeakBase = 0;
    StartMicSampling();
    gNoiseChunkCount = 0;
    gResumeSampling = TRUE;
}

void PauseVoiceSampling(void) {
    if (gVoicePaused) {
        return;
    }
    StopMicSampling();
    gResumeSampling = gVoiceSampling;
    gVoicePaused = TRUE;
}

void ResumeVoiceSampling(void) {
    if (gVoicePaused != TRUE) {
        return;
    }
    if (!gResumeSampling || !gVoiceSampling) {
        StopMicSampling();
        gVoiceSampling = FALSE;
        gResumeSampling = FALSE;
    } else {
        UpdateRestartListening_inline();
        StartMicSampling();
    }
    gVoicePaused = FALSE;
}

void StartVoiceLessonListening(s32 dogIndex) {
    s32 reply;
    BOOL wasSampling;
    s32 count;

    if (gPendingVoiceMask != 0 &&
        ((reply = WaitRecognizeDone()) == RECOGNIZE_REQUEST_CAPTURE || reply == RECOGNIZE_REQUEST_LESSON)) {
        gPendingVoiceMask = 0;
    }
    wasSampling = gVoiceSampling;
    gRecordPos = gRecordSamples;
    gResumeSampling = wasSampling;
    gVoiceState = VOICE_STATE_LESSON_LISTENING;
    if (!wasSampling) {
        StartMicSampling();
        gCaptureStartPeakBase = 0xbb8;
    } else if (gCaptureStartPeakBase < 0xbb8) {
        gCaptureStartPeakBase = 0xbb8;
    }
    count = gCaptureStartPeakBase;
    gCaptureStartPeak = count / 2 * 3;
    gCaptureChunkCount = 0;
    gCaptureStartPeakBase = 0;
    gVoiceStatus = -1;
    gLessonVoiceMask = 1 << dogIndex;
}

void CancelVoiceLesson(void) {
    if (gPendingVoiceMask == 0) {
        if (!gResumeSampling) {
            StopMicSampling();
            gVoiceSampling = FALSE;
            gResumeSampling = FALSE;
        } else {
            UpdateRestartListening_inline();
        }
    }
    gVoiceStatus = -7;
}

void StopVoiceSampling(void) {
    if (gVoiceSampling != TRUE) {
        return;
    }
    StopMicSampling();
    gVoiceSampling = FALSE;
}

s32 GetVoiceStatus(void) {
    s32 state;

    state = gVoiceState;
    if (state == VOICE_STATE_LESSON_LISTENING || state == VOICE_STATE_LESSON_CAPTURING || gPlaybackHandle != NULL) {
        return -0xb;
    }
    return gVoiceStatus;
}

s32 GetVoiceLessonStatus(void) {
    s32 state;
    BOOL isHearing;

    state = gVoiceState;
    if (state == VOICE_STATE_LESSON_LISTENING || state == VOICE_STATE_LESSON_CAPTURING || gPlaybackHandle != NULL) {
        if (gPendingVoiceMask != 0 || gPlaybackHandle != NULL) {
            return -0xa;
        }
        isHearing = state == VOICE_STATE_LESSON_CAPTURING && gCaptureChunkCount >= 3 && gShortSoundTimer == 0;
        return isHearing == 0 ? -8 : -9;
    }
    return gVoiceStatus;
}

void RestartVoiceListening(void) {
    gRecordPos = gRecordSamples;
    gVoiceState = VOICE_STATE_LISTENING;
    gCaptureStartPeakBase = 0;
    gNoiseChunkCount = 0;
}

static inline void SetVoiceEntryEnabled_inline(s32 dictIndex, s32 entryIndex, BOOL enabled) {
    if (gVoiceDictionaryRefs[dictIndex]->mEntries[entryIndex].mRecorded == TRUE) {
        gVoiceDictionaryRefs[dictIndex]->mEntries[entryIndex].mEnabled = enabled;
    }
}

static inline void ApplyVoiceEntryMask_inline(s32 dictIndex) {
    u32 mask;
    s32 j;

    mask = gVoiceEntryMasks[dictIndex];
    for (j = 0; mask != 0; mask >>= 1, j++) {
        SetVoiceEntryEnabled_inline(dictIndex, j, (mask & 1) ? TRUE : FALSE);
    }
}

BOOL SubmitCapturedVoice(void) {
    u32 i;
    BOOL hasEntries;
    s32 value;
    u32 lessonDog;
    u32 dogIndex;

    if (gVoiceState == VOICE_STATE_CAPTURING) {
        hasEntries = FALSE;
        for (i = 0; i < 3; i++) {
            if (gActiveVoiceMask & (1 << i)) {
                ApplyVoiceEntryMask_inline(i);
                if (gVoiceEntryMasks[i] != 0) {
                    hasEntries = TRUE;
                }
            }
        }
        if (!IsRecognizeThreadRunning()) {
            if (BuildVoiceInput(gVoiceInput, gRecordSamples, &gRecordedSampleCount, 0, gCapturePeak) == 0) {
                MatchVoiceDictionaries(gVoiceResults, gActiveVoiceMask, 0);
                for (value = 0; value < 3; value++) {
                    if (gActiveVoiceMask & (1 << value)) {
                        gReadyVoiceResults[value] = gVoiceResults[value];
                    }
                }
                gVoiceResultMask = gActiveVoiceMask;
            }
        } else if (hasEntries == TRUE) {
            gPendingVoiceMask = gActiveVoiceMask;
            RequestRecognize(gActiveVoiceMask, RECOGNIZE_REQUEST_CAPTURE);
            gIsRecognizeJustRequested = TRUE;
        }
    } else {
        lessonDog = gLessonVoiceMask >> 1;
        for (dogIndex = 0; dogIndex < 3; dogIndex++) {
            if (gLessonVoiceMask & (1 << dogIndex)) {
                ApplyVoiceEntryMask_inline(dogIndex);
            }
        }
        if (!IsRecognizeThreadRunning()) {
            value = BuildVoiceInput(gVoiceInput, gRecordSamples, &gRecordedSampleCount, 0, gCapturePeak);
            WriteWaveHeader(gRecordWave, VOICE_WAVE_16BIT, FALSE, MIC_SAMPLE_RATE, 0, gRecordedSampleCount);
            SetInstrumentWave(0x39, 1, 0x3c, gRecordWave);
            NNS_SndArcPlayerStartSeqArc(&gPlaybackHandle, SEQ_ARC_COMMON, 0x7c);
            NNS_SndPlayerSetVolume(&gPlaybackHandle, 0x40);
            if (value == 0) {
                MatchVoiceDictionaries(gVoiceResults, gLessonVoiceMask, 0);
            }
            if (gVoiceResults[lessonDog].mMatchCount != 0) {
                gVoiceStatus = gVoiceResults[lessonDog].mMatches[0].mEntryIndex;
            } else {
                gVoiceStatus = gVoiceResults[lessonDog].mError;
            }
        }
        gPendingVoiceMask = gLessonVoiceMask;
        RequestRecognize(gLessonVoiceMask, RECOGNIZE_REQUEST_LESSON);
        gIsRecognizeJustRequested = TRUE;
    }
    if (!IsRecognizeThreadRunning()) {
        UpdateRestartListening_inline();
    }
    return TRUE;
}

void PlayRecordedVoice(void) {
    WriteWaveHeader(gRecordWave, VOICE_WAVE_16BIT, FALSE, MIC_SAMPLE_RATE, 0, gRecordedSampleCount);
    SetInstrumentWave(0x39, 1, 0x3c, gRecordWave);
    NNS_SndArcPlayerStartSeqArc(&gPlaybackHandle, SEQ_ARC_COMMON, 0x7c);
    NNS_SndPlayerSetVolume(&gPlaybackHandle, 0x40);
}

BOOL gVoiceSampling;
s32 gVoiceEntryMasks[3];
struct VoiceResult gVoiceResults[3];
struct VoiceResult gReadyVoiceResults[3];
u32 gVoiceNoiseLevel;
s16 *gVoiceEndPos;
s16 *gLateSoundPos;
s16 *gMicBuffer;
struct WaveData *gRecordWave;
struct NNSSndSeqPlayer *gPlaybackHandle;

s16 *gRecordPos;
s32 gVoiceSkipTimer;
BOOL gResumeSampling;
s32 data_02154628;
BOOL gIsRecognizeJustRequested;
s16 gRecordPeak;
s16 gCaptureStartPeakBase;
s16 gCaptureStartPeak;
s16 gCapturePeak;
s8 gCaptureChunkCount;
u8 gVoiceState;
s8 gShortSoundTimer;
s32 gPendingVoiceMask;
u32 gCaptureNoiseLevel;
s32 gStrictDetectTimer;
s32 gVoiceSoundLevel;
s32 gQuietChunkCount;
u32 gNoiseChunkCount;
BOOL gIsVoiceRecognizerReady;
BOOL gUseMaxMicGain;

static inline void CancelVoiceLesson_inline(void) {
    if (gPendingVoiceMask == 0) {
        if (!gResumeSampling) {
            StopMicSampling();
            gVoiceSampling = FALSE;
            gResumeSampling = FALSE;
        } else {
            UpdateRestartListening_inline();
        }
    }
    gVoiceStatus = -7;
}

static inline void PlayRecordedVoice_inline(void) {
    WriteWaveHeader(gRecordWave, VOICE_WAVE_16BIT, FALSE, MIC_SAMPLE_RATE, 0, gRecordedSampleCount);
    SetInstrumentWave(0x39, 1, 0x3c, gRecordWave);
    NNS_SndArcPlayerStartSeqArc(&gPlaybackHandle, SEQ_ARC_COMMON, 0x7c);
    NNS_SndPlayerSetVolume(&gPlaybackHandle, 0x40);
}

static inline void CopySamples_inline(const void *src, void *dest, u32 size) {
    MIi_CpuCopy16(src, dest, size);
}

static inline BOOL CanCaptureVoice_inline(void) {
    return gVoiceSampling && !gVoicePaused && gPendingVoiceMask == 0 && gPlaybackHandle == NULL;
}

static inline s16 *GetRecordBufferEnd_inline(void) {
    return gRecordSamples != NULL ? gRecordSamples + 0x5dc0 : NULL;
}

static inline void ScaleNoiseLevel_inline(void) {
    if (gVoiceNoiseLevel < 0x14) {
        gVoiceNoiseLevel = 0x14;
    }
    if (gVoiceNoiseLevel < 0x46 && !gUseMaxMicGain) {
        gVoiceNoiseLevel *= 3;
    } else {
        gVoiceNoiseLevel *= 2;
    }
}

void UpdateVoiceRecognizer(void) {
    s32 reply;
    s32 i;
    s32 bestIndex;
    s32 bestScore;
    struct MicSampleBlock *chunk;
    s16 offset;
    u32 count;
    BOOL isVoice;
    s32 state;
    s32 length;

    if (gPendingVoiceMask != 0) {
        reply = PollRecognizeDone();
        gIsRecognizeJustRequested = FALSE;
        switch (reply) {
            case RECOGNIZE_REQUEST_CAPTURE:
                bestScore = 0;
                bestIndex = -1;
                for (i = 0; i < 3; i++) {
                    if (gPendingVoiceMask & (1 << i)) {
                        gReadyVoiceResults[i] = gVoiceResults[i];
                        if (gReadyVoiceResults[i].mMatchCount != 0 &&
                            gReadyVoiceResults[i].mMatches[0].mEntryIndex == 0) {
                            if (bestScore < gReadyVoiceResults[i].mMatches[0].mRankScore) {
                                if (bestIndex != -1) {
                                    gReadyVoiceResults[bestIndex].mMatchCount = 0;
                                    gReadyVoiceResults[bestIndex].mError = VOICE_ERROR_NO_MATCH;
                                }
                                bestIndex = i;
                                bestScore = gReadyVoiceResults[i].mMatches[0].mRankScore;
                            } else {
                                gReadyVoiceResults[i].mMatchCount = 0;
                                gReadyVoiceResults[i].mError = VOICE_ERROR_NO_MATCH;
                            }
                        }
                    }
                }
                gVoiceResultMask = gPendingVoiceMask;
                gPendingVoiceMask = 0;
                break;
            case RECOGNIZE_REQUEST_LESSON:
                if (gVoiceStatus != -7) {
                    for (i = 0; i < 3; i++) {
                        if (gPendingVoiceMask & (1 << i)) {
                            gReadyVoiceResults[i] = gVoiceResults[i];
                            if (gReadyVoiceResults[i].mMatchCount != 0) {
                                gVoiceStatus = gReadyVoiceResults[i].mMatches[0].mEntryIndex;
                            } else {
                                gVoiceStatus = gVoiceResults[i].mError;
                            }
                        }
                    }
                }
                gVoiceResultMask = gPendingVoiceMask;
                gPendingVoiceMask = 0;
                if (!gResumeSampling || !gVoiceSampling) {
                    StopMicSampling();
                    gVoiceSampling = FALSE;
                    gResumeSampling = FALSE;
                } else {
                    UpdateRestartListening_inline();
                }
                break;
        }
        PlayRecordedVoiceIfAsked();
    }
    chunk = ReadMicSamples();
    if (CanCaptureVoice_inline() == FALSE) {
        return;
    }
    if (chunk->mPeakIndex > chunk->mSampleCount - 0x10) {
        offset = chunk->mSampleCount - 0x20;
    } else if (chunk->mPeakIndex < 0x10) {
        offset = 0;
    } else {
        offset = chunk->mPeakIndex - 0x10;
    }
    isVoice = DetectVoiceSound(chunk->mSamples + offset, &gVoiceSoundLevel, gVoiceNoiseLevel);
    if (!isVoice && chunk->mSampleCount > 0xc8) {
        isVoice = DetectVoiceSound(chunk->mSamples + chunk->mSampleCount / 2, &gVoiceSoundLevel, gVoiceNoiseLevel);
    }
    if (gVoiceSkipTimer != 0) {
        gVoiceSkipTimer--;
        return;
    }
    if (gNoiseChunkCount < 5) {
        if (gNoiseChunkCount == 0) {
            gVoiceNoiseLevel = 0;
        }
        gNoiseChunkCount++;
        gVoiceNoiseLevel += gVoiceSoundLevel;
        if (gNoiseChunkCount != 5) {
            return;
        }
        gVoiceNoiseLevel /= 5;
        ScaleNoiseLevel_inline();
    }
    if (gVoiceState == VOICE_STATE_LISTENING || gVoiceState == VOICE_STATE_LESSON_LISTENING) {
        if (gVoiceNoiseLevel / 3 > gVoiceSoundLevel) {
            gQuietChunkCount++;
            gQuietLevelSum += gVoiceSoundLevel;
            if (gQuietChunkCount == 10) {
                gVoiceNoiseLevel = gQuietLevelSum / 10;
                ScaleNoiseLevel_inline();
                gQuietChunkCount = 0;
                gQuietLevelSum = 0;
            }
        } else {
            gQuietChunkCount = 0;
            gQuietLevelSum = 0;
        }
    }
    count = chunk->mSampleCount;
    if (count > GetRecordBufferEnd_inline() - gRecordPos) {
        count = GetRecordBufferEnd_inline() - gRecordPos;
    }
    CopySamples_inline(chunk->mSamples, gRecordPos, count * sizeof(s16));
    gRecordPos += count;
    state = gVoiceState;
    switch (state) {
        case VOICE_STATE_RECORD_WAIT:
            if (isVoice == TRUE) {
                gVoiceState = VOICE_STATE_RECORDING;
            } else {
                gRecordPos = gRecordSamples;
                gRecordPeak = 0;
            }
            break;
        case VOICE_STATE_RECORDING:
            if (isVoice == TRUE) {
                gVoiceEndPos = gRecordPos;
            }
            if (gRecordPeak < chunk->mPeak) {
                gRecordPeak = chunk->mPeak;
                gRecordPeak = chunk->mPeak;
            }
            break;
        case VOICE_STATE_LISTENING:
        case VOICE_STATE_LESSON_LISTENING:
            if (isVoice == TRUE) {
                gVoiceEndPos = NULL;
                gCaptureStartPeak = chunk->mPeak;
                gCapturePeak = gCaptureStartPeak;
                gCapturePeakFloor = gCaptureStartPeak;
                gCaptureChunkCount = 0;
                gShortSoundTimer = 0;
                if (state == VOICE_STATE_LISTENING) {
                    gVoiceState = VOICE_STATE_CAPTURING;
                } else {
                    gVoiceState = VOICE_STATE_LESSON_CAPTURING;
                }
                gCaptureNoiseLevel = gVoiceNoiseLevel;
            } else {
                gRecordPos = gRecordSamples;
            }
            break;
        case VOICE_STATE_CAPTURING:
        case VOICE_STATE_LESSON_CAPTURING:
            if (gRecordPos == GetRecordBufferEnd_inline()) {
                if (!SubmitCapturedVoice()) {
                    return;
                }
            } else {
                gCaptureChunkCount++;
                if (!isVoice) {
                    if (gVoiceEndPos == NULL) {
                        gVoiceEndPos = gRecordPos;
                        gLateSoundPos = NULL;
                        if (gCaptureChunkCount < 3 && (u32) (gRecordPos - gRecordSamples) < 0x514) {
                            gShortSoundTimer = 14 / (chunk->mSampleCount / 130);
                        } else if (gShortSoundTimer != 0) {
                            gShortSoundTimer = 0;
                        }
                    }
                    if (gRecordPos - gVoiceEndPos < (gVoiceEndPos - gRecordSamples) * 4 &&
                        gVoiceSoundLevel > gVoiceNoiseLevel) {
                        gLateSoundPos = gRecordPos;
                    }
                    if (gCapturePeak < chunk->mPeak) {
                        gCapturePeak = chunk->mPeak;
                        gCapturePeakFloor = chunk->mPeak;
                    }
                    if (gShortSoundTimer != 0) {
                        gShortSoundTimer--;
                        if (gShortSoundTimer == 0) {
                            gRecordPos = gRecordSamples;
                            if (state == VOICE_STATE_LESSON_CAPTURING) {
                                gVoiceState = VOICE_STATE_LESSON_LISTENING;
                            } else {
                                gVoiceState = VOICE_STATE_LISTENING;
                            }
                            gCaptureStartPeakBase = 0;
                            gNoiseChunkCount = 0;
                        }
                    }
                    if (gRecordPos - gVoiceEndPos >= 0xbb8) {
                        if (gLateSoundPos != NULL) {
                            gVoiceEndPos = gLateSoundPos;
                        }
                        if (gVoiceEndPos + 1000 < gRecordPos) {
                            gVoiceEndPos += 1000;
                        } else {
                            gVoiceEndPos = gRecordPos;
                        }
                        gRecordPos = gVoiceEndPos;
                        length = gVoiceEndPos - gRecordSamples;
                        gRecordedSampleCount = length;
                        if (gRecordPos > gRecordSamples && (u32) length >= 0x514) {
                            if (!SubmitCapturedVoice()) {
                                return;
                            }
                        } else if (gVoiceState == VOICE_STATE_LESSON_CAPTURING) {
                            vu16 zero = 0;

                            MIi_CpuClear16(zero, gRecordSamples, length * 2);
                            PlayRecordedVoice_inline();
                            CancelVoiceLesson_inline();
                        } else if (!gResumeSampling) {
                            StopMicSampling();
                            gVoiceSampling = FALSE;
                            gResumeSampling = FALSE;
                        } else {
                            UpdateRestartListening_inline();
                        }
                    }
                } else {
                    if (gCapturePeak < chunk->mPeak) {
                        gCapturePeak = chunk->mPeak;
                    }
                    if (gCapturePeak < gCapturePeakFloor) {
                        gCapturePeak = gCapturePeakFloor;
                    }
                    gVoiceEndPos = NULL;
                }
            }
            break;
    }
    gRecordedSampleCount = gRecordPos - gRecordSamples;
}

s32 gQuietLevelSum;

static inline struct VoiceResult *MatchVoiceDictionary_inline(struct VoiceDictionary **dictionary) {
    return dictionary == NULL ? NULL : MatchVoiceInput(gVoiceInput, *dictionary);
}

s32 MatchVoiceDictionaries(struct VoiceResult *results, s32 mask, s32 margin) {
    s32 index;
    u32 bits;
    s32 maxCount;
    s32 match;
    struct VoiceResult *result;

    for (index = 0, bits = mask, maxCount = 0; bits != 0; results++, index++, bits >>= 1) {
        results->mError = VOICE_ERROR_NONE;
        if ((bits & 1) != 0) {
            gVoiceDictionaries[index]->mScoreMargin = margin;
            result = MatchVoiceDictionary_inline(&gVoiceDictionaries[index]);
            results->mMatchCount = result->mMatchCount;
            results->mError = result->mError;
            for (match = 0; match < result->mMatchCount; match++) {
                results->mMatches[match] = result->mMatches[match];
            }
            if (maxCount < result->mMatchCount) {
                maxCount = result->mMatchCount;
            }
        }
    }
    return -(maxCount == 0);
}

void SetVoiceEntryMask(s32 dictIndex, s32 mask) {
    u32 index;
    s32 bit;
    struct VoiceEntry *entry;

    entry = &gVoiceDictionaryRefs[dictIndex]->mEntries[0];
    index = 0;
    bit = 1;
    if ((mask ^ gVoiceEntryMasks[dictIndex]) == 0) {
        return;
    }
    for (; index < 0x14; index++) {
        if ((bit & (mask ^ gVoiceEntryMasks[dictIndex])) != 0) {
            if ((mask & bit) != 0) {
                if (entry->mRecorded == TRUE) {
                    entry->mEnabled = TRUE;
                }
            } else {
                entry->mEnabled = FALSE;
            }
        }
        bit <<= 1;
        entry++;
    }
    gVoiceEntryMasks[dictIndex] = mask;
}

void SetOrToggleVoiceEntryBits(s32 dictIndex, s32 bits, BOOL isSet) {
    if (isSet == TRUE) {
        gVoiceEntryMasks[dictIndex] |= bits;
    } else {
        gVoiceEntryMasks[dictIndex] ^= bits;
    }
}

void SetVoiceDictionaryActive(s32 dictIndex, BOOL isActive) {
    if (isActive) {
        gActiveVoiceMask |= (1 << dictIndex);
        return;
    }
    gActiveVoiceMask &= (0xffff ^ (1 << dictIndex));
}

s32 TakeVoiceResult(s32 dictIndex) {
    s32 ready;
    struct VoiceResult *result;
    s32 best;
    s32 bit;
    s32 count;

    ready = gVoiceResultMask;
    result = &gReadyVoiceResults[dictIndex];
    best = -1;
    if (ready == 0) {
        return best;
    }
    bit = 1 << dictIndex;
    if ((ready & bit) != 0) {
        count = result->mMatchCount;
        best = count != 0 ? result->mMatches[0].mEntryIndex : result->mError;
        result->mMatchCount = 0;
        result->mError = VOICE_ERROR_NO_MATCH;
    }
    gVoiceResultMask ^= bit;
    return best;
}

BOOL IsStrongVoiceMatch(u32 dogIndex, s32 entryIndex) {
    BOOL isStrong;
    struct VoiceDictionary *dictionary;
    struct VoiceEntry *entry;

    isStrong = FALSE;
    if (dogIndex > 2) {
        dogIndex = 0;
    }
    dictionary = gVoiceDictionaryRefs[dogIndex];
    entry = &dictionary->mEntries[entryIndex];
    if (dictionary->mResult.mError != VOICE_ERROR_AMBIGUOUS) {
        isStrong = entry->mScore > 0x6c00;
    }
    return isStrong;
}

static inline void ComputeShortFft_inline(s32 size) {
    s32 top;
    s32 bottom;
    s32 topValue;
    s32 bottomReal;
    s32 span;
    s32 twiddle;
    s32 nextSpan;
    s32 twiddleStep;
    s32 group;
    s32 angle;
    s32 cosine;
    s32 sine;
    s32 bottomImag;
    s32 realTerm;
    s32 imagTerm;
    s32 swapIndex;
    s32 value;
    s32 other;

    for (group = 0; group < size; group++) {
        swapIndex = gShortBitReversal[group];
        if (group < swapIndex) {
            value = gFftReal[group];
            other = gFftReal[swapIndex];
            gFftReal[group] = other;
            gFftReal[swapIndex] = value;
        }
    }
    for (span = 1; span < size; span = nextSpan) {
        nextSpan = span << 1;
        twiddle = 0;
        twiddleStep = size / nextSpan;
        for (group = 0; group < span; group++) {
            angle = twiddle * (0x10000 / size);
            cosine = COS_OF_ANGLE(angle);
            sine = SIN_OF_ANGLE(angle);
            for (top = group; top < size; top += nextSpan) {
                bottom = top + span;
                topValue = gFftReal[top];
                bottomReal = gFftReal[bottom];
                bottomImag = gFftImag[bottom];
                realTerm = MUL_FIXED12_ROUNDED(sine, bottomImag) + MUL_FIXED12_ROUNDED(cosine, bottomReal);
                gFftReal[bottom] = topValue - realTerm;
                gFftReal[top] += realTerm;
                imagTerm = MUL_FIXED12_ROUNDED(cosine, bottomImag) - MUL_FIXED12_ROUNDED(sine, bottomReal);
                topValue = gFftImag[top];
                gFftImag[bottom] = topValue - imagTerm;
                gFftImag[top] += imagTerm;
            }
            twiddle += twiddleStep;
        }
    }
}

void ComputeShortSpectrum(s16 *samples) {
    s32 i;
    s32 magnitude;
    s32 bestMagnitude;
    s32 bestBin;
    s32 sourceBin;
    vu32 zero;

    for (i = 0; i < 32; i++) {
        gFftReal[i] = TO_FIXED12(samples[i] >> 8);
    }
    zero = 0;
    MIi_CpuClear32(zero, gFftImag, 0x80);
    ComputeShortFft_inline(32);
    for (i = 0; i < 15; i++) {
        gFftReal[i] /= 32;
        gFftImag[i] /= 32;
    }
    bestMagnitude = 0;
    bestBin = 1;
    gVoiceMagnitudes[0] = bestMagnitude;
    for (i = 1; i < 15; i++) {
        gVoiceMagnitudes[i] = FROM_FIXED12(
            FX_Sqrt(MulFixedRounded_inline(gFftReal[i], gFftReal[i]) + MulFixedRounded_inline(gFftImag[i], gFftImag[i]))
            << 3);
        if (i > 1 && gVoiceMagnitudes[i] > 5) {
            magnitude = gVoiceMagnitudes[i];
            if ((i - bestBin < 0 && bestMagnitude < magnitude) ||
                (i % bestBin > (i / bestBin) * 2 && bestBin - i % bestBin > (i / bestBin) * 2 &&
                 bestMagnitude * 3 / 2 < magnitude) ||
                bestMagnitude * 16 < magnitude) {
                bestMagnitude = magnitude;
                bestBin = i;
            }
        }
    }
    for (i = 0, sourceBin = 0; i < 14; i++) {
        magnitude = 0;
        magnitude += gVoiceMagnitudes[sourceBin++];
        gVoiceSpectrum.mBins[i] = magnitude;
    }
    for (i = 14; i < 16; i++) {
        gVoiceSpectrum.mBins[i] = gVoiceSpectrum.mBins[13];
    }
}

u32 gLessonVoiceMask = 1;
s32 gVoiceResultMask = 1;
s32 gVoiceStatus = -1;
s32 gActiveVoiceMask = 1;
s32 gLowSumNumerators[2] = {1, 3};
u32 gLowSumDenominators[2] = {1, 5};
u32 gBin1Divisors[2] = {3, 2};
u32 gBin2Divisors[2] = {6, 5};

s16 gCapturePeakFloor;
s16 *gRecordSamples;
BOOL gVoicePaused;
s32 gRecordedSampleCount;

BOOL DetectVoiceSound(s16 *samples, s32 *level, s32 noiseLevel) {
    s32 lowSum;
    s32 middleSum;
    s32 bin;
    s32 magnitude;
    BOOL isLoud;
    u32 total;
    u32 bin13;
    enum VoiceShape { VOICE_SHAPE_NONE } isShaped;
    s32 gainMode;
    u32 lowBins;
    u32 threshold;

    lowSum = 0;
    middleSum = lowSum;
    gVoiceBandStats.mLowSum = lowSum;
    gVoiceBandStats.mHighSum = lowSum;
    gVoiceBandStats.mLowMax = lowSum;
    gVoiceBandStats.mHighMax = lowSum;
    gVoiceBandStats.mTotalSum = lowSum;
    gVoiceBandStats.mMidSum = lowSum;
    gVoiceBandStats.mTopMax = lowSum;
    ComputeShortSpectrum(samples);
    for (bin = 1; bin < 0x10; bin++) {
        magnitude = gVoiceSpectrum.mBins[bin];
        gVoiceBandStats.mTotalSum += magnitude;
        if (bin < 3) {
            lowSum += magnitude;
        } else if (bin < 8) {
            middleSum += magnitude;
        }
        if (bin < 4) {
            gVoiceBandStats.mLowSum += magnitude;
            if (gVoiceBandStats.mLowMax < magnitude) {
                gVoiceBandStats.mLowMax = magnitude;
            }
        } else if (bin > 7) {
            if (bin < 0xc) {
                gVoiceBandStats.mHighSum += magnitude;
            }
            if (gVoiceBandStats.mHighMax < magnitude) {
                gVoiceBandStats.mHighMax = magnitude;
            }
        }
        if (bin >= 4 && bin <= 0xb) {
            gVoiceBandStats.mMidSum += magnitude;
        } else if (bin > 0xb && gVoiceBandStats.mTopMax < magnitude) {
            gVoiceBandStats.mTopMax = magnitude;
        }
    }
    isLoud = FALSE;
    *level = gVoiceBandStats.mTotalSum;
    total = gVoiceBandStats.mTotalSum;
    bin13 = gVoiceSpectrum.mBin13;
    isShaped = 0;
    if (bin13 >= total / 10 && gVoiceSpectrum.mBin1 <= total / 20) {
        isShaped = 1;
    }
    if (isShaped != 0 && total >= (u32) (noiseLevel * 0xb) / 10) {
        isLoud = TRUE;
    }
    gainMode = gUseMaxMicGain;
    lowBins = gVoiceBandStats.mLowSum;
    if (!(((lowBins < noiseLevel * gLowSumNumerators[gainMode] / gLowSumDenominators[gainMode] &&
            total < (u32) (noiseLevel * 0xb) / 10) ||
           ((gVoiceBandStats.mLowMax << 1) / 3 <= gVoiceBandStats.mHighMax &&
            (s32) (lowBins << 1) / 3 <= gVoiceBandStats.mHighSum &&
            gVoiceSpectrum.mBin15 + (bin13 + gVoiceSpectrum.mBin14) <= (total << 2) / 10)) &&
          !isLoud)) {
        threshold = noiseLevel * 3;
        if (total >= threshold || middleSum * 0xa / 22 < lowSum || isLoud) {
            if ((gStrictDetectTimer == 0 || threshold <= total) &&
                (total >= threshold || gVoiceSpectrum.mBin1 < total / gBin1Divisors[gainMode] ||
                 gVoiceSpectrum.mBin2 > total / gBin2Divisors[gainMode])) {
                return TRUE;
            }
        } else {
            gStrictDetectTimer = 3;
        }
    }
    if (gStrictDetectTimer != 0) {
        gStrictDetectTimer--;
    }
    return FALSE;
}

void AddVoiceEntryFromInput(s32 dogIndex, s32 entryIndex) {
    CopyInputToVoiceEntry(&gVoiceDictionaries[dogIndex], entryIndex);
    gVoiceDictionaryRefs[dogIndex]->mEntries[entryIndex].mEnabled = TRUE;
    gVoiceDictionaryRefs[dogIndex]->mEntries[entryIndex].mRecorded = TRUE;
}

s32 AttachVoicePatterns(s32 dogIndex, struct VoicePattern *patterns) {
    s32 index;
    s32 invalidMask;
    struct VoicePattern *pattern;

    invalidMask = 0;
    index = 0;
    pattern = patterns;
    for (; index < 0x14; pattern++, index++) {
        if (patterns != NULL) {
            if (pattern->mSampleCount == 0 || pattern->mVersion != 0x100) {
                invalidMask |= 1 << index;
            }
            gVoiceDictionaryRefs[dogIndex]->mEntries[index].mPattern = pattern;
            if (gVoiceDictionaryRefs[dogIndex]->mEntries[index].mPattern->mSampleCount != 0) {
                gVoiceDictionaryRefs[dogIndex]->mEntries[index].mEnabled = FALSE;
                gVoiceDictionaryRefs[dogIndex]->mEntries[index].mRecorded = TRUE;
            }
        } else {
            gVoiceDictionaryRefs[dogIndex]->mEntries[index].mEnabled = FALSE;
            gVoiceDictionaryRefs[dogIndex]->mEntries[index].mRecorded = FALSE;
        }
    }
    return invalidMask;
}

s32 FinishVoicePatternRecording(s32 entryIndex) {
    s16 *endPos;
    s16 *startPos;
    s32 peak;

    if (gVoiceSampling == TRUE) {
        gVoiceSampling = FALSE;
        StopMicSampling();
        endPos = gVoiceEndPos;
        startPos = gRecordSamples;
        peak = gRecordPeak;
        gRecordPos = endPos;
        gRecordedSampleCount = endPos - startPos;
        return StoreVoiceEntry(gVoiceDictionaries, entryIndex, startPos, endPos - startPos, peak);
    }
    return 0;
}

BOOL EraseFirstDogVoiceEntry(s32 entryIndex) {
    return EraseVoiceEntry(gVoiceDictionaries, entryIndex);
}
