#pragma once

extern struct SceneHandlers gIdleSceneHandlers;
extern struct SceneHandlers gItem2DSceneHandlers;
extern struct SceneHandlers gNullSceneHandlers;

void NopInitDefaultScene(void);
void Init2DItemScene(void);
void NopSetupDefaultSceneMain(void);
void NopUpdateDefaultSceneMain(void);
void NopUpdateDefaultScene(void);
void NopDefaultSceneBeforeTransfer(void);
void NopDefaultSceneAfterTransfer(void);
void NopSetupDefaultSceneEnter(void);
void UpdateDefaultSceneEnter(void);
void NopSetupDefaultSceneLeave(void);
void UpdateDefaultSceneLeave(void);
