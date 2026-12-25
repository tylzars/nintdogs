#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"

struct View3d;
struct OptionTopScene;
struct ItemView3d;
struct ItemLoaderView;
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
void SetItemView3dModel(struct ItemLoaderView *loader, s32 event, s32 slot);
void RequestItemView3dItem(s32 kind, s32 number);
void ShowItemView3dModel(void);
struct ItemView3d *HideItemView3dModel(void);
