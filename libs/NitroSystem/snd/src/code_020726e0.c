#include "code_020726e0.h"
#include "code_020723ec.h"
#include "code_020c6494.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_command_requests.h"

void func_0207271c(s32 a0, s32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback((void *) a0, a2, a3);
    SND_InvalidateBankData((void *) a0, (void *) (a0 + a1));
    SND_DestroyBank((SNDBankData *) a0);
}

void func_020726e0(s32 a0, s32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback((void *) a0, a2, a3);
    SND_InvalidateWaveData((void *) a0, (void *) (a0 + a1));
    SND_DestroyWaveArc((SNDWaveArc *) a0);
}
