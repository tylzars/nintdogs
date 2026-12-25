#include "sound_archive_lazy_load.h"
#include "sound_archive_current.h"
#include "sound_bank_dispose_callbacks.h"
#include "sound_archive_data_loading.h"

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqData *seqData;
    NNSSndArc *arc;

    seqData = ArcGetFileAddress(fileId);
    if (!seqData) {
        arc = bSetAddr ? NNS_SndArcGetCurrent() : NULL;
        seqData = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr && seqData) {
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
        arc = bSetAddr ? NNS_SndArcGetCurrent() : NULL;
        seqArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) SeqDisposeCallback, arc, fileId, heap);
        if (bSetAddr && seqArc) {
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
        arc = bSetAddr ? NNS_SndArcGetCurrent() : NULL;
        bank = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) BankDisposeCallback, arc, fileId, heap);
        if (bSetAddr && bank) {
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
        arc = bSetAddr ? NNS_SndArcGetCurrent() : NULL;
        waveArc = NNSi_SndArcLoadFile(fileId, (NNSSndHeapDisposeCallback) WaveArcDisposeCallback, arc, fileId, heap);
        if (bSetAddr && waveArc) {
            ArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}
