#pragma once

#include "code_02071e20.h"

#define TRAINING_CATEGORY_DISC 0
#define TRAINING_CATEGORY_AGILITY 1
#define TRAINING_CATEGORY_CONTEST 2
#define TRAINING_CATEGORY_TRICK 3
#define TRAINING_CATEGORY_CARE 4
#define TRAINING_CATEGORY_NET 5

struct TrainingPrefixes {
    /* 00 */ char *mPrefixes[6];
};

extern const u8 gTrainingPageCounts[];
extern const u8 gTrainingPictureIds[][14];

extern const u8 gTrainingCategoryCells[][2];
extern const u8 gTrainingFrameCounts[][14];
extern struct TrainingBook *gTrainingBook;

void PrintTrainingPageText(void);
void UpdateTrainingPageButtons(void);
void UpdateTrainingCategoryCells(void);
void InitTrainingBook(NNSFndHeapHandle heap, s32 category);
