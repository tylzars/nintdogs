#include "code_0207292c.h"
#include "code_02071e10.h"
#include "code_020726e0.h"
#include "sound_archive_data_loading.h"

NNSSndSeqData *func_02072aa0(u32 a0, NNSSndHeap *a1, BOOL a2) {
    NNSSndSeqData *seqData;
    NNSSndArc *arc;

    seqData = ArcGetFileAddress(a0);
    if (!seqData) {
        arc = a2 == 0 ? 0 : func_02071e10();
        seqData = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, a0, a1);
        if (a2 != 0 && seqData) {
            ArcSetFileAddress(a0, seqData);
        }
    }
    return seqData;
}

NNSSndSeqArc *func_02072a24(u32 a0, NNSSndHeap *a1, BOOL a2) {
    NNSSndSeqArc *seqArc;
    NNSSndArc *arc;

    seqArc = ArcGetFileAddress(a0);
    if (!seqArc) {
        arc = a2 == 0 ? 0 : func_02071e10();
        seqArc = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, a0, a1);
        if (a2 != 0 && seqArc) {
            ArcSetFileAddress(a0, seqArc);
        }
    }
    return seqArc;
}

SNDBankData *func_020729a8(u32 a0, NNSSndHeap *a1, BOOL a2) {
    SNDBankData *bank;
    NNSSndArc *arc;

    bank = ArcGetFileAddress(a0);
    if (!bank) {
        arc = a2 == 0 ? 0 : func_02071e10();
        bank = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) func_0207271c, arc, a0, a1);
        if (a2 != 0 && bank) {
            ArcSetFileAddress(a0, bank);
        }
    }
    return bank;
}

SNDWaveArc *func_0207292c(u32 a0, NNSSndHeap *a1, BOOL a2) {
    SNDWaveArc *waveArc;
    NNSSndArc *arc;

    waveArc = ArcGetFileAddress(a0);
    if (!waveArc) {
        arc = a2 == 0 ? 0 : func_02071e10();
        waveArc = NNSi_SndArcLoadFile(a0, (NNSSndHeapDisposeCallback) func_020726e0, arc, a0, a1);
        if (a2 != 0 && waveArc) {
            ArcSetFileAddress(a0, waveArc);
        }
    }
    return waveArc;
}
