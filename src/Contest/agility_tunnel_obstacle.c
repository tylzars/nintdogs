#include "Contest/agility_tunnel_obstacle.h"
#include "Contest/agility_weave_bars.h"
#include "Contest/agility_course_objects.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_particle_emitters.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "sin_cos_table.h"

struct AgilityObjects *gAgilityObjects = NULL;
char *gAgilityTunnelPrefix = "NAG";

void NopUpdateAgilityObjects(void) {}

void ReleaseAgilityObjects(void) {
    ArchiveUnload(gAgilityObjects->mArchive);
    gAgilityObjects->mArchive = NULL;
    gAgilityObjects = NULL;
}

void AddAgilityObjectsToView(void *view) {
    AddView3dNode(view, &gAgilityObjects->mRootNode);
}

void InitAgilityObstacle(struct AgilityObstacle *obstacle) {
    InitObjectNode(&obstacle->mNode, NODE_KIND_OTHER);
    obstacle->mUpdateCallback = NULL;
    SetNodeUpdateCallback(&obstacle->mNode, UpdateAgilityObstacle);
    AddChildNode(&gAgilityObjects->mRootNode, &obstacle->mNode);
}

void UpdateAgilityObstacle(struct AgilityObstacle *obstacle) {
    if (obstacle->mUpdateCallback != NULL) {
        obstacle->mUpdateCallback(obstacle);
    }
}

void InitAgilityTunnel(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement) {
    struct ModelObject **modelPtr;
    char path[64];

    InitAgilityObstacle(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) NopUpdateAgilityTunnel;
    obstacle->mUnk_1c = 0;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, sizeof(struct ModelObject *));
    modelPtr = obstacle->mWork;
    if (modelPtr == NULL) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Tunnnel_a.nsbmd", gAgilityTunnelPrefix);
    *modelPtr = CreateModelObject(heap, 0x88, FindOrAddModelRes(heap, ArchiveFileGetAddress(path)));
    SetModelEmission(*modelPtr, 0x39ce);
    SetModelDiffuse(*modelPtr, COLOR15_WHITE);
    SetModelLightFlags(*modelPtr, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &(*modelPtr)->mNode);
    (*modelPtr)->mPos = placement->mPos;
    (*modelPtr)->mScale = placement->mScale;
    MTX_RotY43_(&(*modelPtr)->mModelMtx, SIN_OF_ANGLE(placement->mRotY), COS_OF_ANGLE(placement->mRotY));
}
