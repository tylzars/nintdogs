#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "code_02070f98.h"
#include "code_020723ec.h"

#define SOUND_OUTPUT_EFFECT_NONE 0
#define SOUND_OUTPUT_EFFECT_SURROUND 1
#define SOUND_OUTPUT_EFFECT_HEADPHONE 2
#define SOUND_OUTPUT_EFFECT_MONO 3

// Sequence file: the headers of the file and of the block, the offset of the data and the data.
typedef struct NNSSndSeqData {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mBaseOffset;
    /* 1c */ u32 mData[1];
} NNSSndSeqData;

typedef enum NNSSndArcLoadResult {
    NNS_SND_ARC_LOAD_SUCESS,
    NNS_SND_ARC_LOAD_ERROR_INVALID_GROUP_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_SEQ_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_SEQARC_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_BANK_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_WAVEARC_NO,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_SEQ,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_SEQARC,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_BANK,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_WAVE
} NNSSndArcLoadResult;

typedef enum NNSSndArcGroupItemType {
    GROUP_ITEM_SEQUENCE = 0,
    GROUP_ITEM_SOUND_BANK = 1,
    GROUP_ITEM_WAVE_SET = 2,
    GROUP_ITEM_SEQUENCE_SET = 3,
} NNSSndArcGroupItemType;

// A sequence archive: mBaseOffset, mCount and the mInfo records.
typedef struct NNSSndSeqArc {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mBaseOffset;
    /* 1c */ u32 mCount; // number of records
    /* 20 */ u32 mInfo[3];
} NNSSndSeqArc;

#ifdef __cplusplus
extern "C" {
#endif

void *NNSi_SndArcLoadFile(u32 fileId, NNSSndHeapDisposeCallback callback, void *data1, u32 data2, NNSSndHeap *heap);
NNSSndArcLoadResult NNSi_SndArcLoadWaveArc(s32 waveArcNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                           SNDWaveArc **pData);
NNSSndArcLoadResult NNSi_SndArcLoadBank(s32 bankNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                        SNDBankData **pData);
NNSSndArcLoadResult NNSi_SndArcLoadSeqArc(s32 seqArcNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                          NNSSndSeqArc **pData);
NNSSndArcLoadResult NNSi_SndArcLoadSeq(s32 seqNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                       NNSSndSeqData **pData);
NNSSndArcLoadResult NNSi_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
