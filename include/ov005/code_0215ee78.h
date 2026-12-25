#pragma once

#include "types.h"

struct ParticleEmitter;
struct BathEmitters;

struct BathEmitters {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mFacesLeft;
    /* 08 */ s16 mParticleScale;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct ParticleEmitter *mEmitter42;
    /* 10 */ struct ParticleEmitter *mEmitter43Part1;
    /* 14 */ struct ParticleEmitter *mEmitter43Part2;
    /* 18 */ struct ParticleEmitter *mEmitter21;
    /* 1c */ struct ParticleEmitter *mEmitter44;
    /* 20 */ struct ParticleEmitter *mEmitter45;
    /* 24 */ struct ParticleEmitter *mEmitter22;
    /* 28 */ struct ParticleEmitter *mEmitter23;
    /* 2c */ struct ParticleEmitter *mEmitter24;
    /* 30 */ struct ParticleEmitter *mEmitter25;
    /* 34 */ struct ParticleEmitter *mEmitter26;
    /* 38 */ struct ParticleEmitter *mEmitter36;
    /* 3c */ struct ParticleEmitter *mEmitter37;
    /* 40 */ struct ParticleEmitter *mEmitter38;
    /* 44 */ struct ParticleEmitter *mEmitter39;
    /* 48 */ struct ParticleEmitter *mEmitter55;
    /* 4c */ struct ParticleEmitter *mEmitter56;
    /* 50 */ struct ParticleEmitter *mEmitter57;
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
