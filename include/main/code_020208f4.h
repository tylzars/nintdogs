#pragma once

#include "code_020142a4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d8594.h"
#include "main/data_0213aa1c.h"

struct DogPetEmitterPointIndices {
    /* 0 */ u8 mPointIndices[3];
};

struct DogEmitterResIds {
    /* 00 */ s16 mResIds[9];
};

struct DogPairReactionRow {
    /* 0 */ s32 mReactions[15];
};

struct DogEventPriorities {
    /* 0 */ u16 mPriorities[6];
    /* c */ u16 mLeadPullPriority;
    /* e */ u16 mLaterPriorities[39];
};

struct DogKindLikingRow {
    /* 0 */ s32 mLikings[5];
};

struct DogBreedLikingRow {
    /* 0 */ s32 mLikings[19];
};

struct MusicModeState {
    /* 0 */ s32 mIsTrack3On;
    /* 4 */ s32 mIsTrack5On;
    /* 8 */ s32 mMode;
};

struct DogLevelWeights {
    /* 0 */ s16 mWeights[4];
};

struct DogKindLevelWeights {
    /* 0 */ struct DogLevelWeights mKindWeights[9];
};

struct DogLayerNsbcaAnims {
    /* 0 */ s16 mNsbcaIndex;
    /* 2 */ s16 mSecondNsbcaIndex;
};

struct MapToolEntry {
    /* 00 */ u16 mType;
    /* 02 */ u16 mRotX;
    /* 04 */ u16 mRotY;
    /* 06 */ u16 mRotZ;
    /* 08 */ Vec3 mPos;
    /* 14 */ Vec3 mScale;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mKindIndex;
    /* 30 */ s32 mKind;
    /* 34 */ s32 mIsReversed;
    /* 38 */ s32 mIsSecondReversed;
    /* 3c */ s32 mLinkedIndex;
};

struct DogKindStat5Changes {
    /* 00 */ s16 mKindChanges[9];
};

struct DogStateStatChanges {
    /* 0 */ s16 mUpdateStat0Change;
    /* 2 */ s16 mUpdateStat1Change;
    /* 4 */ s16 mEnterStat0Change;
    /* 6 */ s16 mEnterStat1Change;
};

struct DogShadow {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s16 mDogIndex;
};

struct DogTan {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s16 mDogIndex;
    /* 8a */ s16 mMouthKind;
    /* 8c */ MtxFx43 mDogRotMtxs[3];
};

struct Unk020a72f0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c : 1;
};

struct NsbcaAnim {
    /* 00 */ s32 mNodeMask;
    /* 04 */ s16 mBlendFrames;
    /* 06 */ s16 mBlendFrameCount;
    /* 08 */ s32 mBlendRatio;
    /* 0c */ NNSG3dRenderObj *mRenderObj;
    /* 10 */ NNSG3dAnmObj *mAnmObj;
    /* 14 */ struct AnimFrameState mFrameState;
};

struct AnmResourceHeader {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mFrameCount;
};

struct WornAccessory {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mKind;
    /* 8c */ s16 mDogIndex;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ s32 mArcName;
};

struct WornAccessorySet {
    /* 0 */ s16 mStates[4];
    /* 8 */ struct WornAccessory *mAccessories[1];
};

struct DogLookBlendParams {
    /* 0 */ s32 mLookBlendGoal;
    /* 4 */ s32 mLookBlendPerFrame;
    /* 8 */ s32 mTwistBlendGoal;
    /* c */ s32 mTwistBlendPerFrame;
};

struct DogCondition2Limits {
    /* 0 */ s16 mKindLimits[5];
};

struct DogKindSleepMinutes {
    /* 0 */ s16 mKindMinutes[5];
};

struct DogAnmSlot {
    /* 0 */ u16 mBufferIndex;
    /* 2 */ s16 mLoadState;
    /* 4 */ struct DogAnmBuffer *mBuffers[2];
};

struct DogLoader {
    /* 00 */ s16 mState;
    /* 02 */ u16 mUploadFlags;
    /* 04 */ FSFile mArcFile;
    /* 48 */ struct GroupNode mNode;
    /* 6c */ NNSFndHeapHandle mHeap;
    /* 70 */ NNSFndHeapHandle mModelHeap;
    /* 74 */ s32 (*mModelCallback)();
    /* 78 */ s16 mDogIndex;
    /* 7a */ u16 mBreed;
    /* 7c */ u16 mVariant;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ u32 mObjectSize;
    /* 84 */ FSArchive *mArchive;
    /* 88 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 8c */ NceData *mNceData;
    /* 90 */ NNSG2dPaletteData *mPalette;
    /* 94 */ void *mModelObject;
    /* 98 */ struct ModelRes mModelRes;
    /* b0 */ s32 mTexKey;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mPlttKey;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct DogAnmSlot mAnmSlots[6];
};

struct TuneNote {
    /* 0 */ u16 mGapFrameCount;
    /* 2 */ s16 mNote;
};

struct BreedStatRange {
    /* 00 */ u16 mBreedBases[22];
    /* 2c */ u16 mBreedSpreads[22];
};

struct TopStatRange {
    /* 0 */ u16 mBases[4];
    /* 8 */ u16 mSpreads[4];
};

extern char gTanTasteBNsbcaName[];
extern char gTanTasteANsbcaName[];
extern char gTanBreathStANsbcaNameCopy[];
extern char gTanBreathANsbcaName[];
extern char gTanBreathStANsbcaName[];

extern Vec3 gDogLessonLowerOffset;
extern Vec3 gDogLessonUpperOffset;
extern struct DogEmitterResIds gDogEmitterResIds;
extern struct DogEventPriorities gDogEventPriorities;

extern u8 gDogKindLevels[7][9];

extern s16 gDogSubPoseToPoseStates[][15];
extern s16 gDogSubPoseToSubPoseStates[][15];

extern u16 gDogStat5HighLimits[];

extern s16 gDogPoseToPoseStates[][9];
extern s16 gDogPoseToSubPoseStates[][9];

extern s32 gDogSubPosePoses[15];

extern u16 gDogRubFrameLimits[];

extern u16 gDogStat2Limits[];
extern u16 gDogStat6Limits[];
extern u16 gDogCondition3Odds[];
extern s32 gFieldScoreRows[];

extern struct DogLayerNsbcaAnims gDogLayerNsbcaSlots[];

extern s16 gDogRecentTargetFrameCounts[];

extern void (*gDogBaseAnimMotionFuncs[])(struct DogObject *);
extern s32 gDogNearDistanceSquaredLimits[];
extern s32 gDogMidDistanceSquaredLimits[];
extern s32 gDogFarDistanceSquaredLimits[];

extern char *gDogTanNsbcaNames[];
extern s32 gIsElapsedTimePending;
extern s16 gDogAnimNodeIds[];
extern char gWinkANsbtpName[];
extern char gWinkBNsbtpName[];
extern char gWinkCNsbtpName[];
extern char gWinkDNsbtpName[];
extern char gWinkENsbtpName[];
extern char gWinkFNsbtpName[];
extern char *gDogWinkNsbtpNames[];
extern struct DogLookBlendParams gDogLookModeBlends[25];

extern struct DogKindSleepMinutes gDogSleepMinutes;
extern u16 gDogStat0Limits[];
extern u16 gDogStat1Limits[];
extern u16 gDogStat5Limits[];

extern s16 gDogStartStats[];
extern struct DogFrontLegLengths gDogAimBoneLengths[2];

extern void (*gDogEventFuncs[])();
extern struct DogAimBlendRate gDogAimModeBlends[];
extern void (*gDogLookTargetFuncs[])(struct DogObject *);
extern struct DogWinkAnim gDogWinkAnims[8];
extern s16 gDogWinkOdds[];
extern struct DogLayerAnim *gDogLayerAnimTables[];
extern struct DogLayerAnim gDogEarAnims[];
extern struct DogLayerAnim gDogMouthAnims[];
extern struct DogLayerAnim gDogLayer1Anims[];
extern s16 gDogNsbcaParentSlots[];
extern s16 gDogSoundAnimLayers[];
extern s32 gDogPoseSubPoses[];

extern s16 gDogLayerAnimSlots[];
extern s16 gDogNsbcaSoundTracks[][2];
extern s16 gDogNsbcaLinkedSlots[][6];
extern struct DogBreedParams gDogBreedParams[];
extern struct DogLayer0Anim gDogMainAnims[612];

void UpdateDogState769(struct DogObject *dog);
void UpdateDogState770(struct DogObject *dog);
void UpdateDogState771(struct DogObject *dog);
void UpdateDogState772(struct DogObject *dog);
void UpdateDogState773(struct DogObject *dog);
void UpdateDogState774(struct DogObject *dog);
void UpdateDogState775(struct DogObject *dog);
void UpdateDogState776(struct DogObject *dog);
BOOL IsGuestDog(s32 dogIndex);
void *GetDogLoader(s32 dogIndex);
void ClearDogPointer(s32 dogIndex);
struct FieldControl *GetFieldControl();
s32 GetFocusDogIndex(void);
s32 GetReservedFocusDogIndex(void);
void SetFocusDogIfNone(s32 dogIndex);
void ReserveFocusDogIfNone(s32 dogIndex);
void ReleaseFocusDog(s32 dogIndex);
void CancelFocusDogReservation(s32 dogIndex);
s32 GetTrickDogIndex(void);
BOOL IsDogTrickTeachable(void);
void SetAllDogOnceFlags(s32 unused);
struct WanderPoint *GetDogWanderPoint(void);
void GetFlatViewDirection(void *out);
s32 GetBreedTailAngle(s32 breed, s32 row, s32 col);
struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex);
void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData);
s32 GetItemPlayState(void);
s32 GetOwnDogBodySize(void);
void SetDogPairActionMask(s32 mask);
s32 GetDogPairActionMask(void);
BOOL IsDogMeetResultOpen(void);
s32 CloseDogMeetResult(void);
void SetDogMeetResultOnce(s32 result);
void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed);
s32 PickDogTrait(s32 *seed, s32 breed, s32 trait);
s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat);
void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime);
void *GetDogManager(void);
void ResetDogManager(void);
struct DogManager *CreateDogManager(NNSFndHeapHandle heap);
void AddDogModelRes(void *heap);
void AllocDogVram(void);
void LoadDogModels(struct DogObject *node);
void UpdateItemPlayState(void);
void SetupDogsForSleep(void);
void SetupDogsAfterSleep(void);
void UpdateDogFirstActionTimer(void);
s32 GetBringingDogIndex(void);
BOOL IsBroughtItemReady(void);
BOOL IsBringingDogWaiting(void);
BOOL TryStartDogBringing(s32 dogIndex);
BOOL StartBroughtItemTimer(s32 dogIndex);
void SetBringingDogReadyIfNone(s32 dogIndex);
void SetLoadedDogReadyIfNone(s32 dogIndex);
void EndBroughtItemWait(void);
void ClearBringingDog(s32 dogIndex);
void FinishDogBringing(void);
BOOL IsBringingDogAway(void);
void UpdateDogManager(void);
void UploadAllDogTextures(void);
s32 GetDogQueuePos(s32 dogIndex);
s32 AddDogToQueue(s32 dogIndex);
void RemoveDogFromQueue(s32 dogIndex);
void CreateFieldControlAndWanderPoint(NNSFndHeapHandle heap, struct GroupNode *node);
void CreateDogShadowsAndTan(NNSFndHeapHandle heap, struct GroupNode *node);
void WriteBackDog(s32 dogIndex);
struct DogManager **ReleaseDogManager(void);
struct DogTan *CreateDogTanObject(NNSFndHeapHandle heap);
s32 GetDogStat5HighLimit(struct DogObject *dog);
void RefreshDogConditionKind(struct DogObject *dog);
s32 GetDogTopDriftStatIndex(struct DogSaveData *saveData);
BOOL IsDogSleepTime(struct DogObject *dog);
void ApplyElapsedTimeToDog(struct DogObject *a0, s64 a1);
void ResetDogStats(struct DogObject *dog);
s32 SetDogReactionsFromSetup(struct DogObject *dog);
void InitDogMeetStats(struct DogObject *dog);
void PlaceDogAfterSleep(struct DogObject *dog);
void ResetDogBringDelay(struct DogObject *dog);
void InitOrReleaseDog(struct DogLoader *loader, s32 isRelease);
void ApplyCompeExitStats(struct DogObject *dog);
void ApplyFieldExitStats(struct DogObject *dog);
void SaveDogReactionLevels(struct DogObject *dog);
void ReleaseDog(struct DogObject *dog);
void SetDogState(struct DogObject *dog, s32 state);
void SetDogNextAnim(struct DogObject *dog, s32 slot, s32 animId);
void UpdateDogShadow(struct DogShadow *shadow);
void UpdateDogTan(struct DogTan *tan);
void ClaimDogTan(struct DogTan *tan, s32 dogIndex);
void CountDogSettleEvent(struct DogObject *dog, s32 stage);
void SetDogCommandedTrick(struct DogObject *dog, s32 trickIndex);
void ResetDogStat6(struct DogObject *dog);
void RequestDogTrick(struct DogObject *dog, s16 trickIndex, s32 skipTraining);
void RequestDogHeardReaction(struct DogObject *dog);
void UpdateDogVoiceReaction(struct DogObject *dog);
s32 GetDogActionTrickId(struct DogObject *dog);
struct ActionTrick *LookupActionTrick(u32 trickId, s32 variant);
void EnterChangedDogState(struct DogObject *dog);
void SetDogCurrentSpeeds(struct DogObject *dog);
void SetDogLookTargetAhead(struct DogObject *dog);
void SetDogLookAtTarget(struct DogObject *dog);
void SetDogLookAtCamera(struct DogObject *dog);
void UpdateDogStats(struct DogObject *dog);
BOOL IsDogStat3Or4Full(struct DogObject *dog);
void UpdateDogStatsPerSecond(struct DogObject *dog);
void UpdateDogStatsPerMinute(struct DogObject *dog);
BOOL IsSelectedOrFocusDog(struct DogObject *dog);
void SetDogCameraHoldByFocus(struct DogObject *dog);
void PlayDogAnimWithVariants(struct DogObject *dog, s32 slot, s32 animId, s32 firstVariant, s16 secondVariant,
                             u16 odds);
void SetDogFaceForCondition0(struct DogObject *dog);
void SetDogFaceForCondition1(void *dogObject);
void SetDogFaceForCondition2(struct DogObject *dog);
void SetDogFaceForCondition3(struct DogObject *dog);
void SetDogFaceForCondition4(struct DogObject *dog);
void SetDogFaceForCondition5(struct DogObject *dog);
void SetDogFaceByCondition(struct DogObject *dog);
BOOL SetDogStateToPrev(struct DogObject *dog);
void AddAvoidOffset(Vec3 *target, Vec3 *pos, Vec3 *obstaclePos, s32 dirX, s32 dirZ, s32 targetDistance,
                    s32 targetDistanceSq, s32 radius);
BOOL TryStopDogRun(struct DogObject *dog);
BOOL SetDogDodgeState(void *dogObject, void *otherVec, s32 otherDogIndex);
void SetDogMoveTargetToPos(struct DogObject *dog);
void SetDogFaceTargetAhead(void *dogObject);
void TurnDogFrontAxis(struct DogObject *dogObject, s32 angle);
void TurnDogTowardPos(struct DogObject *dog, Vec3 *pos, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis);
void SteerDogTowardTarget(struct DogObject *dog, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis, s32 deltaX,
                          s32 deltaZ, s32 distanceSq, s32 flags);
s32 ComputeDogItemScore(struct DogObject *dog, struct ItemObject *item);
s32 GetDogScoreLevel(struct DogObject *dog, s32 score);
s32 GetDogScoreLevelRow2(struct DogObject *dog, s32 score);
s32 GetDogScoreLevelRow3(struct DogObject *dog, s32 score);
s32 PickDogRandomLevelUpperRows(struct DogObject *dog);
s32 PickDogRandomLevel(struct DogObject *dog);
s32 GetDogConditionLevel(struct DogObject *dog);
s32 GetDogTargetItemLevel(struct DogObject *dog);
s32 GetDogSizeClass(struct DogObject *dog);
s32 PickDogHopSideAnim(void);
s32 GetDogRunAnim(struct DogObject *dog);
s32 PickDogJumpBOrCAnim(void);
s32 PickDogJumpDOrEAnim(void);
void StartDogBaseAnim(struct DogObject *dog);
void SetDogBaseAnimByLevel(struct DogObject *dog, s32 level);
void SetDogBaseAnim(struct DogObject *dog, s32 gait);
void SetDogBaseAnimByCondition(struct DogObject *dog);
void SetDogBaseAnimByScore(struct DogObject *dog, s32 score);
void SetDogBaseAnimByScoreRow3(struct DogObject *dog, s32 score);
void SetDogBaseAnimByItem(struct DogObject *dog);
void EaseDogTurnAngle(struct DogObject *dog, s32 turnAngle);
s32 UpdateDogWalkToTarget(struct DogObject *dog, s32 flags);
s32 AccelerateDogToTarget(void *dogObject, s32 flags, s32 speedLevel);
void SetDogNearestPartner(struct DogObject *dog, s32 unused);
void UpdateDogKeepAway(void *dogObject, Vec3 *threatPos, Vec3 *direction);
s32 GetDogFrontDistanceSquared(void *dogObject, void *pos);
s32 PredictDogItemPos(struct DogObject *dog, struct ItemObject *item, Vec3 *pos, Vec3 *outPos, s16 *outKind);
void UpdateDogLookDirection(struct DogObject *dog);
s32 GetDogItemReaction(void *dogObject, void *itemObject);
struct DogObject *GetDogTargetDog(struct DogObject *dog);
void *GetDogPartnerDog(struct DogObject *dog);
struct DogObject *GetDogOtherDog(struct DogObject *dog);
struct ItemObject *GetDogTargetItem(struct DogObject *dog);
struct MapToolEntry *GetDogTargetGroup9Entry(struct DogObject *dog);
struct MapToolEntry *GetDogTargetSpot(struct DogObject *dog);
BOOL IsDogTargetingCamera(struct DogObject *dog);
BOOL IsDogTargetNotRecent(struct DogObject *dog, s32 targetId);
void RemoveDogRecentItems(void);
void FinishDogTarget(void *dogObject);
void SetDogTarget(struct DogObject *dog, s32 targetId);
void PickDogTargetDog(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetItem(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetSpot(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void UpdateDogTarget(struct DogObject *dog, BOOL setLook);
void UpdateDogItemTarget(void *dogObject);
void UpdateDogLookTarget(struct DogObject *dog);
BOOL IsDogCondition5High(struct DogObject *dog);
BOOL IsDogCondition3VeryHigh(struct DogObject *dog);
BOOL IsDogCondition3High(struct DogObject *dog);
BOOL TrySetDogConditionState(struct DogObject *dog, struct ItemObject *item);
BOOL TryStartDogTargetState(struct DogObject *dog, s32 allowAll);
BOOL IsDogAnimFrame(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrameAtLeast(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrameAtMost(struct DogObject *dog, s32 frame);
BOOL IsDogAnimNearEnd(struct DogObject *dog, s32 margin);
BOOL IsDogAnimAtEnd(struct DogObject *dog);
BOOL IsDogLayerAnimFrameAtLeast(struct DogObject *dog, s32 layer, s32 frame);
BOOL IsDogLayerAnimAtEnd(struct DogObject *dog, s32 layer);
BOOL IsDogInCondition5(struct DogObject *dog);
BOOL IsDogInCondition4(struct DogObject *dog);
BOOL IsDogIdleInCondition5(struct DogObject *dog);
BOOL IsDogIdleInCondition4(struct DogObject *dog);
void *GetDogHeldItem(struct DogObject *dog);
void ShiftDogAndEndState(struct DogObject *dog);
void ShiftDogsAndEndStates(void);
BOOL IsDogReacting(struct DogObject *dog);
s32 GetDogBreedEarAnimId(void *dogObject);
BOOL IsDogIkakuState(struct DogObject *dog);
BOOL IsDogUpState(struct DogObject *dog);
BOOL IsDogSwingFlingFrame(struct DogObject *dog);
s32 GetDogSwingIndex(struct DogObject *dog);
BOOL IsDogRunOrJumpState(struct DogObject *dog);
BOOL IsDogJumpState(struct DogObject *dog);
BOOL IsDogJustLanded(struct DogObject *dog);
BOOL IsDogSkippingItemContact(struct DogObject *dog);
BOOL IsDogInCatchWindow(struct DogObject *dog);
BOOL IsItemFarFromCamera(void *dogArg, struct ItemObject *item, s32 shortRange);
BOOL RollDogCatch(struct DogObject *dog);
BOOL RollDogHighCatch(struct DogObject *dog);
BOOL IsDogInHighCatch(struct DogObject *dog);
BOOL IsDogInCatchState1001(struct DogObject *dog);
s32 GetDogCameraSkipBit(struct DogObject *dog);
s32 GetDogAbsentBit(struct DogObject *dog);
s32 GetDogKeepsGripBit(struct DogObject *dog);
s32 GetDogTakesHoldBit(struct DogObject *dog);
s32 GetDogTugsToyBit(struct DogObject *dog);
s32 GetDogKeepsSharedGripBit(struct DogObject *dog);
s32 GetDogBlocksItemDragBit(struct DogObject *dog);
void AddDogToFrontRow(struct DogObject *dog);
void RemoveDogFromFrontRow(struct DogObject *dog);
void SetDogLookTargetPair(struct DogObject *dog);
s32 SumDogScales(void);
void GetDogBodyPoint(struct DogObject *dog, Vec3 *outPos, s32 point);
BOOL IsDogCollidingWithDog(struct DogObject *dog, s32 otherIndex);
s32 FindCollidingDogAhead(struct DogObject *dog);
BOOL IsDogAtBoundary(struct DogObject *dog);
BOOL IsDogOnFloor(struct DogObject *dog);
BOOL IsDogAgainstObstacle(struct DogObject *dog);
BOOL PickNormalRandomState(struct DogObject *dog, s32 subPose);
BOOL PickLowStat7RandomState(struct DogObject *dog, s32 subPose);
BOOL PickMaxStat3RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition3RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition4RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition5RandomState(struct DogObject *dog, s32 subPose);
BOOL PickHighStat2RandomState(struct DogObject *dog, s32 subPose);
BOOL PickTimedRandomState(struct DogObject *dog, s32 subPose);
s32 PickDogSubPoseConditionState(void *dogArg, s32 subPose);
s32 PickDogConditionState(void *dog);
void PickDogConditionStateForMode(void *dog);
void *GetOtherDog(struct DogObject *dog);
BOOL SetDogState599(struct DogObject *dog);
BOOL PickDogTargetState(struct DogObject *dog);
BOOL PickDogState1136To1139(struct DogObject *dog);
s32 TurnDogToCamera(void *dogArg);
void TurnDogRightOfCamera(void *dogArg);
void TurnDogLeftOfCamera(void *dogArg);
void TurnDogWideRightOfCamera(void *dogArg);
void TurnDogWideLeftOfCamera(void *dogArg);
BOOL PickDogRubState(struct DogObject *dog, s32 pose);
BOOL PickDogCondition45RubState(struct DogObject *dog, s32 pose);
BOOL SetDogRubState(struct DogObject *dog, s32 pose, u32 rubFrames);
BOOL PickDogSwipeState(struct DogObject *dog, s32 pose, u32 angle);
s32 GetSwipeSector(s32 pose, u32 angle);
BOOL IsDogKindReplaced(struct DogObject *dog);
BOOL IsMode11Settle2Dog(struct DogObject *dog);
BOOL IsMode11Settle4Dog(void *dogArg);
BOOL ShouldDogFollowSwipe(struct DogObject *dog);
BOOL SetDogSwipeState(void *dogArg, s32 pose);
s32 GetDogAnimSubPose(struct DogObject *dog);
s32 GetDogAnimPose(struct DogObject *dog);
BOOL SetDogActionTransition(void *dogArg, s32 isNinePose, s32 curPose, u32 commandIndex, u8 variant, s32 apply);
void RequestDogPoseCamera(struct DogObject *dog, s32 pose);
void RequestDogActionCamera(struct DogObject *dog, s32 pose);
BOOL IsDogPatternTrickAction(struct DogObject *dog);
void AdvanceDogAction13(struct DogObject *dog);
BOOL SetDogActionState(struct DogObject *dogArg, s32 subPose, struct ItemObject *item, s32 apply);
BOOL SetDogSubPoseActionState(struct DogObject *dogArg, s32 subPose);
BOOL SetDogPoseActionState(struct DogObject *dogArg, s32 pose);
BOOL SetDogTouchActionState(struct DogObject *dog, s32 pose);
BOOL ClearDogOtherAction(struct DogObject *dog, s32 pose);
BOOL ClearDogOtherActionEx(struct DogObject *dog, s32 pose, s32 giveState);
void ResetDogLook(struct DogObject *dog);
void ProcessDogEvent7(struct DogObject *dog);
void ProcessDogEvent8(struct DogObject *dog);
void ProcessDogEvent9(struct DogObject *dog);
void ProcessDogEvent10(struct DogObject *dog);
void ProcessDogEvent11(struct DogObject *dog);
void ProcessDogEvent12(struct DogObject *dog);
void ProcessDogEvent13(struct DogObject *dog);
void ProcessDogEvent14(struct DogObject *dog);
void ProcessDogEvent15(struct DogObject *dog);
void ProcessDogEvent16(struct DogObject *dog);
void ProcessDogEvent17(struct DogObject *dog);
void ProcessDogEvent18(struct DogObject *dog);
void ProcessDogEvent19(struct DogObject *dog);
void ProcessDogEvent20(struct DogObject *dog);
void ProcessDogEvent21(struct DogObject *dog);
void ProcessDogEvent22(struct DogObject *dog);
void ProcessDogEvent23(struct DogObject *dog);
void ProcessDogEvent24(struct DogObject *dog);
void ProcessDogEvent1(struct DogObject *dog);
void ProcessDogEvent2(struct DogObject *dog);
void ProcessDogEvent3(struct DogObject *dog);
void ProcessDogEvent4(struct DogObject *dog);
void ProcessDogEvent5(struct DogObject *dog);
BOOL CanDogReactToLead(struct DogObject *dog);
void StartDogSideState1175(struct DogObject *dog, Vec3 *direction);
void ProcessDogEvent6(struct DogObject *dog);
BOOL ProcessDogEvent32(struct DogObject *dog);
BOOL StartRandomDogState1066(struct DogObject *dog);
BOOL ProcessDogEvent33(struct DogObject *dog);
BOOL StartDogItemState(struct DogObject *dog, void *target);
BOOL StartDogStat3State(struct DogObject *dog);
BOOL IsAnotherDogFocused(struct DogObject *dog);
BOOL IsDogOutOfFocus(struct DogObject *dog);
BOOL TryFocusTouchedDog(struct DogObject *dog, s32 stateBase);
s32 GetDogSideToCamera(struct DogObject *dog);
s32 GetDogTurnSideToCamera(struct DogObject *dog);
void ApplyDogTouchEffect(void *object);
BOOL TryStartDogTouchState(struct DogObject *dog, s32 stateBase, s32 pressMask, s32 holdMask);
BOOL TryStartDogCondition2State(struct DogObject *dog, s32 stateBase);
BOOL TryStartDogBodyTouchState(struct DogObject *dog);
BOOL TryStartDogSideTouchState(struct DogObject *dog);
BOOL SetDogState272(struct DogObject *dog, s32 stateBase);
BOOL DoesDogAcceptAction(struct DogObject *dog, s32 action, s32 actionArg);
void ClearDogAction(struct DogObject *dog);
void RequestDelayedDogAction(struct DogObject *dog, s32 action, s32 actionArg, s32 delay);
void RetryRefusedDogAction(struct DogObject *dog);
void RequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);
void RequestDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void SetDogAction(void *object, s32 action, s32 actionArg);
void SetDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void SetOrRequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);
BOOL TryStartDogActionState(struct DogObject *dog, s32 subPose);
BOOL TryStartDogAction(void *object, s32 subPose, s32 canStart);
void GetDogViewSpot(struct DogObject *dog, Vec3 *spot, Vec3 *viewPos);
void GetDogFaceTargetPos(struct DogObject *dog, Vec3 *targetPos);
void PullDogByLead(struct DogObject *dog);
void NopDogHoldItem();
void NopDogJumpedRope();
void SetDogSavePending(struct DogObject *dog);
struct DogSaveData *GetDogSaveData(struct DogObject *dog);
void ShiftDogBedtime12Hours(struct DogObject *dog);
s32 GetDogScale(struct DogObject *dog);
s32 GetDogBodySize(void *object);
s32 GetDogBreed(struct DogObject *dog);
s32 GetDogVariant(struct DogObject *dog);
s32 GetDogSex(void *object);
void *GetDogNameText(struct DogObject *dog);
void *GetDogMapMark(struct DogObject *dog, s32 index);
s32 GetDogWornItemId(struct DogObject *dog);
void SetDogWornItemId(struct DogObject *dog, s32 itemId);
s32 GetDogTrait(struct DogObject *dog, s32 index);
void AddDogDriftStat(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogDriftStatFrom5(struct DogObject *dog, s32 index);
void AddDogDriftStatFrom5(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogStat(void *object, s32 index);
void SetDogStat(struct DogObject *dog, s32 index, s32 value);
void AddDogStat(struct DogObject *object, s32 index, s32 delta);
s32 GetDogSkill(void *object, s32 index);
void AddDogSkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogAgilitySkill(struct DogObject *dog, s32 index);
void AddDogAgilitySkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogSettleProgress(struct DogObject *dog);
void SetDogSettleProgress(struct DogObject *dog, s32 kind);
BOOL DoesDogPassChance(void *object, s32 row);
s32 GetDogPoints(struct DogObject *dog);
void AddDogAndTrainerPoints(struct DogObject *dog, s32 points);
void AddDogCondition2Level(struct DogObject *dog, s32 delta);
void SetDogReactionLevel(struct DogObject *dog, s32 index, s32 level);
s32 PickDogReaction(struct DogObject *dog, struct DogObject *other);
s32 PickDogReactionAndAdjust(struct DogObject *dog, struct DogObject *other);
s32 PickDogPairReaction(void *dog, void *other);
s32 GetDogIndex(struct DogObject *dog);
void SetDogSubAnim3Held(struct DogObject *dog, s32 isSet);
void RequestDogSubAnim3(struct DogObject *dog);
void GetDogFrontAxis(struct DogObject *dog, Vec3 *motion);
void GetDogSideAxis(struct DogObject *dog, Vec3 *motion);
void GetDogPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadPos(struct DogObject *dog, Vec3 *outPos);
void GetDogMouthPos(struct DogObject *dog, Vec3 *outPos);
void GetDogNeckPos(struct DogObject *dog, Vec3 *outPos);
void GetDogChestPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistPos(struct DogObject *dog, Vec3 *outPos);
void GetDogTailOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadFrontPos(struct DogObject *dog, Vec3 *outPos);
void GetDogLeftFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogRightFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogModelMtx(struct DogObject *dog, MtxFx43 *outMtx);
s32 GetDogKind(struct DogObject *dog);
void GetDogVelocity(struct DogObject *dog, Vec3 *outVelocity);
struct DogSoundEmitter *GetDogSoundEmitter(struct DogObject *dog);
s32 GetDogCollisionRadius(struct DogObject *dog);
s32 GetDogFrontRadius(struct DogObject *dog);
void SetDogEventValue(struct DogObject *dog, s32 value);
void SetDogEventValue2(struct DogObject *dog, s32 value);
void SetDogEventItemKind(struct DogObject *dog, s32 itemKind);
s32 GetDogEventValue(struct DogObject *dog);
void SetDogEventVelocity(struct DogObject *dog, Vec3 *velocity);
void SetDogEventPos(struct DogObject *dog, Vec3 *pos);
void SetDogPartnerIndex(struct DogObject *dog, s32 dogIndex);
s32 GetDogSignal(struct DogObject *dog);
void SetDogEventPos2(struct DogObject *dog, Vec3 *pos);
s32 GetDogTrickHeldFrames(struct DogObject *dog);
s32 GetDogBreedBodyType(struct DogObject *dog);
s32 GetDogBreedMouthSize(struct DogObject *dog);
s32 GetDogBreedTailKind(struct DogObject *dog);
s32 GetDogBrushType(struct DogObject *dog);
void GetDogJointMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointWorldMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointRotation(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void RequestDogEvent(struct DogObject *dog, s32 event);
BOOL IsDogInPatternTrickState(struct DogObject *dog);
BOOL DoesDogTargetOrHoldItem(struct DogObject *dog);
BOOL IsDogStayFrontAction(struct DogObject *dog);
s32 func_02026fc8(void);
void ClearDogReaction(struct DogObject *dog);
s32 GetDogTouchedSpot(void *object);
BOOL ShouldDogStopAttending(struct DogObject *dog);
BOOL IsDogOnSeesaw(struct DogObject *dog, s32 value);
s32 GetDogCursorKind(struct DogObject *dog);
BOOL IsDogStateTimeUp(struct DogObject *dog);
BOOL IsDogItemTimeUp(struct DogObject *dog, struct ItemObject *item);
void StopDogMotion(struct DogObject *dog);
void StopDogMotionQuick(struct DogObject *dog);
void SetDogTurnMotion1C0(struct DogObject *dog);
void StopDogMotionSlow(struct DogObject *dog);
void SetDogTurnMotion(struct DogObject *dog);
void WalkSetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion200Decay668(struct DogObject *dog);
void SetDogHohukAMotion(struct DogObject *dog);
void SetDogRunAMotion(struct DogObject *dog);
void SetDogSpeedClassMotion(struct DogObject *dog);
void SetDogRunDMotion(struct DogObject *dog);
void SetDogRunBMotion(struct DogObject *dog);
void SetDogRunCMotion(struct DogObject *dog);
void SetDogSlowRunBMotion(struct DogObject *dog);
void SetDogFixedSpeed180Motion(struct DogObject *dog);
void WalkSetDogFixedSpeed80Motion(struct DogObject *dog);
void SetDogFixedSpeed80Motion(struct DogObject *dog);
void SetDogTrotMotion(struct DogObject *dog);
void SetDogWalkMotion(struct DogObject *dog);
void SetDogSpeed56Motion(struct DogObject *dog);
void SetDogSpeed39Motion(struct DogObject *dog);
void SetDogSpeed72Motion(struct DogObject *dog);
void SetDogBackRunMotion(struct DogObject *dog);
void SetDogBackWalkMotion(struct DogObject *dog);
void SetDogSlowTurnMotion(struct DogObject *dog);
void SetDogTurnMotion120(struct DogObject *dog);
void SetDogTurnMotion111DecayB36(struct DogObject *dog);
void SetDogTurnMotion1C0DecayCD0(struct DogObject *dog);
void SetDogTurnMotion180DecayCD0(struct DogObject *dog);
void SetDogTurnMotion200DecayCD0(struct DogObject *dog);
void SetDogRunUpMotion(struct DogObject *dog);
void SetDogDashMotion(struct DogObject *dog);
void SetDogSlowRunUpMotion(struct DogObject *dog);
void SetDogSlowDashMotion(struct DogObject *dog);
void SetDogHopCMotion(struct DogObject *dog);
void SetDogSpeed20Motion(struct DogObject *dog);
void SetDogShortLeapMotion(struct DogObject *dog);
void SetDogMidLeapMotion(struct DogObject *dog);
void SetDogLongLeapMotion(struct DogObject *dog);
void SetDogTurnMotion200(struct DogObject *dog);
void SetDogTurnMotion111DecayCD0(struct DogObject *dog);
void StopDogMotion2(struct DogObject *dog);
void SetDogTurnMotion2(struct DogObject *dog);
void SetDogTurnMotion180(struct DogObject *dog);
void SetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion280(struct DogObject *dog);
void SetDogTurnMotionA0(struct DogObject *dog);
void SetDogCollision180Priority3(struct DogObject *dog);
void SetDogCollision180Priority2(struct DogObject *dog);
void SetDogCollision180Priority1(struct DogObject *dog);
void SetDogCollision100Priority0(struct DogObject *dog);
void SetDogWideCollisionPriority1(struct DogObject *dog);
void SetDogState960To966Collision(struct DogObject *dog);
void SetDogCollisionRadius190(struct DogObject *dog);
void SetDogCollision160Priority2(struct DogObject *dog);
void SetDogCollision160Priority1(struct DogObject *dog);
void SetDogCollision80Priority1(struct DogObject *dog);
void SetDogCollision200Priority1(struct DogObject *dog);
void SetDogCollision200Priority2(struct DogObject *dog);
void SetDogCollision250Priority2(struct DogObject *dog);
void SetDogCollision100Priority2(struct DogObject *dog);
void SetDogCollision100Priority1(struct DogObject *dog);
void SetDogCollision90Priority0(struct DogObject *dog);
void SetDogCollision90Priority3(struct DogObject *dog);
void SetDogCollision90Priority5(struct DogObject *dog);
void SetDogCollision120Priority1(struct DogObject *dog);
void SetDogWideCollisionPriority0(struct DogObject *dog);
void SetDogCollision180Priority0(struct DogObject *dog);
void SetDogWideCollisionPriority3(struct DogObject *dog);
void SetDogWideCollisionPriority2(struct DogObject *dog);
void func_020254dc(struct DogObject *dog);
void SetDogCollision100Priority3(struct DogObject *dog);
void SetDogCollision66Priority1(struct DogObject *dog);
void AgilitySetDogCollision100Priority1(struct DogObject *dog);
void AddDogFrontVelocity(struct DogObject *dog, s32 speed);
BOOL AddDogFrontVelocityFromFrame(struct DogObject *dog, s32 frame, s32 speed);
BOOL AddDogFrontVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);
BOOL AddDogFrontVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
void AddDogSideVelocity(struct DogObject *dog, s32 speed);
BOOL AddDogSideVelocityFromFrame(struct DogObject *dog, s32 firstFrame, s32 speed);
BOOL AddDogSideVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);
BOOL AddDogSideVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
void UpdateDogCollisions(void);
void NopDogManagerCallback(void);
s32 GetTrickLessonResult(void);
struct Trick *GetDogTrickRecord(struct DogObject *dog, s32 slot);
void ClearDogTrickSlot(struct DogObject *dog, s32 slot);
void ClearDogTrickRecord(struct DogObject *dog, struct Trick *record);
void WriteNewTrickRecord(struct DogObject *dog);
void PassTrickLesson(struct DogObject *dog, s32 fromVoice);
void FailTrickLesson(struct DogObject *dog);
s32 GetDogTrickState(struct DogObject *dog, s32 slot);
s32 GetDogLessonSlot(struct DogObject *dog);
void SetDogTrickCandidate(struct DogObject *dog, u32 trickId, s32 variant, s32 unusedArg);
void SetSettledDogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetMode11Settle2DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetMode11Settle4DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void ClearDogTrickCandidate(struct DogObject *dog);
s32 FindDogTrickSlot(struct DogObject *dog, s32 trickId, s32 variant);
s32 FindNewTrickSlot(struct DogObject *dog);
void RefreshTrickVoiceMasks(struct DogObject *dog);
void AddDogTrickRecord(struct DogObject *dog);
s32 GetLearnedPatternTrickMask(struct DogObject *dog);
s32 GetDogLessonTrickId(struct DogObject *dog, s32 matchPattern);
BOOL IsDogDoingTrick(struct DogObject *dog, s32 trickId);
BOOL IsDogDoingTrickVariant(struct DogObject *dog, s32 trickId, s32 variant);
BOOL IsDogDoingAnyTrick(struct DogObject *dog);
s32 GetDogTrickId(struct DogObject *dog);
s32 GetDogTrickVariant(struct DogObject *dog);
s32 GetDogCommandedSlot(struct DogObject *dog);
s32 GetDogTrickHoldFrames(void *object);
void IncrementDogTrickHeldFrames(struct DogObject *dog);
void StopDogEffects(void);
void StopDogPetOrTouchEffect(void);
void ComputeScreenPointPos(Vec3 *out, Vec3 *screenPos);
void ComputeDogPetEmitterPoints(struct DogObject *dog, Vec3 *upperPos, Vec3 *lowerPos);
void ComputeTouchPointPos(Vec3 *out);
void StartDogLessonEffect(struct DogObject *dog);
void StartDogPetEffect(void *object, s32 dogIndex, s32 kind, s32 slot, s32 withEmitters);
void StartDogTouchEffect(s32 dogIndex, s32 slot);
BOOL IsDogTouchEffectActive(s32 dogIndex);
s32 GetDogEffectSlot(s32 dogIndex);
void DisableTrickVoice(void);
void EnableTrickVoice(void);
BOOL StartDogTrickLesson(struct DogObject *dog);
void UpdateDogVoiceAndEffects(void);
struct DogObject *GetDogObject(s32 dogIndex);
void SetDogNsbcaAnim(struct DogObject *dog, s32 animSlot, void *anmData, s32 resourceId, s32 startFrame, s16 frameStep,
                     s32 loopMode, s16 startMode, s16 blendFrames);
void UpdateDog(void *object);
void PoseDogFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 chain);
void PoseDogLeftFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 chain);
void PoseDogLeftFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 chain);
void PoseDogLeftFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void StoreDogLeftHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void StoreDogRightHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx);
s32 MIi_CpuCopyFast(void *a0, void *a1, s32 a2);
void MI_Copy48B(const void *a0, void *a1);
void MTX_Identity43_(MtxFx43 *a0);
void MTX_RotY43_(MtxFx43 *a0, s32 a1, s32 a2);
s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
s32 MTX_RotX43_(void *a0, s32 a1, s32 a2);
s32 MTX_RotZ43_(void *a0, s32 a1, s32 a2);

static inline s32 TryEndDogPairState_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return 1;
    }
    if (TrySetDogConditionState(dog, 0) != 0) {
        return 1;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return 1;
    }
    if (otherDog) {
        return 0;
    }
    SetDogState599(dog);
    FinishDogTarget(dog);
    return 1;
}

static inline void SetDogStateByRandomLevel_inline(struct DogObject *dog) {
    s32 fieldMode;
    s32 level;

    fieldMode = gFieldSetup->mMode;
    if (fieldMode == 1 || fieldMode == 4) {
        SetDogState(dog, 0x3ab);
        return;
    }
    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, 0x3ab);
            return;
        case 1:
            SetDogState(dog, 0x3ad);
            return;
        case 2:
            SetDogState(dog, 0x3ae);
            return;
        case 3:
            SetDogState(dog, 0x3af);
            return;
        default:
            return;
    }
}

static inline s32 GetDogScaleSquared_inline(struct DogObject *dog) {
    s32 scale;
    s32 scale2;

    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED(scale2, scale);
}

static inline s32 TryStartDogPairState661_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x10) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    dog->mEventValue = PickDogReaction(dog, target);
    SetDogState(dog, 0x295);
    return 1;
}

static inline s32 TryStartDogPairState649_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 4) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, 0x289);
    return 1;
}

static inline s32 TryStartDogPairState655_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 8) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, 0x28f);
    return 1;
}

static inline s32 TryStartDogPairState642_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 2) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, 0x282);
    return 1;
}

static inline void SetDogStateByTrick_inline(struct DogObject *dog, s32 state) {
    u32 trickId;

    trickId = dog->mLessonTrickId;
    if (trickId >= 0x4f && trickId < 0x63) {
        SetDogState(dog, 0x438);
        return;
    }
    SetDogState(dog, state);
}

static inline void TurnDogCameraRelative_inline(struct DogObject *dog, s32 facing) {
    switch (facing) {
        case 1:
            TurnDogToCamera(dog);
            break;
        case 2:
            TurnDogRightOfCamera(dog);
            break;
        case 3:
            TurnDogLeftOfCamera(dog);
            break;
        case 4:
            TurnDogWideRightOfCamera(dog);
            break;
        case 5:
            TurnDogWideLeftOfCamera(dog);
            break;
    }
}

static inline s32 TryStartDogPairState623_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, 0x26f);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, 0x18);
    return 1;
}

static inline s32 TryStartDogPairState627_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, 0x273);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, 0x16);
    return 1;
}

static inline s32 TryStartDogPairActionState_inline(struct DogObject *dog, struct DogObject *otherDog, s32 actionBit,
                                                    s32 state, s32 event) {
    if ((GetDogPairActionMask() & actionBit) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, state);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, event);
    return 1;
}

static inline void EndDogStateAtAnimEnd_inline(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

static inline s32 ScaleByDogSize(s32 value, void *dog) {
    s32 scale;

    scale = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED(scale, value);
}

static inline s32 IsDogState601To607_inline(s32 state) {
    if (state >= 0x259 && state <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 IsDogState661To665_inline(s32 state) {
    if (state >= 0x295 && state <= 0x299) {
        return 1;
    }
    return 0;
}

static inline BOOL PickState656State717Or718(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, 0x2cd);
            return 1;
        case 1:
            SetDogState(dog, 0x2ce);
            return 1;
    }
    return 0;
}

static inline s32 IsDogChasing_inline(struct DogObject *dog, s32 targetIndex) {
    s32 state;

    state = dog->mState;
    if (IsDogChasingTarget_inline(dog, state, targetIndex)) {
        return 1;
    }
    if (IsDogState601To607_inline(state)) {
        if (IsDogChasingTarget_inline(dog, dog->mPrevState, targetIndex)) {
            return 1;
        }
    }
    return 0;
}

static inline s32 TryStartDogState717Or718_inline(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(dog);
    }
    if (!other) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, 0x2cd);
            return 1;
        case 1:
            SetDogState(dog, 0x2ce);
            return 1;
        default:
            return 0;
    }
}

static inline u16 PickNewDogRandom_inline(s32 *seed, s32 limit) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) (limit * (u16) next) >> 0x10;
}
