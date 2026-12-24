#include "code_02073034.h"
#include "code_02072b1c.h"

s32 func_0207306c(s32 a0, void *a1) {
    return NNSi_SndArcLoadGroup(a0, a1) == 0;
}

s32 func_02073034(s32 a0, void *a1) {
    return NNSi_SndArcLoadSeq(a0, 0xff, a1, 1, 0) == 0;
}
