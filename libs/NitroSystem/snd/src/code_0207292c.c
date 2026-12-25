#include "code_0207292c.h"
#include "code_02071e10.h"
#include "code_020726e0.h"
#include "sound_archive_data_loading.h"

NNSSndSeqData *func_02072aa0(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqData *seqData;
    NNSSndArc *arc;

    seqData = ArcGetFileAddress(fileId);
    if (!seqData) {
        arc = bSetAddr == 0 ? 0 : func_02071e10();
        seqData = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && seqData) {
            ArcSetFileAddress(fileId, seqData);
        }
    }
    return seqData;
}

NNSSndSeqArc *func_02072a24(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqArc *seqArc;
    NNSSndArc *arc;

    seqArc = ArcGetFileAddress(fileId);
    if (!seqArc) {
        arc = bSetAddr == 0 ? 0 : func_02071e10();
        seqArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && seqArc) {
            ArcSetFileAddress(fileId, seqArc);
        }
    }
    return seqArc;
}

SNDBankData *func_020729a8(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDBankData *bank;
    NNSSndArc *arc;

    bank = ArcGetFileAddress(fileId);
    if (!bank) {
        arc = bSetAddr == 0 ? 0 : func_02071e10();
        bank = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) func_0207271c, arc, fileId, heap);
        if (bSetAddr != 0 && bank) {
            ArcSetFileAddress(fileId, bank);
        }
    }
    return bank;
}

SNDWaveArc *func_0207292c(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *waveArc;
    NNSSndArc *arc;

    waveArc = ArcGetFileAddress(fileId);
    if (!waveArc) {
        arc = bSetAddr == 0 ? 0 : func_02071e10();
        waveArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) func_020726e0, arc, fileId, heap);
        if (bSetAddr != 0 && waveArc) {
            ArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}
