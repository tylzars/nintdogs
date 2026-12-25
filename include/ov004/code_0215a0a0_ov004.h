#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "main/code_020cd9f0.h"

struct CellState;
struct WalkNpcLevels;
struct WalkMeetStepGains;
struct DogMapMark;
struct ItemPickEntry;
struct WalkMeetNpcs;
struct Unkov004_0216e3c0B;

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

extern const s8 gWalkMarkTiles[];
extern const struct WalkMeetNpcs gWalkMeetNpcs[];
extern const s8 gWalkPairNpcs[][2][2];
extern struct WalkMeetStepGains gWalkMeetStepGains;
extern struct WalkNpcLevels gWalkNpcLevels;
extern struct Unkov004_0216e3c0B *gWalkMap;

s32 GetWalkStepGain(void);
BOOL HasWalkedMinSteps(void);
void func_ov004_0215a10c(void);
void func_ov004_0215a140(void);
void func_ov004_0215a174(void);
void SetWalkEventReady(void);
void SetWalkRoadItemReached(void);
void ClearUntouchedRoadEffects(void);
BOOL HasUntouchedRoadEffect(void);
void RemoveUntouchedRoadEffect(void);
void AddUntouchedRoadEffect(void);
void ResumeWalkFromRandomStop(void);
void ResumeWalkFromOldMark(void);
void EndWalkMarkStop(s32 leaveMark);
void EndWalkNpcMeet(void);
void LoseWalkRoadItem(void);
s32 GetWalkFindKind(void);
s32 GetWalkRoadItemId(void);
void CollectWalkFind(void);
struct ItemPickEntry *GetWalkFoundItem(void);
void RejectWalkRoute(void);
void ConfirmWalkRoute(void);
BOOL IsWalkRouteClosed(void);
s32 GetWalkMapRoadAreaWrapper(void);
void GetWalkPairNpc(s32 slot, s8 *npc, s32 *level);
void AddWalkMeetStepGain(s32 result);
s32 GetWalkMeetNpc(u8 *npc, s32 *level);
s32 GetWalkReadyEvent(void);
void ClearWalkMarkHighlights(void);
s32 SetWalkMapBgScroll(void);

struct Unkov001_0215c540;
struct WalkCellState;

struct WalkCellState {
    /* 0 */ struct CellState mCell;
};

void DrawWalkMap(void);
void DrawWalkMapLayout(void);
void DrawWalkFindSpots(void);
void DrawWalkPairSpots(void);
void DrawWalkRouteHead(void);

void UpdateWalkMap(void);

void UpdateWalkAlongRoute(void);

void UpdateWalkStartScroll(void);

struct WalkMarkRanges;

struct WalkMarkRanges {
    /* 0 */ s32 mRanges[6][2];
};

extern struct WalkMarkRanges gWalkMarkRangesAlt;
extern struct WalkMarkRanges gWalkMarkRanges;

void UpdateWalkRouteConfirm(void);

void UpdateWalkMapPageScroll(void);

void UpdateWalkRouteDraw(void);

struct Unkov004_0215b5a4;
struct WalkOpenSidesData;
struct WalkOpenSides;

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

extern const u8 gWalkAreaTileCounts[8];
extern struct WalkOpenSidesData gWalkOpenSidesInit;

void QueueWalkRouteTiles(void);
s32 GetWalkMapRoadArea(void);

extern const u8 gWalkMarkWidths[];

s32 HighlightWalkMarksAt(s32 x, s32 y);
void PickWalkRandomStops(void);
void PickWalkMarkStops(void);
BOOL MoveWalkMapPageByKeys(void);

void ExtendWalkRouteTo(u8 *x, u8 *y, u8 goalX, u8 goalY);

struct WalkTileOffset;

struct WalkTileOffset {
    /* 0 */ s8 mX;
    /* 1 */ s8 mY;
};

extern const struct WalkTileOffset gWalkRouteTileOffsets[];

void StepWalkRouteTo(u8 x, u8 y);
void RemoveWalkRouteStep(void);

struct Unkov004_0216e164;

struct Unkov004_0216e164 {
    /* 0 */ u8 mUnk_00[4][29];
};

void AddWalkRouteStep(u32 x, u32 y);

struct WalkRouteTileTable;

struct WalkRouteTileTable {
    /* 0 */ u8 mTiles[4][29];
};

extern struct WalkRouteTileTable gWalkRouteJoinTiles;

BOOL DrawWalkRouteTile(s32 x, s32 y, s32 routeTile);
BOOL CanWalkRouteEnterPlace(u8 x, u8 y);
void RewindWalkRouteStep(void);
BOOL MoveWalkMapPageToRoute(s32 apply);
void ResetWalkRoute(void);

struct WalkTileCounts;
struct WalkMapBlockOrigin;

struct WalkTileCounts {
    /* 0 */ u8 mCounts[8];
    /* 8 */ u8 mPairTileCount;
    /* 9 */ u8 mMarkPointTileCount;
};

struct WalkMapBlockOrigin {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

extern const struct WalkMapBlockOrigin gWalkMapBlockOrigins[];
extern const struct WalkTileCounts gWalkTileCounts;

void ReadWalkPairSpots(void);
void InitWalkMarkLayer(void);
void InitWalkSpots(void);

struct WalkBlockNames;

struct WalkBlockNames {
    /* 0 */ char *mNames[4][4];
};

void InitWalkMap(void *heap);
