#pragma once

#include "types.h"

struct FieldControl;
struct DogSelectArgs;

extern struct WalkRun *gWalkRun;

void UpdateWalkReturnFieldState(struct FieldControl *control);
s32 RunWalk(struct DogSelectArgs *args);
