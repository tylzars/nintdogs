#include "sound_bank_dispose_callbacks.h"
#include "sound_bank_wave_archive.h"
#include "sound_archive_data_loading.h"
#include "sound_command_requests.h"

void BankDisposeCallback(void *mem, u32 size, NNSSndArc *arc, s32 fileId) {
    DisposeCallback(mem, arc, fileId);
    SND_InvalidateBankData(mem, (u8 *) mem + size);
    SND_DestroyBank(mem);
}

void WaveArcDisposeCallback(void *mem, u32 size, NNSSndArc *arc, s32 fileId) {
    DisposeCallback(mem, arc, fileId);
    SND_InvalidateWaveData(mem, (u8 *) mem + size);
    SND_DestroyWaveArc(mem);
}
