#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "matrix_4x3_basic_2.h"

struct Unkov006_02160774W;
struct AgilityObstacle;
void InitAgilityHurdleB(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_02160774W *placement);
void ResetAgilityHurdleBBar(struct AgilityObstacle *obstacle, s32 barIndex);
void CollideAgilityHurdleB(struct AgilityObstacle *obstacle);
void UpdateAgilityHurdleB(struct AgilityObstacle *obstacle);
s32 IsAgilityHurdleBKnockedDown(s32 index, s32 barIndex);
