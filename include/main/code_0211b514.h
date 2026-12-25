#pragma once

struct OptionSystemScene;

void OptionSystemSceneBeforeTransfer(struct OptionSystemScene *scene);
void NopOptionSystemSceneAfterTransfer(void);
void NopSetupOptionSystemSceneEnter(void);
void UpdateOptionSystemSceneEnter(void);
void NopSetupOptionSystemSceneLeave(void);
void UpdateOptionSystemSceneLeave(void);
