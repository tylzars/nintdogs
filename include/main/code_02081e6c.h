#pragma once

#include "types.h"

struct ParticleEmitter;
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

void UpdateParticleEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr, s32 unused);
