#include "Contest/agility_course_objects.h"
#include "Contest/agility_single_bar_hurdle.h"
#include "Contest/agility_weave_bars.h"
#include "Contest/agility_seesaw.h"
#include "Contest/agility_double_bar_hurdle.h"
#include "Contest/agility_tunnel_obstacle.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/State/dog_state_pose_changes.h"
#include "Dog/dog_archive_streaming.h"

char *gAgilityArchiveName = "NAG";

struct AgilityObjects *CreateAgilityObjects(s32 *heap) {
    struct AgilityObjects *objects;
    s16 kindIndex;
    s16 i;
    u32 rowKind;

    objects = HeapAlloc(heap, sizeof(struct AgilityObjects));
    gAgilityObjects = objects;
    objects->mHeap = heap;
    InitGroupNode(&gAgilityObjects->mRootNode);
    gAgilityObjects->mArchive = LoadArchiveToHeap(heap, gAgilityArchiveName, "/AgilityObj/Obj.narc");
    for (kindIndex = 0; kindIndex < AGILITY_OBSTACLE_KIND_COUNT; kindIndex++) {
        struct AgilityObstacleKinds kinds = {{1, 2, 3, 4, 5}};

        for (i = 0; i < AGILITY_OBSTACLES_PER_KIND; i++) {
            gAgilityObjects->mObstacles[kindIndex][i] = NULL;
        }
        rowKind = kinds.mKinds[kindIndex];
        for (i = 0; i < gMapToolData->mEntryGroups[rowKind].mCount; i++) {
            gAgilityObjects->mObstacles[kindIndex][i] = HeapAlloc(heap, sizeof(struct AgilityObstacle));
            switch (kindIndex) {
                case 0:
                    InitAgilityHurdleA(gAgilityObjects->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i));
                    break;
                case 1:
                    InitAgilityHurdleB(gAgilityObjects->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i));
                    break;
                case 2:
                    InitAgilityTunnel(gAgilityObjects->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i));
                    break;
                case 3:
                    InitAgilitySeesaw(gAgilityObjects->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i), i);
                    break;
                case 4:
                    InitAgilityBarB(gAgilityObjects->mObstacles[kindIndex][i], heap, GetMapToolEntry(rowKind, i));
                    break;
            }
        }
    }
    return gAgilityObjects;
}
