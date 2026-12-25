#pragma once

struct OwnerIconScene;

void NopOwnerIconSceneAfterTransfer(void);
void SetupOwnerIconSceneEnter(void);
void UpdateOwnerIconSceneEnter(void);
void NopSetupOwnerIconSceneLeave(void);
void UpdateOwnerIconSceneLeave(struct OwnerIconScene *scene);
