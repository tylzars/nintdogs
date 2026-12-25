#include "code_02073034.h"
#include "code_02072b1c.h"

s32 NNS_SndArcLoadGroup(s32 groupNo, void *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == 0;
}

s32 NNS_SndArcLoadSeq(s32 seqNo, void *heap) {
    return NNSi_SndArcLoadSeq(seqNo, 0xff, heap, 1, 0) == 0;
}
