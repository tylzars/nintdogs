#include "track_mute_command.h"
#include "player_volume_priority_commands.h"
#include "track_volume_variable_commands.h"
#include "channel_volume_from_decibels.h"
#include "track_mod_speed_command.h"
#include "track_byte_parameter_command.h"
#include "track_pitch_pan_commands.h"
#include "sequence_pause_tempo_commands.h"
#include "sound_fader_target_value.h"
#include "finished_command_and_player_status.h"
#include "sound_command_queue.h"
#include "sound_fader.h"
#include "sound_timer_channel_commands.h"
#include "sequence_start_command.h"
#include "single_wave_loading.h"
#include "sound_heap_clear.h"
#include "sleep_callback_add_delete.h"
#include "sequence_stop_command.h"
#include "sequence_player_control.h"
#include "sound_heap_allocation_and_levels.h"

#define SOUND_SEQ_TYPE_NONE 0

// mStatus values: unused, set up and started, fading out before the stop.
typedef enum NNSSndSeqPlayerStatus {
    SEQ_PLAYER_FREE = 0,
    SEQ_PLAYER_ACTIVE = 1,
    SEQ_PLAYER_FADING_OUT = 2,
} NNSSndSeqPlayerStatus;

#define SOUND_SEQ_TYPE_ARCHIVE 2

// Maximum volume of a player or sequence.
#define SOUND_PLAYER_VOLUME_MAX 0x7f

NNSFndList sFreeSeqPlayerList;
NNSFndList sPrioList;
NNSSndSeqPlayer sSeqPlayer[16];
NNSSndPlayer sPlayer[32];

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
BOOL SND_FlushCommand(u32 flags);
s32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);

// Sets NNSSndPlayer.mPlayableSeqCount.
void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount) {
    sPlayer[index].mPlayableSeqCount = (u16) seqCount;
}

// Sets NNSSndPlayer.mAllocChBitFlag.
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    sPlayer[index].mAllocChBitFlag = channels;
}

void NNS_FndAppendListObject(NNSFndList *list, void *object);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, u32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size) {
    NNSSndPlayerHeap *playerHeap;
    NNSSndHeap *soundHeap;

    playerHeap = NNS_SndHeapAlloc(heap, size + 0x14, PlayerHeapDisposeCallback, NULL, 0);
    if (playerHeap == NULL) {
        return FALSE;
    }
    playerHeap->mPlayer = NULL;
    playerHeap->mPlayerNo = index;
    playerHeap->mHandle = NULL;
    soundHeap = NNS_SndHeapCreate(playerHeap->mHeapStorage, size);
    if (soundHeap == NULL) {
        return FALSE;
    }
    playerHeap->mHandle = soundHeap;
    NNS_FndAppendListObject(&sPlayer[index].mHeapList, playerHeap);
    return TRUE;
}

void NNS_SndPlayerStopSeq(struct NNSSndSeqPlayer **handle, s32 fadeSteps) {
    NNSi_SndPlayerStopSeq(*handle, fadeSteps);
}

void StopSeqPlayersBySeqNoAndArc(s32 seqArcNo, s32 index, s32 fadeSteps) {
    s32 i;
    struct NNSSndSeqPlayer *seq;

    seq = sSeqPlayer;
    for (i = 0; i < 0x10; i++) {
        if (seq->mStatus != 0 && seq->mSeqType == 2 && seq->mSeqNo == seqArcNo && seq->mSeqArcIndex == index) {
            NNSi_SndPlayerStopSeq(seq, fadeSteps);
        }
        seq++;
    }
}

void NNS_SndPlayerPause(struct NNSSndSeqPlayer **handle, s32 pause) {
    NNSi_SndPlayerPause(*handle, pause);
}

void NNS_SndHandleInit(struct NNSSndSeqPlayer **handle) {
    *handle = NULL;
}

void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

// Detaches handle from its sequence player.
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq != NULL) {
        seq->mHandle = NULL;
        *handle = NULL;
    }
}

// Sets NNSSndSeqPlayer.mExtVolume.
NNSSndSeqPlayer *NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq != NULL) {
        seq->mExtVolume = volume;
    }
    return seq;
}

// Sets NNSSndSeqPlayer.mInitVolume.
void NNS_SndPlayerSetInitialVolume(NNSSndSeqPlayer **handle, int volume) {
    if (*handle != NULL) {
        (*handle)->mInitVolume = volume;
    }
}

// Fades the volume of handle to a new value over a number of steps, unless the sequence is already fading out.
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, int target, int steps) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == NULL) {
        return;
    }
    if (seq->mStatus == SEQ_PLAYER_FADING_OUT) {
        return;
    }
    NNSi_SndFaderSet(&seq->mFader, target << 8, steps);
}

void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, int priority) {
    NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetPlayerChannelPriority(seq->mPlayerNo, priority);
}

void NNS_SndPlayerSetTrackMuteEx(struct NNSSndSeqPlayer **handle, s32 tracks, s32 mute) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetTrackMuteEx(seq->mPlayerNo, tracks, mute);
}

// Sets the volume of the tracks selected by tracks, converted to a decibel value.
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, u32 tracks, int volume) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == NULL) {
        return;
    }
    SND_SetTrackVolume(seq->mPlayerNo, tracks, gVolumeDecibelTable[volume]);
}

void NNS_SndPlayerSetTrackPitch(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pitch) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetTrackPitch(seq->mPlayerNo, tracks, pitch);
}

void NNS_SndPlayerSetTrackPan(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pan) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetTrackPan(seq->mPlayerNo, tracks, pan);
}

void SetSndTrackParam1a(struct NNSSndSeqPlayer **handle, s32 trackBitMask, s32 value) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SetTrackParam1a(seq->mPlayerNo, trackBitMask, value);
}

void NNS_SndPlayerSetTrackModSpeed(struct NNSSndSeqPlayer **handle, s32 tracks, s32 speed) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetTrackModSpeed(seq->mPlayerNo, tracks, speed);
}

void NNS_SndPlayerSetTempoRatio(struct NNSSndSeqPlayer **handle, s32 ratio) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return;
    }
    SND_SetPlayerTempoRatio(seq->mPlayerNo, ratio);
}

// Marks the sequence of handle as a plain sequence number: NNSSndSeqPlayer.mSeqType 1 and NNSSndSeqPlayer.mSeqNo.
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq != NULL) {
        seq->mSeqType = 1;
        (*handle)->mSeqNo = number;
    }
}

// Marks the sequence of handle as a sequence archive entry: NNSSndSeqPlayer.mSeqType 2, NNSSndSeqPlayer.mSeqNo and
// NNSSndSeqPlayer.mSeqArcIndex.
void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index) {
    if (*handle == NULL) {
        return;
    }
    (*handle)->mSeqType = SOUND_SEQ_TYPE_ARCHIVE;
    (*handle)->mSeqNo = archive;
    (*handle)->mSeqArcIndex = index;
}

s32 GetSndSeqNo(struct NNSSndSeqPlayer **handle) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return -1;
    }
    return seq->mSeqType != 1 ? -1 : seq->mSeqNo;
}

s32 GetSndSeqArcNo(struct NNSSndSeqPlayer **handle) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return -1;
    }
    return seq->mSeqType != 2 ? -1 : seq->mSeqNo;
}

s32 GetSndSeqArcIndex(struct NNSSndSeqPlayer **handle) {
    struct NNSSndSeqPlayer *seq;

    seq = *handle;
    if (!seq) {
        return -1;
    }
    return seq->mSeqType != 2 ? -1 : seq->mSeqArcIndex;
}

s16 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);

// Reads the sequence variable number variable of the sequence of handle into value; 0 for a handle without a sequence
// player, -1 until the sequence has started.
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == NULL) {
        return FALSE;
    }
    if (!seq->mStartFlag) {
        *value = -1;
        return TRUE;
    }
    *value = SND_GetPlayerLocalVariable(seq->mPlayerNo, variable);
    return TRUE;
}

// Writes value to the sequence variable number variable of the sequence of handle.
BOOL NNS_SndPlayerWriteVariable(NNSSndSeqPlayer **handle, int variable, s16 value) {
    if (*handle == NULL) {
        return FALSE;
    }
    SND_SetPlayerLocalVariable((*handle)->mPlayerNo, variable, value);
    return TRUE;
}

BOOL NNS_SndPlayerWriteGlobalVariable(s32 variable, s32 value) {
    SND_SetPlayerGlobalVariable(variable, value);
    return TRUE;
}

void NNS_FndInitList(NNSFndList *list, u16 offset);

// Sets up the lists of busy and free sequence players, and the player objects.
void NNSi_SndPlayerInit(void) {
    s32 index;
    NNSSndSeqPlayer *seq;
    NNSSndPlayer *playerSlot;

    NNS_FndInitList(&sPrioList, 0x14);
    NNS_FndInitList(&sFreeSeqPlayerList, 0x14);
    for (index = 0, seq = sSeqPlayer; index < 16; index++, seq++) {
        seq->mStatus = SEQ_PLAYER_FREE;
        seq->mPlayerNo = index;
        NNS_FndAppendListObject(&sFreeSeqPlayerList, seq);
    }
    for (index = 0, playerSlot = sPlayer; index < 32; index++, playerSlot++) {
        NNS_FndInitList(&playerSlot->mPlayerList, 0xc);
        NNS_FndInitList(&playerSlot->mHeapList, 0);
        playerSlot->mVolume = SOUND_PLAYER_VOLUME_MAX;
        playerSlot->mPlayableSeqCount = 1;
        playerSlot->mAllocChBitFlag = 0;
    }
}

void NNSi_SndPlayerMain(void) {
    NNSSndSeqPlayer *seq;
    NNSSndSeqPlayer *next;
    u32 status;
    s32 volume;
    s32 extDecibel;
    s32 initDecibel;
    s32 playerDecibel;

    status = SND_GetPlayerStatus();
    for (seq = NNS_FndGetNextListObject(&sPrioList, NULL); seq != NULL; seq = next) {
        next = NNS_FndGetNextListObject(&sPrioList, seq);
        if (!seq->mStartFlag) {
            if (SND_IsFinishedCommandTag(seq->mCommandTag)) {
                seq->mStartFlag = TRUE;
            }
        }
        if (seq->mStartFlag) {
            if ((status & (1 << seq->mPlayerNo)) == 0) {
                ShutdownPlayer(seq);
                continue;
            }
        }
        NNSi_SndFaderUpdate(&seq->mFader);
        extDecibel = gVolumeDecibelTable[seq->mExtVolume];
        initDecibel = gVolumeDecibelTable[seq->mInitVolume];
        playerDecibel = gVolumeDecibelTable[seq->mPlayer->mVolume];
        volume = gVolumeDecibelTable[NNSi_SndFaderGet(&seq->mFader) >> 8];
        volume += playerDecibel + (initDecibel + extDecibel);
        if (volume < -723) {
            volume = -723;
        } else if (volume > 0) {
            volume = 0;
        }
        if (volume != seq->mVolume) {
            SND_SetPlayerVolume(seq->mPlayerNo, volume);
            seq->mVolume = volume;
        }
        if (seq->mStatus == SEQ_PLAYER_FADING_OUT) {
            if (NNSi_SndFaderIsFinished(&seq->mFader)) {
                ForceStopSeq(seq);
            }
        }
    }
}

void ForceStopSeq(NNSSndSeqPlayer *seq);
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
NNSSndSeqPlayer *AllocSeqPlayer(int priority);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);

// Attaches a sequence player of player index to handle after letting go of the one it held. A full player or a
// full set of sequence players gives up its lowest priority sequence when priority is not lower than it. Returns 0
// when none could be taken.
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndSeqPlayer **handle, int index, int priority) {
    NNSSndSeqPlayer *seq = *handle;
    NNSSndPlayer *playerSlot = &sPlayer[index];

    if (seq != NULL) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (playerSlot->mPlayerList.mCount >= playerSlot->mPlayableSeqCount) {
        seq = NNS_FndGetNextListObject(&playerSlot->mPlayerList, NULL);
        if (seq == NULL) {
            return NULL;
        }
        if (priority < seq->mPrio) {
            return NULL;
        }
        ForceStopSeq(seq);
    }
    seq = AllocSeqPlayer(priority);
    if (seq == NULL) {
        return NULL;
    }
    InsertPlayerList(playerSlot, seq);
    seq->mHandle = handle;
    *handle = seq;
    return seq;
}

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq) {
    ShutdownPlayer(seq);
}

void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, const void *base, u32 offset, SNDBankData *bank) {
    NNSSndPlayer *playerSlot;
    s32 channels;

    playerSlot = seq->mPlayer;
    if (playerSlot->mAllocChBitFlag != 0) {
        WaitForFreeCommands(2);
    }
    PushStartSeqCommand(seq->mPlayerNo, (s32) base, offset, (s32) bank);
    channels = playerSlot->mAllocChBitFlag;
    if (channels != 0) {
        SND_SetTrackAllocatableChannel(seq->mPlayerNo, 0xffff, channels);
    }
    InitPlayer(seq);
    seq->mCommandTag = SND_GetCurrentCommandTag();
    seq->mStatus = 1;
}

void SetPlayerPriority(NNSSndSeqPlayer *seq, int priority);

// Stops a playing sequence player at once for a fade of 0; otherwise starts the fade out and lowers its priority.
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps) {
    if (seq == NULL) {
        return;
    }
    if (seq->mStatus == SEQ_PLAYER_FREE) {
        return;
    }
    if (fadeSteps == 0) {
        ForceStopSeq(seq);
        return;
    }
    NNSi_SndFaderSet(&seq->mFader, 0, fadeSteps);
    SetPlayerPriority(seq, 0);
    seq->mStatus = SEQ_PLAYER_FADING_OUT;
}

void NNSi_SndPlayerPause(struct NNSSndSeqPlayer *seq, s32 pause) {
    if (!seq) {
        return;
    }
    if (pause == seq->mPauseFlag) {
        return;
    }
    SND_PauseSeq(seq->mPlayerNo, pause);
    seq->mPauseFlag = pause;
}

// Takes a free player heap of index for seq, empties it and returns its heap.
NNSSndHeap *NNSi_SndPlayerAllocHeap(int index, NNSSndSeqPlayer *seq) {
    NNSSndPlayer *playerSlot = &sPlayer[index];
    NNSSndPlayerHeap *heap;

    heap = NNS_FndGetNextListObject(&playerSlot->mHeapList, NULL);
    if (heap == NULL) {
        return NULL;
    }
    NNS_FndRemoveListObject(&playerSlot->mHeapList, heap);
    heap->mPlayer = seq;
    seq->mHeap = heap;
    NNS_SndHeapClear(heap->mHandle);
    return heap->mHandle;
}

void InitPlayer(NNSSndSeqPlayer *seq) {
    seq->mPauseFlag = FALSE;
    seq->mStartFlag = FALSE;
    seq->mSeqType = 0;
    seq->mVolume = 0;
    seq->mInitVolume = 0x7f;
    seq->mExtVolume = 0x7f;
    NNSi_SndFaderInit(&seq->mFader);
    NNSi_SndFaderSet(&seq->mFader, 0x7f00, 1);
}

void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object);
void SND_StopSeq(int playerNo);
void SND_SetPlayerVolume(int playerNo, int volume);
void NNS_SndHeapDestroy(NNSSndHeap *heap);

// Inserts seq into the sequence player list of player, ordered by priority.
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *next;

    for (next = NNS_FndGetNextListObject(&player->mPlayerList, NULL); next != NULL;
         next = NNS_FndGetNextListObject(&player->mPlayerList, next)) {
        if (seq->mPrio < next->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&player->mPlayerList, next, seq);
    seq->mPlayer = player;
}

// Inserts seq into the list of all busy sequence players, ordered by priority.
void InsertPrioList(NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *next;

    for (next = NNS_FndGetNextListObject(&sPrioList, NULL); next != NULL;
         next = NNS_FndGetNextListObject(&sPrioList, next)) {
        if (seq->mPrio < next->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&sPrioList, next, seq);
}

// Stops the sequence of seq at once and shuts the player down.
void ForceStopSeq(NNSSndSeqPlayer *seq) {
    if (seq->mStatus == SEQ_PLAYER_FADING_OUT) {
        SND_SetPlayerVolume(seq->mPlayerNo, -723);
    }
    SND_StopSeq(seq->mPlayerNo);
    ShutdownPlayer(seq);
}

// Takes the first free sequence player, or stops the lowest priority busy one when priority is not lower than its
// priority, and puts it into the busy list with priority priority. Returns 0 when none could be taken.
NNSSndSeqPlayer *AllocSeqPlayer(int priority) {
    NNSSndSeqPlayer *seq = NNS_FndGetNextListObject(&sFreeSeqPlayerList, NULL);

    if (seq == NULL) {
        seq = NNS_FndGetNextListObject(&sPrioList, NULL);
        if (priority < seq->mPrio) {
            return NULL;
        }
        ForceStopSeq(seq);
    }
    NNS_FndRemoveListObject(&sFreeSeqPlayerList, seq);
    seq->mPrio = priority;
    InsertPrioList(seq);
    return seq;
}

// Detaches seq from its handle, player and player heap, and moves it from the busy list to the free list.
void ShutdownPlayer(NNSSndSeqPlayer *seq) {
    NNSSndPlayer *playerSlot;

    if (seq->mHandle != NULL) {
        *seq->mHandle = NULL;
        seq->mHandle = NULL;
    }
    playerSlot = seq->mPlayer;
    NNS_FndRemoveListObject(&playerSlot->mPlayerList, seq);
    seq->mPlayer = NULL;
    if (seq->mHeap != NULL) {
        NNS_FndAppendListObject(&playerSlot->mHeapList, seq->mHeap);
        seq->mHeap->mPlayer = NULL;
        seq->mHeap = NULL;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    NNS_FndAppendListObject(&sFreeSeqPlayerList, seq);
    seq->mStatus = SEQ_PLAYER_FREE;
}

// Frees the heap of a player heap, and unlinks the player heap from the sequence player or from the heap list.
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndPlayerHeap *heap = mem;

    if (heap->mHandle == NULL) {
        return;
    }
    NNS_SndHeapDestroy(heap->mHandle);
    if (heap->mPlayer != NULL) {
        heap->mPlayer->mHeap = NULL;
        return;
    }
    NNS_FndRemoveListObject(&sPlayer[heap->mPlayerNo].mHeapList, heap);
}

// Moves seq to the place of priority in its player list and in the busy list.
void SetPlayerPriority(NNSSndSeqPlayer *seq, int priority) {
    NNSSndPlayer *playerSlot = seq->mPlayer;

    if (playerSlot != NULL) {
        NNS_FndRemoveListObject(&playerSlot->mPlayerList, seq);
        seq->mPlayer = NULL;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    seq->mPrio = priority;
    if (playerSlot != NULL) {
        InsertPlayerList(playerSlot, seq);
    }
    InsertPrioList(seq);
}
