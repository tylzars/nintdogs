#pragma once

#include "types.h"
#include "code_02071e20.h"

struct DisplaySettings;
struct Unkov001_0215c540;

extern const u8 gTrainingFrameCounts[][14];
extern struct Unkov001_0215c540 *gTrainingBook;

s32 RunTrainingBook(s32 category);
void DrawTrainingWhileFading(void);
void UpdateTrainingWhileFading(void);
void InitTrainingScreen(s32 category);
struct DisplaySettings *CreateTrainingDisplay(NNSFndHeapHandle heap);
void NopTrainingCallback3(void);
BOOL IsTrainingDone(void);
void DrawTrainingBook(void);
void UpdateTrainingBook(void);
void UpdateTrainingPicture(void);
