#pragma once

#include "types.h"

struct ItemObject;

// results of UpdateStringToyPulled
#define STRING_PULL_HELD 0
#define STRING_PULL_RELEASED 1
#define STRING_PULL_SLIPPED 2

void UpdateCaughtStringToy(struct ItemObject *item);
void UpdateStringToyDogHeld(struct ItemObject *item);
s32 UpdateStringToyPulled(struct ItemObject *item);
void UpdateStringToyShared(struct ItemObject *item);
void UpdateStringToyItem(struct ItemObject *item);
void PlaceStringToyItem(struct ItemObject *item);
