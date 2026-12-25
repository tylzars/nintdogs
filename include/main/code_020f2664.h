#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "code_02085d14.h"

struct Font;
struct TextCanvas;
struct TextAnchor;
struct TextBox;
struct TextBoxPool;
void DrawTextFixedPitch(struct Font *font, struct TextCanvas *canvas, struct TextAnchor alignX,
                        struct TextAnchor alignY, s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charWidth);
void PrintObjTextBox(s32 layer, struct TextBox *boxes, s32 key, struct TextAnchor alignX, struct TextAnchor alignY,
                     s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 style, s32 pitch, u16 *(*insertFunc)(s32, s32));
void PrintTextBoxAtWithInsert(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                              u16 *(*insertFunc)(s32, s32));
void PrintObjTextBoxNthChar(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                            s32 style, s32 alignKind);
void ClearTextBoxChars(void);
void ResetTextBoxes(void);
void InitTextBoxPool(struct TextBoxPool *pool);
void FillObjTextBox(s32 boxIndex, s32 color);
