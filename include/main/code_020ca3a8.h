#pragma once

#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"

struct View3d;
struct ObjectNode;
struct GroupNode;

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
