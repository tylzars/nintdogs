#pragma once

#include "types.h"

struct PointChain;
struct FieldCamera;
struct ItemCamera;

void ConstrainChainFromEnd(struct PointChain *rope);
void SolveChainConstraints(struct PointChain *rope);
void InitItemCamera();
void UpdateItemCamera(struct ItemCamera *itemCamera, struct FieldCamera *fieldCamera);
void PrintItemCameraDebug(void *itemCamera, s32 line);
