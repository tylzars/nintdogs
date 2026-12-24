#include "code_0207292c.h"
#include "code_02041bfc.h"
#include "code_020703a4.h"
#include "code_02070f98.h"
#include "code_02071e10.h"
#include "code_020726e0.h"
#include "code_02072b1c.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_open_and_lookup.h"
#include "code_020723ec.h"

NNSSndSeqData *func_02072aa0(u32 a0, NNSSndHeap *a1, BOOL a2) {
    struct Unk02071ae4 *v1;
    struct Unk0215087c *v2;

    v1 = ArcGetFileAddress(((s32) a0));
    if (!v1) {
        v2 = ((s32) a2) == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(((s32) a0), (NNSSndHeapDisposeCallback) SeqDisposeCallback, v2, ((s32) a0), a1);
        if (((s32) a2) != 0 && v1) {
            ArcSetFileAddress(((s32) a0), v1);
        }
    }
    return (NNSSndSeqData *) (v1);
}

NNSSndSeqArc *func_02072a24(u32 a0, NNSSndHeap *a1, BOOL a2) {
    struct Unk02071ae4 *v1;
    struct Unk0215087c *v2;

    v1 = ArcGetFileAddress(((s32) a0));
    if (!v1) {
        v2 = ((s32) a2) == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(((s32) a0), (NNSSndHeapDisposeCallback) SeqDisposeCallback, v2, ((s32) a0), a1);
        if (((s32) a2) != 0 && v1) {
            ArcSetFileAddress(((s32) a0), v1);
        }
    }
    return (NNSSndSeqArc *) (v1);
}

SNDBankData *func_020729a8(u32 a0, NNSSndHeap *a1, BOOL a2) {
    struct Unk02071ae4 *v1;
    struct Unk0215087c *v2;

    v1 = ArcGetFileAddress(((s32) a0));
    if (!v1) {
        v2 = ((s32) a2) == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(((s32) a0), (NNSSndHeapDisposeCallback) func_0207271c, v2, ((s32) a0), a1);
        if (((s32) a2) != 0 && v1) {
            ArcSetFileAddress(((s32) a0), v1);
        }
    }
    return (SNDBankData *) (v1);
}

SNDWaveArc *func_0207292c(u32 a0, NNSSndHeap *a1, BOOL a2) {
    struct Unk02071ae4 *v1;
    struct Unk0215087c *v2;

    v1 = ArcGetFileAddress(((s32) a0));
    if (!v1) {
        v2 = ((s32) a2) == 0 ? 0 : func_02071e10();
        v1 = NNSi_SndArcLoadFile(((s32) a0), (NNSSndHeapDisposeCallback) func_020726e0, v2, ((s32) a0), a1);
        if (((s32) a2) != 0 && v1) {
            ArcSetFileAddress(((s32) a0), v1);
        }
    }
    return (SNDWaveArc *) (v1);
}
