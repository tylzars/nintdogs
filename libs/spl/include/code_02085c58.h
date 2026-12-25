#pragma once

#include "code_02085e80.h"

struct LabelLayout;

struct LayoutLabel *GetLayoutLabel(struct LabelLayout *layout, s32 index);
s32 GetLayoutAxisStartX(LayoutAxis axis, s32 size);
s32 GetLayoutAxisStartY(LayoutAxis axis, s32 size);
