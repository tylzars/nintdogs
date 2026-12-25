#include "sound_archive_data_loading.h"
#include "sound_archive_current.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "sound_command_requests.h"
#include "wireless_library_init_and_messaging.h"
#include "single_wave_loading.h"
#include "sound_heap_allocation_and_levels.h"

SNDWaveArc sWaveArcHeader;
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void *ArcGetFileAddress(u32 fileId);
s32 ArcReadFile(u32 fileId, void *buffer, u32 size, u32 offset);
void ArcSetFileAddress(u32 fileId, void *address);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void DC_StoreRange(const void *startAddr, u32 nBytes);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, u32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
u32 OS_DisableInterrupts(void);
NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);
u32 OS_RestoreInterrupts(u32 a);
void SND_InvalidateSeqData(const void *start, const void *end);

// Loads the wave archive header and tables; the waves load one by one.
SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *tableArc;
    u32 len;
    u32 offsetBytes;
    s32 bytesRead;

    tableArc = ArcGetFileAddress(fileId);
    if (tableArc == NULL) {
        if (ArcReadFile(fileId, &sWaveArcHeader, 0x3c, 0) != 0x3c) {
            return NULL;
        }
        offsetBytes = sWaveArcHeader.mWaveCount * 4;
        len = offsetBytes * 2 + 0x3c;
        if (heap == NULL) {
            return NULL;
        }
        tableArc = NNS_SndHeapAlloc(heap, len + 0x20, WaveArcTableDisposeCallback,
                                    bSetAddr ? NNS_SndArcGetCurrent() : NULL, fileId);
        if (tableArc == NULL) {
            return NULL;
        }
        bytesRead = ArcReadFile(fileId, tableArc, offsetBytes + 0x3c, 0);
        if (bytesRead != offsetBytes + 0x3c) {
            return NULL;
        }
        MI_CpuCopy8(tableArc->mWaveOffset, tableArc->mWaveOffset + tableArc->mWaveCount, offsetBytes);
        MI_CpuFill8(tableArc->mWaveOffset, 0, offsetBytes);
        DC_StoreRange(tableArc, len);
        if (bSetAddr) {
            ArcSetFileAddress(fileId, tableArc);
        }
    }
    return tableArc;
}

// Clears the file address when mem is still the loaded copy.
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId) {
    NNSSndArc *previousArc;
    u32 enabled;

    if (arc == NULL) {
        return;
    }
    enabled = OS_DisableInterrupts();
    previousArc = NNS_SndArcSetCurrent(arc);
    if (mem == ArcGetFileAddress(fileId)) {
        ArcSetFileAddress(fileId, NULL);
    }
    NNS_SndArcSetCurrent(previousArc);
    OS_RestoreInterrupts(enabled);
}

void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    u8 *seq = mem;

    DisposeCallback(seq, data1, data2);
    SND_InvalidateSeqData(seq, seq + size);
}
