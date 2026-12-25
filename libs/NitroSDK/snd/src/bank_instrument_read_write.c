#include "bank_instrument_read_write.h"
#include "wireless_library_init_and_messaging.h"
#include "sound_mutex_lock.h"

// Copies the instrument that program and key select; FALSE when there is none.
BOOL ReadBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst) {
    s32 i;
    InstSimple *simple;
    InstDrumSet *drumSet;
    InstKeySplit *keySplit;
    u8 minKey;
    u8 maxKey;
    u32 instOffset;

    if (prgNo < 0) {
        return FALSE;
    }
    SNDi_LockMutex();
    if (prgNo >= bank->mInstCount) {
        SNDi_UnlockMutex();
        return FALSE;
    }
    instOffset = bank->mInstOffset[prgNo];
    inst->mType = instOffset;
    switch (inst->mType) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            simple = PTR_AT(InstSimple, bank, (instOffset >> 8));
            inst->mSimple.mWave = simple->mWave;
            inst->mSimple.mKeyAndEnvelope = simple->mKeyAndEnvelope;
            inst->mSimple.mReleaseAndPan = simple->mReleaseAndPan;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            drumSet = PTR_AT(InstDrumSet, bank, (instOffset >> 8));
            minKey = drumSet->mMin;
            maxKey = drumSet->mMax;
            if (key < minKey || key > maxKey) {
                SNDi_UnlockMutex();
                return FALSE;
            }
            *inst = drumSet->mInstOffset[key - minKey];
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            keySplit = PTR_AT(InstKeySplit, bank, (instOffset >> 8));
            i = 0;
            while (key > keySplit->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    SNDi_UnlockMutex();
                    return FALSE;
                }
            }
            *inst = keySplit->mInstOffset[i];
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return FALSE;
    }
    SNDi_UnlockMutex();
    return TRUE;
}

// Writes an instrument into the bank at the given program and key.
BOOL WriteBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst) {
    s32 i;
    InstSimple *simple;
    InstDrumSet *drumSet;
    InstKeySplit *keySplit;
    u8 minKey;
    u8 maxKey;
    u32 instOffset;

    if (prgNo < 0) {
        return FALSE;
    }
    SNDi_LockMutex();
    if (prgNo >= bank->mInstCount) {
        SNDi_UnlockMutex();
        return FALSE;
    }
    instOffset = bank->mInstOffset[prgNo];
    switch (instOffset & 0xff) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            bank->mInstOffset[prgNo] = (instOffset & ~0xff) | inst->mType;
            simple = PTR_AT(InstSimple, bank, (instOffset >> 8));
            *simple = inst->mSimple;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            drumSet = PTR_AT(InstDrumSet, bank, (instOffset >> 8));
            minKey = drumSet->mMin;
            maxKey = drumSet->mMax;
            if (key < minKey || key > maxKey) {
                SNDi_UnlockMutex();
                return FALSE;
            }
            drumSet->mInstOffset[key - minKey] = *inst;
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            keySplit = PTR_AT(InstKeySplit, bank, (instOffset >> 8));
            i = 0;
            while (key > keySplit->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    SNDi_UnlockMutex();
                    return FALSE;
                }
            }
            keySplit->mInstOffset[i] = *inst;
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return FALSE;
    }
    SNDi_UnlockMutex();
    DC_StoreRange(bank, bank->mFileSize);
    return TRUE;
}
