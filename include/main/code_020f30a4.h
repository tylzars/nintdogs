#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"

struct KeepState;

extern s16 gWirelessCellTimer;

void DrawNthTextChar(struct Font *font, struct TextCanvas *canvas, struct TextAnchor posX, struct TextAnchor posY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber);
void SetKeepBlink(s32 blinkKind);
void UpdateKeep(struct KeepState *keepArg);
void UpdateKeepCells(struct KeepState *keep);
void UpdateKeepTouch(struct KeepState *keep);
void PressKeepBackButton(s32 layout, struct KeepState *keep, s16 touchX, s16 touchY);
void UpdateKeepWirelessCell(struct KeepState *keep);
void UpdateKeepTrickButton(struct KeepState *keep);
void HideKeepBackButton(struct KeepState *keep);
void EnableKeepTouch(struct KeepState *keep);
