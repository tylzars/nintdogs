#include "ov006/code_021612f0.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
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
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "code_020b2a54.h"
#include "sin_cos_table.h"
#include "code_020a7924.h"

char *gAgilitySeesawPrefix = "NAG";

void InitAgilitySeesaw(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_0215e870 *placement, s32 index) {
    struct AgilitySeesaw *seesaw;
    struct Unk020ca3a8 *baseRes;
    struct Unk020ca3a8 *boardRes;
    Vec3 *pos;
    Vec3 *scale;
    s32 sinIndex;
    MtxFx43 *boardMtx;
    struct ModelObject *board;
    s32 axisXz;
    s32 axisXy;
    s32 axisYz;
    s32 axisYy;
    s32 axisZz;
    s32 axisZy;
    s32 flatLength;
    s32 tiltYOrPosZ;
    s32 pivotY;
    char path[64];
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    func_ov006_02162744(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilitySeesawWrapper;
    obstacle->mUnk_1c = 3;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, 0x60);
    seesaw = obstacle->mWork;
    if (seesaw == NULL) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Seesaw_b.nsbmd", gAgilitySeesawPrefix);
    baseRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:Ag_Seesaw_a.nsbmd", gAgilitySeesawPrefix);
    boardRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    seesaw->mBase = CreateModelObject(heap, 0x88, baseRes);
    seesaw->mBoard = CreateModelObject(heap, 0x88, boardRes);
    SetModelEmission(seesaw->mBase, 0x39ce);
    SetModelDiffuse(seesaw->mBase, 0x7fff);
    SetModelLightFlags(seesaw->mBase, 3);
    SetModelEmission(seesaw->mBoard, 0x39ce);
    SetModelDiffuse(seesaw->mBoard, 0x7fff);
    SetModelLightFlags(seesaw->mBoard, 3);
    AddChildNode(&data_ov006_02164260->mRootNode, &seesaw->mBase->mNode);
    AddChildNode(&data_ov006_02164260->mRootNode, &seesaw->mBoard->mNode);
    pos = &placement->mUnk_08;
    seesaw->mBase->mPos = *pos;
    seesaw->mBoard->mPos = *pos;
    seesaw->mBoard->mPos.y += 0x3000;
    scale = &placement->mUnk_14;
    seesaw->mBase->mScale = *scale;
    seesaw->mBoard->mScale = *scale;
    sinIndex = placement->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&seesaw->mBase->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
    seesaw->mBoard->mModelMtx = seesaw->mBase->mModelMtx;
    seesaw->mTiltPerFrame = 0;
    board = seesaw->mBoard;
    boardMtx = &board->mModelMtx;
    axisXz = boardMtx->mRows[0].z;
    axisXy = boardMtx->mRows[0].y;
    axisX.x = board->mModelMtx.mRows[0].x;
    axisX.y = axisXy;
    axisX.z = axisXz;
    axisYz = boardMtx->mRows[1].z;
    axisYy = boardMtx->mRows[1].y;
    axisY.x = boardMtx->mRows[1].x;
    axisY.y = axisYy;
    axisY.z = axisYz;
    axisZz = boardMtx->mRows[2].z;
    axisZy = boardMtx->mRows[2].y;
    axisZ.x = boardMtx->mRows[2].x;
    axisZ.y = axisZy;
    axisZ.z = axisZz;
    seesaw->mTiltMax = FX_Div(0x3000, 0xf000) + 0x14;
    tiltYOrPosZ = seesaw->mTiltMax;
    axisZ.y = tiltYOrPosZ;
    flatLength = FX_Sqrt(0x1000 - MUL_FIXED12_ROUNDED(tiltYOrPosZ, tiltYOrPosZ));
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
    tiltYOrPosZ = placement->mUnk_08.z;
    pivotY = placement->mUnk_08.y + 0x3000;
    seesaw->mPivotPos.x = placement->mUnk_08.x;
    seesaw->mPivotPos.y = pivotY;
    seesaw->mPivotPos.z = tiltYOrPosZ;
    seesaw->mDogFrames = 0;
    seesaw->mAtMaxTilt = 1;
    seesaw->mAtMinTilt = 0;
    seesaw->mIndex = index;
}

// The board tips toward the end the dog stands on.
void UpdateAgilitySeesaw(struct AgilityObstacle *obstacle) {
    struct AgilitySeesaw *seesaw;
    struct ModelObject *board;
    MtxFx43 *boardMtx;
    s16 dogSlot;
    void *dog;
    s32 axisXz;
    s32 axisXy;
    s32 axisYz;
    s32 axisYy;
    s32 axisZz;
    s32 axisZy;
    s32 dogSize;
    s32 along;
    s32 sizeSquared;
    s32 weight;
    s32 tiltStep;
    s32 oldTilt;
    s32 newTilt;
    s32 oldFlatSquared;
    s32 soundSpeed;
    s32 endHeight;
    s32 tiltY;
    s32 flatScale;
    s32 v24;
    s32 v25;
    s32 orthoXz;
    s32 orthoXy;
    s32 orthoYz;
    s32 orthoYy;
    Vec3 *normX;
    Vec3 *normZ;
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
    axisXz = boardMtx->mRows[0].z;
    axisXy = boardMtx->mRows[0].y;
    axisX.x = boardMtx->mRows[0].x;
    axisX.y = axisXy;
    axisX.z = axisXz;
    axisYz = boardMtx->mRows[1].z;
    axisYy = boardMtx->mRows[1].y;
    axisY.x = boardMtx->mRows[1].x;
    axisY.y = axisYy;
    axisY.z = axisYz;
    axisZz = boardMtx->mRows[2].z;
    axisZy = boardMtx->mRows[2].y;
    axisZ.x = boardMtx->mRows[2].x;
    axisZ.y = axisZy;
    axisZ.z = axisZz;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL) {
            dog = GetDogObject(dogSlot);
        }
    }
    if (dog != NULL) {
        seesaw->mDogFrames++;
        if ((seesaw->mDogFrames & 7) == 0) {
            if (func_02026db0(dog, (s16) seesaw->mIndex) == 0) {
                seesaw->mTiltPerFrame += 6;
            } else {
                GetDogPos(dog, &dogPos);
                dogSize = GetDogScale(dog);
                AddScaledVec3(0x1000, &axisY, &seesaw->mPivotPos, &pivot);
                VEC_Subtract(&dogPos, &pivot, &fromPivot);
                along = VEC_DotProduct(&fromPivot, &axisZ);
                AddScaledVec3(along, &axisZ, &pivot, &nearest);
                sizeSquared = MUL_FIXED12_ROUNDED(dogSize, dogSize);
                weight = MUL_FIXED12_ROUNDED(along, 0xc);
                tiltStep = -FX_Div(MUL_FIXED12_ROUNDED(sizeSquared, weight), 0xf000);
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
        if (seesaw->mAtMaxTilt == 0) {
            PlayAreaLevelSound(0x10, soundSpeed);
        }
        seesaw->mAtMaxTilt = 1;
        if (seesaw->mTiltPerFrame > 0) {
            seesaw->mTiltPerFrame = 0;
        }
    } else {
        if (seesaw->mAtMaxTilt != 0) {
            PlayAreaSound(0x11);
        }
        seesaw->mAtMaxTilt = 0;
    }
    if (endHeight < -0x3000) {
        axisZ.y = -seesaw->mTiltMax;
        if (seesaw->mAtMinTilt == 0) {
            PlayAreaLevelSound(0x10, soundSpeed);
        }
        seesaw->mAtMinTilt = 1;
        if (seesaw->mTiltPerFrame < 0) {
            seesaw->mTiltPerFrame = 0;
        }
    } else {
        if (seesaw->mAtMinTilt != 0) {
            PlayAreaSound(0x11);
        }
        seesaw->mAtMinTilt = 0;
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
    orthoXz = boardMtx->mRows[0].z;
    orthoXy = boardMtx->mRows[0].y;
    unitX.x = boardMtx->mRows[0].x;
    unitX.y = orthoXy;
    unitX.z = orthoXz;
    orthoYz = boardMtx->mRows[1].z;
    orthoYy = boardMtx->mRows[1].y;
    unitY.x = boardMtx->mRows[1].x;
    unitY.y = orthoYy;
    unitY.z = orthoYz;
    VEC_CrossProduct(&unitX, &unitY, &unitZ);
    normX = &unitX;
    NormalizeAndGetLength(normX, normX);
    normZ = &unitZ;
    NormalizeAndGetLength(normZ, normZ);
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
    struct Unkov006_0215e870 *placement;
    struct AgilitySeesaw *seesaw;
    MtxFx43 *mtx;
    s32 pivotZ;
    s32 pivotY;

    placement = GetMapToolEntry(AGILITY_KIND_SEESAW, index);
    seesaw = data_ov006_02164260->mObstacles[3][index]->mWork;
    mtx = &seesaw->mBoardMtx;
    seesaw->mBoardMtx = seesaw->mBoard->mModelMtx;
    pivotZ = placement->mUnk_08.z;
    pivotY = placement->mUnk_08.y + 0x3000;
    seesaw->mBoardMtx.mRows[3].x = placement->mUnk_08.x;
    seesaw->mBoardMtx.mRows[3].y = pivotY;
    seesaw->mBoardMtx.mRows[3].z = pivotZ;
    return mtx;
}

s32 IsAgilitySeesawTippedOver(s32 index) {
    struct AgilitySeesaw *seesaw;

    GetMapToolEntry(AGILITY_KIND_SEESAW, index);
    seesaw = data_ov006_02164260->mObstacles[3][index]->mWork;
    return seesaw->mAtMinTilt;
}
