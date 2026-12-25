#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "geometry_buffer_flush.h"
#include "Graphics/model_anim_blending.h"
#include "linked_list_ops.h"
#include "Graphics/model_resource_slots.h"
#include "Graphics/material_animation_setup.h"
#include "texture_pattern_anim_lookup.h"

u8 gAddedModelResDefaultName[8] = "Unknown";
s32 data_02159e24;
struct View3d *gCurrentView3d;
struct G3dManager *gG3dManager;

static inline s32 GetDrawCount(const struct View3d *view) {
    return view->mDrawCount;
}

// Runs the update and draw callbacks of the view's nodes and flushes the geometry commands
void DrawView3d(struct View3d *view) {
    gCurrentView3d = view;
    data_02159e24 = 0;
    view->mUnk_20 = 0;
    RunChildNodeCallbacks(&view->mNode);
    NNS_G3dGeFlushBuffer();
    data_02159e24 = 0;
    view->mDrawCount = GetDrawCount(view) + 1;
    gCurrentView3d = NULL;
}

struct Camera *GetView3dCamera(void *viewPtr) {
    struct View3d *view;

    view = viewPtr;
    return NNS_FndGetNthListObject(&view->mCameraList, 0);
}

void *GetView3dLight(void *viewPtr, s32 index) {
    struct View3d *view;

    view = viewPtr;
    return NNS_FndGetNthListObject(&view->mLightList, index);
}

void *GetView3dNode(void *viewPtr, s32 index) {
    struct View3d *view;

    view = viewPtr;
    return NNS_FndGetNthListObject(&view->mNodeList, index);
}

struct ObjectNode *CreateObjectNode(NNSFndHeapHandle heap) {
    struct ObjectNode *node;

    node = HeapAlloc(heap, sizeof(*node));
    node->mNodeKind = 0xff;
    node->mListFlags = 0;
    node->mUnk_02 = 0;
    node->mUnk_03 = 0;
    node->mUnk_04 = 0;
    node->mPrev = node;
    node->mNext = node;
    node->mFirstChild = NULL;
    node->mUpdateCallback = NULL;
    node->mDrawCallback = RunChildNodeCallbacks;
    return node;
}

void InitObjectNode(struct ObjectNode *node, s32 kind) {
    node->mNodeKind = kind;
    node->mListFlags = 0;
    node->mUnk_02 = 0;
    node->mUnk_03 = 0;
    node->mUnk_04 = 0;
    node->mPrev = node;
    node->mNext = node;
    node->mFirstChild = NULL;
    node->mUpdateCallback = NULL;
    node->mDrawCallback = RunChildNodeCallbacks;
}

void AddChildNode(struct GroupNode *parent, struct ObjectNode *child) {
    struct ObjectNode *first;
    struct ObjectNode *last;

    if (!parent) {
        return;
    }
    if (!child) {
        return;
    }
    first = parent->mNode.mFirstChild;
    if (!first) {
        parent->mNode.mFirstChild = child;
        child->mPrev = child;
        child->mNext = child;
    } else {
        last = first->mPrev;
        child->mPrev = last;
        child->mNext = first;
        first->mPrev = child;
        last->mNext = child;
    }
}

void RemoveChildNode(struct GroupNode *parent, struct ObjectNode *child) {
    struct ObjectNode *next;

    child->mPrev->mNext = child->mNext;
    child->mNext->mPrev = child->mPrev;
    if (child != parent->mNode.mFirstChild) {
        return;
    }
    next = child->mNext;
    if (next == child) {
        parent->mNode.mFirstChild = NULL;
    } else {
        parent->mNode.mFirstChild = next;
    }
}

struct ObjectNode *SetNodeUpdateCallback(struct ObjectNode *node, void (*callback)()) {
    node->mUpdateCallback = callback;
    return node;
}

void SetNodeDrawCallback(struct ObjectNode *node, void (*callback)()) {
    node->mDrawCallback = callback;
}

NNSFndList *CreateModelResList(NNSFndHeapHandle heap) {
    NNSFndList *list;

    list = HeapAlloc(heap, sizeof(*list));
    NNS_FndInitList(list, 0x10);
    return list;
}

// Returns the record of a resource file in the list, adding one when it is new
struct ModelRes *FindOrAddModelRes(void *heap, NNSG3dResFileHeader *resFile) {
    struct ModelRes *found;
    NNSFndList *list;
    struct ModelRes *modelRes;

    list = gG3dManager->mModelResList;
    found = NULL;
    for (modelRes = list->mHead; modelRes != NULL; modelRes = NNS_FndGetNextListObject(list, modelRes)) {
        if (modelRes->mResFile == resFile) {
            found = modelRes;
            break;
        }
    }
    if (found == NULL) {
        found = HeapAlloc(heap, sizeof(*found));
        found->mName = gAddedModelResDefaultName;
        found->mFlags = 0;
        found->mUnk_06 = 0;
        found->mResFile = NULL;
        found->mResMdl = NULL;
        ClearListLink(&found->mLink);
        found->mResFile = resFile;
        found->mResMdl = NULL;
        if (resFile != NULL) {
            found->mResMdl = GetFirstResMdl(NNS_G3dGetMdlSet(resFile));
        }
        NNS_FndAppendListObject(list, found);
    }
    return found;
}
