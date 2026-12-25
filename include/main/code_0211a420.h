#pragma once

#include "code_02071e20.h"

struct OptionTopScene;
struct View3d;
struct ModelLoader;

extern struct ItemView3d *gItemView3d;

void SetupOptionTopSceneEnter(void);
void UpdateOptionTopSceneEnter(void);
void NopSetupOptionTopSceneLeave(void);
void UpdateOptionTopSceneLeave(struct OptionTopScene *scene);
BOOL IsItemView3dCreated(void);
struct ItemView3d *CreateItemView3d(NNSFndHeapHandle heap, struct View3d *view);
struct ItemView3d **ReleaseItemView3d(void);
void InitItemView3dVram(void);
void AddItemView3dDrawList(void);
void UpdateItemView3d(void);
void RotateItemView3dModel(void);
void SetItemView3dModel(struct ModelLoader *loader, s32 event, s32 slot);
void RequestItemView3dItem(s32 kind, s32 number);
void ShowItemView3dModel(void);
struct ItemView3d *HideItemView3dModel(void);
