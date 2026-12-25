#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "System/game_heap_helpers.h"
#include "mounted_archive_unmount.h"
#include "file_open_read_and_seek.h"
#include "frame_heap_state_record.h"
#include "Item/item_object_init.h"
#include "System/debug_monitor.h"

struct ModelLoader *gModelLoader;

static inline void InitArchiveSlot(struct ModelArchiveSlot *slot) {
    InitFile(&slot->mFile);
    slot->mArcName = NULL;
    slot->mArchive = NULL;
}

static inline void InitModelSlot(struct ModelSlot *slot) {
    slot->mArchiveIndex = 0;
    slot->mUnk_02 = 0;
    slot->mModelName = NULL;
    slot->mResFile = NULL;
    slot->mModelRes = NULL;
}

static inline void InitObjectSlot(struct ModelObjectSlot *slot) {
    slot->mItemId = ITEM_ID_NONE;
    slot->mModelIndex = 0;
    slot->mObjectSize = 0;
    slot->mObject = NULL;
}

static inline void InitArchiveSlots(struct ModelLoader *loader) {
    s32 i;
    struct ModelArchiveSlot *slot;

    slot = loader->mArchives;
    for (i = 0; i < 4; i++) {
        InitArchiveSlot(slot);
        slot++;
    }
}
static inline void InitModelSlots(struct ModelLoader *loader) {
    s32 i;

    for (i = 0; i < 4; i++) {
        InitModelSlot(&loader->mModels[i]);
    }
}
static inline void InitObjectSlots(struct ModelLoader *loader) {
    s16 i;

    for (i = 0; i < 0x10; i++) {
        InitObjectSlot(&loader->mObjects[i]);
    }
}
static inline void InitModelSlotsWrapper(struct ModelLoader *loader) {
    InitModelSlots(loader);
}

static inline void InitArchiveSlotsWrapper(struct ModelLoader *loader) {
    InitArchiveSlots(loader);
}

struct ModelLoader *CreateModelLoader(void *heap) {
    struct ModelLoader *loader;

    loader = HeapAlloc(heap, sizeof(*loader));
    loader->mState = MODEL_LOADER_STATE_IDLE;
    loader->mFlags = 0;
    InitGroupNode(&loader->mNode);
    loader->mHeap = CreateFrmHeapFromFront(heap, 0xc800);
    NNS_FndRecordStateForFrmHeap(loader->mHeap, 0x49464348);
    loader->mModelCallback = NULL;
    loader->mArchiveCount = 0;
    loader->mModelCount = 0;
    loader->mObjectCount = 0;
    InitArchiveSlotsWrapper(loader);
    InitModelSlotsWrapper(loader);
    InitObjectSlots(loader);
    loader->mTexVramKey = 0;
    loader->mPlttVramKey = 0;
    loader->mTexUsedSize = 0;
    loader->mPlttUsedSize = 0;
    SetDebugMonitorCallback(7, ReadModelHeapFreeSize);
    gModelLoader = loader;
    return loader;
}

void ReleaseModelLoader(struct ModelLoader *loader) {
    s16 i;
    struct ModelArchiveSlot *slot;
    FSArchive *empty;
    FSArchive *archive;

    i = 0;
    if (loader->mArchiveCount <= 0) {
        return;
    }
    slot = loader->mArchives;
    empty = NULL;
    do {
        archive = slot->mArchive;
        if (archive != NULL) {
            ArchiveUnload(archive);
            slot->mArchive = empty;
        }
        i++;
        slot++;
    } while (i < loader->mArchiveCount);
}
