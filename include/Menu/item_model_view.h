#pragma once

#include "sound_archive_setup.h"

struct OptionTopScene;
struct View3d;
struct ModelLoader;

struct ItemViewAxisZValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisZ {
    /* 0 */ struct ItemViewAxisZValues mVec;
};

struct ItemViewAxisYValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisY {
    /* 0 */ struct ItemViewAxisYValues mVec;
};

struct ItemViewAxisXValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisX {
    /* 0 */ struct ItemViewAxisXValues mVec;
};

struct ItemView3d {
    /* 00 */ struct ModelObject *mModel;
    /* 04 */ BOOL mVisible;
    /* 08 */ s32 mModelY;
    /* 0c */ s32 mCameraDistance;
    /* 10 */ u16 mModelId;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ BOOL mLoadRequested;
    /* 18 */ BOOL mLoading;
    /* 1c */ struct ModelLoader *mLoader;
    /* 20 */ void *mView3d;
    /* 24 */ struct ItemEntry *mItem;
};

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
