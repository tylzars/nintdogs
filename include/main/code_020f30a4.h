#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"

struct KeepState;

extern s16 data_02159ebc;

void DrawNthTextChar(struct Unk02085e88 *font, struct Unk02086528 *canvas, struct Unk020861a4Z posX,
                     struct Unk020861a4Z posY, s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber);
void SetKeepBlink(s32 blinkKind);
void UpdateKeep(struct KeepState *keepArg);
void UpdateKeepCells(struct KeepState *keep);
void UpdateKeepTouch(struct KeepState *keep);
void PressKeepBackButton(s32 layout, struct KeepState *keep, s16 touchX, s16 touchY);
void func_020f39a4(struct KeepState *a0);
void func_020f3abc(struct KeepState *a0);
void HideKeepBackButton(struct KeepState *keep);
void EnableKeepTouch(struct KeepState *keep);
