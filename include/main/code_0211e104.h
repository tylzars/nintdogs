#pragma once

#include "types.h"

struct OwnerInfoScene;

BOOL IsRoadLoaded(void);
BOOL IsTakeWalkActive(void);
void UpdateOwnerInfoSceneLeave(void);
void NopSetupOwnerInfoSceneLeave(void);
void UpdateOwnerInfoSceneEnter(void);
void NopSetupOwnerInfoSceneEnter(void);
void NopOwnerInfoSceneAfterTransfer(void);
void OwnerInfoSceneBeforeTransfer(struct OwnerInfoScene *scene);
