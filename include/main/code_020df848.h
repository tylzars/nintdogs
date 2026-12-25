#pragma once

#include "types.h"

struct FieldControl;

void RequestFieldItemLoad(struct FieldControl *field);
u16 *GetFieldDogNameInsert(s32 tag, s32 a1);
