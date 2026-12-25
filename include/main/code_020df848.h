#pragma once

#include "types.h"

struct FieldControl;

u16 *GetFieldDogNameInsert(s32 tag, s32 variant);
void RequestFieldItemLoad(struct FieldControl *field);
