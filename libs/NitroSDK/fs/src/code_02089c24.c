#include "code_02006fd8.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "main/code_020920d4.h"
#include "code_02065508.h"
#include "data_0213cf48.h"
#include "code_02073034.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_020985d0.h"
#include "sound_heap_allocation_and_levels.h"
#include "code_02094d9c.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "data_0212941c.h"
#include "main/data_0212c9dc.h"
#include "registers.h"
#include "main/code_02097cdc.h"
#include "main/data_021294e4.h"
#include "main/code_020dc7dc.h"

struct WaveData *gVoiceWave;
struct ItemSoundWork gItemSoundWork;

BOOL StartRecordSound(s32 kind, s32 position, s32 volume) {
    const struct ItemSoundKind *soundKind;
    struct MusicWork *work;
    struct WaveData *wave;
    s16 i;
    NNSSndSeqPlayer **noiseHandle;

    soundKind = gItemSoundKinds[kind];
    work = &gMusic;
    if (position < 0) {
        position = 0;
    } else if (position > 0x7f) {
        position = 0x7f;
    }
    for (i = 0; i < 3; i++) {
        (&work->mLastSeqVariables)[i] = -1;
    }
    if (soundKind != NULL && soundKind->mSeqArcNo == ITEM_SEQ_ARC_RECORD) {
        work->mRecordStartPos = position;
        work->mRecordPlayPos = (position * soundKind->mRecordLength << 8) / 0x7f;
        PlaySound(SOUND_ARC_RECORD, 4);
        if (kind == 0x64) {
            wave = gVoiceWave;
            MI_CpuFill8(wave, 0, 0x9c4c);
            PrepareVoicePlayback(wave, gVoice, 0x5d, 0, position);
        } else {
            noiseHandle = &gMusic.mRecordNoiseHandle;
            NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 6);
            NNS_SndPlayerMoveVolume(noiseHandle, 0x7f, 0);
            NNS_SndPlayerMoveVolume(noiseHandle, 0x5f, 0x12c);
        }
        NNS_SndArcPlayerStartSeq(&work->mMusicHandle, soundKind->mSeqNo);
        NNS_SndPlayerWriteVariable(&work->mMusicHandle, 0xf, work->mRecordStartPos);
        NNS_SndPlayerMoveVolume(&work->mMusicHandle, volume, 0);
        SetTrackVolume_inline(&work->mMusicHandle, MUSIC_TRACK_ALL, 0x7f);
        work->mIsRecordPlaying = TRUE;
        work->mMusicVolume = volume;
    }
    return TRUE;
}

void StartVoiceRecordSound(s32 position) {
    s32 scaled;

    scaled = (s16) position * (s16) 0x12c;
    gMusic.mRecordStartPos = position;
    gMusic.mRecordPlayPos = (scaled << 8) / 0x7f;
    NNS_SndArcPlayerStartSeq(&gMusic.mMusicHandle, 0x40);
    NNS_SndPlayerWriteVariable(&gMusic.mMusicHandle, 0xf, gMusic.mRecordStartPos);
    gMusic.mIsRecordPlaying = TRUE;
}

void StopRecordSoundNow(void) {
    StopRecordSound(0);
}

BOOL StopRecordSound(s32 fadeFrames) {
    struct MusicWork *work;
    struct NNSSndSeqPlayer **noiseHandle;

    work = &gMusic;
    noiseHandle = &gMusic.mRecordNoiseHandle;
    if (work->mIsRecordPlaying) {
        work->mIsRecordPlaying = FALSE;
        work->mRecordSeqPos = -1;
        work->mRecordPlayPos = -1;
        work->mSilentFrames = 0;
        work->mIsEndNoiseOn = FALSE;
        if (*noiseHandle != NULL) {
            NNS_SndPlayerStopSeq(noiseHandle, fadeFrames);
        }
        if (work->mMusicHandle != NULL) {
            NNS_SndPlayerStopSeq(&work->mMusicHandle, fadeFrames);
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateRecordSound(void) {
    s32 kind;
    struct MusicWork *work;
    struct NNSSndSeqPlayer **noiseHandle;
    const struct ItemSoundKind *soundKind;
    s32 speed;
    s16 *pitchTable;
    s32 beat;
    s32 lengthPos;
    s32 step;
    struct MusicWork *beatWork;
    s16 beatVar;

    kind = gItemSoundWork.mRecordKind;
    soundKind = NULL;
    work = &gMusic;
    noiseHandle = &gMusic.mRecordNoiseHandle;
    if (kind != ITEM_KIND_NONE) {
        soundKind = gItemSoundKinds[kind];
    }
    if (soundKind != NULL && soundKind->mSeqArcNo == ITEM_SEQ_ARC_RECORD) {
        if (work->mMusicHandle != NULL) {
            if (work->mIsRecordPlaying) {
                beatVar = -1;
                speed = work->mSpeedOffset + 0x100;
                pitchTable = gMusic.mPitchCentTable;
                NNS_SndPlayerSetTempoRatio(&work->mMusicHandle, speed);
                NNS_SndPlayerSetTrackPitch(&work->mMusicHandle, 0xffff, pitchTable[work->mSpeedOffset + 0x64]);
                if (!work->mIsScratching) {
                    NNS_SndPlayerSetTrackPitch(noiseHandle, 0xffff, work->mSpeedOffset << 1);
                }
                NNS_SndPlayerReadVariable(&work->mMusicHandle, 3, &beatVar);
                beat = beatVar;
                if (beat > 0 && beat != work->mRecordSeqPos) {
                    lengthPos = beat * soundKind->mRecordLength;
                    work->mRecordPlayPos = (lengthPos << 8) / 0x7f;
                    work->mRecordSeqPos = beat;
                    if (soundKind->mSeqNo == 0x16 && beatVar == 0x3b) {
                        RequestRecordDogAction();
                    }
                } else {
                    step = speed << 8;
                    work->mRecordPlayPos += step / 0x100;
                }
                beatWork = &gMusic;
                if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_ACTION_6) {
                    UpdateMusicDogNotes();
                } else {
                    ReactDogsToMusicCue(&beatWork->mMusicHandle, &beatWork->mLastSeqVariables);
                }
            }
            if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
                UpdateVoiceRecording();
            }
        } else if (work->mSilentFrames == 0 && work->mIsRecordPlaying) {
            NNS_SndPlayerStopSeq(noiseHandle, 0x3c);
            work->mRecordPlayPos = -1;
            work->mIsScratching = FALSE;
        }
    }
    if (work->mIsEndNoiseOn) {
        if (!work->mIsEndNoiseRequested) {
            NNS_SndPlayerStopSeq(noiseHandle, 0);
            work->mIsEndNoiseOn = FALSE;
        }
        if (*noiseHandle != NULL) {
            NNS_SndPlayerSetTrackPitch(noiseHandle, 0xffff, work->mSpeedOffset << 1);
        }
        work->mIsEndNoiseRequested = FALSE;
    } else if (work->mMusicHandle == NULL && work->mIsRecordPlaying &&
               (u32) (work->mSilentFrames = work->mSilentFrames + 1) > 0x1e) {
        RestartRecordSound();
        work->mSilentFrames = 0;
    }
    if (!work->mIsScratching) {
        return;
    }
    if (*noiseHandle == NULL || !work->mIsScratchRequested) {
        NNS_SndPlayerStopSeq(noiseHandle, 0);
        work->mIsScratching = FALSE;
    }
    work->mIsScratchRequested = FALSE;
}

void SetRecordModulation(s32 penDelta) {
    struct MusicWork *work;
    s32 speed;
    s32 depth;

    work = &gMusic;
    speed = penDelta;
    if (!work->mIsRecordPlaying) {
        return;
    }
    if (speed >= 0) {
        depth = speed * 7;
    } else {
        speed = -speed;
        depth = speed * 7;
    }
    if (speed > 0x1e) {
        speed = 0xff;
    }
    if (depth > 0xff) {
        depth = 0xff;
    }
    NNS_SndPlayerSetTrackModSpeed(&work->mMusicHandle, 0xffff, speed);
    SetSndTrackParam1a(&work->mMusicHandle, 0xffff, depth);
}

s32 GetRecordLength(s32 kind) {
    const struct ItemSoundKind *soundKind;

    soundKind = gItemSoundKinds[kind];
    return soundKind != NULL ? soundKind->mRecordLength : -1;
}

void PauseRecordSound(s32 pause) {
    struct MusicWork *work;
    NNSSndSeqPlayer **noiseHandle;

    work = &gMusic;
    if (work->mRecordSeqPos == 0x7f) {
        work->mPausedSeqPos = work->mRecordSeqPos;
        return;
    }
    if (work->mMusicHandle != NULL) {
        if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
            if (pause != 0) {
                work->mPausedSeqPos = work->mRecordSeqPos;
                StopRecordSound(0);
            }
        } else {
            NNS_SndPlayerPause(&work->mMusicHandle, pause);
        }
    } else if (pause == 0 && gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
        StartRecordSoundAt(0x64, work->mPausedSeqPos);
    }
    if (pause != 0) {
        NNS_SndPlayerStopSeq(&work->mRecordNoiseHandle, 0);
        return;
    }
    NNS_SndPlayerStopSeq(&work->mRecordNoiseHandle, 0);
    noiseHandle = &gMusic.mRecordNoiseHandle;
    NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 6);
    NNS_SndPlayerMoveVolume(noiseHandle, 0x7f, 0);
    NNS_SndPlayerMoveVolume(noiseHandle, 0x5f, 0x12c);
}

// Call each frame while the needle rests past the end of the record
void PlayRecordEndNoise(void) {
    struct MusicWork *work;
    struct NNSSndSeqPlayer **noiseHandle;

    work = &gMusic;
    noiseHandle = &gMusic.mRecordNoiseHandle;
    if (!work->mIsEndNoiseOn) {
        NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 7);
        work->mIsRecordPlaying = FALSE;
        work->mIsEndNoiseOn = TRUE;
        work->mIsScratching = FALSE;
        work->mSilentFrames = 0;
    }
    work->mIsEndNoiseRequested = TRUE;
}

// Plays the sound of a record turned by hand
void PlayRecordScratchSound(s32 delta, BOOL isOnRecord) {
    s32 speed;
    struct MusicWork *work;
    struct NNSSndSeqPlayer **noiseHandle;
    s32 maxSpeed;
    s32 baseVolume;
    s32 pitchShift;
    s32 volumeShift;
    s32 volume;

    speed = delta;
    work = &gMusic;
    noiseHandle = &gMusic.mRecordNoiseHandle;
    if (isOnRecord) {
        if (work->mMusicHandle != NULL) {
            NNS_SndPlayerStopSeq(&work->mMusicHandle, 0);
        }
        if (!work->mIsScratching) {
            NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 8);
            work->mIsScratching = TRUE;
        }
        maxSpeed = 0x2710;
        baseVolume = 0x28;
        pitchShift = 2;
        volumeShift = 6;
    } else {
        if (*noiseHandle == NULL) {
            if (speed > 0) {
                NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 0xa);
            } else if (speed < 0) {
                NNS_SndArcPlayerStartSeqArc(noiseHandle, 0x30, 0xb);
            }
        }
        maxSpeed = 0x2710;
        baseVolume = 0xa;
        pitchShift = 3;
        volumeShift = 6;
    }
    if (*noiseHandle != NULL) {
        if (speed < 0) {
            speed = -speed;
        }
        if (speed > maxSpeed) {
            speed = maxSpeed;
        }
        NNS_SndPlayerSetTrackPitch(noiseHandle, 0xffff, speed >> pitchShift);
        volume = baseVolume + (speed >> volumeShift);
        if (volume > 0x7f) {
            volume = 0x7f;
        }
        NNS_SndPlayerMoveVolume(noiseHandle, volume, 0);
    }
    work->mIsScratchRequested = TRUE;
}

static inline void MixSetTrackVolume_inline(NNSSndSeqPlayer **handle, u32 trackMask, s32 volume) {
    struct MusicWork *work;
    s16 i;
    s32 fixedVolume;

    work = &gMusic;
    NNS_SndPlayerSetTrackVolume(handle, trackMask, volume);
    fixedVolume = TO_FIXED12(volume);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & trackMask) {
            work->mTrackVolumes[i] = fixedVolume;
        }
    }
}

// Fades between two sets of music tracks by one dog stat
void SetMusicTrackMix(s32 statValue) {
    s32 lowVolume;
    struct MusicWork *work;
    s32 highVolume;

    lowVolume = 0x2328 - statValue >> 5;
    highVolume = statValue - 0x1388 >> 5;
    work = &gMusic;
    if (lowVolume > 0x7f) {
        lowVolume = 0x7f;
    } else if (lowVolume < 0) {
        lowVolume = 0;
    }
    if (highVolume > 0x7f) {
        highVolume = 0x7f;
    } else if (highVolume < 0) {
        highVolume = 0;
    }
    MixSetTrackVolume_inline(&work->mMusicHandle, 0x3ec, lowVolume);
    MixSetTrackVolume_inline(&work->mMusicHandle, 0x400, highVolume);
}

s32 ComputeSoundVolume(s32 kind, s32 soundIndex, s32 value) {
    const struct SoundScale *scale;
    s32 volume;
    enum SoundVolumeLevel { SOUND_VOLUME_SILENT } zero;

    zero = SOUND_VOLUME_SILENT;
    scale = &gItemSoundKinds[kind]->mScales[soundIndex];
    volume = zero;
    if (value > scale->mMinValue) {
        volume = scale->mVolumeBase + (value >> scale->mVolumeShift);
        if (volume > 0x7f) {
            return 0x7f;
        }
        if (volume < 0) {
            volume = zero;
        }
    }
    return volume;
}

static inline s32 ClampValue_inline(s32 value, s32 min, s32 max) {
    if (value > max) {
        return max;
    }
    if (value < min) {
        value = min;
    }
    return value;
}

s32 ComputeSoundPitch(s32 kind, s32 soundIndex, s32 value) {
    const struct SoundScale *scale;

    scale = &gItemSoundKinds[kind]->mScales[soundIndex];
    return ClampValue_inline(scale->mPitchBase + (value >> scale->mPitchShift), -0x8000, 0x7fff);
}

// Loops the held item sound for a few more frames while its value is over 30
void UpdateHeldSound(struct SoundEmitter *emitter) {
    struct ItemSoundWork *work;
    s32 slot;
    s32 value;

    work = &gItemSoundWork;
    if (!work->mIsHeldSoundOn) {
        return;
    }
    slot = PlayItemSoundLoop(emitter, 6);
    value = 0;
    if (slot != -1) {
        value = work->mHeldValue;
        if (value < 0) {
            value = -value;
        }
        emitter->mRequestValues[slot] = value;
        emitter->mRequestValueFlags |= (1 << slot);
    }
    if (value > 0x1e) {
        work->mHeldFrames++;
        if (work->mHeldFrames > 5) {
            work->mIsHeldSoundOn = FALSE;
            work->mHeldValue = 0;
            work->mHeldFrames = 0;
        }
    } else {
        work->mIsHeldSoundOn = FALSE;
        work->mHeldValue = 0;
        work->mHeldFrames = 0;
    }
}

struct ItemSoundWork *InitItemSound(void) {
    NNS_SndHandleInit(&gItemSoundWork.mPosPlayer);
    NNS_SndHandleInit(&gItemSoundWork.mVariablePosPlayer);
    gItemSoundWork.mRecordKind = ITEM_KIND_NONE;
    gItemSoundWork.mPianoInstrument = 0;
    gItemSoundWork.mSetupKind = -1;
    gItemSoundWork.mItemKind = -1;
    gItemSoundWork.mMicBuffer = NULL;
    gItemSoundWork.mPos.x = 0;
    gItemSoundWork.mPos.y = 0;
    gItemSoundWork.mPos.z = 0;
    gItemSoundWork.mIsHeldSoundOn = FALSE;
    gItemSoundWork.mHeldValue = 0;
    gItemSoundWork.mHeldFrames = 0;
    return &gItemSoundWork;
}

u8 gPitchCentPath[] = "/Audio/PitchCent.tbl";

static inline void ResetRecordState_inline(struct MusicWork *work) {
    work->mSpeedOffset = 0;
    work->mRecordPlayPos = -1;
}

BOOL SetupItemSound(struct SoundEmitter *emitter, s32 kind) {
    const struct ItemSoundKind *soundKind;
    struct ItemSoundWork *itemWork;
    struct MusicWork *work;
    s16 i;
    s32 recordSeqNo;
    void *heap;
    u32 tableSize;
    s16 *pitchTable;
    s32 recordCase;
    void *voiceBuffer1;
    void *voiceBuffer2;
    void *voiceBuffer3;
    void *voiceBuffer4;
    NNSSndSeqPlayer **handle;
    s32 seqNo;
    BOOL isWithoutVoice;
    u32 areaId;
    void *voiceBuffer5;
    s32 boxCase;
    s32 boxIndex;
    void *boxVoiceBuffer;
    s32 seqCase;
    s16 slot;
    void *subHeap;
    u32 offset;
    FSFile pitchFile;
    enum { PITCH_PATH_NONE } pitchPath;

    soundKind = gItemSoundKinds[kind];
    itemWork = &gItemSoundWork;
    emitter->mKind = kind;
    itemWork->mItemKind = kind;
    gSoundWork.mSeqHeapLevel = -1;
    if (soundKind != NULL) {
        work = &gMusic;
        if (kind != itemWork->mRecordKind) {
            for (i = 0; i < 3; i++) {
                emitter->mRequestValues[i] = 0;
                emitter->mPitches[i] = 0;
                emitter->mVolumes[i] = 0;
            }
            if (soundKind->mSeqArcNo == ITEM_SEQ_ARC_RECORD) {
                recordSeqNo = soundKind->mSeqNo;
                heap = gSoundWork.mHeap;
                pitchPath = (s32) gPitchCentPath;
                RestoreSoundHeapLevel(2);
                ResetRecordState_inline(&gMusic);
                gItemSoundWork.mRecordKind = kind;
                work->mPausedSeqPos = -1;
                InitFile(&pitchFile);
                if (FS_OpenFile(&pitchFile, (char *) pitchPath)) {
                    tableSize = pitchFile.mProp.w.mUnk_08 - pitchFile.mProp.w.mUnk_04;
                    pitchTable = NNS_SndHeapAlloc(heap, tableSize, NULL, NULL, 0);
                    FS_ReadFile(&pitchFile, pitchTable, tableSize);
                    FS_CloseFile(&pitchFile);
                    gMusic.mPitchCentTable = pitchTable;
                }
                NNS_SndArcLoadGroup(soundKind->mGroupNo, heap);
                if (recordSeqNo != 0xff) {
                    NNS_SndArcLoadSeq(soundKind->mSeqNo, heap);
                    recordCase = recordSeqNo - 0x3a;
                    switch (recordCase) {
                        case 5:
                            gVoiceWave = NNS_SndHeapAlloc(heap, 0x9c4c, NULL, NULL, 0);
                            ResetVoiceDecode();
                            break;
                        case 0:
                            voiceBuffer1 = NNS_SndHeapAlloc(heap, 0x13c40, NULL, NULL, 0);
                            SplitVoiceIntoKeys16Bit(voiceBuffer1, GetActiveVoice(), 0x21, 0, 0xa, FALSE);
                            break;
                        case 1:
                            voiceBuffer2 = NNS_SndHeapAlloc(heap, 0x13c40, NULL, NULL, 0);
                            SplitVoiceIntoKeys16Bit(voiceBuffer2, GetActiveVoice(), 0x22, 0, 0xa, FALSE);
                            break;
                        case 2:
                            voiceBuffer3 = NNS_SndHeapAlloc(heap, 0x13c40, NULL, NULL, 0);
                            SplitVoiceIntoKeys16Bit(voiceBuffer3, GetActiveVoice(), 0x23, 0, 0xa, FALSE);
                            break;
                        case 3:
                            voiceBuffer4 = NNS_SndHeapAlloc(heap, 0x13c40, NULL, NULL, 0);
                            SplitVoiceIntoKeys16Bit(voiceBuffer4, GetActiveVoice(), 0x24, 0, 0xa, FALSE);
                            break;
                    }
                }
                SaveSoundHeapLevel(3);
            } else {
                subHeap = gSoundWork.mSubHeap;
                if (kind == ITEM_KIND_ALIEN && !IsVoiceRecorded() && !gSoundWork.mUsePartnerVoice) {
                    soundKind = gItemSoundKinds[52];
                }
                seqNo = soundKind->mSeqNo;
                if (itemWork->mSetupKind == kind && itemWork->mPosPlayer != NULL) {
                    PlayJingle(seqNo);
                } else {
                    isWithoutVoice = FALSE;
                    areaId = gSoundWork.mAreaId;
                    if (areaId > FIELD_ID_GP_THEATER5 || (gKeepSoundAreaMask & (1 << areaId)) == 0) {
                        ResetSoundSubHeap();
                    }
                    if (soundKind->mGroupNo != 0xff) {
                        if (kind == ITEM_KIND_MBOX_E && !IsVoiceRecorded() && !gSoundWork.mUsePartnerVoice) {
                            NNS_SndArcLoadGroup(0x60, subHeap);
                            isWithoutVoice = TRUE;
                        } else {
                            NNS_SndArcLoadGroup(soundKind->mGroupNo, subHeap);
                        }
                    }
                    if (kind == ITEM_KIND_TOY_BIRD) {
                        itemWork->mMicBuffer = NNS_SndHeapAlloc(subHeap, SetMicWaveSeconds(5), NULL, NULL, 0);
                    } else {
                        itemWork->mMicBuffer = NULL;
                        if (soundKind->mSeqArcNo == ITEM_SEQ_ARC_MUSIC_BOX) {
                            MoveMusicVolumeEx(0x28, 0x3c);
                            boxCase = kind - 0x46;
                            switch (boxCase) {
                                case 0:
                                case 2:
                                default:
                                    boxIndex = 0;
                                    break;
                                case 1:
                                    boxIndex = 1;
                                    break;
                                case 4:
                                    boxIndex = 2;
                                    break;
                                case 3:
                                    if (isWithoutVoice) {
                                        boxIndex = 4;
                                    } else {
                                        boxIndex = 3;
                                        boxVoiceBuffer = NNS_SndHeapAlloc(subHeap, 0xa8c0, NULL, NULL, 0);
                                        SliceVoiceIntoKeys(boxVoiceBuffer, GetActiveVoice(), 0x49, 0, 0xc8);
                                    }
                                    break;
                            }
                            LoadMusicBoxFile(NNS_SndHeapAlloc(subHeap, GetMusicBoxFileSize(boxIndex), NULL, NULL, 0),
                                             boxIndex);
                        } else if (kind == ITEM_KIND_ALIEN && (IsVoiceRecorded() || gSoundWork.mUsePartnerVoice)) {
                            voiceBuffer5 = NNS_SndHeapAlloc(subHeap, 0xa000, NULL, NULL, 0);
                            SplitVoiceIntoKeys8Bit(voiceBuffer5, GetActiveVoice(), 0x92, 0, 0xa, 0);
                        }
                    }
                    if (seqNo != -1) {
                        seqCase = soundKind->mSeqNo;
                        switch (seqCase) {
                            case 8:
                            case 0x1a:
                            case 0x20:
                            case 0x21:
                            case 0x7e:
                                NNS_SndArcLoadSeq(seqNo, subHeap);
                                PlayJingle(0x7f);
                                break;
                            default:
                                if ((gKeepSoundAreaMask & (1 << areaId)) == 0) {
                                    PlayJingle(seqNo);
                                }
                                break;
                        }
                    }
                }
            }
        } else {
            MoveMusicVolumeEx(0x7f, 0x1e);
            work->mPausedSeqPos = -1;
        }
        emitter->mPlayerCount = 3;
        slot = 0;
        if (emitter->mPlayerCount > 0) {
            handle = emitter->mPlayers;
            do {
                NNS_SndHandleInit(handle);
                emitter->mSoundIndices[slot] = 0;
                emitter->mSeqArcNos[slot] = soundKind->mSeqArcNo;
                slot++;
                handle++;
            } while (slot < emitter->mPlayerCount);
        }
        emitter->mLoopFlags = 0;
        emitter->mRefreshFlags = 0;
        emitter->mStartFlags = 0;
        emitter->mReservedFlags = 0;
        emitter->mRequestValueFlags = 0;
        offset = kind - 0x3e;
        itemWork->mSetupKind = kind;
        if (offset <= 1) {
            gJingle.mCanPlayFieldEnterJingle = TRUE;
        }
        return TRUE;
    }
    return FALSE;
}

const s32 gKeepSoundAreaMask = 0x7fff00;

s32 PlayItemSound(struct SoundEmitter *emitter, s32 soundIndex) {
    s16 i;
    s32 slot;
    u16 slotBit;

    if (GetVoiceStatus() != -0xb && !IsKeepButtonSoundPlaying()) {
        for (i = 0; i < emitter->mPlayerCount; i++) {
            if (emitter->mPlayers[i] != NULL && soundIndex == emitter->mSoundIndices[i]) {
                return -1;
            }
        }
        slot = AllocEmitterPlayer(emitter);
        if (slot != -1) {
            emitter->mSoundIndices[slot] = soundIndex;
            slotBit = 1 << slot;
            emitter->mStartFlags |= slotBit;
            emitter->mRequestValues[slot] = 0;
            emitter->mRequestValueFlags &= ~slotBit;
        }
        if (emitter->mKind == ITEM_KIND_RECORD_WHITE && soundIndex == 0xe && IsVoiceRecorded()) {
            PlayItemSound(emitter, 0xf);
        }
        return slot;
    }
    return -1;
}

s32 PlayItemSoundValue(struct SoundEmitter *emitter, s32 soundIndex, s32 value) {
    s32 slot;

    slot = PlayItemSound(emitter, soundIndex);
    if (slot != -1) {
        emitter->mRequestValues[slot] = value;
        emitter->mRequestValueFlags |= (1 << slot);
    }
    if (gMusic.mItemMusicHandle == NULL && emitter->mKind == ITEM_KIND_WIND_UP_TOY && soundIndex == 0) {
        RequestItemMusic(0x7e);
    }
    return slot;
}

s32 PlayItemSoundAt(struct SoundEmitter *emitter, s32 soundIndex, Vec3 *pos) {
    if (GetVoiceStatus() == -0xb) {
        return -1;
    }
    return PlaySoundAt(emitter->mSeqArcNos[0], soundIndex, pos);
}

s32 PlayItemSoundValueAt(struct SoundEmitter *emitter, s32 soundIndex, s32 value, Vec3 *pos) {
    if (GetVoiceStatus() == -0xb) {
        return -1;
    }
    return StartSoundByValueAt(&gItemSoundWork.mPosPlayer, emitter->mSeqArcNos[0], soundIndex, value, pos);
}

s32 PlayItemSoundVariableAt(struct SoundEmitter *emitter, s16 variable, Vec3 *pos) {
    s32 result;
    void *handle;

    result = 0;
    if (GetVoiceStatus() != -0xb) {
        handle = &gItemSoundWork.mVariablePosPlayer;
        result = gSoundWork.mAreaId == FIELD_ID_ROOM9 ? StartSoundAt(handle, emitter->mSeqArcNos[0], 9, pos)
                                                      : StartSoundAt(handle, emitter->mSeqArcNos[0], 8, pos);
        NNS_SndPlayerWriteVariable(handle, 0, variable);
    }
    return result;
}

s32 PlayItemSoundLoopVariable(struct SoundEmitter *emitter, s16 variable, s32 value) {
    s32 slot;

    slot = -1;
    if (GetVoiceStatus() != -0xb && (slot = PlayItemSoundLoopValue(emitter, 7, value)) != -1) {
        NNS_SndPlayerWriteVariable(&emitter->mPlayers[slot], 0, variable);
    }
    return slot;
}

// The loop stops unless this is called again each frame
s32 PlayItemSoundLoop(struct SoundEmitter *emitter, s32 soundIndex) {
    void *dog;
    s32 singingDog;
    s16 dogIndex;
    s32 instrument;
    u16 slotBit;
    s16 i;
    s32 slot;
    s32 seqNo;

    seqNo = gItemSoundKinds[emitter->mKind]->mSeqNo;
    if (IsKeepButtonSoundPlaying()) {
        return -1;
    }
    for (i = 0; i < emitter->mPlayerCount; i++) {
        slotBit = 1 << i;
        if ((emitter->mLoopFlags & slotBit) != 0 && soundIndex == emitter->mSoundIndices[i] &&
            emitter->mPlayers[i] != NULL) {
            emitter->mRefreshFlags |= slotBit;
            return i;
        }
    }
    slot = AllocEmitterPlayer(emitter);
    if (slot != -1) {
        emitter->mSoundIndices[slot] = soundIndex;
        slotBit = 1 << slot;
        emitter->mLoopFlags |= slotBit;
        emitter->mRefreshFlags |= slotBit;
        emitter->mStartFlags |= slotBit;
        emitter->mRequestValues[slot] = 0;
        emitter->mRequestValueFlags &= ~slotBit;
        if (emitter->mSeqArcNos[slot] == 0x1f && (instrument = gItemSoundWork.mPianoInstrument) != 4 &&
            instrument != 5) {
            singingDog = GetSelectedDogIndex();
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL) {
                    if (singingDog == -1) {
                        RequestDogNoteEvent(dog, soundIndex);
                    } else if (IsDogInPatternTrickState(dog) && singingDog == dogIndex) {
                        RequestDogNoteEvent(dog, soundIndex);
                        RecordTuneNote(soundIndex, dogIndex);
                    }
                }
            }
        }
    }
    if (gMusic.mItemMusicHandle == NULL && (seqNo == 8 || seqNo == 0x1a || seqNo == 0x20)) {
        RequestItemMusic(seqNo);
    }
    return slot;
}

s32 PlayItemSoundLoopValue(struct SoundEmitter *emitter, s32 soundIndex, s32 value) {
    struct ItemSoundWork *itemWork;
    const struct ItemSoundKind *soundKind;
    s32 seqNo;
    s32 valueCopy;
    s32 seqArcNo;
    struct MusicWork *work;
    s32 slot;
    struct NNSSndSeqPlayer **musicHandle;

    slot = -1;
    soundKind = gItemSoundKinds[emitter->mKind];
    seqNo = soundKind->mSeqNo;
    valueCopy = value;
    seqArcNo = soundKind->mSeqArcNo;
    work = &gMusic;
    itemWork = &gItemSoundWork;
    if (seqNo != slot) {
        musicHandle = &gMusic.mItemMusicHandle;
        switch (seqNo) {
            case 0x21:
                if (valueCopy == 0) {
                    if (*musicHandle != NULL && work->mItemMusicVolume != 0x40) {
                        MoveItemMusicVolume(0x40, 0x3c);
                        SetItemMusicTempo(0xe6);
                    }
                    return -1;
                }
                if (*musicHandle == NULL) {
                    RequestItemMusic(0x21);
                } else if (work->mItemMusicVolume != 0x7f && valueCopy != 0) {
                    MoveItemMusicVolume(0x7f, 0x1e);
                    SetItemMusicTempo(0x100);
                }
                break;
            case 8:
            case 0x1a:
            case 0x20:
                if ((u32) (soundIndex - 4) <= 1) {
                    if (*musicHandle == NULL) {
                        RequestItemMusic(seqNo);
                    } else if (work->mItemMusicVolume != 0x7f && valueCopy != 0) {
                        MoveItemMusicVolume(0x7f, 0x1e);
                        SetItemMusicTempo(0x100);
                    }
                }
                break;
        }
    }
    if (seqArcNo == ITEM_SEQ_ARC_MUSIC_BOX) {
        TurnMusicBox(valueCopy);
    }
    if (seqArcNo == 0x19 && soundIndex == 6) {
        itemWork->mIsHeldSoundOn = TRUE;
        itemWork->mHeldValue = valueCopy;
        itemWork->mHeldFrames = 0;
    } else {
        slot = PlayItemSoundLoop(emitter, soundIndex);
    }
    if (slot == -1) {
        return -1;
    }
    if (valueCopy < 0) {
        valueCopy = -valueCopy;
    }
    emitter->mRequestValues[slot] = valueCopy;
    emitter->mRequestValueFlags |= (1 << slot);
    return slot;
}

BOOL StartItemMicRecording(struct SoundEmitter *emitter) {
    struct WaveData *buffer;

    buffer = gItemSoundWork.mMicBuffer;
    if (buffer == NULL) {
        return FALSE;
    }
    StopItemSound(emitter, emitter->mSeqArcNos[0], 7);
    StartMicWaveRecording(buffer);
    return TRUE;
}

BOOL PlayItemMicRecording(struct SoundEmitter *emitter) {
    struct WaveData *buffer;

    buffer = gItemSoundWork.mMicBuffer;
    if (buffer == NULL) {
        return FALSE;
    }
    StopMicWaveRecording();
    SetMicWaveInstrument(buffer, 0x5a, 0);
    PlayItemSound(emitter, 7);
    return TRUE;
}

u16 gItemTrackMask = 0xf;

static inline s32 ComputeSoundPitch_inline(s32 kind, s32 soundIndex, s32 value) {
    const struct SoundScale *scale;
    s32 pitch;

    scale = &(gItemSoundKinds[kind])->mScales[soundIndex];
    pitch = scale->mPitchBase + (value >> scale->mPitchShift);
    if (pitch > 0x7fff) {
        return 0x7fff;
    }
    if (pitch < -0x8000) {
        pitch = -0x8000;
    }
    return pitch;
}

static inline NNSSndSeqPlayer **ReplaceLoopSound_inline(struct SoundEmitter *emitter, s32 i, s32 soundIndex) {
    s32 value = emitter->mRequestValues[i];
    s32 slot = PlayItemSound(emitter, soundIndex);

    if (slot != -1) {
        emitter->mRequestValues[slot] = value;
        emitter->mRequestValueFlags |= 1 << slot;
    }
    return &emitter->mPlayers[i];
}

void UpdateItemSound(struct SoundEmitter *emitter, Vec3 *pos) {
    const struct ItemSoundKind *soundKind;
    s32 volume;
    s16 soundIndex;
    u32 distance;
    s16 seqArcNo;
    s32 nearDistance;
    s32 farDistance;
    BOOL hasDistance;
    u16 slotBit;
    s16 i;
    NNSSndSeqPlayer **handle;

    soundKind = gItemSoundKinds[emitter->mKind];
    if (pos != NULL) {
        gItemSoundWork.mPos = *pos;
    }
    if (soundKind != NULL && soundKind->mSeqArcNo != ITEM_SEQ_ARC_NONE) {
        nearDistance = gAreaSounds[gSoundWork.mAreaId].mNearDistance;
        farDistance = gAreaSounds[gSoundWork.mAreaId].mFarDistance;
        hasDistance = FALSE;
        UpdateHeldSound(emitter);
        for (i = 0; i < emitter->mPlayerCount; i++) {
            seqArcNo = emitter->mSeqArcNos[i];
            soundIndex = emitter->mSoundIndices[i];
            handle = &emitter->mPlayers[i];
            slotBit = 1 << i;
            if (emitter->mLoopFlags != 0 && (emitter->mLoopFlags & slotBit) != 0 &&
                (emitter->mRefreshFlags & slotBit) == 0) {
                NNS_SndPlayerStopSeq(handle, 0);
                emitter->mLoopFlags &= ~slotBit;
                emitter->mRequestValueFlags &= ~slotBit;
                if (emitter->mKind >= ITEM_KIND_CAR && emitter->mKind <= ITEM_KIND_CAR_PEACH) {
                    if (soundIndex == 4) {
                        handle = ReplaceLoopSound_inline(emitter, i, 6);
                    } else if (soundIndex == 5) {
                        handle = ReplaceLoopSound_inline(emitter, i, 7);
                    }
                    if (gMusic.mItemMusicVolume != 0xf0) {
                        MoveItemMusicVolume(0x50, 0x3c);
                        SetItemMusicTempo(0xf0);
                    }
                }
            }
            if (emitter->mStartFlags & slotBit) {
                if (!hasDistance) {
                    if (pos == NULL) {
                        distance = 0;
                    } else {
                        distance = ComputeSoundDistance(pos);
                    }
                    hasDistance = TRUE;
                }
                if (distance < farDistance) {
                    if (seqArcNo == 0x1f) {
                        NNS_SndArcPlayerStartSeqArc(handle, gItemSoundWork.mPianoInstrument + 0x1f, 0);
                        NNS_SndPlayerWriteVariable(handle, 4, soundIndex);
                    } else {
                        if (soundIndex == 0 || soundIndex == 3) {
                            StopItemSound(emitter, emitter->mSeqArcNos[0], 4);
                        }
                        NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, soundIndex);
                    }
                    if (emitter->mRequestValueFlags & slotBit) {
                        emitter->mVolumes[i] =
                            ComputeSoundVolume(emitter->mKind, emitter->mSoundIndices[i], emitter->mRequestValues[i]);
                        emitter->mPitches[i] = ComputeSoundPitch_inline(emitter->mKind, emitter->mSoundIndices[i],
                                                                        emitter->mRequestValues[i]);
                    }
                }
                emitter->mStartFlags ^= slotBit;
            }
            if (*handle != NULL) {
                if (!hasDistance) {
                    if (pos == NULL) {
                        distance = 0;
                    } else {
                        distance = ComputeSoundDistance(pos);
                    }
                    hasDistance = TRUE;
                }
                if (distance <= nearDistance) {
                    if (emitter->mRequestValueFlags & slotBit) {
                        if (emitter->mLoopFlags != 0 && (emitter->mLoopFlags & slotBit) != 0 &&
                            (emitter->mRefreshFlags & slotBit) != 0) {
                            volume = ComputeSoundVolume(emitter->mKind, emitter->mSoundIndices[i],
                                                        emitter->mRequestValues[i]);
                        } else {
                            volume = emitter->mVolumes[i];
                        }
                    } else {
                        volume = 0x7f;
                    }
                } else if (distance < farDistance) {
                    if (emitter->mRequestValueFlags & slotBit) {
                        s32 baseVolume;
                        if (emitter->mLoopFlags != 0 && (emitter->mLoopFlags & slotBit) != 0 &&
                            (emitter->mRefreshFlags & slotBit) != 0) {
                            baseVolume = ComputeSoundVolume(emitter->mKind, emitter->mSoundIndices[i],
                                                            emitter->mRequestValues[i]);
                        } else {
                            baseVolume = emitter->mVolumes[i];
                        }
                        volume = baseVolume * (s32) (farDistance - distance) / (farDistance - nearDistance);
                    } else {
                        volume = (s32) (farDistance - distance) * 0x7f / (farDistance - nearDistance);
                    }
                } else {
                    volume = 0;
                    NNS_SndPlayerStopSeq(handle, volume);
                    if (emitter->mLoopFlags & slotBit) {
                        emitter->mLoopFlags ^= slotBit;
                    }
                }
                NNS_SndPlayerSetVolume(handle, volume);
                if (pos != NULL) {
                    NNS_SndPlayerSetTrackPan(handle, gItemTrackMask, ComputeSoundPan(pos));
                }
                if (emitter->mRequestValueFlags & slotBit) {
                    s32 pitch;
                    if (emitter->mLoopFlags != 0 && (emitter->mLoopFlags & slotBit) != 0 &&
                        (emitter->mRefreshFlags & slotBit) != 0) {
                        pitch = ComputeSoundPitch_inline(emitter->mKind, emitter->mSoundIndices[i],
                                                         emitter->mRequestValues[i]);
                    } else {
                        pitch = emitter->mPitches[i];
                    }
                    NNS_SndPlayerSetTrackPitch(handle, gItemTrackMask, pitch);
                }
            }
            if ((emitter->mReservedFlags & slotBit) && *handle == NULL) {
                emitter->mReservedFlags ^= slotBit;
            }
        }
        emitter->mRefreshFlags = 0;
    }
    if (emitter->mKind == ITEM_KIND_PIANO) {
        UpdateTuneRecording();
    }
    UpdateItemMusic(pos);
    UpdateMusicBox();
    if (gItemSoundWork.mMicBuffer == NULL) {
        return;
    }
    UpdateMicWaveRecording();
}

const u8 gDogSoundSets[36] = {0x1d, 1,   0x1e, 2,   0x1f, 3,   0x20, 4,    0x21, 5,    0x22, 6,
                              0x23, 7,   0x24, 8,   0x25, 9,   0x26, 0xa,  0x27, 0xb,  0x28, 0xc,
                              0x29, 0xd, 0x2a, 0xe, 0x2b, 0xf, 0x2c, 0x10, 0x2d, 0x11, 0,    0};
const struct DogVoiceRow gDogBreedVoices[25] = {
    {{0, 2, 0xa, 7}},    {{5, 2, 1, 0xc}},    {{3, 0x10, 0xf, 0xb}}, {{6, 8, 9, 4}},      {{0xa, 2, 8, 0xb}},
    {{8, 0xf, 0x10, 0}}, {{9, 1, 0xd, 7}},    {{9, 6, 0xa, 4}},      {{2, 3, 0xa, 0x10}}, {{4, 5, 0xc, 0}},
    {{5, 0xb, 3, 0xd}},  {{0xf, 0x10, 7, 0}}, {{0xc, 1, 0xf, 3}},    {{5, 6, 7, 9}},      {{2, 9, 0xf, 6}},
    {{0, 1, 2, 3}},      {{0, 1, 2, 3}},      {{0x10, 8, 9, 4}},     {{0, 1, 0xa, 0xb}},  {{0, 5, 0xc, 6}},
    {{4, 8, 0xb, 0xd}},  {{1, 5, 0xc, 6}},    {{0, 1, 2, 3}},        {{0, 1, 2, 3}},      {{0, 1, 2, 3}}};

void ReleaseItemSound(struct SoundEmitter *emitter) {
    s16 i;
    struct ItemSoundWork *const work = &gItemSoundWork;
    u16 slotBit;
    NNSSndSeqPlayer **handle;
    for (i = 0; i < emitter->mPlayerCount; i++) {
        handle = &emitter->mPlayers[i];
        slotBit = 1 << i;
        if (handle != NULL) {
            NNS_SndPlayerStopSeq(handle, 0);
            emitter->mRefreshFlags &= ~slotBit;
            emitter->mLoopFlags &= ~slotBit;
            emitter->mRequestValueFlags &= ~slotBit;
        }
    }
    StopItemMusic(0);
    CloseMusicBox();
    if (gSoundWork.mIsRecordingVoice) {
        StopVoiceRecording();
    } else if (!gMusic.mIsRecordPlaying) {
        gItemSoundWork.mRecordKind = ITEM_KIND_NONE;
    } else {
        MoveMusicVolumeEx(0x41, 0x5a);
    }
    work->mMicBuffer = NULL;
    work->mIsHeldSoundOn = FALSE;
    work->mHeldValue = 0;
    work->mHeldFrames = 0;
    gItemSoundWork.mItemKind = -1;
    DiscardTune(-1);
    ReleaseEmitterPlayers((struct DogSoundEmitter *) emitter);
}

void SetPianoInstrument(s32 instrument) {
    struct DogObject *dog;
    s16 dogIndex;
    s16 i;
    struct VoiceSplitBuffer *voiceBuffer;
    s32 groupNo;
    NNSSndHeap *subHeap;
    s32 set;

    set = instrument;
    subHeap = gSoundWork.mSubHeap;
    if (set == 4 && !IsVoiceRecorded() && !gSoundWork.mUsePartnerVoice) {
        set = 5;
    }
    groupNo = gPianoGroupNos[set];
    gItemSoundWork.mPianoInstrument = set;
    ResetSoundSubHeap();
    NNS_SndArcLoadGroup(groupNo, subHeap);
    if (groupNo == 0x65) {
        voiceBuffer = NNS_SndHeapAlloc(gSoundWork.mSubHeap, 0x13950, NULL, NULL, 0);
        SplitVoiceIntoKeys16Bit(voiceBuffer, GetActiveVoice(), 0x4e, 0, 0xd, TRUE);
        SetVoiceInstrument(GetActiveVoice(), 0x4e, 1);
    }
    for (i = 0; i < 6; i++) {
        StopSound(i + 0x1f, 1, 0);
    }
    PlaySound(set + 0x1f, 1);
    StopTuneRecording();
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && !IsDogInCondition5(dog) && !IsDogInPatternTrickState(dog)) {
            RequestDogSoundReaction(dog);
        }
    }
}

void SetDogSoundAnim(struct DogSoundEmitter *emitter, s32 track, s32 animId, s32 isReversed) {
    emitter->mAnimDataIds[track] = animId;
    emitter->mPrevAnimFrames[track] = -0x80000001;
    emitter->mIsReversed[track] = isReversed;
}

// Plays the sound events of one animation track, a different track each frame
void UpdateDogAnimSound(struct DogSoundEmitter *emitter, Vec3 *pos, s32 *animFrames, s32 volumeIndex) {
    s32 track;
    const struct AnimSoundTrack *soundTrack;
    s32 prevFrame;
    s32 eventIndex;
    s32 lastIndex;

    track = gSoundWork.mAnimTrackIndex;
    emitter->mVolumeIndex = volumeIndex;
    {
        const struct DogAnimData *animData = &gDogAnimData[(u16) emitter->mAnimDataIds[track]];

        soundTrack = animData->mSoundTracks[track];
    }
    if (soundTrack != NULL) {
        prevFrame = emitter->mPrevAnimFrames[track];
        if (prevFrame == -0x80000001) {
            if (!emitter->mIsReversed[track]) {
                eventIndex = 0;
                if (animFrames[track] > soundTrack->mEvents[0].mEventFrameIndex) {
                    lastIndex = soundTrack->mCount - 1;
                    do {
                        eventIndex++;
                    } while (eventIndex <= lastIndex &&
                             animFrames[track] > soundTrack->mEvents[eventIndex].mEventFrameIndex);
                }
            } else {
                eventIndex = soundTrack->mCount - 1;
                if (animFrames[track] < soundTrack->mEvents[eventIndex].mEventFrameIndex) {
                    do {
                        eventIndex--;
                    } while (eventIndex >= 0 && animFrames[track] < soundTrack->mEvents[eventIndex].mEventFrameIndex);
                }
            }
        } else {
            eventIndex = emitter->mSoundEventIndices[track];
            if (!emitter->mIsReversed[track]) {
                if (animFrames[track] < prevFrame && eventIndex != 0) {
                    while (eventIndex < soundTrack->mCount) {
                        PlayDogSound(emitter, soundTrack->mEvents[eventIndex].mSoundIndex);
                        eventIndex++;
                    }
                    eventIndex = 0;
                }
                if (eventIndex < soundTrack->mCount) {
                    if (animFrames[track] > soundTrack->mEvents[eventIndex].mEventFrameIndex) {
                        do {
                            PlayDogSound(emitter, soundTrack->mEvents[eventIndex].mSoundIndex);
                            eventIndex++;
                        } while (eventIndex <= soundTrack->mCount - 1 &&
                                 animFrames[track] > soundTrack->mEvents[eventIndex].mEventFrameIndex);
                    }
                }
            } else {
                if (animFrames[track] > prevFrame && eventIndex != soundTrack->mCount - 1) {
                    while (eventIndex >= 0) {
                        PlayDogSound(emitter, soundTrack->mEvents[eventIndex].mSoundIndex);
                        eventIndex--;
                    }
                    eventIndex = soundTrack->mCount - 1;
                }
                if (eventIndex >= 0) {
                    if (animFrames[track] < soundTrack->mEvents[eventIndex].mEventFrameIndex) {
                        do {
                            PlayDogSound(emitter, soundTrack->mEvents[eventIndex].mSoundIndex);
                            eventIndex--;
                        } while (eventIndex >= 0 &&
                                 animFrames[track] < soundTrack->mEvents[eventIndex].mEventFrameIndex);
                    }
                }
            }
        }
        emitter->mSoundEventIndices[track] = eventIndex;
        emitter->mPrevAnimFrames[track] = animFrames[track];
    }
    UpdateDogTrickPattern(emitter);
    UpdateDogSound(emitter, pos);
}

// Picks one of the 4 voices of a breed by the clock
s32 PickDogBreedVoice(s32 breed) {
    struct ClockAndTouch *clock;
    struct RTCTime *time;

    clock = gClockAndTouch;
    time = &clock->mTime;
    return gDogBreedVoices[breed].mVoices[(
        s16) (u16) ((u32) ((time->mSecond + (clock->mTime.mHour + time->mMinute)) * 0x10dcd + 1 << 0x10) >> 0x1e)];
}

void InitDogSound(void *emitterData, s32 dogIndex, struct DogSaveData *saveData) {
    struct DogSoundEmitter *emitter;
    const u8 *soundSet;
    s16 i;

    emitter = emitterData;
    emitter->mDogIndex = dogIndex;
    emitter->mPatternTrick = -1;
    emitter->mPatternFrames = 0;
    emitter->mPatternIndex = 0;
    emitter->mPatternLimit = 0x10;
    emitter->mRequestValueFlags = 0;
    soundSet = &gDogSoundSets[saveData->mVoiceId << 1];
    for (i = 0; i < 3; i++) {
        emitter->mAnimDataIds[i] = 0;
        emitter->mPrevAnimFrames[i] = -0x80000001;
        emitter->mSoundEventIndices[i] = 0;
        emitter->mIsReversed[i] = FALSE;
    }
    for (i = 0; i < 3; i++) {
        emitter->mPitches[i] = 0;
        emitter->mRequestValues[i] = 0;
    }
    NNS_SndArcLoadGroup(soundSet[0], gSoundWork.mHeap);
    SaveSoundHeapLevel(2);
    NNS_SndPlayerWriteGlobalVariable(dogIndex, saveData->mDriftStats[10]);
    NNS_SndPlayerWriteGlobalVariable(dogIndex + 4, 0x1000 - saveData->mScale << 0xb >> 0x10);
    emitter->mPlayerCount = 3;
    for (i = 0; i < emitter->mPlayerCount; i++) {
        NNS_SndHandleInit(&emitter->mPlayers[i]);
        emitter->mSoundIndices[i] = 0;
        emitter->mSeqArcNos[i] = soundSet[1];
    }
    emitter->mLoopFlags = 0;
    emitter->mRefreshFlags = 0;
    emitter->mStartFlags = 0;
    emitter->mBusyFlags = 0;
    emitter->mPos.x = 0;
    emitter->mPos.y = 0;
    emitter->mPos.z = 0;
}

const s16 gDogAnimVolumes[10] = {0x78, 0x7f, 0x6e, 0x64, 0x5f, 0x64, 0x69, 0x5a, 0x5f, 0};
u16 gDogTrackMask = 0xf;

s32 PlayDogSound(struct DogSoundEmitter *emitter, s32 soundIndex) {
    s32 slot;
    s16 i;
    u16 slotBit;

    if (GetVoiceStatus() != -0xb) {
        slot = 0xff;
        for (i = 0; i < emitter->mPlayerCount; i++) {
            if (emitter->mPlayers[i] != NULL && soundIndex == emitter->mSoundIndices[i]) {
                slot = i;
                NNS_SndPlayerStopSeq(&emitter->mPlayers[i], 0);
                break;
            }
        }
        if (slot == 0xff) {
            slot = AllocEmitterPlayer(emitter);
        }
        if (slot != -1) {
            emitter->mSoundIndices[slot] = soundIndex;
            slotBit = 1 << slot;
            emitter->mStartFlags |= slotBit;
            emitter->mRequestValues[slot] = 0;
            emitter->mPitches[slot] = 0;
            emitter->mRequestValueFlags &= ~slotBit;
        }
        return slot;
    }
    return -1;
}

s32 PlayDogSoundPitch(struct DogSoundEmitter *emitter, s32 soundIndex, s32 pitch) {
    s32 slot;

    slot = PlayDogSound(emitter, soundIndex);
    if (slot != -1) {
        emitter->mPitches[slot] = pitch;
    }
    return slot;
}

s32 PlayDogSoundLoop(struct DogSoundEmitter *emitter, s32 soundIndex) {
    s16 i;
    u16 slotBit;
    s32 slot;

    if (GetVoiceStatus() != -0xb) {
        for (i = 0; i < emitter->mPlayerCount; i++) {
            slotBit = 1 << i;
            if ((emitter->mLoopFlags & slotBit) != 0 && soundIndex == emitter->mSoundIndices[i] &&
                emitter->mPlayers[i] != NULL) {
                emitter->mRefreshFlags |= slotBit;
                return i;
            }
        }
        slot = AllocEmitterPlayer(emitter);
        if (slot == -1) {
            return slot;
        }
        emitter->mSoundIndices[slot] = soundIndex;
        slotBit = 1 << slot;
        emitter->mLoopFlags |= slotBit;
        emitter->mRefreshFlags |= slotBit;
        emitter->mStartFlags |= slotBit;
        emitter->mRequestValues[slot] = 0;
        emitter->mPitches[slot] = 0;
        emitter->mRequestValueFlags &= ~slotBit;
        return slot;
    }
    return -1;
}

s32 PlayDogSoundLoopValue(struct DogSoundEmitter *emitter, s32 soundIndex, s32 value) {
    s32 slot;

    slot = PlayDogSoundLoop(emitter, soundIndex);
    if (slot == -1) {
        return slot;
    }
    emitter->mRequestValues[slot] = value;
    emitter->mRequestValueFlags |= (1 << slot);
    return slot;
}

s32 PlayDogEventSound(struct DogSoundEmitter *emitter, s32 eventValue, s32 value) {
    BOOL hasValue;
    s32 soundIndex;
    s32 slot;

    emitter->mEventValue = eventValue;
    hasValue = FALSE;
    switch (eventValue) {
        case -2:
            soundIndex = 0x30;
            break;
        case ITEM_KIND_FOOD_A:
            soundIndex = 0x31;
            hasValue = TRUE;
            break;
        case ITEM_KIND_FOOD_B:
        case ITEM_KIND_FOOD_C:
            soundIndex = 0x32;
            hasValue = TRUE;
            break;
        case ITEM_KIND_WATER:
        case ITEM_KIND_MILK:
            soundIndex = 0x35;
            hasValue = TRUE;
            break;
        case ITEM_KIND_BISCUIT:
            soundIndex = 0x33;
            break;
        case ITEM_KIND_JERKY:
            soundIndex = 0x34;
            break;
        default:
            return -1;
    }
    if (soundIndex == -1) {
        return -1;
    }
    if (hasValue) {
        slot = PlayDogSound(emitter, soundIndex);
        if (slot == -1) {
            return slot;
        }
        emitter->mRequestValues[slot] = value;
        emitter->mRequestValueFlags |= (1 << slot);
        return slot;
    }
    return PlayDogSound(emitter, soundIndex);
}

void UpdateDogSound(struct DogSoundEmitter *emitter, Vec3 *pos) {
    s32 soundIndex;
    s32 volume;
    u32 distance;
    u16 slotBit;
    s16 i;
    NNSSndSeqPlayer **handle;
    s32 focusDog;
    s16 variable;
    s32 nearDistance;
    s32 farDistance;
    BOOL hasDistance;
    s32 state;

    nearDistance = gAreaSounds[gSoundWork.mAreaId].mNearDistance;
    farDistance = gAreaSounds[gSoundWork.mAreaId].mFarDistance;
    hasDistance = FALSE;
    state = GetVoiceStatus();
    if (pos != NULL) {
        emitter->mPos = *pos;
    }
    for (i = 0; i < emitter->mPlayerCount; i++) {
        handle = &emitter->mPlayers[i];
        soundIndex = emitter->mSoundIndices[i];
        slotBit = 1 << i;
        if (state == -0xb) {
            NNS_SndPlayerStopSeq(handle, 0xa);
            emitter->mLoopFlags &= ~slotBit;
            emitter->mRequestValueFlags &= ~slotBit;
        } else {
            if (emitter->mLoopFlags != 0 && (emitter->mLoopFlags & slotBit) && !(emitter->mRefreshFlags & slotBit)) {
                NNS_SndPlayerStopSeq(handle, 0);
                emitter->mLoopFlags &= ~slotBit;
                emitter->mRequestValueFlags &= ~slotBit;
            }
            if (emitter->mStartFlags & slotBit) {
                s16 dogIndex = emitter->mDogIndex;
                if (!hasDistance) {
                    distance = ComputeSoundDistance(pos);
                    hasDistance = TRUE;
                }
                if (distance < (u32) farDistance) {
                    if (emitter->mSoundIndices[i] >= 0x44) {
                        NNS_SndArcPlayerStartSeqArc(handle, emitter->mSeqArcNos[i], soundIndex);
                    } else {
                        NNS_SndArcPlayerStartSeqArcEx(handle, dogIndex, -1, -1, emitter->mSeqArcNos[i], soundIndex);
                        if (emitter->mPitches[i] != 0) {
                            NNS_SndPlayerSetTrackPitch(handle, gDogTrackMask, emitter->mPitches[i]);
                        }
                    }
                    NNS_SndPlayerWriteVariable(handle, 8, dogIndex);
                }
                emitter->mStartFlags ^= slotBit;
            }
        }
        if (*handle != NULL) {
            focusDog = -1;
            if (gDogManager != NULL) {
                focusDog = GetFocusDogIndex();
            }
            if ((1 << soundIndex) & 0x0e460007) {
                volume = gDogAnimVolumes[emitter->mVolumeIndex];
            } else {
                volume = 0x7f;
            }
            if (focusDog != -1 && emitter->mDogIndex != focusDog) {
                volume >>= 1;
            }
            if (!hasDistance) {
                distance = ComputeSoundDistance(pos);
                hasDistance = TRUE;
            }
            if (distance > nearDistance) {
                if (distance < farDistance) {
                    volume = volume * (s32) (farDistance - distance) / (farDistance - nearDistance);
                } else {
                    volume = 0;
                    NNS_SndPlayerStopSeq(handle, volume);
                    if (emitter->mLoopFlags & slotBit) {
                        emitter->mLoopFlags ^= slotBit;
                    }
                }
            }
            if (emitter->mRequestValueFlags & slotBit) {
                switch (soundIndex) {
                    case 0x25:
                        if (emitter->mRequestValues[i] == 0) {
                            NNS_SndPlayerWriteVariable(handle, 7, 0x5a);
                        } else {
                            NNS_SndPlayerWriteVariable(handle, 7, 0x7f);
                        }
                        break;
                    case 0x31:
                    case 0x32:
                    case 0x35:
                        variable = (emitter->mRequestValues[i] >> 5) + 0x40;
                        if (variable > 0x7f) {
                            variable = 0x7f;
                        }
                        NNS_SndPlayerWriteVariable(handle, 0xd, variable);
                        break;
                }
            }
            if (soundIndex >= 0x29 && soundIndex <= 0x2e && volume < 0x1e) {
                NNS_SndPlayerStopSeq(handle, 0);
            } else {
                NNS_SndPlayerSetVolume(handle, volume);
                NNS_SndPlayerSetTrackPan(handle, gDogTrackMask, ComputeSoundPan(pos));
            }
        }
        if ((emitter->mBusyFlags & slotBit) && *handle == NULL) {
            emitter->mBusyFlags &= ~slotBit;
            emitter->mRequestValueFlags &= ~slotBit;
        }
    }
    emitter->mRefreshFlags = 0;
    if (!gMusic.mIsTrackMixOn) {
        return;
    }
    SetMusicTrackMix(GetDogStat(GetDogObject(emitter->mDogIndex), DOG_STAT_CLEANLINESS));
}

void ReleaseDogSound(struct DogSoundEmitter *emitter) {
    ReleaseEmitterPlayers(emitter);
}

void RestoreAreaHeapLevel(void) {
    if ((u16) (gSoundWork.mAreaId + 0xffe3) > 1) {
        return;
    }
    RestoreSoundHeapLevel(3);
}

s32 AllocEmitterPlayer(void *emitterData) {
    struct DogSoundEmitter *emitter;
    s16 i;
    u16 slotBit;

    emitter = emitterData;
    for (i = 0; i < emitter->mPlayerCount; i++) {
        slotBit = 1 << i;
        if (emitter->mPlayers[i] == NULL && (emitter->mBusyFlags & slotBit) == 0) {
            emitter->mBusyFlags |= slotBit;
            return i;
        }
    }
    return -1;
}

s32 StopItemSound(struct SoundEmitter *emitter, s32 seqArcNo, s32 index) {
    StopSeqPlayersBySeqNoAndArc(seqArcNo, index, 0);
    return -1;
}

void ReleaseEmitterPlayers(struct DogSoundEmitter *emitter) {
    s16 i;
    NNSSndSeqPlayer **handle;
    for (i = 0; i < emitter->mPlayerCount; i++) {
        handle = &emitter->mPlayers[i];
        if (*handle != NULL) {
            NNS_SndPlayerStopSeq(handle, 0);
        }
    }
    emitter->mPlayerCount = 0;
}

static inline s32 DropFractionBits_inline(s32 value) {
    return FROM_FIXED12(value);
}

s32 ComputeSoundDistance(Vec3 *pos) {
    s32 x;
    s32 z;

    if (pos != NULL) {
        x = DropFractionBits_inline(pos->x);
        z = DropFractionBits_inline(pos->z);
        reg_CP_SQRTCNT = 0;
        reg_CP_SQRT_PARAM_LO = x * x + z * z;
        while ((reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) != 0) {
        }
        while ((reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) != 0) {
        }
        return reg_CP_SQRT_RESULT;
    }
    return 0;
}

enum SoundPan { SOUND_PAN_CENTER, func_02089c24_inline_enum_1 };

s32 ComputeSoundPan(Vec3 *pos) {
    s32 pan;
    enum SoundPan minPan;

    if (pos != NULL) {
        minPan = (enum SoundPan)((s8) -0x80);
        pan = -(pos->x >> 0xa);
        if (pan < -0x80) {
            return minPan;
        }
        if (pan > 0x7f) {
            pan = 0x7f;
        }
        return pan;
    }
    return 0;
}

enum func_02089a4c_enum { func_02089a4c_enum_0 };
