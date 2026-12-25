#pragma once

struct OptionBirthScene;

extern struct SceneHandlers gOptionBirthSceneHandlers;

void OptionBirthSceneBeforeTransfer(struct OptionBirthScene *scene);
void NopOptionBirthSceneAfterTransfer(void);
void SetupOptionBirthSceneEnter(void);
void UpdateOptionBirthSceneEnter(void);
void NopSetupOptionBirthSceneLeave(void);
void UpdateOptionBirthSceneLeave(struct OptionBirthScene *scene);
