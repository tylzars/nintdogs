#pragma once

#include "types.h"

struct Unk0200562c;
struct Unk0207d42cB;
struct Unkov001_0215c540;

extern const u8 gTrainingFrameCounts[][14];
extern struct Unkov001_0215c540 *gTrainingBook;

s32 RunTrainingBook(s32 category);
void DrawTrainingWhileFading(void);
void UpdateTrainingWhileFading(void);
void InitTrainingScreen(s32 category);
struct Unk0200562c *CreateTrainingDisplay(struct Unk0207d42cB **heap);
void NopTrainingCallback3(void);
BOOL IsTrainingDone(void);
void DrawTrainingBook(void);
void UpdateTrainingBook(void);
void UpdateTrainingPicture(void);
