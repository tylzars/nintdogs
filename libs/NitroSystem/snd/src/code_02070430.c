#include "code_020702d4.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "sound_player_control.h"
#include "code_02070f98.h"
#include "code_02070efc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070798.h"
#include "code_020707e0.h"
#include "code_02070c3c.h"
#include "code_02070e7c.h"
#include "code_02070e1c.h"
#include "code_020c4f10.h"
#include "code_020c51d4.h"
#include "code_02070ddc.h"
#include "code_020c514c.h"
#include "finished_command_and_player_status.h"
#include "code_02070cec.h"
#include "code_020c50ac.h"
#include "code_020c50d4.h"
#include "code_020c50fc.h"
#include "code_020c5204.h"
#include "code_02070ca8.h"
#include "code_02070bb4.h"
#include "code_02070b98.h"
#include "code_02070ae0.h"
#include "types.h"
#include "code_02070984.h"
#include "code_020737fc.h"
#include "code_02073674.h"
#include "code_020c5ce8.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_020c531c.h"
#include "sound_fader.h"
#include "code_020708c8.h"
#include "code_02070840.h"
#include "code_020706f4.h"
#include "code_020c4fd4.h"
#include "code_020c5274.h"
#include "code_020723ec.h"
#include "sound_sequence_players.h"
#include "code_02072340.h"
#include "sound_fader_init.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_020701bc.h"
#include "code_02071254.h"

NNSFndList sFreeSeqPlayerList;
NNSFndList sPrioList;
NNSSndSeqPlayer sSeqPlayer[16];
NNSSndPlayer sPlayer[32];

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0);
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
    NNSSndPlayerHeap *block;
    NNSSndHeap *inner;

    block = NNS_SndHeapAlloc(heap, size + 0x14, PlayerHeapDisposeCallback, NULL, 0);
    if (block == NULL) {
        return FALSE;
    }
    block->mPlayer = NULL;
    block->mPlayerNo = index;
    block->mHandle = NULL;
    inner = NNS_SndHeapCreate(block->mHeapStorage, size);
    if (inner == NULL) {
        return FALSE;
    }
    block->mHandle = inner;
    NNS_FndAppendListObject(&sPlayer[index].mHeapList, block);
    return TRUE;
}

void func_02070f88(struct NNSSndSeqPlayer **a0, s32 a1) {
    NNSi_SndPlayerStopSeq(*a0, a1);
}

void func_02070f18(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    struct NNSSndSeqPlayer *v1;

    v1 = sSeqPlayer;
    for (v2 = 0; v2 < 0x10; v2++) {
        if (v1->mStatus != 0 && v1->mSeqType == 2 && v1->mSeqNo == a0 && v1->mSeqArcIndex == a1) {
            NNSi_SndPlayerStopSeq(v1, a2);
        }
        v1++;
    }
}

void func_02070f08(struct NNSSndSeqPlayer **a0, s32 a1) {
    func_02070798(*a0, a1);
}

void func_02070efc(struct NNSSndSeqPlayer **a0) {
    *a0 = NULL;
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

void func_02070e4c(NNSSndSeqPlayer **a0, int a1) {
    NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetPlayerChannelPriority(v1->mPlayerNo, a1);
}

void func_02070e1c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackMuteEx(v1->mPlayerNo, a1, a2);
}

// Sets the volume of the tracks selected by tracks, converted to a decibel value.
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, u32 tracks, int volume) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == NULL) {
        return;
    }
    SND_SetTrackVolume(seq->mPlayerNo, tracks, gVolumeDecibelTable[volume]);
}

void func_02070dac(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPitch(v1->mPlayerNo, a1, a2);
}

void func_02070d7c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPan(v1->mPlayerNo, a1, a2);
}

void SetSndTrackParam1a(struct NNSSndSeqPlayer **handle, s32 trackBitMask, s32 value) {
    struct NNSSndSeqPlayer *player;

    player = *handle;
    if (!player) {
        return;
    }
    SetTrackParam1a(player->mPlayerNo, trackBitMask, value);
}

void func_02070d1c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackModSpeed(v1->mPlayerNo, a1, a2);
}

void func_02070cec(struct NNSSndSeqPlayer **a0, s32 a1) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetPlayerTempoRatio(v1->mPlayerNo, a1);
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
    struct NNSSndSeqPlayer *player;

    player = *handle;
    if (!player) {
        return -1;
    }
    return player->mSeqType != 1 ? -1 : player->mSeqNo;
}

s32 GetSndSeqArcNo(struct NNSSndSeqPlayer **handle) {
    struct NNSSndSeqPlayer *player;

    player = *handle;
    if (!player) {
        return -1;
    }
    return player->mSeqType != 2 ? -1 : player->mSeqNo;
}

s32 GetSndSeqArcIndex(struct NNSSndSeqPlayer **handle) {
    struct NNSSndSeqPlayer *player;

    player = *handle;
    if (!player) {
        return -1;
    }
    return player->mSeqType != 2 ? -1 : player->mSeqArcIndex;
}

s16 SND_GetPlayerLocalVariable(s32 a0, s32 a1);

// Reads the sequence variable number variable of the sequence of handle into value; 0 for a handle without a sequence
// player, -1 until the sequence has started.
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == NULL) {
        return FALSE;
    }
    if (seq->mStartFlag == 0) {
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

s32 func_02070b98(s32 a0, s32 a1) {
    SND_SetPlayerGlobalVariable(a0, a1);
    return 1;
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

void func_02070984(void) {
    NNSSndSeqPlayer *v1;
    NNSSndSeqPlayer *v2;
    u32 v3;
    s32 v4;
    s32 v7;
    s32 v6;
    s32 v5;

    v3 = SND_GetPlayerStatus();
    for (v1 = NNS_FndGetNextListObject(&sPrioList, NULL); v1 != NULL; v1 = v2) {
        v2 = NNS_FndGetNextListObject(&sPrioList, v1);
        if (v1->mStartFlag == 0) {
            if (SND_IsFinishedCommandTag(v1->mCommandTag) != 0) {
                v1->mStartFlag = 1;
            }
        }
        if (v1->mStartFlag != 0) {
            if ((v3 & (1 << v1->mPlayerNo)) == 0) {
                ShutdownPlayer(v1);
                continue;
            }
        }
        NNSi_SndFaderUpdate(&v1->mFader);
        v7 = gVolumeDecibelTable[v1->mExtVolume];
        v6 = gVolumeDecibelTable[v1->mInitVolume];
        v5 = gVolumeDecibelTable[v1->mPlayer->mVolume];
        v4 = gVolumeDecibelTable[NNSi_SndFaderGet(&v1->mFader) >> 8];
        v4 += v5 + (v6 + v7);
        if (v4 < -723) {
            v4 = -723;
        } else if (v4 > 0) {
            v4 = 0;
        }
        if (v4 != v1->mVolume) {
            SND_SetPlayerVolume(v1->mPlayerNo, v4);
            v1->mVolume = v4;
        }
        if (v1->mStatus == SEQ_PLAYER_FADING_OUT) {
            if (NNSi_SndFaderIsFinished(&v1->mFader) != 0) {
                ForceStopSeq(v1);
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

void func_020708bc(NNSSndSeqPlayer *a0) {
    ShutdownPlayer(a0);
}

void func_02070840(NNSSndSeqPlayer *a0, const void *a1, u32 a2, SNDBankData *a3) {
    NNSSndPlayer *v1;
    s32 v2;

    v1 = a0->mPlayer;
    if (v1->mAllocChBitFlag != 0) {
        WaitForFreeCommands(2);
    }
    PushStartSeqCommand(a0->mPlayerNo, (s32) a1, a2, (s32) a3);
    v2 = v1->mAllocChBitFlag;
    if (v2 != 0) {
        SND_SetTrackAllocatableChannel(a0->mPlayerNo, 0xffff, v2);
    }
    func_020706f4(a0);
    a0->mCommandTag = SND_GetCurrentCommandTag();
    a0->mStatus = 1;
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

void func_02070798(struct NNSSndSeqPlayer *a0, s32 a1) {
    if (!a0) {
        return;
    }
    if (a1 == a0->mPauseFlag) {
        return;
    }
    SND_PauseSeq(a0->mPlayerNo, a1);
    a0->mPauseFlag = a1;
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
    func_02072340(heap->mHandle);
    return heap->mHandle;
}

void func_020706f4(NNSSndSeqPlayer *a0) {
    a0->mPauseFlag = 0;
    a0->mStartFlag = 0;
    a0->mSeqType = 0;
    a0->mVolume = 0;
    a0->mInitVolume = 0x7f;
    a0->mExtVolume = 0x7f;
    NNSi_SndFaderInit(&a0->mFader);
    NNSi_SndFaderSet(&a0->mFader, 0x7f00, 1);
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

void NNSi_SndPlayerInit(void);
void func_02070984(void);
