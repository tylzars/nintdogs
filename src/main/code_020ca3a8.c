#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_020742bc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "code_02077a28.h"
#include "code_02077aa8.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "linked_list_add_remove_and_walk.h"
#include "linked_list_ops.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"
#include "code_020742bc.h"

u8 gAddedModelResDefaultName[8] = "Unknown";
s32 data_02159e24;
struct View3d *gCurrentView3d;
struct G3dManager *gG3dManager;

static inline s32 GetDrawCount(const struct View3d *view) {
    return view->mUnk_1c;
}

// Runs the update and draw callbacks of the view's nodes and flushes the geometry commands
void DrawView3d(struct View3d *view) {
    gCurrentView3d = view;
    data_02159e24 = 0;
    view->mUnk_20 = 0;
    RunChildNodeCallbacks(&view->mNode);
    NNS_G3dGeFlushBuffer();
    data_02159e24 = 0;
    view->mUnk_1c = GetDrawCount(view) + 1;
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

    node = HeapAlloc(heap, 0x1c);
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

    list = HeapAlloc(heap, 0xc);
    NNS_FndInitList(list, 0x10);
    return list;
}

// Returns the record of a resource file in the list, adding one when it is new
struct Unk020ca3a8 *FindOrAddModelRes(void *heap, NNSG3dResFileHeader *resFile) {
    struct Unk020ca3a8 *found;
    NNSFndList *list;
    struct Unk020ca3a8 *modelRes;

    list = gG3dManager->mModelResList;
    found = NULL;
    for (modelRes = list->mHead; modelRes != NULL; modelRes = NNS_FndGetNextListObject(list, modelRes)) {
        if (modelRes->mUnk_08 == resFile) {
            found = modelRes;
            break;
        }
    }
    if (found == NULL) {
        found = HeapAlloc(heap, 0x18);
        found->mUnk_00 = gAddedModelResDefaultName;
        found->mUnk_04 = 0;
        found->mUnk_06 = 0;
        found->mUnk_08 = NULL;
        found->mUnk_0c = NULL;
        ClearListLink(&found->mUnk_10);
        found->mUnk_08 = resFile;
        found->mUnk_0c = NULL;
        if (resFile != NULL) {
            found->mUnk_0c = GetFirstResMdl(NNS_G3dGetMdlSet(resFile));
        }
        NNS_FndAppendListObject(list, found);
    }
    return found;
}
