#pragma once

#include "types.h"
#include "data_02129424.h"
#include "data_0212941c.h"

struct MusicBoxData;
void InitMusicBox(void);
void LoadMusicBoxFile(struct MusicBoxData *data, s32 boxNo);
void TurnMusicBox(s32 turn);
void UpdateMusicBox(void);
void CloseMusicBox(void);
