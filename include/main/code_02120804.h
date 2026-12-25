#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"

struct OptionBirthScene;
extern struct SceneHandlers gOptionBirthSceneHandlers;

void OptionBirthSceneBeforeTransfer(struct OptionBirthScene *scene);
void NopOptionBirthSceneAfterTransfer(void);
void SetupOptionBirthSceneEnter(void);
void UpdateOptionBirthSceneEnter(void);
void NopSetupOptionBirthSceneLeave(void);
void UpdateOptionBirthSceneLeave(struct OptionBirthScene *scene);
