#pragma once

#include "types.h"

struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ParticleAnimEntry;
struct ParticleInstance;
struct ParticleResource;
struct ParticleList;

struct ParticleAnimEntry {
    /* 0 */ void (*mAnimate)(struct ParticleInstance *, struct ParticleResource *, s32);
    /* 4 */ s32 mTimeIndex;
};

void UpdateParticleEmitter(struct Unk0215a070 *mgr, struct Unk02081174 *emtr, s32 unused);
