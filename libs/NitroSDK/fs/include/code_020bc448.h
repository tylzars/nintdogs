#pragma once

#include "types.h"

struct PointChain;
struct Unk020b3b60;
struct Unk021555f4;
void ConstrainChainFromEnd(struct PointChain *rope);
void SolveChainConstraints(struct PointChain *rope);
void InitItemCamera();
void UpdateItemCamera(struct Unk020b3b60 *itemCamera, struct Unk021555f4 *fieldCamera);
void PrintItemCameraDebug(void *itemCamera, s32 line);
