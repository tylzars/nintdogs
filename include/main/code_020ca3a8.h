#pragma once

#include "sound_archive_setup.h"
#include "model_set_and_texture_getters.h"

struct View3d;
struct GroupNode;

#define NODE_KIND_VIEW 0
#define NODE_KIND_CAMERA 1
#define NODE_KIND_LIGHT 2
#define NODE_KIND_GROUP 4
#define NODE_KIND_MODEL 5
#define NODE_KIND_OTHER 0xff

struct ObjectNode {
    /* 00 */ u8 mNodeKind;
    /* 01 */ u8 mListFlags;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct ObjectNode *mPrev;
    /* 0c */ struct ObjectNode *mNext;
    /* 10 */ struct ObjectNode *mFirstChild;
    /* 14 */ void (*mUpdateCallback)();
    /* 18 */ void (*mDrawCallback)();
};

extern u8 gAddedModelResDefaultName[];
extern s32 data_02159e24;
extern struct View3d *gCurrentView3d;
extern struct G3dManager *gG3dManager;

void DrawView3d(struct View3d *view);
struct Camera *GetView3dCamera(void *viewPtr);
void *GetView3dLight(void *viewPtr, s32 index);
void *GetView3dNode(void *viewPtr, s32 index);
struct ObjectNode *CreateObjectNode(NNSFndHeapHandle heap);
void InitObjectNode(struct ObjectNode *node, s32 kind);
void AddChildNode(struct GroupNode *parent, struct ObjectNode *child);
void RemoveChildNode(struct GroupNode *parent, struct ObjectNode *child);
struct ObjectNode *SetNodeUpdateCallback(struct ObjectNode *node, void (*callback)());
void SetNodeDrawCallback(struct ObjectNode *node, void (*callback)());
NNSFndList *CreateModelResList(NNSFndHeapHandle heap);
struct ModelRes *FindOrAddModelRes(void *heap, NNSG3dResFileHeader *resFile);
