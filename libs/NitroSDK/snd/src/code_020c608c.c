#include "code_020c608c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020c52a8.h"
#include "code_020c5e0c.h"
#include "sound_archive_open_and_lookup.h"

s32 func_020c629c(SNDBankData *a0, s32 a1, s32 a2, SNDInstData *a3) {
    s32 i;
    InstSimple *v5;
    InstDrumSet *v6;
    InstKeySplit *v7;
    u8 v1;
    u8 v2;
    u32 v3;

    if (a1 < 0) {
        return 0;
    }
    SNDi_LockMutex();
    if (a1 >= a0->mInstCount) {
        SNDi_UnlockMutex();
        return 0;
    }
    v3 = a0->mInstOffset[a1];
    a3->mType = v3;
    switch (a3->mType) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            v5 = PTR_AT(InstSimple, a0, (v3 >> 8));
            a3->mSimple.mWave = v5->mWave;
            a3->mSimple.mKeyAndEnvelope = v5->mKeyAndEnvelope;
            a3->mSimple.mReleaseAndPan = v5->mReleaseAndPan;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            v6 = PTR_AT(InstDrumSet, a0, (v3 >> 8));
            v1 = v6->mMin;
            v2 = v6->mMax;
            if (a2 < v1 || a2 > v2) {
                SNDi_UnlockMutex();
                return 0;
            }
            *a3 = v6->mInstOffset[a2 - v1];
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            v7 = PTR_AT(InstKeySplit, a0, (v3 >> 8));
            i = 0;
            while (a2 > v7->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    SNDi_UnlockMutex();
                    return 0;
                }
            }
            *a3 = v7->mInstOffset[i];
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return 0;
    }
    SNDi_UnlockMutex();
    return 1;
}

s32 func_020c608c(SNDBankData *a0, s32 a1, s32 a2, SNDInstData *a3) {
    s32 i;
    InstSimple *v5;
    InstDrumSet *v6;
    InstKeySplit *v7;
    u8 v1;
    u8 v2;
    u32 v3;

    if (a1 < 0) {
        return 0;
    }
    SNDi_LockMutex();
    if (a1 >= a0->mInstCount) {
        SNDi_UnlockMutex();
        return 0;
    }
    v3 = a0->mInstOffset[a1];
    switch (v3 & 0xff) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            a0->mInstOffset[a1] = (v3 & ~0xff) | a3->mType;
            v5 = PTR_AT(InstSimple, a0, (v3 >> 8));
            *v5 = a3->mSimple;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            v6 = PTR_AT(InstDrumSet, a0, (v3 >> 8));
            v1 = v6->mMin;
            v2 = v6->mMax;
            if (a2 < v1 || a2 > v2) {
                SNDi_UnlockMutex();
                return 0;
            }
            v6->mInstOffset[a2 - v1] = *a3;
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            v7 = PTR_AT(InstKeySplit, a0, (v3 >> 8));
            i = 0;
            while (a2 > v7->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    SNDi_UnlockMutex();
                    return 0;
                }
            }
            v7->mInstOffset[i] = *a3;
            break;
        case 0:
        default:
            SNDi_UnlockMutex();
            return 0;
    }
    SNDi_UnlockMutex();
    DC_StoreRange(a0, a0->mFileSize);
    return 1;
}
