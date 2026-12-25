#include "code_02073034.h"
#include "code_02072b1c.h"

s32 func_0207306c(s32 groupNo, void *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == 0;
}

s32 func_02073034(s32 seqNo, void *heap) {
    return NNSi_SndArcLoadSeq(seqNo, 0xff, heap, 1, 0) == 0;
}
