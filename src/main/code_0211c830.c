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
    struct ModelRes *vrModel;
    struct ModelRes *roadModel;
    long row;
    long model;
    long slotIndex;
    s32 wanted;
    struct MatAnim *roadAnim;
    struct MatAnim *materialAnim;
    char path[64];
    struct ModelRes *models[3][8];
    void *anims[3][8];

    gRoad = HeapAlloc(heap, 0x258);
    gRoad->mRandomState = OS_GetTick();
    vrModel = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_road_vr.nsbmd"));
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
                    if (ComputeTimeOfDay(1) == 1) {
                        snprintf(path, 0x40, "/Field/%s1.nsbmd", gRoadModelNames[row][model]);
                    } else {
                        snprintf(path, 0x40, "/Field/%s2.nsbmd", gRoadModelNames[row][model]);
                    }
                } else {
                    snprintf(path, 0x40, "/Field/%s.nsbmd", gRoadModelNames[row][model]);
                }
                models[row][model] = FindOrAddModelRes(heap, LoadNsbmdFile(heap, path));
                if (gRoadHasMaterialAnim[row][model] != 0) {
                    snprintf(path, 0x40, "/Field/%s.nsbma", gRoadModelNames[row][model]);
                    anims[row][model] = LoadFirstFileEntry(heap, path);
                }
            } else {
                models[row][model] = NULL;
            }
        }
    }
    roadModel = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_road_a.nsbmd"));
    InitGroupNode(&gRoad->mRootNode);
    gRoad->mRoadObject = CreateModelObject(heap, 0x88, roadModel);
    gRoad->mRoadObject->mPos.y = -0x199;
    AddChildNode(&gRoad->mRootNode, &gRoad->mRoadObject->mNode);
    CreateModelNsbtaAnims(gRoad->mRoadObject, heap, 1);
    roadAnim = gRoad->mRoadObject->mNsbtaAnims;
    SetMatAnim(roadAnim, LoadFirstFileEntry(heap, "/Field/RD_road_a.nsbta"));
    roadAnim->mPlayMode.mUnk_08 = 0;
    roadAnim->mPlayMode.mPlayMode = 0;
    gRoad->mVrObject = CreateModelObject(heap, 0x88, vrModel);
    AddChildNode(&gRoad->mRootNode, &gRoad->mVrObject->mNode);
    for (row = 0; row < 3; row++) {
        for (model = 0; model < 8; model++) {
            for (slotIndex = 0; slotIndex < 5; slotIndex++) {
                if (slotIndex < gRoadCopyCounts.mSceneryCounts[row] && models[row][model] != NULL) {
                    gRoad->mScenery[row][model].mObjects[slotIndex] = CreateModelObject(heap, 0x88, models[row][model]);
                    gRoad->mScenery[row][model].mObjects[slotIndex]->mPos.y = -0x199;
                    AddChildNode(&gRoad->mRootNode, &gRoad->mScenery[row][model].mObjects[slotIndex]->mNode);
                    gRoad->mScenery[row][model].mObjects[slotIndex]->mNode.mListFlags |= 1;
                    switch (row) {
                        case 0:
                        case 1:
                            ((void (*)(struct ModelObject *, u8)) SetModelPolygonId)(
                                gRoad->mScenery[row][model].mObjects[slotIndex], row + 0xf);
                            break;
                        case 2:
                            ((void (*)(struct ModelObject *, u8)) SetModelPolygonId)(
                                gRoad->mScenery[row][model].mObjects[slotIndex], row + model + 0xf);
                            break;
                    }
                    if (gRoadHasMaterialAnim[row][model] != 0) {
                        CreateModelNsbmaAnims(gRoad->mScenery[row][model].mObjects[slotIndex], heap, 1);
                        materialAnim = gRoad->mScenery[row][model].mObjects[slotIndex]->mNsbmaAnims;
                        SetMatAnim(materialAnim, anims[row][model]);
                        materialAnim->mPlayMode.mUnk_08 = 0;
                        materialAnim->mPlayMode.mPlayMode = 0;
                        if (ComputeTimeOfDay(1) == 1) {
                            materialAnim->mPlayMode.mFrameIndex = 0;
                        } else {
                            materialAnim->mPlayMode.mFrameIndex = 0x1000;
                        }
                    }
                } else {
                    gRoad->mScenery[row][model].mObjects[slotIndex] = NULL;
                }
            }
        }
    }
    if (area == ROAD_AREA_ALL) {
        SetupRoadArea(0);
        gRoad->mScrolls = 1;
    } else {
        SetupRoadArea(area);
        gRoad->mScrolls = 0;
    }
    gRoad->mScrollSpeed = 0;
    gRoad->mRoadObject->mNsbtaAnims->mPlayMode.mUnk_08 = gRoad->mScrollSpeed;
    gRoad->mCounting = 1;
    gRoad->mEffectEmitter = NULL;
    gRoad->mEmitter49 = NULL;
    gRoad->mEmitter53 = NULL;
    gRoad->mEmitter54 = NULL;
    gRoad->mLateEmitter = NULL;
    gRoad->mTouchDelayTimer = 0;
    gRoad->mEffectTouched = 1;
    gRoad->mLateEmitterTimer = 0;
    return 0;
}

struct Road **ReleaseRoad(void) {
    struct EffectSystem *manager;
    struct SPLManager *particles;
    struct ParticleEmitter *first;
    struct ParticleEmitter *second;
    struct ParticleEmitter *third;
    struct ParticleEmitter *fourth;
    struct ParticleEmitter *fifth;

    manager = gEffects;
    particles = manager ? manager->mManager : NULL;
    if (particles) {
        first = gRoad->mEffectEmitter;
        if (first) {
            SPLManager_DeleteEmitter(particles, first);
        }
        second = gRoad->mEmitter49;
        if (second) {
            SPLManager_DeleteEmitter(particles, second);
        }
        third = gRoad->mEmitter53;
        if (third) {
            SPLManager_DeleteEmitter(particles, third);
        }
        fourth = gRoad->mEmitter54;
        if (fourth) {
            SPLManager_DeleteEmitter(particles, fourth);
        }
        fifth = gRoad->mLateEmitter;
        if (fifth) {
            SPLManager_DeleteEmitter(particles, fifth);
        }
    }
    gRoad = NULL;
    return &gRoad;
}

struct Road *gRoad;

static inline u16 RollRoadRandom(u16 count) {
    struct Road *road;
    s32 seed;

    road = gRoad;
    seed = road->mRandomState * 0x10dcd + 1;
    road->mRandomState = seed;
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
        object = gRoad->mScenery[row][*model].mObjects[index];
        if (object != NULL && (object->mNode.mListFlags & 1) != 0) {
            *copy = index;
            index = counts[row];
        }
    }
}

static inline s16 RollRoadSetupFraction(void) {
    struct Road *road;
    s32 seed;

    road = gRoad;
    seed = road->mRandomState * 0x10dcd + 1;
    road->mRandomState = seed;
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
        shifts[i] = MUL_FIXED12_ROUNDED(gRoad->mScrollSpeed, gRoadSceneryScrollRates[i]);
    }
    for (i = 0; i <= 1; i++) {
        for (j = 0; j < 8; j++) {
            for (k = 0; k < gRoadCopyCounts.mSceneryCounts[i]; k++) {
                object = gRoad->mScenery[i][j].mObjects[k];
                if (object != NULL && (object->mNode.mListFlags & 1) == 0) {
                    object->mPos.x -= shifts[i];
                    if (object->mPos.x < -gRoadSceneryExitX[i]) {
                        object->mNode.mListFlags |= 1;
                    }
                }
            }
        }
    }
    if (gRoad->mArea != gRoad->mNextArea) {
        newModel = gRoadAreaModels[gRoad->mNextArea].mAreaModelId;
        if (gRoad->mFadingModelId != -1) {
            if (gRoad->mFadingModelId == newModel) {
                gRoad->mFadeLevel = (s16) gRoad->mFadeLevel + 1;
            } else {
                gRoad->mFadeLevel = (s16) gRoad->mFadeLevel - 2;
                if ((s16) gRoad->mFadeLevel <= 0) {
                    gRoad->mFadeLevel = 0;
                    count = gRoadCopyCounts.mAreaModelCount;
                    for (i = 0; i < count; i++) {
                        gRoad->mAreaModels[gRoad->mFadingModelId].mObjects[i]->mNode.mListFlags |= 1;
                    }
                    gRoad->mFadingModelId = -1;
                }
            }
        }
        if (newModel != gRoadAreaModels[gRoad->mArea].mAreaModelId) {
            gRoad->mFadingModelId = newModel;
        }
        if (gRoad->mFadingModelId != -1) {
            if ((s16) gRoad->mFadeLevel <= 0x7f) {
                offset = 0xf000 - FX_Div((s16) gRoad->mFadeLevel * 0xf << 0xc, 0x7f000);
                count = gRoadCopyCounts.mAreaModelCount;
                for (i = 0; i < count; i++) {
                    firstObject = gRoad->mAreaModels[gRoadAreaModels[gRoad->mArea].mAreaModelId].mObjects[i];
                    secondObject = gRoad->mAreaModels[gRoad->mFadingModelId].mObjects[i];
                    secondObject->mNode.mListFlags &= ~1;
                    SetModelAlpha(firstObject, (0x1f - ((s16) gRoad->mFadeLevel >> 2)) & 0xff);
                    SetModelAlpha(secondObject, ((s16) gRoad->mFadeLevel >> 2) & 0xff);
                    secondObject->mPos.x = gRoadModelSpacings[2] * (i - (count >> 1));
                    firstObject->mPos.z = -(0xf000 - offset);
                    secondObject->mPos.z = offset + 0x1000;
                }
            } else {
                count = gRoadCopyCounts.mAreaModelCount;
                for (i = 0; i < count; i++) {
                    secondObject = gRoad->mAreaModels[gRoadAreaModels[gRoad->mArea].mAreaModelId].mObjects[i];
                    firstObject = gRoad->mAreaModels[gRoad->mFadingModelId].mObjects[i];
                    secondObject->mNode.mListFlags |= 1;
                    firstObject->mPos.z = 0;
                }
                gRoad->mFadeLevel = 0;
                gRoad->mArea = gRoad->mNextArea;
                gRoad->mFadingModelId = -1;
                SetAmbientVariant(gRoad->mArea);
            }
        }
    }
    for (i = 0; i <= 1; i++) {
        PickRoadScenery(gRoad->mArea, i, &model, &copy);
        if (model >= 0 && copy >= 0) {
            farthestX = -0x64000;
            for (j = 0; j < 8; j++) {
                for (k = 0; k < gRoadCopyCounts.mSceneryCounts[i]; k++) {
                    object = gRoad->mScenery[i][j].mObjects[k];
                    if (object != NULL && (object->mNode.mListFlags & 1) == 0 && object->mPos.x > farthestX) {
                        farthestX = object->mPos.x;
                    }
                }
            }
            if (i == 0) {
                spacing = gRoadModelSpacings[i];
                halfSpacing = spacing >> 1;
                if (farthestX <= spacing + (spacing >> 1)) {
                    object = gRoad->mScenery[i][model].mObjects[copy];
                    object->mNode.mListFlags &= ~1;
                    object->mPos.x =
                        halfSpacing + (spacing << 1) + MulFixedRoundedWide_inline(RollRoadSetupFraction(), halfSpacing);
                }
            } else {
                spacing = gRoadModelSpacings[i];
                halfSpacing = spacing >> 1;
                if (farthestX <= halfSpacing) {
                    object = gRoad->mScenery[i][model].mObjects[copy];
                    object->mNode.mListFlags &= ~1;
                    object->mPos.x = MulFixedRoundedWide_inline(RollRoadSetupFraction(), halfSpacing) + (spacing << 1);
                }
            }
        }
    }
}

static inline struct SPLManager *GetRoadParticleSystem(void) {
    struct EffectSystem *manager;

    manager = gEffects;
    return manager ? manager->mManager : NULL;
}

// Scrolls the road effect; a touch replaces it, and an untouched one is freed off screen.
void UpdateRoadEffect(void) {
    struct SPLManager *particles;
    struct Road *road;
    struct Road *scrollRoad;
    struct ParticleEmitter *emitter;
    struct Road *followRoad;
    struct ParticleEmitter *followEmitter;
    struct Road *leftRoad;
    s16 touchIndex;
    void *touch;
    struct Road *newRoad;
    struct ParticleEmitter *newEmitter;
    struct ParticleEmitter *oldFollow;
    struct Road *timerRoad;
    s32 timer;
    struct Road *effectRoad;
    struct ParticleEmitter *second;
    struct ParticleEmitter *third;
    struct ParticleEmitter *fourth;
    struct ParticleEmitter *fifth;

    particles = GetRoadParticleSystem();
    road = gRoad;
    if (road->mEffectEmitter == NULL) {
        return;
    }
    road->mEffectPos.x -= MUL_FIXED12_ROUNDED(road->mScrollSpeed, 0x19a);
    scrollRoad = gRoad;
    emitter = scrollRoad->mEffectEmitter;
    emitter->mPosition.x = scrollRoad->mEffectPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    followRoad = gRoad;
    followEmitter = followRoad->mLateEmitter;
    if (followEmitter != NULL) {
        followEmitter->mPosition.x = followRoad->mEffectPos.x + followEmitter->mResource->mHeader->mPositionOffset.x;
    }
    leftRoad = gRoad;
    if (leftRoad->mEffectPos.x < -0x1e000 && leftRoad->mEffectTouched == 0) {
        SPLManager_DeleteEmitter(particles, leftRoad->mEffectEmitter);
        gRoad->mEffectEmitter = NULL;
        second = gRoad->mEmitter49;
        if (second != NULL) {
            SPLManager_DeleteEmitter(particles, second);
            gRoad->mEmitter49 = NULL;
        }
        third = gRoad->mEmitter53;
        if (third != NULL) {
            SPLManager_DeleteEmitter(particles, third);
            gRoad->mEmitter53 = NULL;
        }
        fourth = gRoad->mEmitter54;
        if (fourth != NULL) {
            SPLManager_DeleteEmitter(particles, fourth);
            gRoad->mEmitter54 = NULL;
        }
        fifth = gRoad->mLateEmitter;
        if (fifth != NULL) {
            SPLManager_DeleteEmitter(particles, fifth);
            gRoad->mLateEmitter = NULL;
        }
        return;
    }
    if (leftRoad->mTouchDelayTimer == 0 && leftRoad->mEffectTouched == 0) {
        for (touchIndex = 0; touchIndex < 1; touchIndex++) {
            touch = GetFieldControl(touchIndex);
            if (touch != NULL) {
                touchIndex = 1;
            }
        }
        if (IsTouchPressedNear(touch, &gRoad->mEffectPos, 0x1000) != 0) {
            SPLManager_DeleteEmitter(GetRoadParticleSystem(), gRoad->mEffectEmitter);
            gRoad->mEffectPos.y = 0;
            gRoad->mEffectEmitter = SPLManager_CreateEmitter(particles, 0x30, &gRoad->mEffectPos);
            newRoad = gRoad;
            newEmitter = newRoad->mEffectEmitter;
            if (newEmitter != NULL) {
                newEmitter->mSizeScale = newRoad->mParticleScale;
            }
            gRoad->mEmitter49 = SPLManager_CreateEmitter(particles, 0x31, &gRoad->mEffectPos);
            gRoad->mEmitter53 = SPLManager_CreateEmitter(particles, 0x35, &gRoad->mEffectPos);
            gRoad->mEmitter54 = SPLManager_CreateEmitter(particles, 0x36, &gRoad->mEffectPos);
            oldFollow = gRoad->mLateEmitter;
            if (oldFollow != NULL) {
                SPLManager_DeleteEmitter(particles, oldFollow);
                gRoad->mLateEmitter = NULL;
            }
            RemoveUntouchedRoadEffect();
            PlayAreaSound(4);
            gRoad->mEffectTouched = 1;
        }
    } else {
        leftRoad->mTouchDelayTimer--;
    }
    timerRoad = gRoad;
    timer = timerRoad->mLateEmitterTimer;
    if (timer <= 0) {
        return;
    }
    timerRoad->mLateEmitterTimer = timer - 1;
    effectRoad = gRoad;
    if (effectRoad->mLateEmitterTimer != 0) {
        return;
    }
    gRoad->mLateEmitter = SPLManager_CreateEmitter(particles, 0x71, &effectRoad->mEffectPos);
}

void UpdateRoad(void) {
    struct Road *road;

    road = gRoad;
    if (road->mScrolls == 0) {
        return;
    }
    if (road->mCounting != 0) {
        road->mDistance += road->mScrollSpeed;
    }
    UpdateRoadScenery();
    UpdateRoadEffect();
}

void AddRoadDrawList(struct DogObject *view) {
    AddView3dNode(view, &gRoad->mRootNode);
}

void SetupRoadArea(s32 area) {
    s32 row;
    s32 index;
    s32 copy;
    struct ModelObject *object;
    s32 half;
    struct ModelObject *placed;
    s32 fraction;
    s32 spacing;
    s32 modelIndex;
    s32 copyIndex;

    row = 0;
    gRoad->mArea = area;
    gRoad->mNextArea = area;
    gRoad->mFadingModelId = -1;
    gRoad->mFadeLevel = row;
    gRoad->mDistance = row;
    for (row = 0; row < 3; row++) {
        for (index = 0; index < 8; index++) {
            for (copy = 0; copy < 5; copy++) {
                object = gRoad->mScenery[row][index].mObjects[copy];
                if (object) {
                    object->mNode.mListFlags |= 1;
                }
            }
        }
    }
    for (row = 0; row < 3; row++) {
        half = gRoadCopyCounts.mSceneryCounts[row] >> 1;
        for (index = -half; index <= half; index++) {
            PickRoadScenery(area, row, &modelIndex, &copyIndex);
            if (modelIndex >= 0) {
                placed = gRoad->mScenery[row][modelIndex].mObjects[copyIndex];
                placed->mNode.mListFlags &= ~1;
                fraction = RollRoadSetupFraction();
                spacing = gRoadModelSpacings[row];
                placed->mPos.x = index * (spacing + MUL_FIXED12_ROUNDED(fraction, spacing >> 1) + (spacing >> 1));
                placed->mAlpha = 0x1f;
            }
        }
    }
    SetAmbientVariant(gRoad->mArea);
}

void RequestRoadArea(s32 area) {
    struct Road *road;
    s32 model;
    u32 count;
    s32 copy;
    struct Road *firstRoad;
    struct ModelObject *firstObject;
    struct Road *secondRoad;
    struct ModelObject *secondObject;
    struct Road *thirdRoad;
    struct ModelObject *thirdObject;

    road = gRoad;
    if (road->mNextArea == area) {
        return;
    }
    if (road->mFadingModelId != -1) {
        return;
    }
    road->mNextArea = area;
    gRoad->mFadingModelId = gRoadAreaModels[area].mAreaModelId;
    count = gRoadCopyCounts.mAreaModelCount;
    for (model = 0; model < 8; model++) {
        for (copy = 0; copy < (s32) count; copy++) {
            firstRoad = gRoad;
            firstObject = firstRoad->mAreaModels[model].mObjects[copy];
            if (firstObject != NULL) {
                RemoveChildNode(&firstRoad->mRootNode, &firstObject->mNode);
            }
        }
    }
    for (model = 0; model < 8; model++) {
        for (copy = 0; copy < (s32) count; copy++) {
            secondRoad = gRoad;
            if (model == gRoadAreaModels[secondRoad->mArea].mAreaModelId &&
                (secondObject = secondRoad->mAreaModels[model].mObjects[copy]) != NULL) {
                AddChildNode(&secondRoad->mRootNode, &secondObject->mNode);
            }
        }
    }
    for (model = 0; model < 8; model++) {
        for (copy = 0; copy < (s32) count; copy++) {
            thirdRoad = gRoad;
            if (model != gRoadAreaModels[thirdRoad->mArea].mAreaModelId &&
                (thirdObject = thirdRoad->mAreaModels[model].mObjects[copy]) != NULL) {
                AddChildNode(&thirdRoad->mRootNode, &thirdObject->mNode);
            }
        }
    }
}

void SetRoadScrollSpeed(s32 dogSpeedX) {
    struct Road *road;

    gRoad->mScrollSpeed = MUL_FIXED12_ROUNDED(dogSpeedX, 0xa000);
    road = gRoad;
    road->mRoadObject->mNsbtaAnims->mPlayMode.mUnk_08 = road->mScrollSpeed;
}

// Fraction of one step walked so far; a full step starts over.
s32 UpdateRoadStepProgress(void) {
    s32 progress;

    progress = FX_Div(gRoad->mDistance, 0x64000);
    if (progress >= 0x1000) {
        gRoad->mDistance = 0;
        return 0x1000;
    }
    return progress;
}

void StopRoadProgress(void) {
    gRoad->mDistance = 0;
    gRoad->mCounting = 0;
}

struct Road *StartRoadProgress(void) {
    struct Road *road;

    road = gRoad;
    road->mCounting = 1;
    return road;
}

s32 GetRoadScrollPerFrame(void) {
    s32 speed;

    speed = gRoad->mScrollSpeed;
    return MUL_FIXED12_ROUNDED(speed, 0x19a);
}

s32 GetRoadEdgeX(void) {
    return 0x1e000;
}

void CreateRoadEffect(Vec3 *position, s32 angle) {
    struct EffectSystem *manager;
    struct SPLManager *particles;
    struct ParticleEmitter *first;
    struct ParticleEmitter *second;
    struct ParticleEmitter *third;
    struct ParticleEmitter *fourth;
    struct ParticleEmitter *fifth;
    struct ParticleEmitter *effect;
    s16 emitterAngle;

    manager = gEffects;
    particles = manager ? manager->mManager : NULL;
    first = gRoad->mEffectEmitter;
    if (first) {
        SPLManager_DeleteEmitter(particles, first);
        gRoad->mEffectEmitter = NULL;
    }
    second = gRoad->mEmitter49;
    if (second) {
        SPLManager_DeleteEmitter(particles, second);
        gRoad->mEmitter49 = NULL;
    }
    third = gRoad->mEmitter53;
    if (third) {
        SPLManager_DeleteEmitter(particles, third);
        gRoad->mEmitter53 = NULL;
    }
    fourth = gRoad->mEmitter54;
    if (fourth) {
        SPLManager_DeleteEmitter(particles, fourth);
        gRoad->mEmitter54 = NULL;
    }
    fifth = gRoad->mLateEmitter;
    if (fifth) {
        SPLManager_DeleteEmitter(particles, fifth);
        gRoad->mLateEmitter = NULL;
    }
    gRoad->mEffectEmitter = SPLManager_CreateEmitter(particles, 0x3d, position);
    effect = gRoad->mEffectEmitter;
    if (effect) {
        emitterAngle = angle;
        effect->mSizeScale = emitterAngle;
        gRoad->mEffectEmitter->mLife = 0xffff;
        gRoad->mEffectPos = *position;
        gRoad->mEffectPos.y = 0x19a;
        gRoad->mParticleScale = emitterAngle;
        gRoad->mTouchDelayTimer = 0x28;
        gRoad->mEffectTouched = 0;
    }
    gRoad->mLateEmitterTimer = 0x1e;
    AddUntouchedRoadEffect();
}
