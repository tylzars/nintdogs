#pragma once

#include "types.h"

struct CompeFieldArgs;
struct FieldControl;

void SetDogShowEntrants(struct CompeFieldArgs *args, s32 dogClass);
void *CreateDogShowModeWork(void *heap, s32 dogClass, struct CompeFieldArgs *args);
void StartAgilityRun(void);
void UpdateAgilityWaitFieldState(struct FieldControl *control);
void UpdateAgilityEndFieldState(struct FieldControl *control);
void UpdateAgilityRunCourse(struct FieldControl *control);
void UpdateAgilityRunFieldState(struct FieldControl *control);
