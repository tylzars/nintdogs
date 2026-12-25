#pragma once

#include "types.h"

struct ParticleEmitter;

extern s32 gBathParticleScale;

void SetBathEmitters56And57Emitting(s32 emitting);
void SetBathEmitter55Emitting(s32 emitting);
s32 GetBathEmitterColor(s32 ratio);
void DeleteBathEmitters(void);
void CreateBathEmitters(s32 dogIndex);
void UpdateBathEmitter56And57(struct ParticleEmitter *emitter);
void UpdateBathEmitter55(struct ParticleEmitter *emitter);
void UpdateBathEmitter39(struct ParticleEmitter *emitter);
