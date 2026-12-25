#pragma once

#include "types.h"

struct OwnerInfoScene;

struct DogMarkCellPair {
    /* 0 */ u8 mFirstCellId;
    /* 1 */ u8 mSecondCellId;
};

struct ButtonCellIds {
    /* 0 */ u8 mCellIds[6];
};

extern const u8 gOwnerInfoEditButtonCellId;
extern const u8 gOwnerInfoIconCellId;
extern const u8 gOwnerInfoEditSlideCellIds[];
extern const u8 gOwnerInfoButtonCellCounts[];
extern const struct DogMarkCellPair gOwnerInfoDogMarkCells[];
extern const u8 gOwnerInfoPageCellIds[];
extern const struct ButtonCellIds gOwnerInfoButtonCells[];

extern const u8 gOwnerInfoDogCellIds[];

void UpdateOwnerInfoSceneCells(struct OwnerInfoScene *scene);
