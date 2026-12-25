#include "code_020c608c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020c52a8.h"
#include "code_020c5e0c.h"
#include "sound_archive_open_and_lookup.h"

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
        return 0;
    }
    SNDi_LockMutex();
    if (prgNo >= bank->mInstCount) {
        SNDi_UnlockMutex();
        return 0;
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
                return 0;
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
                    return 0;
                }
            }
            *inst = keySplit->mInstOffset[i];
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return 0;
    }
    SNDi_UnlockMutex();
    return 1;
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
        return 0;
    }
    SNDi_LockMutex();
    if (prgNo >= bank->mInstCount) {
        SNDi_UnlockMutex();
        return 0;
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
                return 0;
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
                    return 0;
                }
            }
            keySplit->mInstOffset[i] = *inst;
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return 0;
    }
    SNDi_UnlockMutex();
    DC_StoreRange(bank, bank->mFileSize);
    return 1;
}
