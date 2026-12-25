#pragma once

#include "types.h"

struct FriendInfoScene;

#define BEST_RECORDS_STATE_ENTER 0
#define BEST_RECORDS_STATE_MAIN 1
#define BEST_RECORDS_STATE_PRESS 2
#define BEST_RECORDS_STATE_BACK 3
#define BEST_RECORDS_STATE_OPEN_BUTTONS 4
#define BEST_RECORDS_STATE_OPEN_BG 5
#define BEST_RECORDS_STATE_OPEN_OBJ 6
#define BEST_RECORDS_STATE_SHOWN 7
#define BEST_RECORDS_STATE_CLOSE_OBJ 8
#define BEST_RECORDS_STATE_CLOSE_BG 9
#define BEST_RECORDS_STATE_CLOSE_BUTTONS 0xa
#define BEST_RECORDS_STATE_LEAVE 0xb

extern const u8 gFriendInfoButtonCellId[];
extern const u8 gFriendDogMarkCellIds[][2];
extern const u8 gFriendInfoCellIds[];
extern const u8 gFriendDogCellIds[];

void UpdateFriendInfoCells(struct FriendInfoScene *scene);
