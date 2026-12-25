#pragma once

#include "code_02071e20.h"

void UpdateTrainingPicture(void);
void UpdateTrainingBook(void);
void DrawTrainingBook(void);
BOOL IsTrainingDone(void);
void NopTrainingCallback3(void);
struct DisplaySettings *CreateTrainingDisplay(NNSFndHeapHandle heap);
void InitTrainingScreen(s32 bookId);
void UpdateTrainingWhileFading(void);
void DrawTrainingWhileFading(void);
s32 RunTrainingBook(s32 bookId);
