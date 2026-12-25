#pragma once

#include "types.h"

struct Unk02081174;

extern s32 gBathParticleScale;

void SetBathEmitters56And57Emitting(s32 emitting);
void SetBathEmitter55Emitting(s32 emitting);
s32 GetBathEmitterColor(s32 ratio);
void DeleteBathEmitters(void);
void CreateBathEmitters(s32 dogIndex);
void UpdateBathEmitter56And57(struct Unk02081174 *emitter);
void UpdateBathEmitter55(struct Unk02081174 *emitter);
void UpdateBathEmitter39(struct Unk02081174 *emitter);
