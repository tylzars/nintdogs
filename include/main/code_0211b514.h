#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct OptionSystemScene;
void OptionSystemSceneBeforeTransfer(struct OptionSystemScene *scene);
void NopOptionSystemSceneAfterTransfer(void);
void NopSetupOptionSystemSceneEnter(void);
void UpdateOptionSystemSceneEnter(void);
void NopSetupOptionSystemSceneLeave(void);
void UpdateOptionSystemSceneLeave(void);
