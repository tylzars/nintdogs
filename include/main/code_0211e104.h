#pragma once

#include "types.h"

struct OwnerInfoScene;

void OwnerInfoSceneBeforeTransfer(struct OwnerInfoScene *scene);
void NopOwnerInfoSceneAfterTransfer(void);
void NopSetupOwnerInfoSceneEnter(void);
void UpdateOwnerInfoSceneEnter(void);
void NopSetupOwnerInfoSceneLeave(void);
void UpdateOwnerInfoSceneLeave(void);
BOOL IsTakeWalkActive(void);
BOOL IsRoadLoaded(void);
