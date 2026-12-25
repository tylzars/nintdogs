#include "code_0207292c.h"
#include "code_02071e10.h"
#include "code_020726e0.h"
#include "sound_archive_data_loading.h"

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqData *seqData;
    NNSSndArc *arc;

    seqData = ArcGetFileAddress(fileId);
    if (!seqData) {
        arc = bSetAddr == 0 ? 0 : NNS_SndArcGetCurrent();
        seqData = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && seqData) {
            ArcSetFileAddress(fileId, seqData);
        }
    }
    return seqData;
}

NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqArc *seqArc;
    NNSSndArc *arc;

    seqArc = ArcGetFileAddress(fileId);
    if (!seqArc) {
        arc = bSetAddr == 0 ? 0 : NNS_SndArcGetCurrent();
        seqArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && seqArc) {
            ArcSetFileAddress(fileId, seqArc);
        }
    }
    return seqArc;
}

SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDBankData *bank;
    NNSSndArc *arc;

    bank = ArcGetFileAddress(fileId);
    if (!bank) {
        arc = bSetAddr == 0 ? 0 : NNS_SndArcGetCurrent();
        bank = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) BankDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && bank) {
            ArcSetFileAddress(fileId, bank);
        }
    }
    return bank;
}

SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *waveArc;
    NNSSndArc *arc;

    waveArc = ArcGetFileAddress(fileId);
    if (!waveArc) {
        arc = bSetAddr == 0 ? 0 : NNS_SndArcGetCurrent();
        waveArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) WaveArcDisposeCallback, arc, fileId, heap);
        if (bSetAddr != 0 && waveArc) {
            ArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}
