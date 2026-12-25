#include "Sound/record_player_sounds.h"
#include "sound_archive_sequence_start.h"
#include "Sound/sound_setup_and_voices.h"
#include "Sound/sound_effect_players.h"
#include "Sound/voice_clip_recording.h"
#include "Dog/dog_music_cue_reactions.h"
#include "card_rom_backup_access.h"
#include "Sound/item_sound_kind_table.h"
#include "Field/field_state_control.h"
#include "Sound/dog_sound_playback.h"
#include "Sound/tune_recorder_and_matching.h"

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
        work->mLastSeqVariables[i] = -1;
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
                    ReactDogsToMusicCue(&beatWork->mMusicHandle, beatWork->mLastSeqVariables);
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
    } else if (work->mMusicHandle == NULL && work->mIsRecordPlaying && (u32) (++work->mSilentFrames) > 0x1e) {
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

void PauseRecordSound(BOOL pause) {
    struct MusicWork *work;
    NNSSndSeqPlayer **noiseHandle;

    work = &gMusic;
    if (work->mRecordSeqPos == 0x7f) {
        work->mPausedSeqPos = work->mRecordSeqPos;
        return;
    }
    if (work->mMusicHandle != NULL) {
        if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
            if (pause) {
                work->mPausedSeqPos = work->mRecordSeqPos;
                StopRecordSound(0);
            }
        } else {
            NNS_SndPlayerPause(&work->mMusicHandle, pause);
        }
    } else if (!pause && gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
        StartRecordSoundAt(0x64, work->mPausedSeqPos);
    }
    if (pause) {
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

enum SoundPan { SOUND_PAN_CENTER };
