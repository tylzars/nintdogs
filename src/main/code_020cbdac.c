#include "main/code_020cbdac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

struct Unk02159e30B *gMessageFiles = NULL;
// Message file names, by message file index.
char *gMessageFileNames[14] = {"stat.bmg",    "etc.bmg",     "main.bmg",    "item.bmg",  "event.bmg",
                               "dogshow.bmg", "agility.bmg", "walking.bmg", "shop.bmg",  "net.bmg",
                               "video.bmg",   "option.bmg",  "test.bmg",    "npcdog.bmg"};

void LoadMessageFile(NNSFndHeapHandle heap, s32 fileIndex) {
    struct Unk020cb9f8 *file;
    enum { func_020cbea0_enum } subDir;
    s32 name;
    char path[0x40];

    if (gMessageFiles->mUnk_04[fileIndex] != NULL) {
        return;
    }
    file = HeapAlloc(heap, sizeof(struct Unk020cb9f8));
    name = (s32) gMessageFileNames[fileIndex];
    subDir = func_020cbea0_enum;
    if (subDir != 0) {
        snprintf(path, sizeof(path), "/Message/%s/%s", subDir, name);
    } else {
        snprintf(path, sizeof(path), "/Message/%s", name);
    }
    LocateMessageSections(file, LoadFileToHeap(heap, path));
    gMessageFiles->mUnk_04[fileIndex] = file;
}

void InitMessageFiles(void *heap) {
    struct Unk02159e30B *set;
    s16 i;
    struct Unk020cb9f8 *file;
    enum { func_020cbdac_enum } subDir;
    s32 name;
    char path[0x40];

    set = HeapAlloc(heap, sizeof(struct Unk02159e30B));
    set->mUnk_00 = 0;
    for (i = 0; i < 0xe; i++) {
        set->mUnk_04[i] = NULL;
    }
    gMessageFiles = set;
    if (gMessageFiles->mUnk_04[0] != NULL) {
        return;
    }
    file = HeapAlloc(heap, sizeof(struct Unk020cb9f8));
    name = (s32) gMessageFileNames[0];
    subDir = func_020cbdac_enum;
    if (subDir != 0) {
        snprintf(path, sizeof(path), "/Message/%s/%s", subDir, name);
    } else {
        snprintf(path, sizeof(path), "/Message/%s", name);
    }
    LocateMessageSections(file, LoadFileToHeap(heap, path));
    gMessageFiles->mUnk_04[0] = file;
    gMessageFiles->mUnk_00 |= 1;
}
