#include "sound_sequence_players.h"

void NNS_FndRemoveListObject(NNSFndList *list, void *object);
extern NNSSndPlayer sPlayer[32];
void func_02072340(NNSSndHeap *a0);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);

// Takes a free player heap of index for seq, empties it and returns its heap.
NNSSndHeap *NNSi_SndPlayerAllocHeap(int index, NNSSndSeqPlayer *seq) {
    NNSSndPlayer *playerSlot = &sPlayer[index];
    NNSSndPlayerHeap *heap;

    heap = NNS_FndGetNextListObject(&playerSlot->mHeapList, 0);
    if (heap == 0) {
        return 0;
    }
    NNS_FndRemoveListObject(&playerSlot->mHeapList, heap);
    heap->mPlayer = seq;
    seq->mHeap = heap;
    func_02072340(heap->mHandle);
    return heap->mHandle;
}
