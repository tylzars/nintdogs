#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "matrix_4x3_basic_2.h"

struct AgilityObstacle;
struct Unkov006_02160774W;
void InitAgilitySeesaw(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_02160774W *placement, s32 index);
void UpdateAgilitySeesaw(struct AgilityObstacle *obstacle);
void UpdateAgilitySeesawWrapper(struct AgilityObstacle *obstacle);
MtxFx43 *GetAgilitySeesawMtx(s32 index);
s32 IsAgilitySeesawTippedOver(s32 index);
