#pragma once

#include "types.h"

struct ParticleEmitter;

extern s32 gBathParticleScale;

void UpdateBathEmitter39(struct ParticleEmitter *emitter);
void UpdateBathEmitter55(struct ParticleEmitter *emitter);
void UpdateBathEmitter56And57(struct ParticleEmitter *emitter);
void CreateBathEmitters(s32 dogIndex);
void DeleteBathEmitters(void);
s32 GetBathEmitterColor(s32 ratio);
void SetBathEmitter55Emitting(BOOL emitting);
void SetBathEmitters56And57Emitting(BOOL emitting);
