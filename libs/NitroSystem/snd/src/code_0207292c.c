#include "code_0207292c.h"
#include "code_02071e10.h"
#include "code_020726e0.h"
#include "sound_archive_data_loading.h"

NNSSndSeqData *func_02072aa0(u32 a0, NNSSndHeap *a1, BOOL a2) {
    NNSSndSeqData *v1;
    NNSSndArc *v2;

    v1 = ArcGetFileAddress(a0);
    if (!v1) {
        v2 = a2 == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) SeqDisposeCallback, v2, a0, a1);
        if (a2 != 0 && v1) {
            ArcSetFileAddress(a0, v1);
        }
    }
    return v1;
}

NNSSndSeqArc *func_02072a24(u32 a0, NNSSndHeap *a1, BOOL a2) {
    NNSSndSeqArc *v1;
    NNSSndArc *v2;

    v1 = ArcGetFileAddress(a0);
    if (!v1) {
        v2 = a2 == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) SeqDisposeCallback, v2, a0, a1);
        if (a2 != 0 && v1) {
            ArcSetFileAddress(a0, v1);
        }
    }
    return v1;
}

SNDBankData *func_020729a8(u32 a0, NNSSndHeap *a1, BOOL a2) {
    SNDBankData *v1;
    NNSSndArc *v2;

    v1 = ArcGetFileAddress(a0);
    if (!v1) {
        v2 = a2 == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) func_0207271c, v2, a0, a1);
        if (a2 != 0 && v1) {
            ArcSetFileAddress(a0, v1);
        }
    }
    return v1;
}

SNDWaveArc *func_0207292c(u32 a0, NNSSndHeap *a1, BOOL a2) {
    SNDWaveArc *v1;
    NNSSndArc *v2;

    v1 = ArcGetFileAddress(a0);
    if (!v1) {
        v2 = a2 == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) func_020726e0, v2, a0, a1);
        if (a2 != 0 && v1) {
            ArcSetFileAddress(a0, v1);
        }
    }
    return v1;
}
