#include "code_020708c8.h"

void ForceStopSeq(NNSSndSeqPlayer *seq);
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle);
extern NNSSndPlayer sPlayer[32];
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
NNSSndSeqPlayer *AllocSeqPlayer(int priority);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);

// Attaches a sequence player of player index to handle after letting go of the one it held. A full player or a
// full set of sequence players gives up its lowest priority sequence when priority is not lower than it. Returns 0
// when none could be taken.
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndSeqPlayer **handle, int index, int priority) {
    NNSSndSeqPlayer *seq = *handle;
    NNSSndPlayer *playerSlot = &sPlayer[index];

    if (seq != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (playerSlot->mPlayerList.mCount >= playerSlot->mPlayableSeqCount) {
        seq = NNS_FndGetNextListObject(&playerSlot->mPlayerList, 0);
        if (seq == 0) {
            return 0;
        }
        if (priority < seq->mPrio) {
            return 0;
        }
        ForceStopSeq(seq);
    }
    seq = AllocSeqPlayer(priority);
    if (seq == 0) {
        return 0;
    }
    InsertPlayerList(playerSlot, seq);
    seq->mHandle = handle;
    *handle = seq;
    return seq;
}
