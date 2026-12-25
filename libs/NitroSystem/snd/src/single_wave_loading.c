#include "single_wave_loading.h"
#include "sound_heap_clear.h"
#include "sound_bank_wave_archive.h"
#include "sound_command_requests.h"
#include "wireless_library_init_and_messaging.h"
#include "frame_heap_destroy.h"
#include "heap_frame_allocator.h"
#include "sound_archive_data_loading.h"
#include "sound_heap_allocation_and_levels.h"

void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
void SND_DestroyWaveArc(SNDWaveArc *waveArc);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void SND_InvalidateWaveData(const void *start, const void *end);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);
s32 ArcReadFile(u32 fileId, void *buffer, u32 size, u32 offset);
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void DC_StoreRange(const void *startAddr, u32 nBytes);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, u32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);
void SND_GetFirstInstDataPos(SNDInstPos *pos);
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);
BOOL InitHeap(NNSSndHeap *heap, void *handle);
void NNS_FndDestroyFrmHeap(NNSiFndHeapHead *heap);

void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_DestroyWaveArc(mem);
}

void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    u8 *wave = mem;

    if (wave == SND_GetWaveDataAddress(data1, data2)) {
        SND_SetWaveDataAddress(data1, data2, NULL);
    }
    SND_InvalidateWaveData(wave, wave + size);
}

BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, NNSSndHeap *heap) {
    u32 *entry;
    u32 waveTotal;
    u32 end;
    u32 len;
    u32 startOffset;
    void *buffer;

    if (SND_GetWaveDataAddress(waveArc, waveNo) != NULL) {
        return TRUE;
    }
    waveTotal = SND_GetWaveDataCount(waveArc);
    entry = (u32 *) waveArc + (waveArc->mWaveCount + waveNo);
    startOffset = entry[15];
    end = waveNo < waveTotal - 1 ? entry[16] : waveArc->mFileSize;
    len = end - startOffset;
    if (heap == NULL) {
        return FALSE;
    }
    buffer = NNS_SndHeapAlloc(heap, len + 32, SingleWaveDisposeCallback, waveArc, waveNo);
    if (buffer == NULL) {
        return FALSE;
    }
    if (ArcReadFile(fileId, buffer, len, startOffset) != len) {
        return FALSE;
    }
    DC_StoreRange(buffer, len);
    SND_SetWaveDataAddress(waveArc, waveNo, buffer);
    return TRUE;
}

BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, NNSSndHeap *heap) {
    SNDInstPos pos;
    SNDInstPos firstPos;
    SNDInstData inst;

    SND_GetFirstInstDataPos(&firstPos);
    pos = firstPos;
    if (bank == NULL) {
        return FALSE;
    }
    while (SND_GetNextInstData(bank, &inst, &pos)) {
        if (inst.mType == 1 && waveArcNo == inst.mSimple.mWave.mSecond) {
            if (!LoadSingleWave(waveArc, inst.mSimple.mWave.mFirst, fileId, heap)) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size) {
    NNSSndHeap *heap;
    void *handle;
    u32 end;
    u32 remaining;

    end = (u32) startAddress + size;
    heap = (NNSSndHeap *) (((u32) startAddress + 3) & ~3);
    if ((u32) heap > end) {
        return NULL;
    }
    remaining = end - (u32) heap;
    if (remaining < sizeof(NNSSndHeap)) {
        return NULL;
    }
    handle = NNS_FndCreateFrmHeapEx(heap + 1, remaining - sizeof(NNSSndHeap), 0);
    if (handle == NULL) {
        return NULL;
    }
    if (InitHeap(heap, handle)) {
        return heap;
    }
    NNS_FndDestroyFrmHeap(handle);
    return NULL;
}

void NNS_SndHeapDestroy(NNSSndHeap *heap) {
    NNS_SndHeapClear(heap);
    NNS_FndDestroyFrmHeap(heap->mHandle);
}
