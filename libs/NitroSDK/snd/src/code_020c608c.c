#include "code_020c608c.h"
#include "code_0207292c.h"
#include "code_02063fc0.h"
#include "code_020c52a8.h"
#include "code_020c5e0c.h"
#include "sound_archive_open_and_lookup.h"

s32 func_020c629c(struct Unk02071ae4 *a0, s32 a1, s32 a2, void *a3) {
    s32 i;
    SNDInstData *v4 = a3;
    InstSimple *v5;
    InstDrumSet *v6;
    InstKeySplit *v7;
    u8 v1;
    u8 v2;
    u32 v3;

    if (a1 < 0) {
        return 0;
    }
    func_020c52bc();
    if (a1 >= a0->mUnk_38) {
        func_020c52a8();
        return 0;
    }
    v3 = a0->mUnk_3c[a1];
    v4->mType = v3;
    switch (v4->mType) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            v5 = PTR_AT(InstSimple, a0, (v3 >> 8));
            v4->mWave = v5->mWave;
            v4->mKeyAndEnvelope = v5->mKeyAndEnvelope;
            v4->mReleaseAndPan = v5->mReleaseAndPan;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            v6 = PTR_AT(InstDrumSet, a0, (v3 >> 8));
            v1 = v6->mMin;
            v2 = v6->mMax;
            if (a2 < v1 || a2 > v2) {
                func_020c52a8();
                return 0;
            }
            *v4 = v6->mInstOffset[a2 - v1];
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            v7 = PTR_AT(InstKeySplit, a0, (v3 >> 8));
            i = 0;
            while (a2 > v7->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    func_020c52a8();
                    return 0;
                }
            }
            *v4 = v7->mInstOffset[i];
            break;
        case 0:
        default:
            func_020c52a8();
            return 0;
    }
    func_020c52a8();
    return 1;
}

// non-matching: regs: ip vs r3 at +0x4c; r3, r5 vs r5, r3 from +0xb4
s32 func_020c608c(struct Unk02071ae4 *a0, s32 a1, s32 a2, void *a3) {
    s32 i;
    SNDInstData *v4 = a3;
    InstSimple *v5;
    InstDrumSet *v6;
    InstKeySplit *v7;
    u8 v1;
    u8 v2;
    u32 v3;

    if (a1 < 0) {
        return 0;
    }
    func_020c52bc();
    if (a1 >= a0->mUnk_38) {
        func_020c52a8();
        return 0;
    }
    v3 = a0->mUnk_3c[a1];
    switch (v3 & 0xff) {
        case INSTRUMENT_KIND_SIMPLE_FIRST:
        case INSTRUMENT_KIND_SIMPLE_SECOND:
        case INSTRUMENT_KIND_SIMPLE_THIRD:
        case INSTRUMENT_KIND_SIMPLE_FOURTH:
        case INSTRUMENT_KIND_SIMPLE_FIFTH:
            a0->mUnk_3c[a1] = (v3 & ~0xff) | v4->mType;
            v5 = PTR_AT(InstSimple, a0, (v3 >> 8));
            v5->mWave = v4->mWave;
            v5->mKeyAndEnvelope = v4->mKeyAndEnvelope;
            v5->mReleaseAndPan = v4->mReleaseAndPan;
            break;
        case INSTRUMENT_KIND_DRUM_SET:
            v6 = PTR_AT(InstDrumSet, a0, (v3 >> 8));
            v1 = v6->mMin;
            v2 = v6->mMax;
            if (a2 < v1 || a2 > v2) {
                func_020c52a8();
                return 0;
            }
            v6->mInstOffset[a2 - v1] = *v4;
            break;
        case INSTRUMENT_KIND_KEY_SPLIT:
            v7 = PTR_AT(InstKeySplit, a0, (v3 >> 8));
            i = 0;
            while (a2 > v7->mKey[i]) {
                i++;
                if (i >= KEY_SPLIT_ARRAY_LENGTH) {
                    func_020c52a8();
                    return 0;
                }
            }
            v7->mInstOffset[i] = *v4;
            break;
        case 0:
        default:
            func_020c52a8();
            return 0;
    }
    func_020c52a8();
    DC_StoreRange(a0, a0->mUnk_08);
    return 1;
}
