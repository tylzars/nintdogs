#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct TouchButton;
struct DogInfoScene;

void UpdateDogInfoSceneMain(struct DogInfoScene *scene);
void NopSetupDogInfoSceneMain(void);
void NopUpdateDogInfoScene(void);
