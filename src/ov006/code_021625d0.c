#include "ov006/code_021625d0.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021627e8.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "sin_cos_table.h"

struct AgilityObjects *gAgilityObjects = NULL;
char *data_ov006_02163fd4 = "NAG";

void NopUpdateAgilityObjects(void) {}

void func_ov006_021627a8(void) {
    ArchiveUnload(gAgilityObjects->mArchive);
    gAgilityObjects->mArchive = NULL;
    gAgilityObjects = NULL;
}

void func_ov006_0216278c(struct DogObject *view) {
    AddView3dNode(view, &gAgilityObjects->mRootNode);
}

void func_ov006_02162744(struct AgilityObstacle *obstacle) {
    InitObjectNode(&obstacle->mNode, 0xff);
    obstacle->mUpdateCallback = NULL;
    SetNodeUpdateCallback(&obstacle->mNode, func_ov006_02162718);
    AddChildNode(&gAgilityObjects->mRootNode, &obstacle->mNode);
}

void func_ov006_02162718(struct AgilityObstacle *obstacle) {
    s32 (*update)();

    update = obstacle->mUpdateCallback;
    if (update == NULL) {
        return;
    }
    update(obstacle);
}

void func_ov006_021625d0(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement) {
    struct ModelObject **modelPtr;
    s32 sinIndex;
    char path[64];

    func_ov006_02162744(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) NopUpdateAgilityTunnel;
    obstacle->mUnk_1c = 0;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, 4);
    modelPtr = obstacle->mWork;
    if (modelPtr == NULL) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Tunnnel_a.nsbmd", data_ov006_02163fd4);
    *modelPtr = CreateModelObject(heap, 0x88, FindOrAddModelRes(heap, ArchiveFileGetAddress(path)));
    SetModelEmission(*modelPtr, 0x39ce);
    SetModelDiffuse(*modelPtr, 0x7fff);
    SetModelLightFlags(*modelPtr, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &(*modelPtr)->mNode);
    (*modelPtr)->mPos = placement->mPos;
    (*modelPtr)->mScale = placement->mScale;
    sinIndex = placement->mRotY >> 4 << 1;
    MTX_RotY43_(&(*modelPtr)->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
}
