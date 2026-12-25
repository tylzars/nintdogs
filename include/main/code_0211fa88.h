#pragma once

#include "types.h"

struct Unk0211fa88;
struct Unk0211ffc0Y;
struct DogMarkCellPair;

struct DogMarkCellPair {
    /* 0 */ u8 mFirstCellId;
    /* 1 */ u8 mSecondCellId;
};

extern const u8 gOwnerInfoEditButtonCellId;
extern const u8 gOwnerInfoIconCellId;
extern const u8 gOwnerInfoEditSlideCellIds[];
extern const u8 gOwnerInfoButtonCellCounts[];
extern const struct DogMarkCellPair gOwnerInfoDogMarkCells[];
extern const u8 gOwnerInfoPageCellIds[];

void UpdateOwnerInfoSceneCells(struct Unk0211fa88 *scene);
