#pragma once

#include "types.h"

struct CellState;
struct KeepState;

extern u16 gKeepBackButtonCells[];
extern u16 gKeepItemCells[];

void SetupKeep(struct KeepState *keep);
void InitKeep(struct KeepState *keep, s32 isEnabled);
void HideKeepNumber(void);
struct CellState *ShowKeepNumber(u32 value);
void HideKeepCells(struct KeepState *a0);
void UpdateKeepItemCells(struct KeepState *keep);
BOOL LoadKeepItemIcon(void);
