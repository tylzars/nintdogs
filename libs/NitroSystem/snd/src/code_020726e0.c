#include "code_020726e0.h"
#include "code_020723ec.h"
#include "code_020c6494.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_command_requests.h"

void func_0207271c(void *a0, u32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback(a0, a2, a3);
    SND_InvalidateBankData(a0, (u8 *) a0 + a1);
    SND_DestroyBank(a0);
}

void func_020726e0(void *a0, u32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback(a0, a2, a3);
    SND_InvalidateWaveData(a0, (u8 *) a0 + a1);
    SND_DestroyWaveArc(a0);
}
