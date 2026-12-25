#include "System/debug_monitor.h"
#include "System/ease_curves.h"
#include "System/clock_and_touch.h"
#include "Text/debug_text_screen.h"
#include "System/game_heap_helpers.h"
#include "sub_ext_palette_sizes.h"
#include "clear_image_sub_bg_sizes.h"
#include "texture_ext_palette_sizes.h"
#include "obj_vram_size.h"
#include "background_vram_size.h"
#include "sub_bg_palette_banks.h"
#include "texture_palette_bank_getters.h"
#include "texture_vram_bank_getter.h"
#include "obj_ext_palette_banks.h"
#include "vram_bank_disable.h"
#include "default_vram_alloc_hooks.h"
#include "texture_palette_vram_size.h"
#include "expanded_heap_group_set.h"
#include "frame_palette_vram_state.h"
#include "sub_obj_palette_banks.h"
#include "sub_obj_vram_size.h"
#include "sub_vram_bank_getters.h"
#include "System/startup_and_heap_calls.h"

#define HEAP_GROUP_TAG_COUNT 8
#define NONE_TAG_COUNT 7
u8 gNoneTagName[] = "NONE    ";
struct EaseFunctions gEaseFunctions = {EaseLinear, EaseSineIn,    EaseSineOut,        EaseSquare,   EaseSquareRoot,
                                       EaseCube,   EaseSineInOut, EaseSineInOutByCos, EaseCubeOutIn};
u8 gDefaultHeapTagName[] = "UNKNOWN ";
struct HeapGroupTag gHeapGroupTags[HEAP_GROUP_TAG_COUNT];
NNSFndHeapHandle gTaggedHeap;
struct NoneTagEntry gNoneTagTable[NONE_TAG_COUNT];

struct TouchState gTouchState;

void InitHeapGroupTags(void *heap) {
    s32 index;

    gTaggedHeap = heap;
    for (index = 0; index < HEAP_GROUP_TAG_COUNT; index++) {
        gHeapGroupTags[index].mName = gDefaultHeapTagName;
        gHeapGroupTags[index].mGroupId = 0xff;
        gHeapGroupTags[index].mUnk_06 = 0;
    }
    for (index = 0; index < NONE_TAG_COUNT; index++) {
        gNoneTagTable[index].mName = gNoneTagName;
        gNoneTagTable[index].mUnk_04 = 0;
        gNoneTagTable[index].mUnk_08 = 0;
        gNoneTagTable[index].mUnk_0c = 0;
        gNoneTagTable[index].mUnk_10 = 0;
        gNoneTagTable[index].mUnk_14 = 0;
        gNoneTagTable[index].mUnk_18 = 0;
        gNoneTagTable[index].mUnk_1c = 0;
    }
}

struct DebugMonitor *CreateDebugMonitor(void *heap, struct DebugMonitorParams *params) {
    u16 prevGroupId;
    struct DebugMonitor *monitor;
    struct DebugMonitorParams defaultParams;

    if (params == NULL) {
        params = &defaultParams;
        defaultParams.mGroupId = 0;
        defaultParams.mUnk_02 = 0;
    }
    prevGroupId = NNS_FndSetGroupIDForExpHeap(heap, params->mGroupId);
    monitor = HeapAlloc(heap, sizeof(struct DebugMonitor));
    monitor->mUnk_00 = 2;
    monitor->mUnk_04 = 0;
    monitor->mUnk_06 = 0;
    monitor->mCallbackCount = 0;
    monitor->mEntryCount = 0;
    monitor->mUnk_0e = 0;
    monitor->mGroupCount = 0;
    monitor->mUnk_12 = 0xff;
    monitor->mUnk_14 = 0;
    monitor->mUnk_16 = 0;
    monitor->mUnk_18 = 4;
    monitor->mUnk_1a = 0;
    monitor->mUnk_1c = 0;
    monitor->mUnk_1e = 0;
    monitor->mUnk_20 = 0;
    monitor->mUnk_24 = 0;
    monitor->mCallbacks = NULL;
    monitor->mEntries = 0;
    monitor->mGroups = NULL;
    monitor->mUnk_34 = 0;
    monitor->mUnk_38 = 0;
    ClearDebugText();
    gDebugMonitor = monitor;
    NNS_FndSetGroupIDForExpHeap(heap, prevGroupId);
    return monitor;
}

void NopInitDebugMonitorCallbacks(void) {}

void NopInitDebugMonitorEntries(void) {}

void NopInitDebugMonitorGroups(void) {}

struct DebugMonitor **ClearDebugMonitorPointer(void) {
    gDebugMonitor = NULL;
    return &gDebugMonitor;
}

void NopDebugMonitorCallback(void) {}

void NopFieldDebugMonitorCallback(void) {}

// Debug monitor callback: reads the heap sizes and keeps nothing.
void MeasureHeapUsage(void) {
    struct HeapCall *call;
    void *heap;
    u16 index;

    GetArenaHeap();
    call = GetCurrentHeapCall();
    heap = GetHeap(call);
    GetArena4Heap(call);
    GetHeapFreeSize(heap);
    for (index = 0; index < HEAP_GROUP_TAG_COUNT; index++) {
        GetHeapGroupSize(gTaggedHeap, gHeapGroupTags[index].mGroupId);
    }
    for (index = 0; index < gDebugMonitor->mGroupCount; index++) {
        GetHeapGroupSize(heap, gDebugMonitor->mGroups[index].mGroupId);
    }
}

// Debug monitor callback: reads the video memory assignments and keeps nothing.
void MeasureVramUsage(void) {
    u32 plttState[2];
    s32 texState[11];

    GetTexVramSize();
    GX_GetBankForTex();
    GX_GetSizeOfTexPltt();
    GetTexPlttVramBanks();
    GetClearImageVramSize();
    GetClearImageVramBanks();
    GetBgVramSize();
    GetBgVramBanks();
    GX_GetSizeOfOBJ();
    GetObjVramBanks();
    GetBgExtPlttVramSize();
    GetBgExtPlttVramBanks();
    GetObjExtPlttVramSize();
    GetObjExtPlttBank();
    GetSubBgVramSize();
    GX_GetBankForSubBG();
    GX_GetSizeOfSubOBJ();
    GX_GetBankForSubOBJ();
    GetSubBgExtPlttVramSize();
    GetSubBgExtPlttVramBanks();
    GetSubObjExtPlttVramSize();
    GetSubObjExtPlttBank();
    GetArm7VramSize();
    GetArm7VramBanks();
    if (GX_GetBankForTex() != 0) {
        GetTexVramRegions(texState);
    }
    if (GetTexPlttVramBanks() == 0) {
        return;
    }
    NNS_GfdGetFrmPlttVramState(plttState);
}

struct DebugMonitor *gDebugMonitor;

BOOL SetDebugMonitorCallback(u32 index, void (*callback)()) {
    BOOL stored;
    struct DebugMonitor *monitor;
    void (**callbacks)();

    stored = FALSE;
    monitor = gDebugMonitor;
    callbacks = monitor->mCallbacks;
    if (callbacks != NULL && index < monitor->mCallbackCount) {
        callbacks[index] = callback;
        stored = TRUE;
    }
    return stored;
}

s32 GetDebugMonitorEntry(u32 index) {
    s32 entry;
    struct DebugMonitor *monitor;
    s32 entries;

    entry = 0;
    monitor = gDebugMonitor;
    entries = monitor->mEntries;
    if (entries != 0 && index < monitor->mEntryCount) {
        entry = entries + (index << 5);
    }
    return entry;
}

void NopSetDebugMonitorGroup(void) {}

s32 NopSetHeapGroupTag(s32 index) {
    return index;
}

void ResetTouchState(struct TouchState *state) {
    state->mX = 0xff;
    state->mY = 0xff;
    state->mFlags = 0;
}

void InitTouchState(void) {
    gTouchState.mX = 0xff;
    gTouchState.mY = 0xff;
    gTouchState.mFlags = 0;
}

void UpdateTouchState(void) {
    struct TouchSample sample;

    GetTouchData((TPData *) (&sample), 1);
    if (sample.mTouch == 0) {
        struct TouchState prevState = gTouchState;

        gTouchState.mX = sample.mX;
        gTouchState.mY = sample.mY;
        gTouchState.mFlags = 0;
        if (prevState.mFlags & TOUCH_STATE_DOWN) {
            gTouchState.mFlags |= TOUCH_STATE_RELEASED;
        }
        return;
    }
    if (sample.mValidity != 0) {
        return;
    }
    {
        struct TouchState prevState = gTouchState;

        gTouchState.mX = sample.mX;
        gTouchState.mY = sample.mY;
        gTouchState.mFlags = 0x8000;
        if (sample.mTouch == 1) {
            gTouchState.mFlags |= TOUCH_STATE_DOWN;
        }
        if ((prevState.mFlags & TOUCH_STATE_DOWN) == 0) {
            gTouchState.mFlags |= TOUCH_STATE_PRESSED;
        }
    }
}
