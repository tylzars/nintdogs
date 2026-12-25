#pragma once

#include "types.h"

struct KeepState;

extern u16 gKeepBackButtonCells[];
extern u16 gKeepItemCells[];

BOOL LoadKeepItemIcon(void);
void UpdateKeepItemCells(struct KeepState *keep);
void HideKeepCells(struct KeepState *keep);
struct CellState *ShowKeepNumber(u32 value);
void HideKeepNumber(void);
void InitKeep(struct KeepState *keep, BOOL isEnabled);
void SetupKeep(struct KeepState *keep);
