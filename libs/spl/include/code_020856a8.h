#pragma once

#include "types.h"
#include "code_020852e0.h"
#include "vector_by_matrix_multiply.h"

struct Unk020856a8;
struct Unk0208573c;
struct Unk02085840;
struct Unk02085918;
struct Unk0208599c;

void MTX_RotX33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotY33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotZ33_(MtxFx33 *a0, s32 a1, s32 a2);

void SPLBehavior_ApplyConvergence(struct Unk020856a8 *a0, ParticleInstance *a1);
void SPLBehavior_ApplyCollisionPlane(struct Unk0208573c *a0, ParticleInstance *a1);
void SPLBehavior_ApplySpin(struct Unk02085840 *a0, ParticleInstance *a1);
void SPLBehavior_ApplyMagnet(struct Unk02085918 *a0, ParticleInstance *a1, Vec3 *a2);
void SPLBehavior_ApplyRandom(struct Unk0208599c *a0, ParticleInstance *a1, Vec3 *a2);
