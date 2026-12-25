#include "main/code_0211c830.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_02112af0.h"
#include "main/code_0211c2b4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02080f80.h"
#include "code_02067c84.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020142a4.h"
#include "main/code_020dbb00.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "ov004/code_0215a0a0_ov004.h"

const s32 gRoadSceneryScrollRates[3] = {0x19a, 0x214, 0};
const s32 gRoadModelSpacings[3] = {0x28000, 0x50000, 0x50000};
const s32 gRoadSceneryExitX[3] = {0xa0000, 0xc8000, 0};
char *gRoadModelNames[3][8] = {{"RD_S_a", "RD_S_b", "RD_S_c", "RD_S_d", "RD_S_e", NULL, NULL, NULL},
                               {"RD_M_a", "RD_M_b", "RD_M_c", "RD_M_d", "RD_M_e", NULL, NULL, NULL},
                               {"RD_L_a", "RD_L_b", "RD_L_c", "RD_L_d", "RD_L_e", "RD_L_f", "RD_L_g", "RD_L_h"}};
const u8 gRoadHasDayNightModels[8] = {1, 0, 0, 1, 1, 1, 1, 1};
const u8 gRoadHasMaterialAnim[3][8] = {{0, 1, 1, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 0, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 0}};
const struct RoadCopyCounts gRoadCopyCounts = {{5, 3}, 1};
const struct RoadAreaModels gRoadAreaModels[8] = {
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {0, 1, 2, 3, 4, -1, -1, -1}}, 5, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 0, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     1,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 2, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 3, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 4, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     6,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     7,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}}};

s32 LoadRoad(void *heap, s32 area) {
    struct Unk020ca3a8 *vrModel;
    struct Unk020ca3a8 *roadModel;
    long row;
    long model;
    long slotIndex;
    s32 wanted;
    struct Unk020c93d4 *roadAnim;
    s32 unused1;
    s32 unused2;
    s32 unused3;
    struct Unk020c93d4 *materialAnim;
    char path[64];
    struct Unk020ca3a8 *models[3][8];
    void *anims[3][8];

    gRoad = func_020038a8(heap, 0x258);
    gRoad->mUnk_254 = OS_GetTick();
    vrModel = func_020ca3a8(heap, func_020c7020(heap, "/Field/RD_road_vr.nsbmd"));
    for (row = 2; row >= 0; row--) {
        for (model = 0; model < 8; model++) {
            wanted = 0;
            if (area == ROAD_AREA_ALL) {
                wanted = 1;
            } else {
                for (slotIndex = 0; slotIndex < 8; slotIndex++) {
                    if (model == gRoadAreaModels[area].mSceneryModelIds[row][slotIndex]) {
                        wanted = 1;
                    }
                }
            }
            if (wanted != 0 && gRoadModelNames[row][model] != NULL) {
                if (row == 2 && gRoadHasDayNightModels[model] != 0) {
                    if (func_02112af0(1) == 1) {
                        snprintf(path, 0x40, "/Field/%s1.nsbmd", gRoadModelNames[row][model]);
                    } else {
                        snprintf(path, 0x40, "/Field/%s2.nsbmd", gRoadModelNames[row][model]);
                    }
                } else {
                    snprintf(path, 0x40, "/Field/%s.nsbmd", gRoadModelNames[row][model]);
                }
                models[row][model] = func_020ca3a8(heap, func_020c7020(heap, path));
                if (gRoadHasMaterialAnim[row][model] != 0) {
                    snprintf(path, 0x40, "/Field/%s.nsbma", gRoadModelNames[row][model]);
                    anims[row][model] = func_020c6f9c(heap, path);
                }
            } else {
                models[row][model] = NULL;
            }
        }
    }
    roadModel = func_020ca3a8(heap, func_020c7020(heap, "/Field/RD_road_a.nsbmd"));
    func_020c9f18(&gRoad->mUnk_230);
    gRoad->mUnk_48 = func_020caa6c(heap, 0x88, roadModel);
    gRoad->mUnk_48->mPos.y = -0x199;
    func_020ca4f4(&gRoad->mUnk_230, &gRoad->mUnk_48->mNode);
    func_020ca944(gRoad->mUnk_48, heap, 1);
    roadAnim = gRoad->mUnk_48->mNsbtaAnims;
    func_020c93d4(roadAnim, func_020c6f9c(heap, "/Field/RD_road_a.nsbta"));
    roadAnim->mUnk_08 = 0;
    roadAnim->mUnk_00 = 0;
    gRoad->mUnk_4c = func_020caa6c(heap, 0x88, vrModel);
    func_020ca4f4(&gRoad->mUnk_230, &gRoad->mUnk_4c->mNode);
    for (row = 0; row < 3; row++) {
        for (model = 0; model < 8; model++) {
            for (slotIndex = 0; slotIndex < 5; slotIndex++) {
                if (slotIndex < gRoadCopyCounts.mSceneryCounts[row] && models[row][model] != NULL) {
                    gRoad->mUnk_50[row][model].mUnk_00[slotIndex] = func_020caa6c(heap, 0x88, models[row][model]);
                    gRoad->mUnk_50[row][model].mUnk_00[slotIndex]->mPos.y = -0x199;
                    func_020ca4f4(&gRoad->mUnk_230, &gRoad->mUnk_50[row][model].mUnk_00[slotIndex]->mNode);
                    gRoad->mUnk_50[row][model].mUnk_00[slotIndex]->mNode.mListFlags |= 1;
                    switch (row) {
                        case 0:
                        case 1:
                            ((void (*)(struct ModelObject *, u8)) func_020ca7a0)(
                                gRoad->mUnk_50[row][model].mUnk_00[slotIndex], row + 0xf);
                            break;
                        case 2:
                            ((void (*)(struct ModelObject *, u8)) func_020ca7a0)(
                                gRoad->mUnk_50[row][model].mUnk_00[slotIndex], row + model + 0xf);
                            break;
                    }
                    if (gRoadHasMaterialAnim[row][model] != 0) {
                        func_020ca918(gRoad->mUnk_50[row][model].mUnk_00[slotIndex], heap, 1);
                        materialAnim = gRoad->mUnk_50[row][model].mUnk_00[slotIndex]->mNsbmaAnims;
                        func_020c93d4(materialAnim, anims[row][model]);
                        materialAnim->mUnk_08 = 0;
                        materialAnim->mUnk_00 = 0;
                        if (func_02112af0(1) == 1) {
                            materialAnim->mUnk_0c = 0;
                        } else {
                            materialAnim->mUnk_0c = 0x1000;
                        }
                    }
                } else {
                    gRoad->mUnk_50[row][model].mUnk_00[slotIndex] = NULL;
                }
            }
        }
    }
    if (area == ROAD_AREA_ALL) {
        SetupRoadArea(0);
        gRoad->mUnk_00 = 1;
    } else {
        SetupRoadArea(area);
        gRoad->mUnk_00 = 0;
    }
    gRoad->mUnk_0c = 0;
    gRoad->mUnk_48->mNsbtaAnims->mUnk_08 = gRoad->mUnk_0c;
    gRoad->mUnk_08 = 1;
    gRoad->mUnk_2c = NULL;
    gRoad->mUnk_30 = NULL;
    gRoad->mUnk_34 = NULL;
    gRoad->mUnk_38 = NULL;
    gRoad->mUnk_3c = NULL;
    gRoad->mUnk_40 = 0;
    gRoad->mUnk_42 = 1;
    gRoad->mUnk_44 = 0;
    return 0;
}

struct Unk0215a080 **ReleaseRoad(void) {
    struct Unk02111fc4 *manager;
    struct Unk0215a070 *particles;
    struct Unk02081174 *first;
    struct Unk02081174 *second;
    struct Unk02081174 *third;
    struct Unk02081174 *fourth;
    struct Unk02081174 *fifth;

    manager = data_0215a070;
    particles = manager ? manager->mUnk_00 : NULL;
    if (particles) {
        first = gRoad->mUnk_2c;
        if (first) {
            SPLManager_DeleteEmitter(particles, first);
        }
        second = gRoad->mUnk_30;
        if (second) {
            SPLManager_DeleteEmitter(particles, second);
        }
        third = gRoad->mUnk_34;
        if (third) {
            SPLManager_DeleteEmitter(particles, third);
        }
        fourth = gRoad->mUnk_38;
        if (fourth) {
            SPLManager_DeleteEmitter(particles, fourth);
        }
        fifth = gRoad->mUnk_3c;
        if (fifth) {
            SPLManager_DeleteEmitter(particles, fifth);
        }
    }
    gRoad = NULL;
    return &gRoad;
}

struct Unk0215a080 *gRoad;

static inline u16 RollRoadRandom(u16 count) {
    struct Unk0215a080 *road;
    s32 seed;

    road = gRoad;
    seed = road->mUnk_254 * 0x10dcd + 1;
    road->mUnk_254 = seed;
    return (u32) (count * (u16) seed) >> 0x10;
}

static inline s32 PickRoadSceneryModel(s32 area, s32 row) {
    const s8(*lists)[8];
    s32 index;
    s32 count;

    lists = gRoadAreaModels[area].mSceneryModelIds;
    count = 0;
    for (index = 0; index < 8; index++) {
        if (lists[row][index] >= 0) {
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    return lists[row][RollRoadRandom(count)];
}

void PickRoadScenery(s32 area, s32 row, s32 *model, s32 *copy) {
    s32 index;
    const u8 *counts;
    struct ModelObject *object;

    *model = PickRoadSceneryModel(area, row);
    if (*model == -1) {
        return;
    }
    *copy = -1;
    counts = gRoadCopyCounts.mSceneryCounts;
    for (index = 0; index < counts[row]; index++) {
        object = gRoad->mUnk_50[row][*model].mUnk_00[index];
        if (object != NULL && (object->mNode.mListFlags & 1) != 0) {
            *copy = index;
            index = counts[row];
        }
    }
}

static inline s16 RollRoadSetupFraction(void) {
    struct Unk0215a080 *road;
    s32 seed;

    road = gRoad;
    seed = road->mUnk_254 * 0x10dcd + 1;
    road->mUnk_254 = seed;
    return (u16) (seed & 0xfff);
}

// Scrolls the road scenery and fades in the model of a new area.
void UpdateRoadScenery(void) {
    long i;
    s32 j;
    u8 count;
    s32 k;
    struct ModelObject *object;
    s32 newModel;
    s32 offset;
    s32 farthestX;
    s32 spacing;
    s32 halfSpacing;
    struct ModelObject *firstObject;
    struct ModelObject *secondObject;
    s32 model;
    s32 copy;
    s32 shifts[3];

    for (i = 0; i <= 1; i++) {
        shifts[i] = MUL_FIXED12_ROUNDED(gRoad->mUnk_0c, gRoadSceneryScrollRates[i]);
    }
    for (i = 0; i <= 1; i++) {
        for (j = 0; j < 8; j++) {
            for (k = 0; k < gRoadCopyCounts.mSceneryCounts[i]; k++) {
                object = gRoad->mUnk_50[i][j].mUnk_00[k];
                if (object != NULL && (object->mNode.mListFlags & 1) == 0) {
                    object->mPos.x -= shifts[i];
                    if (object->mPos.x < -gRoadSceneryExitX[i]) {
                        object->mNode.mListFlags |= 1;
                    }
                }
            }
        }
    }
    if (gRoad->mUnk_14 != gRoad->mUnk_18) {
        newModel = gRoadAreaModels[gRoad->mUnk_18].mAreaModelId;
        if (gRoad->mUnk_12 != -1) {
            if (gRoad->mUnk_12 == newModel) {
                gRoad->mUnk_10 = (s16) gRoad->mUnk_10 + 1;
            } else {
                gRoad->mUnk_10 = (s16) gRoad->mUnk_10 - 2;
                if ((s16) gRoad->mUnk_10 <= 0) {
                    gRoad->mUnk_10 = 0;
                    count = gRoadCopyCounts.mAreaModelCount;
                    for (i = 0; i < count; i++) {
                        gRoad->mUnk_190[gRoad->mUnk_12].mUnk_00[i]->mNode.mListFlags |= 1;
                    }
                    gRoad->mUnk_12 = -1;
                }
            }
        }
        if (newModel != gRoadAreaModels[gRoad->mUnk_14].mAreaModelId) {
            gRoad->mUnk_12 = newModel;
        }
        if (gRoad->mUnk_12 != -1) {
            if ((s16) gRoad->mUnk_10 <= 0x7f) {
                offset = 0xf000 - FX_Div((s16) gRoad->mUnk_10 * (s16) 0xf << 0xc, 0x7f000);
                count = gRoadCopyCounts.mAreaModelCount;
                for (i = 0; i < count; i++) {
                    firstObject = gRoad->mUnk_190[gRoadAreaModels[gRoad->mUnk_14].mAreaModelId].mUnk_00[i];
                    secondObject = gRoad->mUnk_190[gRoad->mUnk_12].mUnk_00[i];
                    secondObject->mNode.mListFlags &= ~1;
                    func_020ca7ac(firstObject, (0x1f - ((s16) gRoad->mUnk_10 >> 2)) & 0xff);
                    func_020ca7ac(secondObject, ((s16) gRoad->mUnk_10 >> 2) & 0xff);
                    secondObject->mPos.x = gRoadModelSpacings[2] * (i - (count >> 1));
                    firstObject->mPos.z = -(0xf000 - offset);
                    secondObject->mPos.z = offset + 0x1000;
                }
            } else {
                count = gRoadCopyCounts.mAreaModelCount;
                for (i = 0; i < count; i++) {
                    secondObject = gRoad->mUnk_190[gRoadAreaModels[gRoad->mUnk_14].mAreaModelId].mUnk_00[i];
                    firstObject = gRoad->mUnk_190[gRoad->mUnk_12].mUnk_00[i];
                    secondObject->mNode.mListFlags |= 1;
                    firstObject->mPos.z = 0;
                }
                gRoad->mUnk_10 = 0;
                gRoad->mUnk_14 = gRoad->mUnk_18;
                gRoad->mUnk_12 = -1;
                func_0208ee78(gRoad->mUnk_14);
            }
        }
    }
    for (i = 0; i <= 1; i++) {
        PickRoadScenery(gRoad->mUnk_14, i, &model, &copy);
        if (model >= 0 && copy >= 0) {
            farthestX = -0x64000;
            for (j = 0; j < 8; j++) {
                for (k = 0; k < gRoadCopyCounts.mSceneryCounts[i]; k++) {
                    object = gRoad->mUnk_50[i][j].mUnk_00[k];
                    if (object != NULL && (object->mNode.mListFlags & 1) == 0 && object->mPos.x > farthestX) {
                        farthestX = object->mPos.x;
                    }
                }
            }
            if (i == 0) {
                spacing = gRoadModelSpacings[i];
                halfSpacing = spacing >> 1;
                if (farthestX <= spacing + (spacing >> 1)) {
                    object = gRoad->mUnk_50[i][model].mUnk_00[copy];
                    object->mNode.mListFlags &= ~1;
                    object->mPos.x =
                        halfSpacing + (spacing << 1) + MulFixedRoundedWide_inline(RollRoadSetupFraction(), halfSpacing);
                }
            } else {
                spacing = gRoadModelSpacings[i];
                halfSpacing = spacing >> 1;
                if (farthestX <= halfSpacing) {
                    object = gRoad->mUnk_50[i][model].mUnk_00[copy];
                    object->mNode.mListFlags &= ~1;
                    object->mPos.x = MulFixedRoundedWide_inline(RollRoadSetupFraction(), halfSpacing) + (spacing << 1);
                }
            }
        }
    }
}

static inline struct Unk0215a070 *GetRoadParticleSystem(void) {
    struct Unk02111fc4 *manager;

    manager = data_0215a070;
    return manager ? manager->mUnk_00 : NULL;
}

// Scrolls the road effect; a touch replaces it, and an untouched one is freed off screen.
void UpdateRoadEffect(void) {
    struct Unk0215a070 *particles;
    struct Unk0215a080 *road;
    struct Unk0215a080 *scrollRoad;
    struct Unk02081174 *emitter;
    struct Unk0215a080 *followRoad;
    struct Unk02081174 *followEmitter;
    struct Unk0215a080 *leftRoad;
    s16 touchIndex;
    void *touch;
    struct Unk0215a080 *newRoad;
    struct Unk02081174 *newEmitter;
    struct Unk02081174 *oldFollow;
    struct Unk0215a080 *timerRoad;
    s32 timer;
    struct Unk0215a080 *effectRoad;
    struct Unk02081174 *second;
    struct Unk02081174 *third;
    struct Unk02081174 *fourth;
    struct Unk02081174 *fifth;

    particles = GetRoadParticleSystem();
    road = gRoad;
    if (road->mUnk_2c == NULL) {
        return;
    }
    road->mUnk_1c.x -= MUL_FIXED12_ROUNDED(road->mUnk_0c, 0x19a);
    scrollRoad = gRoad;
    emitter = scrollRoad->mUnk_2c;
    emitter->mUnk_20.x = scrollRoad->mUnk_1c.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    followRoad = gRoad;
    followEmitter = followRoad->mUnk_3c;
    if (followEmitter != NULL) {
        followEmitter->mUnk_20.x = followRoad->mUnk_1c.x + followEmitter->mUnk_18->mHeader->mPositionOffset.x;
    }
    leftRoad = gRoad;
    if (leftRoad->mUnk_1c.x < -0x1e000 && leftRoad->mUnk_42 == 0) {
        SPLManager_DeleteEmitter(particles, leftRoad->mUnk_2c);
        gRoad->mUnk_2c = NULL;
        second = gRoad->mUnk_30;
        if (second != NULL) {
            SPLManager_DeleteEmitter(particles, second);
            gRoad->mUnk_30 = NULL;
        }
        third = gRoad->mUnk_34;
        if (third != NULL) {
            SPLManager_DeleteEmitter(particles, third);
            gRoad->mUnk_34 = NULL;
        }
        fourth = gRoad->mUnk_38;
        if (fourth != NULL) {
            SPLManager_DeleteEmitter(particles, fourth);
            gRoad->mUnk_38 = NULL;
        }
        fifth = gRoad->mUnk_3c;
        if (fifth != NULL) {
            SPLManager_DeleteEmitter(particles, fifth);
            gRoad->mUnk_3c = NULL;
        }
        return;
    }
    if (leftRoad->mUnk_40 == 0 && leftRoad->mUnk_42 == 0) {
        for (touchIndex = 0; touchIndex < 1; touchIndex++) {
            touch = func_02044980(touchIndex);
            if (touch != NULL) {
                touchIndex = 1;
            }
        }
        if (func_020dc3d4(touch, &gRoad->mUnk_1c, 0x1000) != 0) {
            SPLManager_DeleteEmitter(GetRoadParticleSystem(), gRoad->mUnk_2c);
            gRoad->mUnk_1c.y = 0;
            gRoad->mUnk_2c = SPLManager_CreateEmitter(particles, 0x30, &gRoad->mUnk_1c);
            newRoad = gRoad;
            newEmitter = newRoad->mUnk_2c;
            if (newEmitter != NULL) {
                newEmitter->mUnk_54 = newRoad->mUnk_28;
            }
            gRoad->mUnk_30 = SPLManager_CreateEmitter(particles, 0x31, &gRoad->mUnk_1c);
            gRoad->mUnk_34 = SPLManager_CreateEmitter(particles, 0x35, &gRoad->mUnk_1c);
            gRoad->mUnk_38 = SPLManager_CreateEmitter(particles, 0x36, &gRoad->mUnk_1c);
            oldFollow = gRoad->mUnk_3c;
            if (oldFollow != NULL) {
                SPLManager_DeleteEmitter(particles, oldFollow);
                gRoad->mUnk_3c = NULL;
            }
            func_ov004_0215a29c();
            func_0208f350(4);
            gRoad->mUnk_42 = 1;
        }
    } else {
        leftRoad->mUnk_40--;
    }
    timerRoad = gRoad;
    timer = timerRoad->mUnk_44;
    if (timer <= 0) {
        return;
    }
    timerRoad->mUnk_44 = timer - 1;
    effectRoad = gRoad;
    if (effectRoad->mUnk_44 != 0) {
        return;
    }
    gRoad->mUnk_3c = SPLManager_CreateEmitter(particles, 0x71, &effectRoad->mUnk_1c);
}

void UpdateRoad(void) {
    struct Unk0215a080 *road;

    road = gRoad;
    if (road->mUnk_00 == 0) {
        return;
    }
    if (road->mUnk_08 != 0) {
        road->mUnk_04 += road->mUnk_0c;
    }
    UpdateRoadScenery();
    UpdateRoadEffect();
}

void AddRoadDrawList(struct DogObject *view) {
    func_020ca670(view, &gRoad->mUnk_230);
}

void SetupRoadArea(s32 area) {
    s32 row;
    s32 index;
    s32 copy;
    struct ModelObject *object;
    s32 half;
    s32 found;
    struct ModelObject *placed;
    s32 fraction;
    s32 spacing;
    s32 modelIndex;
    s32 copyIndex;

    row = 0;
    gRoad->mUnk_14 = area;
    gRoad->mUnk_18 = area;
    gRoad->mUnk_12 = -1;
    gRoad->mUnk_10 = row;
    gRoad->mUnk_04 = row;
    for (row = 0; row < 3; row++) {
        for (index = 0; index < 8; index++) {
            for (copy = 0; copy < 5; copy++) {
                object = gRoad->mUnk_50[row][index].mUnk_00[copy];
                if (object) {
                    object->mNode.mListFlags = object->mNode.mListFlags | 1;
                }
            }
        }
    }
    for (row = 0; row < 3; row++) {
        half = gRoadCopyCounts.mSceneryCounts[row] >> 1;
        for (index = -half; index <= half; index++) {
            PickRoadScenery(area, row, &modelIndex, &copyIndex);
            found = modelIndex;
            if (found >= 0) {
                placed = gRoad->mUnk_50[row][found].mUnk_00[copyIndex];
                placed->mNode.mListFlags = placed->mNode.mListFlags & ~1;
                fraction = RollRoadSetupFraction();
                spacing = gRoadModelSpacings[row];
                placed->mPos.x = index * (spacing + MUL_FIXED12_ROUNDED(fraction, spacing >> 1) + (spacing >> 1));
                placed->mAlpha = 0x1f;
            }
        }
    }
    func_0208ee78(gRoad->mUnk_14);
}

void RequestRoadArea(s32 area) {
    struct Unk0215a080 *road;
    s32 model;
    u32 count;
    s32 copy;
    struct Unk0215a080 *firstRoad;
    struct ModelObject *firstObject;
    struct Unk0215a080 *secondRoad;
    struct ModelObject *secondObject;
    struct Unk0215a080 *thirdRoad;
    struct ModelObject *thirdObject;

    road = gRoad;
    if (road->mUnk_18 == area) {
        return;
    }
    if (road->mUnk_12 != -1) {
        return;
    }
    road->mUnk_18 = area;
    gRoad->mUnk_12 = gRoadAreaModels[area].mAreaModelId;
    count = gRoadCopyCounts.mAreaModelCount;
    for (model = 0; model < 8; model++) {
        copy = 0;
        if ((s32) count > 0) {
            do {
                firstRoad = gRoad;
                firstObject = firstRoad->mUnk_190[model].mUnk_00[copy];
                if (firstObject != NULL) {
                    func_020ca4b8(&firstRoad->mUnk_230, &firstObject->mNode);
                }
                copy++;
            } while (copy < (s32) count);
        }
    }
    for (model = 0; model < 8; model++) {
        copy = 0;
        if ((s32) count > 0) {
            do {
                secondRoad = gRoad;
                if (model == gRoadAreaModels[secondRoad->mUnk_14].mAreaModelId &&
                    (secondObject = secondRoad->mUnk_190[model].mUnk_00[copy]) != NULL) {
                    func_020ca4f4(&secondRoad->mUnk_230, &secondObject->mNode);
                }
                copy++;
            } while (copy < (s32) count);
        }
    }
    for (model = 0; model < 8; model++) {
        copy = 0;
        if ((s32) count > 0) {
            do {
                thirdRoad = gRoad;
                if (model != gRoadAreaModels[thirdRoad->mUnk_14].mAreaModelId &&
                    (thirdObject = thirdRoad->mUnk_190[model].mUnk_00[copy]) != NULL) {
                    func_020ca4f4(&thirdRoad->mUnk_230, &thirdObject->mNode);
                }
                copy++;
            } while (copy < (s32) count);
        }
    }
}

void SetRoadScrollSpeed(s32 dogSpeedX) {
    struct Unk0215a080 *road;

    gRoad->mUnk_0c = MUL_FIXED12_ROUNDED(dogSpeedX, 0xa000);
    road = gRoad;
    road->mUnk_48->mNsbtaAnims->mUnk_08 = road->mUnk_0c;
}

// Fraction of one step walked so far; a full step starts over.
s32 UpdateRoadStepProgress(void) {
    s32 progress;

    progress = FX_Div(gRoad->mUnk_04, 0x64000);
    if (progress >= 0x1000) {
        gRoad->mUnk_04 = 0;
        return 0x1000;
    }
    return progress;
}

void StopRoadProgress(void) {
    gRoad->mUnk_04 = 0;
    gRoad->mUnk_08 = 0;
}

struct Unk0215a080 *StartRoadProgress(void) {
    struct Unk0215a080 *road;

    road = gRoad;
    road->mUnk_08 = 1;
    return road;
}

s32 GetRoadScrollPerFrame(void) {
    s32 speed;

    speed = gRoad->mUnk_0c;
    return MUL_FIXED12_ROUNDED(speed, 0x19a);
}

s32 GetRoadEdgeX(void) {
    return 0x1e000;
}

void CreateRoadEffect(Vec3 *position, s32 angle) {
    struct Unk02111fc4 *manager;
    struct Unk0215a070 *particles;
    struct Unk02081174 *first;
    struct Unk02081174 *second;
    struct Unk02081174 *third;
    struct Unk02081174 *fourth;
    struct Unk02081174 *fifth;
    struct Unk02081174 *effect;
    s16 emitterAngle;

    manager = data_0215a070;
    particles = manager ? manager->mUnk_00 : NULL;
    first = gRoad->mUnk_2c;
    if (first) {
        SPLManager_DeleteEmitter(particles, first);
        gRoad->mUnk_2c = NULL;
    }
    second = gRoad->mUnk_30;
    if (second) {
        SPLManager_DeleteEmitter(particles, second);
        gRoad->mUnk_30 = NULL;
    }
    third = gRoad->mUnk_34;
    if (third) {
        SPLManager_DeleteEmitter(particles, third);
        gRoad->mUnk_34 = NULL;
    }
    fourth = gRoad->mUnk_38;
    if (fourth) {
        SPLManager_DeleteEmitter(particles, fourth);
        gRoad->mUnk_38 = NULL;
    }
    fifth = gRoad->mUnk_3c;
    if (fifth) {
        SPLManager_DeleteEmitter(particles, fifth);
        gRoad->mUnk_3c = NULL;
    }
    gRoad->mUnk_2c = SPLManager_CreateEmitter(particles, 0x3d, position);
    effect = gRoad->mUnk_2c;
    if (effect) {
        emitterAngle = angle;
        effect->mUnk_54 = emitterAngle;
        gRoad->mUnk_2c->mUnk_58 = 0xffff;
        gRoad->mUnk_1c = *position;
        gRoad->mUnk_1c.y = 0x19a;
        gRoad->mUnk_28 = emitterAngle;
        gRoad->mUnk_40 = 0x28;
        gRoad->mUnk_42 = 0;
    }
    gRoad->mUnk_44 = 0x1e;
    func_ov004_0215a2f8();
}
