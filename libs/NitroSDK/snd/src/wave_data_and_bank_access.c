#include "wave_data_and_bank_access.h"
#include "sound_mutex_lock.h"
#include "wireless_library_init_and_messaging.h"

void DC_StoreRange(const void *startAddr, u32 nBytes);

// Sets pos to the start of the instrument entries.
void SND_GetFirstInstDataPos(SNDInstPos *pos) {
    SNDInstPos first;

    first.mPrgNo = 0;
    first.mIndex = 0;
    *pos = first;
}

// Copies the instrument entry at pos into inst and moves pos on; returns 0 when there are no more.
u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos) {
    u32 entry;
    InstSimple *simple;
    InstDrumSet *drumTable;
    InstKeySplit *keyTable;

    while (pos->mPrgNo < bank->mInstCount) {
        entry = bank->mInstOffset[pos->mPrgNo];
        inst->mType = entry;
        switch (inst->mType) {
            case INSTRUMENT_KIND_SIMPLE_FIRST:
            case INSTRUMENT_KIND_SIMPLE_SECOND:
            case INSTRUMENT_KIND_SIMPLE_THIRD:
            case INSTRUMENT_KIND_SIMPLE_FOURTH:
            case INSTRUMENT_KIND_SIMPLE_FIFTH:
                simple = PTR_AT(InstSimple, bank, (entry >> 8));
                inst->mSimple.mWave = simple->mWave;
                inst->mSimple.mKeyAndEnvelope = simple->mKeyAndEnvelope;
                inst->mSimple.mReleaseAndPan = simple->mReleaseAndPan;
                pos->mPrgNo++;
                return TRUE;
            case INSTRUMENT_KIND_DRUM_SET:
                drumTable = PTR_AT(InstDrumSet, bank, (entry >> 8));
                while (pos->mIndex < drumTable->mMax - drumTable->mMin + 1) {
                    *inst = drumTable->mInstOffset[pos->mIndex];
                    pos->mIndex++;
                    return TRUE;
                }
                break;
            case INSTRUMENT_KIND_KEY_SPLIT:
                keyTable = PTR_AT(InstKeySplit, bank, (entry >> 8));
                while (pos->mIndex < KEY_SPLIT_ARRAY_LENGTH) {
                    if (keyTable->mKey[pos->mIndex] == 0) {
                        break;
                    }
                    *inst = keyTable->mInstOffset[pos->mIndex];
                    pos->mIndex++;
                    return TRUE;
                }
                break;
        }
        pos->mPrgNo++;
        pos->mIndex = 0;
    }
    return FALSE;
}

// Returns the number of wave data entries of waveArc.
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc) {
    return waveArc->mWaveCount;
}

void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address) {
    SNDi_LockMutex();
    waveArc->mWaveOffset[index] = (u32) address;
    DC_StoreRange(&waveArc->mWaveOffset[index], 4);
    SNDi_UnlockMutex();
}

void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index) {
    u32 entry;
    u8 *address;

    SNDi_LockMutex();
    entry = waveArc->mWaveOffset[index];
    if (entry != 0) {
        address = (u8 *) entry;
        if (entry < 0x2000000) {
            address = (u8 *) waveArc + entry;
        }
    } else {
        address = NULL;
    }
    SNDi_UnlockMutex();
    return address;
}
