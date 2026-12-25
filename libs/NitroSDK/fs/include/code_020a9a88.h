#pragma once

#include "types.h"

struct ItemObject;

void UpdateCaughtStringToy(struct ItemObject *item);
void UpdateStringToyDogHeld(struct ItemObject *item);
s32 UpdateStringToyPulled(struct ItemObject *item);
void UpdateStringToyShared(struct ItemObject *item);
void UpdateStringToyItem(struct ItemObject *item);
void PlaceStringToyItem(struct ItemObject *item);
