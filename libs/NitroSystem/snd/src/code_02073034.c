#include "code_02073034.h"
#include "code_02072b1c.h"

BOOL NNS_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == NNS_SND_ARC_LOAD_SUCESS;
}

BOOL NNS_SndArcLoadSeq(s32 seqNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadSeq(seqNo, 0xff, heap, TRUE, NULL) == NNS_SND_ARC_LOAD_SUCESS;
}
