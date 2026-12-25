#pragma once

#include "code_02002e40.h"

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
BOOL MoveWalkMapPageToRoute(s32 apply);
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
void EndWalkMarkStop(s32 leaveMark);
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
