#include "ov006/code_021627e8.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162b8c.h"

char *gAgilityArchiveName = "NAG";

s32 CreateAgilityObjects(s32 *heap) {
    struct AgilityObjects *objects;
    s16 kindIndex;
    s16 i;
    u32 rowKind;

    objects = HeapAlloc(heap, 0x158);
    data_ov006_02164260 = objects;
    objects->mHeap = heap;
    InitGroupNode(&data_ov006_02164260->mRootNode);
    data_ov006_02164260->mArchive = LoadArchiveToHeap(heap, gAgilityArchiveName, "/AgilityObj/Obj.narc");
    for (kindIndex = 0; kindIndex < 5; kindIndex++) {
        struct AgilityObstacleKinds kinds = {{1, 2, 3, 4, 5}};

        for (i = 0; i < 0xf; i++) {
            data_ov006_02164260->mObstacles[kindIndex][i] = NULL;
        }
        rowKind = kinds.mKinds[kindIndex];
        for (i = 0; i < gMapToolData->mEntryGroups[rowKind].mCount; i++) {
            data_ov006_02164260->mObstacles[kindIndex][i] = HeapAlloc(heap, 0x30);
            switch (kindIndex) {
                case 0:
                    InitAgilityHurdleA(data_ov006_02164260->mObstacles[kindIndex][i], heap,
                                       GetMapToolEntry(rowKind, i));
                    break;
                case 1:
                    InitAgilityHurdleB(data_ov006_02164260->mObstacles[kindIndex][i], heap,
                                       GetMapToolEntry(rowKind, i));
                    break;
                case 2:
                    func_ov006_021625d0(data_ov006_02164260->mObstacles[kindIndex][i], heap,
                                        GetMapToolEntry(rowKind, i));
                    break;
                case 3:
                    InitAgilitySeesaw(data_ov006_02164260->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i),
                                      i);
                    break;
                case 4:
                    InitAgilityBarB(data_ov006_02164260->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i));
                    break;
            }
        }
    }
    return (s32) data_ov006_02164260;
}
