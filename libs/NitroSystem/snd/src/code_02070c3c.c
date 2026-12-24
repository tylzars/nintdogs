#include "code_02070c3c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070798.h"
#include "code_020703a4.h"

s32 func_02070c84(struct NNSSndSeqPlayer **a0) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return -1;
    }
    return v1->mSeqType != 1 ? -1 : v1->mSeqNo;
}

s32 func_02070c60(struct NNSSndSeqPlayer **a0) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return -1;
    }
    return v1->mSeqType != 2 ? -1 : v1->mSeqNo;
}

s32 func_02070c3c(struct NNSSndSeqPlayer **a0) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return -1;
    }
    return v1->mSeqType != 2 ? -1 : v1->mSeqArcIndex;
}
