#pragma once

#include "main/code_020e4f5c.h"
#include "main/code_02102570.h"
#include "main/data_02131b24.h"
#include "graphic_resource_unpack.h"
#include "screen_data_unpack.h"

struct WalkNpcLevels {
    /* 0 */ s32 mLevels[8];
};

struct WalkMeetStepGains {
    /* 0 */ s8 mGains[3][3];
};

struct DogMapMark {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mX;
    /* 2 */ u8 mY;
    /* 3 */ u8 mStrength;
};

struct WalkMeetNpcs {
    /* 0 */ s8 mNpcs[4];
};

struct WalkCellState {
    /* 0 */ struct CellState mCell;
};

struct WalkMarkRanges {
    /* 0 */ s32 mRanges[6][2];
};

struct WalkOpenSides {
    /* 00 */ s32 mUp;
    /* 04 */ s32 mUpRight;
    /* 08 */ s32 mRight;
    /* 0c */ s32 mDownRight;
    /* 10 */ s32 mDown;
    /* 14 */ s32 mDownLeft;
    /* 18 */ s32 mLeft;
    /* 1c */ s32 mUpLeft;
};

struct WalkOpenSidesData {
    /* 0 */ struct WalkOpenSides mSides;
};

struct WalkTileOffset {
    /* 0 */ s8 mX;
    /* 1 */ s8 mY;
};

struct WalkRouteTileTable {
    /* 0 */ u8 mTiles[4][29];
};

struct WalkTileCounts {
    /* 0 */ u8 mCounts[8];
    /* 8 */ u8 mPairTileCount;
    /* 9 */ u8 mMarkPointTileCount;
};

struct WalkMapBlockOrigin {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

struct WalkBlockNames {
    /* 0 */ char *mNames[4][4];
};

struct WalkRoutePlace {
    /* 0 */ s8 mX;
    /* 1 */ s8 mY;
    /* 2 */ s8 mKind;
};

struct WalkMap {
    /* 0000 */ s8 mState;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ s32 mMapFrames;
    /* 0008 */ s32 mScrollFrames;
    /* 000c */ BOOL mBlinkToggle;
    /* 0010 */ u8 mPageCol;
    /* 0011 */ u8 mPageRow;
    /* 0012 */ s16 mScrollStartX;
    /* 0014 */ s16 mScrollStartY;
    /* 0016 */ s16 mScrollGoalX;
    /* 0018 */ s16 mScrollGoalY;
    /* 001a */ u8 mPrevTileX;
    /* 001b */ u8 mPrevTileY;
    /* 001c */ u8 mStartX;
    /* 001d */ u8 mStartY;
    /* 001e */ u8 pad_1e[0x2];
    /* 0020 */ BOOL mIsDrawing;
    /* 0024 */ s32 mStepMax;
    /* 0028 */ u16 mSavedTiles[300][5];
    /* 0be0 */ u16 mRouteTiles[29];
    /* 0c1a */ u16 mTypeTiles[10][72];
    /* 11ba */ u16 mAreaTiles[8][18];
    /* 12da */ struct WalkRoutePlace mRoutePlaces[5];
    /* 12e9 */ u8 pad_12e9[0x3];
    /* 12ec */ BOOL mIsPageLocked;
    /* 12f0 */ BOOL mIsConfirmScrolling;
    /* 12f4 */ BOOL mIsRewinding;
    /* 12f8 */ s32 mRewindTimer;
    /* 12fc */ s32 mRewindCount;
    /* 1300 */ s32 mMarkPointCount;
    /* 1304 */ u8 mMarkPoints[60][2];
    /* 137c */ u16 mMarkTileBase[4];
    /* 1384 */ u16 mMarkTiles[8];
    /* 1394 */ u16 mMarkScreen[4096];
    /* 3394 */ s32 mWalkerX;
    /* 3398 */ s32 mWalkerY;
    /* 339c */ s32 mStepProgress;
    /* 33a0 */ struct ItemPickEntry mFoundItem;
    /* 33a8 */ s32 mFindKind;
    /* 33ac */ s32 mRoadItemId;
    /* 33b0 */ u8 mPairSpots[2][2][2];
    /* 33b8 */ u8 mQuitButtonTimer;
    /* 33b9 */ u8 mResetButtonTimer;
    /* 33ba */ u8 mTrailIndex;
    /* 33bb */ s8 mTrailTimers[6];
    /* 33c1 */ struct WalkTilePos mTrailTiles[6];
    /* 33cd */ u8 mIsEventReady;
    /* 33ce */ u8 pad_33ce[0x2];
    /* 33d0 */ void *mRects;
    /* 33d4 */ struct CellLayout *mCellLayout;
    /* 33d8 */ void *mNceData;
    /* 33dc */ void *mObjPaletteFile;
    /* 33e0 */ void *mCharsFile;
    /* 33e4 */ void *mPaletteFile;
    /* 33e8 */ void *mBlockScreenMapFiles[4];
    /* 33f8 */ void *mMarkScreenMapFile;
    /* 33fc */ NNSG2dPaletteData *mObjPalette;
    /* 3400 */ struct NNSG2dCharacterData *mChars;
    /* 3404 */ NNSG2dPaletteData *mPalette;
    /* 3408 */ struct ScreenMapData *mBlockScreenMap0;
    /* 340c */ struct ScreenMapData *mBlockScreenMap1;
    /* 3410 */ struct ScreenMapData *mBlockScreenMap2;
    /* 3414 */ struct ScreenMapData *mBlockScreenMap3;
    /* 3418 */ struct ScreenMapData *mMarkScreenMap;
    /* 341c */ struct CellState mCellStates[42];
    /* 36bc */ void *mHeap;
    /* 36c0 */ s32 mRandomSeed;
    /* 36c4 */ struct WalkRoute *mRoute;
    /* 36c8 */ s32 mEvent;
    /* 36cc */ u8 mAnswer;
    /* 36cd */ u8 pad_36cd[0x3];
};

extern const s8 gWalkMarkTiles[];
extern const struct WalkMeetNpcs gWalkMeetNpcs[];
extern const s8 gWalkPairNpcs[][2][2];
extern struct WalkMeetStepGains gWalkMeetStepGains;
extern struct WalkNpcLevels gWalkNpcLevels;
extern struct WalkMap *gWalkMap;

extern struct WalkMarkRanges gWalkMarkRangesAlt;
extern struct WalkMarkRanges gWalkMarkRanges;

extern const u8 gWalkAreaTileCounts[8];
extern struct WalkOpenSidesData gWalkOpenSidesInit;

extern const u8 gWalkMarkWidths[];

extern const struct WalkTileOffset gWalkRouteTileOffsets[];

extern struct WalkRouteTileTable gWalkRouteJoinTiles;

extern const struct WalkMapBlockOrigin gWalkMapBlockOrigins[];
extern const struct WalkTileCounts gWalkTileCounts;

void InitWalkMap(void *heap);
void InitWalkSpots(void);
void InitWalkMarkLayer(void);
void ReadWalkPairSpots(void);
void ResetWalkRoute(void);
BOOL MoveWalkMapPageToRoute(BOOL apply);
void RewindWalkRouteStep(void);
BOOL CanWalkRouteEnterPlace(u8 x, u8 y);
BOOL DrawWalkRouteTile(s32 x, s32 y, s32 routeTile);
void AddWalkRouteStep(u32 x, u32 y);
void RemoveWalkRouteStep(void);
void StepWalkRouteTo(u8 x, u8 y);
void ExtendWalkRouteTo(u8 *x, u8 *y, u8 goalX, u8 goalY);
BOOL MoveWalkMapPageByKeys(void);
void PickWalkMarkStops(void);
void PickWalkRandomStops(void);
s32 HighlightWalkMarksAt(s32 x, s32 y);
s32 GetWalkMapRoadArea(void);
void QueueWalkRouteTiles(void);
void UpdateWalkRouteDraw(void);
void UpdateWalkMapPageScroll(void);
void UpdateWalkRouteConfirm(void);
void UpdateWalkStartScroll(void);
void UpdateWalkAlongRoute(void);
void UpdateWalkMap(void);
void DrawWalkRouteHead(void);
void DrawWalkPairSpots(void);
void DrawWalkFindSpots(void);
void DrawWalkMapLayout(void);
void DrawWalkMap(void);
s32 SetWalkMapBgScroll(void);
void ClearWalkMarkHighlights(void);
s32 GetWalkReadyEvent(void);
s32 GetWalkMeetNpc(u8 *npc, s32 *level);
void AddWalkMeetStepGain(s32 result);
void GetWalkPairNpc(s32 slot, s8 *npc, s32 *level);
s32 GetWalkMapRoadAreaWrapper(void);
BOOL IsWalkRouteClosed(void);
void ConfirmWalkRoute(void);
void RejectWalkRoute(void);
struct ItemPickEntry *GetWalkFoundItem(void);
void CollectWalkFind(void);
s32 GetWalkRoadItemId(void);
s32 GetWalkFindKind(void);
void LoseWalkRoadItem(void);
void EndWalkNpcMeet(void);
void EndWalkMarkStop(BOOL leaveMark);
void ResumeWalkFromOldMark(void);
void ResumeWalkFromRandomStop(void);
void AddUntouchedRoadEffect(void);
void RemoveUntouchedRoadEffect(void);
BOOL HasUntouchedRoadEffect(void);
void ClearUntouchedRoadEffects(void);
void SetWalkRoadItemReached(void);
void SetWalkEventReady(void);
void SetWalkDogAction81(void);
void SetWalkDogAction82(void);
void SetWalkDogAction80(void);
BOOL HasWalkedMinSteps(void);
s32 GetWalkStepGain(void);
