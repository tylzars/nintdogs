#include "Contest/agility_seesaw.h"
#include "Contest/agility_obstacle_lookups.h"
#include "Contest/agility_course_objects.h"
#include "Contest/agility_tunnel_obstacle.h"
#include "System/game_heap_helpers.h"
#include "Graphics/oam_cell_loading.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "vector_add_subtract_dot.h"
#include "archive_file_address.h"
#include "Sound/sound_effect_players.h"
#include "System/vector_matrix_math.h"
#include "fixed_divide_and_inverse.h"
#include "vector_cross_product.h"
#include "sin_cos_table.h"

char *gAgilitySeesawPrefix = "NAG";

void InitAgilitySeesaw(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement, s32 index) {
    struct AgilitySeesaw *seesaw;
    struct ModelRes *baseRes;
    struct ModelRes *boardRes;
    Vec3 *pos;
    Vec3 *scale;
    MtxFx43 *boardMtx;
    struct ModelObject *board;
    s32 flatLength;
    s32 tiltY;
    s32 pivotZ;
    s32 pivotY;
    char path[64];
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    InitAgilityObstacle(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilitySeesawWrapper;
    obstacle->mUnk_1c = 3;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, sizeof(struct AgilitySeesaw));
    seesaw = obstacle->mWork;
    if (seesaw == NULL) {
        return;
    }
    snprintf(path, sizeof(path), "%s:Ag_Seesaw_b.nsbmd", gAgilitySeesawPrefix);
    baseRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, sizeof(path), "%s:Ag_Seesaw_a.nsbmd", gAgilitySeesawPrefix);
    boardRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    seesaw->mBase = CreateModelObject(heap, sizeof(struct ModelObject), baseRes);
    seesaw->mBoard = CreateModelObject(heap, sizeof(struct ModelObject), boardRes);
    SetModelEmission(seesaw->mBase, 0x39ce);
    SetModelDiffuse(seesaw->mBase, COLOR15_WHITE);
    SetModelLightFlags(seesaw->mBase, 3);
    SetModelEmission(seesaw->mBoard, 0x39ce);
    SetModelDiffuse(seesaw->mBoard, COLOR15_WHITE);
    SetModelLightFlags(seesaw->mBoard, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &seesaw->mBase->mNode);
    AddChildNode(&gAgilityObjects->mRootNode, &seesaw->mBoard->mNode);
    pos = &placement->mPos;
    seesaw->mBase->mPos = *pos;
    seesaw->mBoard->mPos = *pos;
    seesaw->mBoard->mPos.y += 0x3000;
    scale = &placement->mScale;
    seesaw->mBase->mScale = *scale;
    seesaw->mBoard->mScale = *scale;
    MTX_RotY43_(&seesaw->mBase->mModelMtx, SIN_OF_ANGLE(placement->mRotY), COS_OF_ANGLE(placement->mRotY));
    seesaw->mBoard->mModelMtx = seesaw->mBase->mModelMtx;
    seesaw->mTiltPerFrame = 0;
    board = seesaw->mBoard;
    boardMtx = &board->mModelMtx;
    SetVec3_inline(&axisX, board->mModelMtx.mRows[0].x, boardMtx->mRows[0].y, boardMtx->mRows[0].z);
    SetVec3_inline(&axisY, boardMtx->mRows[1].x, boardMtx->mRows[1].y, boardMtx->mRows[1].z);
    SetVec3_inline(&axisZ, boardMtx->mRows[2].x, boardMtx->mRows[2].y, boardMtx->mRows[2].z);
    seesaw->mTiltMax = FX_Div(0x3000, 0xf000) + 0x14;
    tiltY = seesaw->mTiltMax;
    axisZ.y = tiltY;
    flatLength = FX_Sqrt(0x1000 - MUL_FIXED12_ROUNDED(tiltY, tiltY));
    axisZ.x = MUL_FIXED12_ROUNDED(axisZ.x, flatLength);
    axisZ.z = MUL_FIXED12_ROUNDED(axisZ.z, flatLength);
    VEC_CrossProduct(&axisZ, &axisX, &axisY);
    board->mModelMtx.mRows[0].x = axisX.x;
    boardMtx->mRows[0].y = axisX.y;
    boardMtx->mRows[0].z = axisX.z;
    boardMtx->mRows[1].x = axisY.x;
    boardMtx->mRows[1].y = axisY.y;
    boardMtx->mRows[1].z = axisY.z;
    boardMtx->mRows[2].x = axisZ.x;
    boardMtx->mRows[2].y = axisZ.y;
    boardMtx->mRows[2].z = axisZ.z;
    pivotZ = placement->mPos.z;
    pivotY = placement->mPos.y + 0x3000;
    seesaw->mPivotPos.x = placement->mPos.x;
    seesaw->mPivotPos.y = pivotY;
    seesaw->mPivotPos.z = pivotZ;
    seesaw->mDogFrames = 0;
    seesaw->mAtMaxTilt = TRUE;
    seesaw->mAtMinTilt = FALSE;
    seesaw->mIndex = index;
}

// The board tips toward the end the dog stands on.
void UpdateAgilitySeesaw(struct AgilityObstacle *obstacle) {
    struct AgilitySeesaw *seesaw;
    struct ModelObject *board;
    MtxFx43 *boardMtx;
    s16 dogSlot;
    struct DogObject *dog;
    s32 dogScale;
    s32 along;
    s32 scaleSquared;
    s32 weight;
    s32 tiltStep;
    s32 oldTilt;
    s32 newTilt;
    s32 oldFlatSquared;
    s32 soundSpeed;
    s32 endHeight;
    s32 tiltY;
    s32 flatScale;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    Vec3 dogPos;
    Vec3 nearest;
    Vec3 pivot;
    Vec3 fromPivot;
    Vec3 unitX;
    Vec3 unitY;
    Vec3 unitZ;

    seesaw = obstacle->mWork;
    dog = NULL;
    board = seesaw->mBoard;
    seesaw->mUpdateFrames++;
    boardMtx = &board->mModelMtx;
    SetVec3_inline(&axisX, boardMtx->mRows[0].x, boardMtx->mRows[0].y, boardMtx->mRows[0].z);
    SetVec3_inline(&axisY, boardMtx->mRows[1].x, boardMtx->mRows[1].y, boardMtx->mRows[1].z);
    SetVec3_inline(&axisZ, boardMtx->mRows[2].x, boardMtx->mRows[2].y, boardMtx->mRows[2].z);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL) {
            dog = GetDogObject(dogSlot);
        }
    }
    if (dog != NULL) {
        seesaw->mDogFrames++;
        if ((seesaw->mDogFrames & 7) == 0) {
            if (!IsDogOnSeesaw(dog, (s16) seesaw->mIndex)) {
                seesaw->mTiltPerFrame += 6;
            } else {
                GetDogPos(dog, &dogPos);
                dogScale = GetDogScale(dog);
                AddScaledVec3(0x1000, &axisY, &seesaw->mPivotPos, &pivot);
                VEC_Subtract(&dogPos, &pivot, &fromPivot);
                along = VEC_DotProduct(&fromPivot, &axisZ);
                AddScaledVec3(along, &axisZ, &pivot, &nearest);
                scaleSquared = MUL_FIXED12_ROUNDED(dogScale, dogScale);
                weight = MUL_FIXED12_ROUNDED(along, 0xc);
                tiltStep = -FX_Div(MUL_FIXED12_ROUNDED(scaleSquared, weight), 0xf000);
                seesaw->mTiltPerFrame += tiltStep;
            }
            if (seesaw->mTiltPerFrame < -0x29) {
                seesaw->mTiltPerFrame = -0x29;
            }
            if (seesaw->mTiltPerFrame > 0x29) {
                seesaw->mTiltPerFrame = 0x29;
            }
        }
    }
    soundSpeed = FX_Sqrt(MUL_FIXED12_ROUNDED(seesaw->mTiltPerFrame, seesaw->mTiltPerFrame));
    oldTilt = axisZ.y;
    newTilt = oldTilt + seesaw->mTiltPerFrame;
    oldFlatSquared = 0x1000 - MUL_FIXED12_ROUNDED(oldTilt, oldTilt);
    endHeight = MUL_FIXED12_ROUNDED(newTilt, 0xf000);
    axisZ.y = newTilt;
    if (endHeight > 0x3000) {
        axisZ.y = seesaw->mTiltMax;
        if (!seesaw->mAtMaxTilt) {
            PlayAreaLevelSound(AREA_LEVEL_SOUND_SEESAW_HIT_END, soundSpeed);
        }
        seesaw->mAtMaxTilt = TRUE;
        if (seesaw->mTiltPerFrame > 0) {
            seesaw->mTiltPerFrame = 0;
        }
    } else {
        if (seesaw->mAtMaxTilt) {
            PlayAreaSound(AREA_SOUND_SEESAW_LEAVE_END);
        }
        seesaw->mAtMaxTilt = FALSE;
    }
    if (endHeight < -0x3000) {
        axisZ.y = -seesaw->mTiltMax;
        if (!seesaw->mAtMinTilt) {
            PlayAreaLevelSound(AREA_LEVEL_SOUND_SEESAW_HIT_END, soundSpeed);
        }
        seesaw->mAtMinTilt = TRUE;
        if (seesaw->mTiltPerFrame < 0) {
            seesaw->mTiltPerFrame = 0;
        }
    } else {
        if (seesaw->mAtMinTilt) {
            PlayAreaSound(AREA_SOUND_SEESAW_LEAVE_END);
        }
        seesaw->mAtMinTilt = FALSE;
    }
    tiltY = axisZ.y;
    flatScale = FX_Sqrt(FX_Div(0x1000 - MUL_FIXED12_ROUNDED(tiltY, tiltY), oldFlatSquared));
    axisZ.x = MUL_FIXED12_ROUNDED(axisZ.x, flatScale);
    axisZ.z = MUL_FIXED12_ROUNDED(axisZ.z, flatScale);
    VEC_CrossProduct(&axisZ, &axisX, &axisY);
    boardMtx->mRows[0].x = axisX.x;
    boardMtx->mRows[0].y = axisX.y;
    boardMtx->mRows[0].z = axisX.z;
    boardMtx->mRows[1].x = axisY.x;
    boardMtx->mRows[1].y = axisY.y;
    boardMtx->mRows[1].z = axisY.z;
    boardMtx->mRows[2].x = axisZ.x;
    boardMtx->mRows[2].y = axisZ.y;
    boardMtx->mRows[2].z = axisZ.z;
    if ((seesaw->mUpdateFrames & 0x1f) != 0) {
        return;
    }
    SetVec3_inline(&unitX, boardMtx->mRows[0].x, boardMtx->mRows[0].y, boardMtx->mRows[0].z);
    SetVec3_inline(&unitY, boardMtx->mRows[1].x, boardMtx->mRows[1].y, boardMtx->mRows[1].z);
    VEC_CrossProduct(&unitX, &unitY, &unitZ);
    NormalizeAndGetLength(&unitX, &unitX);
    NormalizeAndGetLength(&unitZ, &unitZ);
    VEC_CrossProduct(&unitZ, &unitX, &unitY);
    boardMtx->mRows[0].x = unitX.x;
    boardMtx->mRows[0].y = unitX.y;
    boardMtx->mRows[0].z = unitX.z;
    boardMtx->mRows[1].x = unitY.x;
    boardMtx->mRows[1].y = unitY.y;
    boardMtx->mRows[1].z = unitY.z;
    boardMtx->mRows[2].x = unitZ.x;
    boardMtx->mRows[2].y = unitZ.y;
    boardMtx->mRows[2].z = unitZ.z;
}

void UpdateAgilitySeesawWrapper(struct AgilityObstacle *obstacle) {
    UpdateAgilitySeesaw(obstacle);
}

MtxFx43 *GetAgilitySeesawMtx(s32 index) {
    struct MapToolEntry *placement;
    struct AgilitySeesaw *seesaw;
    MtxFx43 *mtx;
    s32 pivotZ;
    s32 pivotY;

    placement = GetMapToolEntry(AGILITY_KIND_SEESAW, index);
    seesaw = gAgilityObjects->mObstacles[3][index]->mWork;
    mtx = &seesaw->mBoardMtx;
    seesaw->mBoardMtx = seesaw->mBoard->mModelMtx;
    pivotZ = placement->mPos.z;
    pivotY = placement->mPos.y + 0x3000;
    seesaw->mBoardMtx.mRows[3].x = placement->mPos.x;
    seesaw->mBoardMtx.mRows[3].y = pivotY;
    seesaw->mBoardMtx.mRows[3].z = pivotZ;
    return mtx;
}

BOOL IsAgilitySeesawTippedOver(s32 index) {
    struct AgilitySeesaw *seesaw;

    GetMapToolEntry(AGILITY_KIND_SEESAW, index);
    seesaw = gAgilityObjects->mObstacles[3][index]->mWork;
    return seesaw->mAtMinTilt;
}
