#include "code_020726e0.h"
#include "code_020c6494.h"
#include "sound_archive_data_loading.h"
#include "sound_command_requests.h"

void BankDisposeCallback(void *mem, u32 size, NNSSndArc *data1, s32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_InvalidateBankData(mem, (u8 *) mem + size);
    SND_DestroyBank(mem);
}

void WaveArcDisposeCallback(void *mem, u32 size, NNSSndArc *data1, s32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_InvalidateWaveData(mem, (u8 *) mem + size);
    SND_DestroyWaveArc(mem);
}
