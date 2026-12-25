#pragma once

#include "aligned_text_draw.h"

struct TagResult;
struct TextCanvas;

u16 *DrawTaggedTextProportional();
u16 *DrawTaggedTextWrapper(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                           struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                           u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32), s32 fixedWidth);
u16 *GetBreedName(s32 breed);
u16 *GetDogSexWord(s32 sex, u32 form);
BOOL IsOnlySpaces(u16 *text);
