#include "main/code_020cbdac.h"
#include "main/code_020cba04.h"
#include "code_020033f8.h"
#include "code_0205ece8.h"
#include "code_0209be34.h"
#include "main/code_020c78f4.h"

struct MessageFiles *gMessageFiles = NULL;
// Message file names, by message file index.
char *gMessageFileNames[14] = {"stat.bmg",    "etc.bmg",     "main.bmg",    "item.bmg",  "event.bmg",
                               "dogshow.bmg", "agility.bmg", "walking.bmg", "shop.bmg",  "net.bmg",
                               "video.bmg",   "option.bmg",  "test.bmg",    "npcdog.bmg"};

void LoadMessageFile(NNSFndHeapHandle heap, s32 fileIndex) {
    struct MessageFile *file;
    enum { LOAD_MESSAGE_SUB_DIR_NONE } subDir;
    s32 name;
    char path[0x40];

    if (gMessageFiles->mMessages[fileIndex] != NULL) {
        return;
    }
    file = HeapAlloc(heap, sizeof(struct MessageFile));
    name = (s32) gMessageFileNames[fileIndex];
    subDir = LOAD_MESSAGE_SUB_DIR_NONE;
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
    enum { INIT_MESSAGE_SUB_DIR_NONE } subDir;
    s32 name;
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
    name = (s32) gMessageFileNames[0];
    subDir = INIT_MESSAGE_SUB_DIR_NONE;
    if (subDir != 0) {
        snprintf(path, sizeof(path), "/Message/%s/%s", subDir, name);
    } else {
        snprintf(path, sizeof(path), "/Message/%s", name);
    }
    LocateMessageSections(file, LoadFileToHeap(heap, path));
    gMessageFiles->mMessages[0] = file;
    gMessageFiles->mKeptMask |= 1;
}
