#pragma once

struct MessageTestScene;

void InitMessageTestScene(struct MessageTestScene *scene);
void NopMessageTestUpdate(void);
void NopMessageTestSetupMain(void);
void UpdateMessageTestMain(struct MessageTestScene *scene);
void NopMessageTestSceneBeforeTransfer(void);
void NopMessageTestSceneAfterTransfer(void);
void NopSetupMessageTestSceneEnter(void);
void UpdateMessageTestSceneEnter(struct MessageTestScene *scene);
void SetupMessageTestSceneLeave(struct MessageTestScene *scene);
void UpdateMessageTestSceneLeave(struct MessageTestScene *scene);
