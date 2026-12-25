#pragma once

#include "types.h"

struct ParticleInstance;
struct ParticleResource;
struct ParticleEmitter;
struct SPLManager;

struct ParticleAnimEntry {
    /* 0 */ void (*mAnimate)(struct ParticleInstance *, struct ParticleResource *, s32);
    /* 4 */ s32 mTimeIndex;
};

void UpdateParticleEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr, s32 unused);
