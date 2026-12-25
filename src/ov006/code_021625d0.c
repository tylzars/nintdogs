#include "ov006/code_021625d0.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sin_cos_table.h"

struct AgilityObjects *gAgilityObjects = NULL;
char *data_ov006_02163fd4 = "NAG";

void NopUpdateAgilityObjects(void) {}

void func_ov006_021627a8(void) {
    ArchiveUnload(gAgilityObjects->mArchive);
    gAgilityObjects->mArchive = 0;
    gAgilityObjects = 0;
}

void func_ov006_0216278c(struct DogObject *a0) {
    AddView3dNode(a0, &gAgilityObjects->mRootNode);
}

void func_ov006_02162744(struct AgilityObstacle *a0) {
    InitObjectNode(&a0->mNode, 0xff);
    a0->mUpdateCallback = 0;
    SetNodeUpdateCallback(&a0->mNode, func_ov006_02162718);
    AddChildNode(&gAgilityObjects->mRootNode, &a0->mNode);
}

void func_ov006_02162718(struct AgilityObstacle *a0) {
    s32 (*v1)();

    v1 = a0->mUpdateCallback;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov006_021625d0(struct AgilityObstacle *a0, s32 *a1, struct MapToolEntry *a2) {
    struct ModelObject **v1;
    s32 v4;
    char b0[64];

    func_ov006_02162744(a0);
    a0->mUpdateCallback = (s32(*)()) NopUpdateAgilityTunnel;
    a0->mUnk_1c = 0;
    a0->mPlacement = a2;
    a0->mWork = HeapAlloc(a1, 4);
    v1 = a0->mWork;
    if (!v1) {
        return;
    }
    snprintf(b0, 0x40, "%s:Ag_Tunnnel_a.nsbmd", data_ov006_02163fd4);
    *v1 = CreateModelObject(a1, 0x88, FindOrAddModelRes(a1, ArchiveFileGetAddress(b0)));
    SetModelEmission(*v1, 0x39ce);
    SetModelDiffuse(*v1, 0x7fff);
    SetModelLightFlags(*v1, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &(*v1)->mNode);
    (*v1)->mPos = a2->mPos;
    (*v1)->mScale = a2->mScale;
    v4 = a2->mRotY >> 4 << 1;
    MTX_RotY43_(&(*v1)->mModelMtx, FX_SinCosTable_[v4], FX_SinCosTable_[v4 + 1]);
}
