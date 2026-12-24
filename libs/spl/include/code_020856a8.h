#pragma once

#include "types.h"
#include "code_020852e0.h"
#include "vector_by_matrix_multiply.h"

struct Unk020856a8;
struct Unk020856a8B;
struct Unk0208573c;
struct Unk0208573cB;
struct Unk02085840;
struct Unk02085918;
struct Unk02085918B;
struct Unk02085918C;
struct Unk0208599c;
struct Unk0208599cB;
struct Unk0208599cC;

void MTX_RotX33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotY33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotZ33_(MtxFx33 *a0, s32 a1, s32 a2);

void func_020856a8(struct Unk020856a8 *a0, struct Unk020856a8B *a1);
void func_0208573c(struct Unk0208573c *a0, struct Unk0208573cB *a1);
void func_02085840(struct Unk02085840 *a0, ParticleInstance *a1);
void func_02085918(struct Unk02085918 *a0, struct Unk02085918B *a1, struct Unk02085918C *a2);
void func_0208599c(struct Unk0208599c *a0, struct Unk0208599cB *a1, struct Unk0208599cC *a2);
