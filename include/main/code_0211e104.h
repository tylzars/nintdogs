#pragma once

#include "types.h"

struct Unk0211fa88;

BOOL IsRoadLoaded(void);
BOOL IsTakeWalkActive(void);
void UpdateOwnerInfoSceneLeave(void);
void NopSetupOwnerInfoSceneLeave(void);
void UpdateOwnerInfoSceneEnter(void);
void NopSetupOwnerInfoSceneEnter(void);
void NopOwnerInfoSceneAfterTransfer(void);
void OwnerInfoSceneBeforeTransfer(struct Unk0211fa88 *scene);
