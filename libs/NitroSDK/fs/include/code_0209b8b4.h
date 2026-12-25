#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct ShopDetailScene;
void UpdateShopDetailSceneMain(struct ShopDetailScene *scene);
void NopShopDetailSceneBeforeTransfer(void);
void NopShopDetailSceneAfterTransfer(void);
void SetupShopDetailSceneEnter(struct ShopDetailScene *scene);
void UpdateShopDetailSceneEnter(void);
void SetupShopDetailSceneLeave(void);
void UpdateShopDetailSceneLeave(struct ShopDetailScene *scene);
