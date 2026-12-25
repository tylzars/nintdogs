#pragma once

#include "types.h"

struct Unk02081174;
struct DogObject;

extern void (*gRightOfDogEmitterCallbacks[])(struct Unk02081174 *);
extern void (*gLeftOfDogEmitterCallbacks[])(struct Unk02081174 *);
extern void (*gAboveDogEmitterCallbacks[])(struct Unk02081174 *);

void func_ov003_0215a0a0(struct DogObject *a0);
void func_ov003_0215a1a4(struct DogObject *a0);
void func_ov003_0215a2ac(struct DogObject *a0);
void func_ov003_0215a3b0(struct DogObject *a0);
void func_ov003_0215a4b8(struct DogObject *a0);
void func_ov003_0215a5c4(struct DogObject *a0);
void func_ov003_0215a6c8(struct DogObject *a0);
void func_ov003_0215a7d4(struct DogObject *a0);
void func_ov003_0215a8e0(struct DogObject *a0);
void func_ov003_0215a9e8(struct DogObject *a0);
