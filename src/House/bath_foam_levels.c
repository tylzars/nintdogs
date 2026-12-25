#include "House/bath_foam_levels.h"
#include "fixed_divide_and_inverse.h"
#include "House/bath_rinse_marks.h"
#include "Wireless/scan_data_ggid.h"

static inline void SetBathPartEmitter(struct ParticleEmitter *emitter, s32 part, s32 level, s32 intervalScale,
                                      s32 intervalBase) {
    if (level == 0) {
        emitter->mFlags |= 2;
    } else {
        emitter->mFlags &= ~2;
        emitter->mEmitInterval = FROM_FIXED12(MUL_FIXED12_ROUNDED_S64(level, intervalScale)) + intervalBase;
    }
    emitter->mColor = gBathEmitters->mPartColors[part];
}

void UpdateBathPartEmitters(s32 part, s32 level, s32 cleanRatio) {
    u16 color;
    s32 blend;
    struct ParticleEmitter *emitter42;
    struct ParticleEmitter *emitter21;
    struct ParticleEmitter *emitter22;
    struct ParticleEmitter *emitter43Part1;
    struct ParticleEmitter *emitter43Part2;
    struct ParticleEmitter *emitter23;
    struct ParticleEmitter *emitter24;
    struct ParticleEmitter *emitter25;
    struct ParticleEmitter *emitter26;
    struct ParticleEmitter *emitter44;
    struct ParticleEmitter *emitter45;

    if (cleanRatio < 0xcd) {
        color = 0x3e32;
    } else if (cleanRatio < 0x99a) {
        blend = FX_Div(cleanRatio - 0xcd, 0x8cd);
        color = FROM_FIXED12(MUL_FIXED12_ROUNDED_S64(blend, 0xd000)) + 0x12 & 0xff |
                (FROM_FIXED12(MUL_FIXED12_ROUNDED_S64(blend, 0xe000)) + 0x11 & 0xff) << 5 |
                (FROM_FIXED12(MUL_FIXED12_ROUNDED(blend, 0x10000)) + 0xf & 0xff) << 0xa;
    } else {
        color = COLOR15_WHITE;
    }
    gBathEmitters->mPartColors[part] = color;
    switch (part) {
        case 0:
            emitter42 = gBathEmitters->mEmitter42;
            if (emitter42 != NULL) {
                SetBathPartEmitter(emitter42, part, level, -0x6000, 0x19);
            }
            emitter21 = gBathEmitters->mEmitter21;
            if (emitter21 != NULL) {
                SetBathPartEmitter(emitter21, part, level, -0x41000, 0x64);
            }
            emitter22 = gBathEmitters->mEmitter22;
            if (emitter22 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter22, part, level, -0x66000, 0xa7);
            return;
        case 1:
            emitter43Part1 = gBathEmitters->mEmitter43Part1;
            if (emitter43Part1 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter43Part1, part, level, -0x6000, 0x19);
            return;
        case 2:
            emitter43Part2 = gBathEmitters->mEmitter43Part2;
            if (emitter43Part2 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter43Part2, part, level, -0x8000, 0x19);
            return;
        case 3:
            emitter23 = gBathEmitters->mEmitter23;
            if (emitter23 != NULL) {
                SetBathPartEmitter(emitter23, part, level, -0x66000, 0xa7);
            }
            emitter24 = gBathEmitters->mEmitter24;
            if (emitter24 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter24, part, level, -0x5c000, 0xa7);
            return;
        case 4:
            emitter25 = gBathEmitters->mEmitter25;
            if (emitter25 != NULL) {
                SetBathPartEmitter(emitter25, part, level, -0x5e000, 0xa7);
            }
            emitter26 = gBathEmitters->mEmitter26;
            if (emitter26 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter26, part, level, -0x57000, 0xa7);
            return;
        case 5:
            emitter44 = gBathEmitters->mEmitter44;
            if (emitter44 != NULL) {
                SetBathPartEmitter(emitter44, part, level, -0x39000, 0xa7);
            }
            emitter45 = gBathEmitters->mEmitter45;
            if (emitter45 == NULL) {
                return;
            }
            SetBathPartEmitter(emitter45, part, level, -0xa000, 0xff);
            return;
        default:
            return;
    }
}
