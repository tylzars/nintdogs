#pragma once

#include "types.h"

struct MusicBoxData;

extern struct MusicBoxPlayer gMusicBox;

void InitMusicBox(void);
void LoadMusicBoxFile(struct MusicBoxData *data, s32 boxNo);
void TurnMusicBox(s32 turn);
void UpdateMusicBox(void);
void CloseMusicBox(void);
