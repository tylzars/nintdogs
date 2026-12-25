#pragma once

#include "types.h"

struct FieldControl;

void UpdateTutorialFieldState(struct FieldControl *control);
void UpdateTutorialKeyboardFieldState(struct FieldControl *control);
void UpdateTutorialPracticeFieldState(struct FieldControl *control);
void SetTutorialDogAction(s32 action);
