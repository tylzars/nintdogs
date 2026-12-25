#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct ItemObject;
struct Unk020b114cB;
void BouncePotOffDog(struct ItemObject *item, Vec3 *push);
void CollidePotOnFloor(struct ItemObject *item, Vec3 *normal, struct Unk020b114cB *rotation);
void EnterPotState(struct ItemObject *item);
