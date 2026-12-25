#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020d2d84.h"
#include "code_020703a4.h"

struct TextAnchor;
struct TagResult;
struct ObjectNode;
struct Unk0210efa4B;
struct NsbcaAnim;
struct ModelObject;
struct Unk020c93d4;
struct Camera;
struct GroupNode;
struct Unk020ca3a8;
struct Unk020ca530;
struct View3d;
struct Font;
struct TextCanvas;
struct FileManager;

extern u8 gAddedModelResDefaultName[];
extern s32 data_02159e24;
extern struct View3d *gCurrentView3d;

struct Unk020ca3a8 *FindOrAddModelRes(void *heap, NNSG3dResFileHeader *resFile);
NNSFndList *CreateModelResList(NNSFndHeapHandle heap);
void SetNodeDrawCallback(struct ObjectNode *node, void (*callback)());
struct ObjectNode *SetNodeUpdateCallback(struct ObjectNode *node, void (*callback)());
void RemoveChildNode(struct GroupNode *parent, struct ObjectNode *child);
void AddChildNode(struct GroupNode *parent, struct ObjectNode *child);
void InitObjectNode(struct ObjectNode *node, s32 kind);
struct ObjectNode *CreateObjectNode(NNSFndHeapHandle heap);
void *GetView3dNode(void *viewPtr, s32 index);
void *GetView3dLight(void *viewPtr, s32 index);
struct Camera *GetView3dCamera(void *viewPtr);
void DrawView3d(struct View3d *view);
