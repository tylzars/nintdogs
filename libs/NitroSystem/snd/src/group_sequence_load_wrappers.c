#include "group_sequence_load_wrappers.h"
#include "sound_archive_item_loading.h"

BOOL NNS_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == NNS_SND_ARC_LOAD_SUCESS;
}

BOOL NNS_SndArcLoadSeq(s32 seqNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadSeq(seqNo, 0xff, heap, TRUE, NULL) == NNS_SND_ARC_LOAD_SUCESS;
}
