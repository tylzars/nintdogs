#pragma once

#include "code_02085e88.h"

struct KeepState;
struct TextCanvas;

extern s16 gWirelessCellTimer;

void EnableKeepTouch(struct KeepState *keep);
void HideKeepBackButton(struct KeepState *keep);
void UpdateKeepTrickButton(struct KeepState *keep);
void UpdateKeepWirelessCell(struct KeepState *keep);
void PressKeepBackButton(s32 layout, struct KeepState *keep, s16 touchX, s16 touchY);
void UpdateKeepTouch(struct KeepState *keep);
void UpdateKeep(struct KeepState *keepArg);
void UpdateKeepCells(struct KeepState *keep);
void SetKeepBlink(s32 blinkKind);
void DrawNthTextChar(struct Font *font, struct TextCanvas *canvas, struct TextAnchor posX, struct TextAnchor posY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber);
