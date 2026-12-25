#pragma once

#include "types.h"

struct Unk02081174;
struct BathEmitters;

struct BathEmitters {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mFacesLeft;
    /* 08 */ s16 mParticleScale;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct Unk02081174 *mEmitter42;
    /* 10 */ struct Unk02081174 *mEmitter43Part1;
    /* 14 */ struct Unk02081174 *mEmitter43Part2;
    /* 18 */ struct Unk02081174 *mEmitter21;
    /* 1c */ struct Unk02081174 *mEmitter44;
    /* 20 */ struct Unk02081174 *mEmitter45;
    /* 24 */ struct Unk02081174 *mEmitter22;
    /* 28 */ struct Unk02081174 *mEmitter23;
    /* 2c */ struct Unk02081174 *mEmitter24;
    /* 30 */ struct Unk02081174 *mEmitter25;
    /* 34 */ struct Unk02081174 *mEmitter26;
    /* 38 */ struct Unk02081174 *mEmitter36;
    /* 3c */ struct Unk02081174 *mEmitter37;
    /* 40 */ struct Unk02081174 *mEmitter38;
    /* 44 */ struct Unk02081174 *mEmitter39;
    /* 48 */ struct Unk02081174 *mEmitter55;
    /* 4c */ struct Unk02081174 *mEmitter56;
    /* 50 */ struct Unk02081174 *mEmitter57;
    /* 54 */ s32 mEmitter36Level;
    /* 58 */ s32 mEmitter37Level;
    /* 5c */ s32 mEmitter38Level;
    /* 60 */ s32 mEmitter39Level;
    /* 64 */ u16 mPartColors[6];
    /* 70 */ u16 mRinsedPartMask;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ Vec3 mEmitter52Pos;
    /* 80 */ u16 mEmitter52Color;
};

extern struct BathEmitters *gBathEmitters;

void SetBathRinsedParts(s32 partMask);
