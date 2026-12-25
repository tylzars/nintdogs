#pragma once

#include "types.h"
#include "code_02071e20.h"

struct DisplaySettings;
struct DisplaySettings *CreateGridEditorDisplay(NNSFndHeapHandle heap);
void NopGridEditorCallback(void);
