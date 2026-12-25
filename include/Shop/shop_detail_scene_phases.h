#pragma once

struct ShopDetailScene;

void UpdateShopDetailSceneMain(struct ShopDetailScene *scene);
void NopShopDetailSceneBeforeTransfer(void);
void NopShopDetailSceneAfterTransfer(void);
void SetupShopDetailSceneEnter(struct ShopDetailScene *scene);
void UpdateShopDetailSceneEnter(void);
void SetupShopDetailSceneLeave(void);
void UpdateShopDetailSceneLeave(struct ShopDetailScene *scene);
