#include "Text/message_file_loading.h"
#include "Text/message_file_lookup.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "Dog/dog_archive_streaming.h"

struct MessageFiles *gMessageFiles = NULL;
// Message file names, by message file index.
char *gMessageFileNames[14] = {"stat.bmg",    "etc.bmg",     "main.bmg",    "item.bmg",  "event.bmg",
                               "dogshow.bmg", "agility.bmg", "walking.bmg", "shop.bmg",  "net.bmg",
                               "video.bmg",   "option.bmg",  "test.bmg",    "npcdog.bmg"};

void LoadMessageFile(NNSFndHeapHandle heap, s32 fileIndex) {
    struct MessageFile *file;
    enum { MESSAGE_SUB_DIR_NONE } subDir;
    char *name;
    char path[0x40];

    if (gMessageFiles->mMessages[fileIndex] != NULL) {
        return;
    }
    file = HeapAlloc(heap, sizeof(struct MessageFile));
    name = gMessageFileNames[fileIndex];
    subDir = MESSAGE_SUB_DIR_NONE;
    if (subDir != 0) {
        snprintf(path, sizeof(path), "/Message/%s/%s", subDir, name);
    } else {
        snprintf(path, sizeof(path), "/Message/%s", name);
    }
    LocateMessageSections(file, LoadFileToHeap(heap, path));
    gMessageFiles->mMessages[fileIndex] = file;
}

void InitMessageFiles(void *heap) {
    struct MessageFiles *set;
    s16 i;
    struct MessageFile *file;
    enum { MESSAGE_SUB_DIR_NONE } subDir;
    char *name;
    char path[0x40];

    set = HeapAlloc(heap, sizeof(struct MessageFiles));
    set->mKeptMask = 0;
    for (i = 0; i < 0xe; i++) {
        set->mMessages[i] = NULL;
    }
    gMessageFiles = set;
    if (gMessageFiles->mMessages[0] != NULL) {
        return;
    }
    file = HeapAlloc(heap, sizeof(struct MessageFile));
    name = gMessageFileNames[0];
    subDir = MESSAGE_SUB_DIR_NONE;
    if (subDir != 0) {
        snprintf(path, sizeof(path), "/Message/%s/%s", subDir, name);
    } else {
        snprintf(path, sizeof(path), "/Message/%s", name);
    }
    LocateMessageSections(file, LoadFileToHeap(heap, path));
    gMessageFiles->mMessages[0] = file;
    gMessageFiles->mKeptMask |= 1;
}
