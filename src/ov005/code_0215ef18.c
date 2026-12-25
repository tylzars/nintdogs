#include "ov005/code_0215ef18.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "ov005/code_0215ee78.h"

static inline void SetBathPartEmitter(struct Unk02081174 *emitter, s32 part, s32 level, s32 scale, s32 base) {
    if (level == 0) {
        emitter->mUnk_1c = emitter->mUnk_1c | 2;
    } else {
        emitter->mUnk_1c = emitter->mUnk_1c & ~2;
        emitter->mUnk_5c = (MUL_FIXED12_ROUNDED_S64(level, scale) >> 0xc) + base;
    }
    emitter->mUnk_5a = gBathEmitters->mPartColors[part];
}

void UpdateBathPartEmitters(s32 part, s32 level, s32 ratio) {
    u16 color;
    s32 blend;
    struct Unk02081174 *emitter42;
    struct Unk02081174 *emitter21;
    struct Unk02081174 *emitter22;
    struct Unk02081174 *emitter43;
    struct Unk02081174 *emitter43b;
    struct Unk02081174 *emitter23;
    struct Unk02081174 *emitter24;
    struct Unk02081174 *emitter25;
    struct Unk02081174 *emitter26;
    struct Unk02081174 *emitter44;
    struct Unk02081174 *emitter45;

    if (ratio < 0xcd) {
        color = 0x3e32;
    } else if (ratio < 0x99a) {
        blend = FX_Div(ratio - 0xcd, 0x8cd);
        color = (MUL_FIXED12_ROUNDED_S64(blend, 0xd000) >> 0xc) + 0x12 & 0xff |
                ((MUL_FIXED12_ROUNDED_S64(blend, 0xe000) >> 0xc) + 0x11 & 0xff) << 5 |
                ((MUL_FIXED12_ROUNDED(blend, 0x10000) >> 0xc) + 0xf & 0xff) << 0xa;
    } else {
        color = 0x7fff;
    }
    gBathEmitters->mPartColors[part] = color;
    switch (part) {
        case 0:
            emitter42 = gBathEmitters->mEmitter42;
            if (emitter42) {
                SetBathPartEmitter(emitter42, part, level, -0x6000, 0x19);
            }
            emitter21 = gBathEmitters->mEmitter21;
            if (emitter21) {
                SetBathPartEmitter(emitter21, part, level, -0x41000, 0x64);
            }
            emitter22 = gBathEmitters->mEmitter22;
            if (!emitter22) {
                return;
            }
            SetBathPartEmitter(emitter22, part, level, -0x66000, 0xa7);
            return;
        case 1:
            emitter43 = gBathEmitters->mEmitter43Part1;
            if (!emitter43) {
                return;
            }
            SetBathPartEmitter(emitter43, part, level, -0x6000, 0x19);
            return;
        case 2:
            emitter43b = gBathEmitters->mEmitter43Part2;
            if (!emitter43b) {
                return;
            }
            SetBathPartEmitter(emitter43b, part, level, -0x8000, 0x19);
            return;
        case 3:
            emitter23 = gBathEmitters->mEmitter23;
            if (emitter23) {
                SetBathPartEmitter(emitter23, part, level, -0x66000, 0xa7);
            }
            emitter24 = gBathEmitters->mEmitter24;
            if (!emitter24) {
                return;
            }
            SetBathPartEmitter(emitter24, part, level, -0x5c000, 0xa7);
            return;
        case 4:
            emitter25 = gBathEmitters->mEmitter25;
            if (emitter25) {
                SetBathPartEmitter(emitter25, part, level, -0x5e000, 0xa7);
            }
            emitter26 = gBathEmitters->mEmitter26;
            if (!emitter26) {
                return;
            }
            SetBathPartEmitter(emitter26, part, level, -0x57000, 0xa7);
            return;
        case 5:
            emitter44 = gBathEmitters->mEmitter44;
            if (emitter44) {
                SetBathPartEmitter(emitter44, part, level, -0x39000, 0xa7);
            }
            emitter45 = gBathEmitters->mEmitter45;
            if (!emitter45) {
                return;
            }
            SetBathPartEmitter(emitter45, part, level, -0xa000, 0xff);
            return;
        default:
            return;
    }
}
