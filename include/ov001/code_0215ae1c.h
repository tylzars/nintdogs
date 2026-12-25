#pragma once

#define TRAINING_CATEGORY_DISC 0
#define TRAINING_CATEGORY_AGILITY 1
#define TRAINING_CATEGORY_CONTEST 2
#define TRAINING_CATEGORY_TRICK 3
#define TRAINING_CATEGORY_CARE 4
#define TRAINING_CATEGORY_NET 5
#include "types.h"
#include "code_02071e20.h"

struct TrainingPrefixes {
    /* 00 */ char *mPrefixes[6];
};

extern const u8 gTrainingPageCounts[];
extern const u8 gTrainingPictureIds[][14];

void InitTrainingBook(NNSFndHeapHandle heap, s32 category);

struct Unkov001_0215ba74;

extern const u8 gTrainingCategoryCells[][2];

void UpdateTrainingCategoryCells(void);
struct Unkov001_0215ba74 *UpdateTrainingPageButtons(void);

struct Unk02085e88;

void PrintTrainingPageText(void);
