#pragma once

#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"

struct DogObject;
struct ItemObject;

extern const s32 gDogNearItemRange[];
extern const s32 gDogRandomItemRange[];

void UpdateDogTargetPlacedItem(struct DogObject *dog);
void UpdateDogTargetHeldItem(struct DogObject *dog);
void UpdateDogBringItemWalk(struct DogObject *dog);
void UpdateDogBringItemTrot(struct DogObject *dog);
void UpdateDogBringItemRunA(struct DogObject *dog);
void UpdateDogBringItemRunD(struct DogObject *dog);
void UpdateDogBringItemRunB(struct DogObject *dog);
void UpdateDogBringItemRunC(struct DogObject *dog);
void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item);
void UpdateDogChaseItemState(struct DogObject *dog);
void UpdateDogChaseItemWalk(struct DogObject *dog);
void UpdateDogChaseItemTrot(struct DogObject *dog);
void UpdateDogChaseItemRunA(struct DogObject *dog);
void UpdateDogChaseItemRunD(struct DogObject *dog);
void UpdateDogChaseItemRunB(struct DogObject *dog);
void UpdateDogChaseItemRunC(struct DogObject *dog);
void UpdateDogAtItemWalkBackward(struct DogObject *dog);
void UpdateDogAwaitDraggedItemState(struct DogObject *dog);
void UpdateDogAwaitDraggedItemWalk(struct DogObject *dog);
void UpdateDogAwaitDraggedItemTrot(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunA(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunD(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunB(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunC(struct DogObject *dog);
void UpdateDogAvoidItemState(struct DogObject *dog);
void UpdateDogAvoidItemWalk(struct DogObject *dog);
void UpdateDogAvoidItemTrot(struct DogObject *dog);
void UpdateDogAvoidItemRunA(struct DogObject *dog);
void UpdateDogAvoidItemRun(struct DogObject *dog);
void UpdateDogKeepAwayState(struct DogObject *dog);
void UpdateDogKeepAwayWalk(struct DogObject *dog);
void UpdateDogKeepAwayTrot(struct DogObject *dog);
void UpdateDogKeepAwayRunA(struct DogObject *dog);
void UpdateDogKeepAwayRun(struct DogObject *dog);

static inline BOOL IsDogParkOrDiscField_inline(void) {
    s32 fieldMode;

    fieldMode = gFieldSetup->mMode;
    return fieldMode == FIELD_MODE_WALK_PARK ? TRUE : fieldMode == FIELD_MODE_DISC_DOG_COMPE;
}
