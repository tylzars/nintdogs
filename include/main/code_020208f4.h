#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020c9720.h"
#include "main/code_02117310.h"

struct GroupNode;
struct Trick;

struct ActionTrick;
struct ActionTrickTable;

struct DogPetEmitterPointIndices {
    /* 0 */ u8 mPointIndices[3];
};

void UpdateDogVoiceAndEffects(void);

struct DogObject;
struct Motion;
struct ParticleEmitter;
struct DogManager;

extern char gTanTasteBNsbcaName[];
extern char gTanTasteANsbcaName[];
extern char gTanBreathStANsbcaNameCopy[];
extern char gTanBreathANsbcaName[];
extern char gTanBreathStANsbcaName[];

BOOL StartDogTrickLesson(struct DogObject *dog);
void EnableTrickVoice(void);
void DisableTrickVoice(void);
s32 GetDogEffectSlot(s32 dogIndex);
BOOL IsDogTouchEffectActive(s32 dogIndex);
void StartDogTouchEffect(s32 dogIndex, s32 slot);
void StartDogPetEffect(void *object, s32 dogIndex, s32 kind, s32 slot, s32 withEmitters);

struct DogEmitterResIds {
    /* 00 */ s16 mResIds[9];
};

extern Vec3 gDogLessonLowerOffset;
extern Vec3 gDogLessonUpperOffset;
extern struct DogEmitterResIds gDogEmitterResIds;

void StartDogLessonEffect(struct DogObject *dog);
void ComputeTouchPointPos(Vec3 *out);
void ComputeDogPetEmitterPoints(struct DogObject *dog, Vec3 *upperPos, Vec3 *lowerPos);
void ComputeScreenPointPos(Vec3 *out, Vec3 *screenPos);
void StopDogPetOrTouchEffect(void);
void StopDogEffects(void);
void IncrementDogTrickHeldFrames(struct DogObject *dog);
s32 GetDogTrickHoldFrames(void *object);
s32 GetDogCommandedSlot(struct DogObject *dog);
s32 GetDogTrickVariant(struct DogObject *dog);
s32 GetDogTrickId(struct DogObject *dog);
BOOL IsDogDoingAnyTrick(struct DogObject *dog);
BOOL IsDogDoingTrickVariant(struct DogObject *dog, s32 trickId, s32 variant);
BOOL IsDogDoingTrick(struct DogObject *dog, s32 trickId);
s32 GetDogLessonTrickId(struct DogObject *dog, s32 matchPattern);
s32 GetLearnedPatternTrickMask(struct DogObject *dog);

struct DateTimeStamp;

void AddDogTrickRecord(struct DogObject *dog);
void RefreshTrickVoiceMasks(struct DogObject *dog);
s32 FindNewTrickSlot(struct DogObject *dog);
s32 FindDogTrickSlot(struct DogObject *dog, s32 trickId, s32 variant);
void ClearDogTrickCandidate(struct DogObject *dog);
void SetMode11Settle4DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetMode11Settle2DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetSettledDogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetDogTrickCandidate(struct DogObject *dog, u32 trickId, s32 variant, s32 unusedArg);
s32 GetDogLessonSlot(struct DogObject *dog);
s32 GetDogTrickState(struct DogObject *dog, s32 slot);
void FailTrickLesson(struct DogObject *dog);

struct TuneNote;

s32 MIi_CpuCopyFast(void *a0, void *a1, s32 a2);

void PassTrickLesson(struct DogObject *dog, s32 fromVoice);
void WriteNewTrickRecord(struct DogObject *dog);
void ClearDogTrickRecord(struct DogObject *dog, struct Trick *record);
void ClearDogTrickSlot(struct DogObject *dog, s32 slot);
struct Trick *GetDogTrickRecord(struct DogObject *dog, s32 slot);
s32 GetTrickLessonResult(void);
void NopDogManagerCallback(void);

void UpdateDogCollisions(void);

BOOL AddDogSideVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
BOOL AddDogSideVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);
BOOL AddDogSideVelocityFromFrame(struct DogObject *dog, s32 firstFrame, s32 speed);
void AddDogSideVelocity(struct DogObject *dog, s32 speed);
BOOL AddDogFrontVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
BOOL AddDogFrontVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);

struct DogSaveData;

BOOL AddDogFrontVelocityFromFrame(struct DogObject *dog, s32 frame, s32 speed);
void AddDogFrontVelocity(struct DogObject *dog, s32 speed);
void AgilitySetDogCollision100Priority1(struct DogObject *dog);
void SetDogCollision66Priority1(struct DogObject *dog);
void SetDogCollision100Priority3(struct DogObject *dog);
void func_020254dc(struct DogObject *dog);
void SetDogWideCollisionPriority2(struct DogObject *dog);
void SetDogWideCollisionPriority3(struct DogObject *dog);
void SetDogCollision180Priority0(struct DogObject *dog);
void SetDogWideCollisionPriority0(struct DogObject *dog);
void SetDogCollision120Priority1(struct DogObject *dog);
void SetDogCollision90Priority5(struct DogObject *dog);
void SetDogCollision90Priority3(struct DogObject *dog);
void SetDogCollision90Priority0(struct DogObject *dog);
void SetDogCollision100Priority1(struct DogObject *dog);
void SetDogCollision100Priority2(struct DogObject *dog);
void SetDogCollision250Priority2(struct DogObject *dog);
void SetDogCollision200Priority2(struct DogObject *dog);
void SetDogCollision200Priority1(struct DogObject *dog);
void SetDogCollision80Priority1(struct DogObject *dog);
void SetDogCollision160Priority1(struct DogObject *dog);
void SetDogCollision160Priority2(struct DogObject *dog);
void SetDogCollisionRadius190(struct DogObject *dog);
void SetDogState960To966Collision(struct DogObject *dog);
void SetDogWideCollisionPriority1(struct DogObject *dog);
void SetDogCollision100Priority0(struct DogObject *dog);
void SetDogCollision180Priority1(struct DogObject *dog);
void SetDogCollision180Priority2(struct DogObject *dog);
void SetDogCollision180Priority3(struct DogObject *dog);
void SetDogTurnMotionA0(struct DogObject *dog);
void SetDogTurnMotion280(struct DogObject *dog);
void SetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion180(struct DogObject *dog);
void SetDogTurnMotion2(struct DogObject *dog);
void StopDogMotion2(struct DogObject *dog);
void SetDogTurnMotion111DecayCD0(struct DogObject *dog);
void SetDogTurnMotion200(struct DogObject *dog);
void SetDogLongLeapMotion(struct DogObject *dog);
void SetDogMidLeapMotion(struct DogObject *dog);
void SetDogShortLeapMotion(struct DogObject *dog);
void SetDogSpeed20Motion(struct DogObject *dog);

void SetDogHopCMotion(struct DogObject *dog);
void SetDogSlowDashMotion(struct DogObject *dog);
void SetDogSlowRunUpMotion(struct DogObject *dog);
void SetDogDashMotion(struct DogObject *dog);
void SetDogRunUpMotion(struct DogObject *dog);
void SetDogTurnMotion200DecayCD0(struct DogObject *dog);
void SetDogTurnMotion180DecayCD0(struct DogObject *dog);
void SetDogTurnMotion1C0DecayCD0(struct DogObject *dog);
void SetDogTurnMotion111DecayB36(struct DogObject *dog);
void SetDogTurnMotion120(struct DogObject *dog);
void SetDogSlowTurnMotion(struct DogObject *dog);
void SetDogBackWalkMotion(struct DogObject *dog);
void SetDogBackRunMotion(struct DogObject *dog);
void SetDogSpeed72Motion(struct DogObject *dog);
void SetDogSpeed39Motion(struct DogObject *dog);
void SetDogSpeed56Motion(struct DogObject *dog);
void SetDogWalkMotion(struct DogObject *dog);
void SetDogTrotMotion(struct DogObject *dog);
void SetDogFixedSpeed80Motion(struct DogObject *dog);
void WalkSetDogFixedSpeed80Motion(struct DogObject *dog);
void SetDogFixedSpeed180Motion(struct DogObject *dog);
void SetDogSlowRunBMotion(struct DogObject *dog);
void SetDogRunCMotion(struct DogObject *dog);
void SetDogRunBMotion(struct DogObject *dog);
void SetDogRunDMotion(struct DogObject *dog);
void SetDogSpeedClassMotion(struct DogObject *dog);
void SetDogRunAMotion(struct DogObject *dog);
void SetDogHohukAMotion(struct DogObject *dog);
void SetDogTurnMotion200Decay668(struct DogObject *dog);
void WalkSetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion(struct DogObject *dog);
void StopDogMotionSlow(struct DogObject *dog);
void SetDogTurnMotion1C0(struct DogObject *dog);

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct NsbcaAnim;
struct MatAnim;
struct DogSoundEmitter;
struct ItemObject;
struct DogPairReactionRow;
struct DogEventPriorities;

struct DogPairReactionRow {
    /* 0 */ s32 mReactions[15];
};

struct DogEventPriorities {
    /* 0 */ u16 mPriorities[6];
    /* c */ u16 mLeadPullPriority;
    /* e */ u16 mLaterPriorities[39];
};

void MI_Copy48B(const void *a0, void *a1);
void MTX_Identity43_(MtxFx43 *a0);
extern struct DogEventPriorities gDogEventPriorities;
extern u16 gDogStateTimeLimits[];

void StopDogMotionQuick(struct DogObject *dog);
void StopDogMotion(struct DogObject *dog);
BOOL IsDogItemTimeUp(struct DogObject *dog, struct ItemObject *item);
BOOL IsDogStateTimeUp(struct DogObject *dog);
s32 GetDogCursorKind(struct DogObject *dog);
BOOL IsDogOnSeesaw(struct DogObject *dog, s32 value);
BOOL ShouldDogStopAttending(struct DogObject *dog);
s32 GetDogTouchedSpot(void *object);
void ClearDogReaction(struct DogObject *dog);
s32 func_02026fc8(void);
BOOL IsDogStayFrontAction(struct DogObject *dog);
BOOL DoesDogTargetOrHoldItem(struct DogObject *dog);
BOOL IsDogInPatternTrickState(struct DogObject *dog);
void RequestDogEvent(struct DogObject *dog, s32 event);
void GetDogJointRotation(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointWorldMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
s32 GetDogBrushType(struct DogObject *dog);
s32 GetDogBreedTailKind(struct DogObject *dog);
s32 GetDogBreedMouthSize(struct DogObject *dog);
s32 GetDogBreedBodyType(struct DogObject *dog);
s32 GetDogTrickHeldFrames(struct DogObject *dog);
void SetDogEventPos2(struct DogObject *dog, Vec3 *pos);
s32 GetDogSignal(struct DogObject *dog);
void SetDogPartnerIndex(struct DogObject *dog, s32 dogIndex);
void SetDogEventPos(struct DogObject *dog, Vec3 *pos);
void SetDogEventVelocity(struct DogObject *dog, Vec3 *velocity);
s32 GetDogEventValue(struct DogObject *dog);
void SetDogEventItemKind(struct DogObject *dog, s32 itemKind);
void SetDogEventValue2(struct DogObject *dog, s32 value);
void SetDogEventValue(struct DogObject *dog, s32 value);
s32 GetDogFrontRadius(struct DogObject *dog);
s32 GetDogCollisionRadius(struct DogObject *dog);
struct DogSoundEmitter *GetDogSoundEmitter(struct DogObject *dog);
void GetDogVelocity(struct DogObject *dog, Vec3 *outVelocity);
s32 GetDogKind(struct DogObject *dog);
void GetDogModelMtx(struct DogObject *dog, MtxFx43 *outMtx);
void GetDogRightFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogLeftFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadFrontPos(struct DogObject *dog, Vec3 *outPos);
void GetDogTailOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogChestPos(struct DogObject *dog, Vec3 *outPos);
void GetDogNeckPos(struct DogObject *dog, Vec3 *outPos);
void GetDogMouthPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadPos(struct DogObject *dog, Vec3 *outPos);
void GetDogPos(struct DogObject *dog, Vec3 *outPos);
void GetDogSideAxis(struct DogObject *dog, Vec3 *motion);
void GetDogFrontAxis(struct DogObject *dog, Vec3 *motion);
void RequestDogSubAnim3(struct DogObject *dog);
void SetDogSubAnim3Held(struct DogObject *dog, s32 isSet);
s32 GetDogIndex(struct DogObject *dog);
s32 PickDogPairReaction(void *dog, void *other);
s32 PickDogReactionAndAdjust(struct DogObject *dog, struct DogObject *other);

struct DogKindLikingRow;
struct DogBreedLikingRow;

struct DogKindLikingRow {
    /* 0 */ s32 mLikings[5];
};

struct DogBreedLikingRow {
    /* 0 */ s32 mLikings[19];
};

extern u8 gDogKindLevels[7][9];

s32 PickDogReaction(struct DogObject *dog, struct DogObject *other);
void SetDogReactionLevel(struct DogObject *dog, s32 index, s32 level);
void AddDogCondition2Level(struct DogObject *dog, s32 delta);
void AddDogAndTrainerPoints(struct DogObject *dog, s32 points);
s32 GetDogPoints(struct DogObject *dog);
BOOL DoesDogPassChance(void *object, s32 row);
void SetDogSettleProgress(struct DogObject *dog, s32 kind);
s32 GetDogSettleProgress(struct DogObject *dog);
void AddDogAgilitySkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogAgilitySkill(struct DogObject *dog, s32 index);
void AddDogSkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogSkill(void *object, s32 index);
void AddDogStat(struct DogObject *object, s32 index, s32 delta);
void SetDogStat(struct DogObject *dog, s32 index, s32 value);
s32 GetDogStat(void *object, s32 index);
void AddDogDriftStatFrom5(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogDriftStatFrom5(struct DogObject *dog, s32 index);
void AddDogDriftStat(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogTrait(struct DogObject *dog, s32 index);
void SetDogWornItemId(struct DogObject *dog, s32 itemId);
s32 GetDogWornItemId(struct DogObject *dog);
void *GetDogMapMark(struct DogObject *dog, s32 index);
void *GetDogNameText(struct DogObject *dog);
s32 GetDogSex(void *object);
s32 GetDogVariant(struct DogObject *dog);
s32 GetDogBreed(struct DogObject *dog);
s32 GetDogBodySize(void *object);
s32 GetDogScale(struct DogObject *dog);
void ShiftDogBedtime12Hours(struct DogObject *dog);
struct DogSaveData *GetDogSaveData(struct DogObject *dog);
void SetDogSavePending(struct DogObject *dog);
void NopDogJumpedRope();
void NopDogHoldItem();
void PullDogByLead(struct DogObject *dog);

extern s16 gDogSubPoseToPoseStates[][15];
extern s16 gDogSubPoseToSubPoseStates[][15];

void GetDogFaceTargetPos(struct DogObject *dog, Vec3 *targetPos);
void GetDogViewSpot(struct DogObject *dog, Vec3 *spot, Vec3 *viewPos);
BOOL TryStartDogAction(void *object, s32 subPose, s32 canStart);
BOOL TryStartDogActionState(struct DogObject *dog, s32 subPose);
void SetOrRequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);
void SetDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void SetDogAction(void *object, s32 action, s32 actionArg);
void RequestDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void RequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);

extern u16 gDogStat5HighLimits[];

void RetryRefusedDogAction(struct DogObject *dog);
void RequestDelayedDogAction(struct DogObject *dog, s32 action, s32 actionArg, s32 delay);
void ClearDogAction(struct DogObject *dog);
BOOL DoesDogAcceptAction(struct DogObject *dog, s32 action, s32 actionArg);
BOOL SetDogState272(struct DogObject *dog, s32 stateBase);
BOOL TryStartDogSideTouchState(struct DogObject *dog);
BOOL TryStartDogBodyTouchState(struct DogObject *dog);
BOOL TryStartDogCondition2State(struct DogObject *dog, s32 stateBase);

BOOL TryStartDogTouchState(struct DogObject *dog, s32 stateBase, s32 pressMask, s32 holdMask);

void ApplyDogTouchEffect(void *object);
s32 GetDogTurnSideToCamera(struct DogObject *dog);
s32 GetDogSideToCamera(struct DogObject *dog);
BOOL TryFocusTouchedDog(struct DogObject *dog, s32 stateBase);
BOOL IsDogOutOfFocus(struct DogObject *dog);
BOOL IsAnotherDogFocused(struct DogObject *dog);
BOOL StartDogStat3State(struct DogObject *dog);

struct MusicModeState;

struct MusicModeState {
    /* 0 */ s32 mIsTrack3On;
    /* 4 */ s32 mIsTrack5On;
    /* 8 */ s32 mMode;
};

extern struct MusicModeState gMusicMode;

BOOL StartDogItemState(struct DogObject *dog, void *target);
BOOL ProcessDogEvent33(struct DogObject *dog);
BOOL StartRandomDogState1066(struct DogObject *dog);
BOOL ProcessDogEvent32(struct DogObject *dog);
void ProcessDogEvent6(struct DogObject *dog);
void StartDogSideState1175(struct DogObject *dog, Vec3 *direction);
BOOL CanDogReactToLead(struct DogObject *dog);

void ProcessDogEvent5(struct DogObject *dog);

void ProcessDogEvent4(struct DogObject *dog);
void ProcessDogEvent3(struct DogObject *dog);
void ProcessDogEvent2(struct DogObject *dog);

void ProcessDogEvent1(struct DogObject *dog);
void ProcessDogEvent24(struct DogObject *dog);
void ProcessDogEvent23(struct DogObject *dog);
void ProcessDogEvent22(struct DogObject *dog);
void ProcessDogEvent21(struct DogObject *dog);
void ProcessDogEvent20(struct DogObject *dog);
void ProcessDogEvent19(struct DogObject *dog);
void ProcessDogEvent18(struct DogObject *dog);
void ProcessDogEvent17(struct DogObject *dog);
void ProcessDogEvent16(struct DogObject *dog);
void ProcessDogEvent15(struct DogObject *dog);
void ProcessDogEvent14(struct DogObject *dog);
void ProcessDogEvent13(struct DogObject *dog);
void ProcessDogEvent12(struct DogObject *dog);
void ProcessDogEvent11(struct DogObject *dog);
void ProcessDogEvent10(struct DogObject *dog);
void ProcessDogEvent9(struct DogObject *dog);
void ProcessDogEvent8(struct DogObject *dog);
void ProcessDogEvent7(struct DogObject *dog);
void ResetDogLook(struct DogObject *dog);
BOOL ClearDogOtherActionEx(struct DogObject *dog, s32 pose, s32 giveState);
BOOL ClearDogOtherAction(struct DogObject *dog, s32 pose);
BOOL SetDogTouchActionState(struct DogObject *dog, s32 pose);

BOOL SetDogPoseActionState(struct DogObject *dogArg, s32 pose);
BOOL SetDogSubPoseActionState(struct DogObject *dogArg, s32 subPose);

extern s16 gDogPoseToPoseStates[][9];
extern s16 gDogPoseToSubPoseStates[][9];

BOOL SetDogActionState(struct DogObject *dogArg, s32 subPose, struct ItemObject *item, s32 apply);
void AdvanceDogAction13(struct DogObject *dog);
BOOL IsDogPatternTrickAction(struct DogObject *dog);
void RequestDogActionCamera(struct DogObject *dog, s32 pose);
void RequestDogPoseCamera(struct DogObject *dog, s32 pose);
BOOL SetDogActionTransition(void *dogArg, s32 isNinePose, s32 curPose, u32 commandIndex, u8 variant, s32 apply);

extern s32 gDogSubPosePoses[15];

s32 GetDogAnimPose(struct DogObject *dog);
s32 GetDogAnimSubPose(struct DogObject *dog);
BOOL SetDogSwipeState(void *dogArg, s32 pose);
BOOL ShouldDogFollowSwipe(struct DogObject *dog);
BOOL IsMode11Settle4Dog(void *dogArg);
BOOL IsMode11Settle2Dog(struct DogObject *dog);
BOOL IsDogKindReplaced(struct DogObject *dog);
s32 GetSwipeSector(s32 pose, u32 angle);

BOOL PickDogSwipeState(struct DogObject *dog, s32 pose, u32 angle);

extern u16 gDogRubFrameLimits[];

BOOL SetDogRubState(struct DogObject *dog, s32 pose, u32 rubFrames);
BOOL PickDogCondition45RubState(struct DogObject *dog, s32 pose);
BOOL PickDogRubState(struct DogObject *dog, s32 pose);

struct DogKindLevelWeights;
struct DogLevelWeights;

struct DogLevelWeights {
    /* 0 */ s16 mWeights[4];
};

struct DogKindLevelWeights {
    /* 0 */ struct DogLevelWeights mKindWeights[9];
};

extern u16 gDogStat2Limits[];
extern u16 gDogStat6Limits[];
extern u16 gDogCondition3Odds[];
extern s32 gFieldScoreRows[];

void TurnDogWideLeftOfCamera(void *dogArg);
void TurnDogWideRightOfCamera(void *dogArg);
void TurnDogLeftOfCamera(void *dogArg);
void TurnDogRightOfCamera(void *dogArg);
s32 TurnDogToCamera(void *dogArg);
BOOL PickDogState1136To1139(struct DogObject *dog);
BOOL PickDogTargetState(struct DogObject *dog);
BOOL SetDogState599(struct DogObject *dog);
void *GetOtherDog(struct DogObject *dog);
void PickDogConditionStateForMode(void *dog);
s32 PickDogConditionState(void *dog);
s32 PickDogSubPoseConditionState(void *dogArg, s32 subPose);

BOOL PickTimedRandomState(struct DogObject *dog, s32 subPose);

BOOL PickHighStat2RandomState(struct DogObject *dog, s32 subPose);

BOOL PickCondition5RandomState(struct DogObject *dog, s32 subPose);

BOOL PickCondition4RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition3RandomState(struct DogObject *dog, s32 subPose);

BOOL PickMaxStat3RandomState(struct DogObject *dog, s32 subPose);

BOOL PickLowStat7RandomState(struct DogObject *dog, s32 subPose);

BOOL PickNormalRandomState(struct DogObject *dog, s32 subPose);

BOOL IsDogAgainstObstacle(struct DogObject *dog);
BOOL IsDogOnFloor(struct DogObject *dog);
BOOL IsDogAtBoundary(struct DogObject *dog);
s32 FindCollidingDogAhead(struct DogObject *dog);
BOOL IsDogCollidingWithDog(struct DogObject *dog, s32 otherIndex);

void GetDogBodyPoint(struct DogObject *dog, Vec3 *outPos, s32 point);

s32 SumDogScales(void);
void SetDogLookTargetPair(struct DogObject *dog);
void RemoveDogFromFrontRow(struct DogObject *dog);
void AddDogToFrontRow(struct DogObject *dog);
s32 GetDogBlocksItemDragBit(struct DogObject *dog);
s32 GetDogKeepsSharedGripBit(struct DogObject *dog);
s32 GetDogTugsToyBit(struct DogObject *dog);
s32 GetDogTakesHoldBit(struct DogObject *dog);
s32 GetDogKeepsGripBit(struct DogObject *dog);
s32 GetDogAbsentBit(struct DogObject *dog);
s32 GetDogCameraSkipBit(struct DogObject *dog);
BOOL IsDogInCatchState1001(struct DogObject *dog);
BOOL IsDogInHighCatch(struct DogObject *dog);
BOOL RollDogHighCatch(struct DogObject *dog);
BOOL RollDogCatch(struct DogObject *dog);

BOOL IsItemFarFromCamera(void *dogArg, struct ItemObject *item, s32 shortRange);

BOOL IsDogInCatchWindow(struct DogObject *dog);

struct DogLayerNsbcaAnims;

struct DogLayerNsbcaAnims {
    /* 0 */ s16 mNsbcaIndex;
    /* 2 */ s16 mSecondNsbcaIndex;
};

extern struct DogLayerNsbcaAnims gDogLayerNsbcaSlots[];

BOOL IsDogSkippingItemContact(struct DogObject *dog);
BOOL IsDogJustLanded(struct DogObject *dog);
BOOL IsDogJumpState(struct DogObject *dog);
BOOL IsDogRunOrJumpState(struct DogObject *dog);
s32 GetDogSwingIndex(struct DogObject *dog);
BOOL IsDogSwingFlingFrame(struct DogObject *dog);
BOOL IsDogUpState(struct DogObject *dog);
BOOL IsDogIkakuState(struct DogObject *dog);
s32 GetDogBreedEarAnimId(void *dogObject);
BOOL IsDogReacting(struct DogObject *dog);
void ShiftDogsAndEndStates(void);
void ShiftDogAndEndState(struct DogObject *dog);
void *GetDogHeldItem(struct DogObject *dog);
BOOL IsDogIdleInCondition4(struct DogObject *dog);
BOOL IsDogIdleInCondition5(struct DogObject *dog);
BOOL IsDogInCondition4(struct DogObject *dog);
BOOL IsDogInCondition5(struct DogObject *dog);
BOOL IsDogLayerAnimAtEnd(struct DogObject *dog, s32 layer);
BOOL IsDogLayerAnimFrameAtLeast(struct DogObject *dog, s32 layer, s32 frame);
BOOL IsDogAnimAtEnd(struct DogObject *dog);
BOOL IsDogAnimNearEnd(struct DogObject *dog, s32 margin);
BOOL IsDogAnimFrameAtMost(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrameAtLeast(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrame(struct DogObject *dog, s32 frame);
BOOL TryStartDogTargetState(struct DogObject *dog, s32 allowAll);
BOOL TrySetDogConditionState(struct DogObject *dog, struct ItemObject *item);
BOOL IsDogCondition3High(struct DogObject *dog);
BOOL IsDogCondition3VeryHigh(struct DogObject *dog);

struct MapToolEntry;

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

extern s16 gDogRecentTargetFrameCounts[];

BOOL IsDogCondition5High(struct DogObject *dog);
void UpdateDogLookTarget(struct DogObject *dog);
void UpdateDogItemTarget(void *dogObject);
void UpdateDogTarget(struct DogObject *dog, BOOL setLook);
void PickDogTargetSpot(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetItem(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetDog(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void SetDogTarget(struct DogObject *dog, s32 targetId);
void FinishDogTarget(void *dogObject);
void RemoveDogRecentItems(void);
BOOL IsDogTargetNotRecent(struct DogObject *dog, s32 targetId);
BOOL IsDogTargetingCamera(struct DogObject *dog);
struct MapToolEntry *GetDogTargetSpot(struct DogObject *dog);
struct MapToolEntry *GetDogTargetGroup9Entry(struct DogObject *dog);
struct ItemObject *GetDogTargetItem(struct DogObject *dog);
struct DogObject *GetDogOtherDog(struct DogObject *dog);
void *GetDogPartnerDog(struct DogObject *dog);
struct DogObject *GetDogTargetDog(struct DogObject *dog);

s32 GetDogItemReaction(void *dogObject, void *itemObject);
void UpdateDogLookDirection(struct DogObject *dog);
s32 PredictDogItemPos(struct DogObject *dog, struct ItemObject *item, Vec3 *pos, Vec3 *outPos, s16 *outKind);
s32 GetDogFrontDistanceSquared(void *dogObject, void *pos);
void UpdateDogKeepAway(void *dogObject, Vec3 *threatPos, Vec3 *direction);
void SetDogNearestPartner(struct DogObject *dog, s32 unused);

s32 AccelerateDogToTarget(void *dogObject, s32 flags, s32 speedLevel);

extern void (*gDogBaseAnimMotionFuncs[])(struct DogObject *);
extern s32 gDogNearDistanceSquaredLimits[];
extern s32 gDogMidDistanceSquaredLimits[];
extern s32 gDogFarDistanceSquaredLimits[];

s32 UpdateDogWalkToTarget(struct DogObject *dog, s32 flags);

void EaseDogTurnAngle(struct DogObject *dog, s32 turnAngle);
void SetDogBaseAnimByItem(struct DogObject *dog);
void SetDogBaseAnimByScoreRow3(struct DogObject *dog, s32 score);
void SetDogBaseAnimByScore(struct DogObject *dog, s32 score);
void SetDogBaseAnimByCondition(struct DogObject *dog);
void SetDogBaseAnim(struct DogObject *dog, s32 gait);
void SetDogBaseAnimByLevel(struct DogObject *dog, s32 level);
void StartDogBaseAnim(struct DogObject *dog);
s32 PickDogJumpDOrEAnim(void);
s32 PickDogJumpBOrCAnim(void);
s32 GetDogRunAnim(struct DogObject *dog);
s32 PickDogHopSideAnim(void);
s32 GetDogSizeClass(struct DogObject *dog);
s32 GetDogTargetItemLevel(struct DogObject *dog);

s32 GetDogConditionLevel(struct DogObject *dog);
s32 PickDogRandomLevel(struct DogObject *dog);
s32 PickDogRandomLevelUpperRows(struct DogObject *dog);
s32 GetDogScoreLevelRow3(struct DogObject *dog, s32 score);
s32 GetDogScoreLevelRow2(struct DogObject *dog, s32 score);
s32 GetDogScoreLevel(struct DogObject *dog, s32 score);
s32 ComputeDogItemScore(struct DogObject *dog, struct ItemObject *item);
void SteerDogTowardTarget(struct DogObject *dog, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis, s32 deltaX,
                          s32 deltaZ, s32 distanceSq, s32 flags);

#include "matrix_4x3_basic_2.h"

void MTX_RotY43_(MtxFx43 *a0, s32 a1, s32 a2);

void TurnDogTowardPos(struct DogObject *dog, Vec3 *pos, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis);
void TurnDogFrontAxis(struct DogObject *dogObject, s32 angle);
void SetDogFaceTargetAhead(void *dogObject);
void SetDogMoveTargetToPos(struct DogObject *dog);
BOOL SetDogDodgeState(void *dogObject, void *otherVec, s32 otherDogIndex);
void AddAvoidOffset(Vec3 *target, Vec3 *pos, Vec3 *obstaclePos, s32 dirX, s32 dirZ, s32 targetDistance,
                    s32 targetDistanceSq, s32 radius);
BOOL TryStopDogRun(struct DogObject *dog);
BOOL SetDogStateToPrev(struct DogObject *dog);
void SetDogFaceByCondition(struct DogObject *dog);
void SetDogFaceForCondition5(struct DogObject *dog);
void SetDogFaceForCondition4(struct DogObject *dog);
void SetDogFaceForCondition3(struct DogObject *dog);
void SetDogFaceForCondition2(struct DogObject *dog);
void SetDogFaceForCondition1(void *dogObject);
void SetDogFaceForCondition0(struct DogObject *dog);
void PlayDogAnimWithVariants(struct DogObject *dog, s32 slot, s32 animId, s32 firstVariant, s16 secondVariant,
                             u16 odds);
void SetDogCameraHoldByFocus(struct DogObject *dog);

BOOL IsSelectedOrFocusDog(struct DogObject *dog);

void UpdateDogStatsPerMinute(struct DogObject *dog);

void UpdateDogStatsPerSecond(struct DogObject *dog);

#include "code_020142a4.h"

struct DogKindStat5Changes {
    /* 00 */ s16 mKindChanges[9];
};

struct DogStateStatChanges {
    /* 0 */ s16 mUpdateStat0Change;
    /* 2 */ s16 mUpdateStat1Change;
    /* 4 */ s16 mEnterStat0Change;
    /* 6 */ s16 mEnterStat1Change;
};

BOOL IsDogStat3Or4Full(struct DogObject *dog);
void UpdateDogStats(struct DogObject *dog);
void SetDogLookAtCamera(struct DogObject *dog);
void SetDogLookAtTarget(struct DogObject *dog);
void SetDogLookTargetAhead(struct DogObject *dog);
void SetDogCurrentSpeeds(struct DogObject *dog);
void EnterChangedDogState(struct DogObject *dog);
struct ActionTrick *LookupActionTrick(u32 trickId, s32 variant);
s32 GetDogActionTrickId(struct DogObject *dog);

void EnterDogState15(struct DogObject *dog);
void EnterDogState16(struct DogObject *dog);
void EnterDogState17(struct DogObject *dog);
void EnterDogState18(struct DogObject *dog);
void EnterDogState19(struct DogObject *dog);
void EnterDogState20(struct DogObject *dog);
void EnterDogState21(struct DogObject *dog);
void EnterDogState22(struct DogObject *dog);
void EnterDogState23(struct DogObject *dog);
void EnterDogState24(struct DogObject *dog);
void EnterDogState25(struct DogObject *dog);
void EnterDogState26(struct DogObject *dog);
void EnterDogState27(struct DogObject *dog);
void EnterDogState28(struct DogObject *dog);
void EnterDogState29(struct DogObject *dog);
void EnterDogState30(struct DogObject *dog);
void EnterDogState31(struct DogObject *dog);
void EnterDogState32(struct DogObject *dog);
void EnterDogState33(struct DogObject *dog);
void EnterDogState34(struct DogObject *dog);
void EnterDogState35(struct DogObject *dog);
void EnterDogState36(struct DogObject *dog);
void EnterDogState37(struct DogObject *dog);
void EnterDogState38(struct DogObject *dog);
void EnterDogState39(struct DogObject *dog);
void EnterDogState40(struct DogObject *dog);
void EnterDogState41(struct DogObject *dog);
void EnterDogState42(struct DogObject *dog);
void EnterDogState43(struct DogObject *dog);
void EnterDogState44(struct DogObject *dog);
void EnterDogState45(struct DogObject *dog);
void EnterDogState46(struct DogObject *dog);
void EnterDogState47(struct DogObject *dog);
void EnterDogState48(struct DogObject *dog);
void EnterDogState49(struct DogObject *dog);
void EnterDogState50(struct DogObject *dog);
void EnterDogState51(struct DogObject *dog);
void EnterDogState52(struct DogObject *dog);
void EnterDogState53(struct DogObject *dog);
void EnterDogState54(struct DogObject *dog);
void EnterDogState55(struct DogObject *dog);
void EnterDogState56(struct DogObject *dog);
void EnterDogState57(struct DogObject *dog);
void EnterDogState58(struct DogObject *dog);
void EnterDogState59(struct DogObject *dog);
void EnterDogState60(struct DogObject *dog);
void EnterDogState61(struct DogObject *dog);
void EnterDogState62(struct DogObject *dog);
void EnterDogState63(struct DogObject *dog);
void EnterDogState64(struct DogObject *dog);
void EnterDogState65(struct DogObject *dog);
void EnterDogState66(struct DogObject *dog);
void EnterDogState67(struct DogObject *dog);
void EnterDogState68(struct DogObject *dog);
void EnterDogState69(struct DogObject *dog);
void EnterDogState70(struct DogObject *dog);
void EnterDogState71(struct DogObject *dog);
void EnterDogState72(struct DogObject *dog);
void EnterDogState73(struct DogObject *dog);
void EnterDogState74(struct DogObject *dog);
void EnterDogState75(struct DogObject *dog);
void EnterDogState232(struct DogObject *dog);
void EnterDogState233(struct DogObject *dog);
void EnterDogState234(struct DogObject *dog);
void EnterDogState235(struct DogObject *dog);
void EnterDogState236(struct DogObject *dog);
void EnterDogState237(struct DogObject *dog);
void EnterDogState238(struct DogObject *dog);
void EnterDogState239(struct DogObject *dog);
void EnterDogState240(struct DogObject *dog);
void EnterDogState241(struct DogObject *dog);
void EnterDogState242(struct DogObject *dog);
void EnterDogState243(struct DogObject *dog);
void EnterDogState244(struct DogObject *dog);
void EnterDogState245(struct DogObject *dog);
void EnterDogState246(struct DogObject *dog);
void EnterDogState247(struct DogObject *dog);
void EnterDogState248(struct DogObject *dog);
void EnterDogState249(struct DogObject *dog);
void EnterDogState250(struct DogObject *dog);
void EnterDogState251(struct DogObject *dog);
void EnterDogState252(struct DogObject *dog);
void EnterDogState253(struct DogObject *dog);
void EnterDogState254(struct DogObject *dog);
void EnterDogState255(struct DogObject *dog);
void EnterDogState256(struct DogObject *dog);
void EnterDogState257(struct DogObject *dog);
void EnterDogState258(struct DogObject *dog);
void EnterDogState259(struct DogObject *dog);
void EnterDogState260(struct DogObject *dog);
void EnterDogState261(struct DogObject *dog);
void EnterDogState262(struct DogObject *dog);
void EnterDogState263(struct DogObject *dog);
void EnterDogState264(struct DogObject *dog);
void EnterDogState265(struct DogObject *dog);
void EnterDogState266(struct DogObject *dog);
void EnterDogState267(struct DogObject *dog);
void EnterDogState268(struct DogObject *dog);
void EnterDogState269(struct DogObject *dog);
void EnterDogState270(struct DogObject *dog);
void EnterDogState271(struct DogObject *dog);
void EnterDogState272(struct DogObject *dog);
void EnterDogState273(struct DogObject *dog);
void EnterDogState274(struct DogObject *dog);
void EnterDogState275(struct DogObject *dog);
void EnterDogState276(struct DogObject *dog);
void EnterDogState277(struct DogObject *dog);
void EnterDogState278(struct DogObject *dog);
void EnterDogState279(struct DogObject *dog);
void EnterDogState280(struct DogObject *dog);
void EnterDogState281(struct DogObject *dog);
void EnterDogState282(struct DogObject *dog);
void EnterDogState283(struct DogObject *dog);
void EnterDogState284(struct DogObject *dog);
void EnterDogState285(struct DogObject *dog);
void EnterDogState286(struct DogObject *dog);
void EnterDogState287(struct DogObject *dog);
void EnterDogState288(struct DogObject *dog);
void EnterDogState289(struct DogObject *dog);
void EnterDogState290(struct DogObject *dog);
void EnterDogState291(struct DogObject *dog);
void EnterDogState292(struct DogObject *dog);
void EnterDogState293(struct DogObject *dog);
void EnterDogState294(struct DogObject *dog);
void EnterDogState295(struct DogObject *dog);
void EnterDogState296(struct DogObject *dog);
void EnterDogState297(struct DogObject *dog);
void EnterDogState298(struct DogObject *dog);
void EnterDogState299(struct DogObject *dog);
void EnterDogState300(struct DogObject *dog);
void EnterDogState301(struct DogObject *dog);
void EnterDogState302(struct DogObject *dog);
void EnterDogState303(struct DogObject *dog);
void EnterDogState304(struct DogObject *dog);
void EnterDogState305(struct DogObject *dog);
void EnterDogState306(struct DogObject *dog);
void EnterDogState307(struct DogObject *dog);
void EnterDogState308(struct DogObject *dog);
void EnterDogState309(struct DogObject *dog);
void EnterDogState310(struct DogObject *dog);
void EnterDogState311(struct DogObject *dog);
void EnterDogState312(struct DogObject *dog);
void EnterDogState313(struct DogObject *dog);
void EnterDogState314(struct DogObject *dog);
void EnterDogState315(struct DogObject *dog);
s32 RunShopScreen(s32 shopKind);
void EnterDogState317(struct DogObject *dog);
void EnterDogState318(struct DogObject *dog);
void EnterDogState319(struct DogObject *dog);
void EnterDogState320(struct DogObject *dog);
void EnterDogState321(struct DogObject *dog);
void EnterDogState322(struct DogObject *dog);
void EnterDogState323(struct DogObject *dog);
void EnterDogState324(struct DogObject *dog);
void EnterDogState325(struct DogObject *dog);
void EnterDogState326(struct DogObject *dog);
void EnterDogState327(struct DogObject *dog);
void EnterDogState328(struct DogObject *dog);
void EnterDogState329(struct DogObject *dog);
void EnterDogState330(struct DogObject *dog);
void EnterDogState331(struct DogObject *dog);
void EnterDogState332(struct DogObject *dog);
void EnterDogState333(struct DogObject *dog);
void EnterDogState334(struct DogObject *dog);
void EnterDogState335(struct DogObject *dog);
void EnterDogState336(struct DogObject *dog);
void EnterDogState337(struct DogObject *dog);
void EnterDogState338(struct DogObject *dog);
void EnterDogState339(struct DogObject *dog);
void EnterDogState340(struct DogObject *dog);
void EnterDogState341(struct DogObject *dog);
void EnterDogState342(struct DogObject *dog);
void EnterDogState343(struct DogObject *dog);
void EnterDogState344(struct DogObject *dog);
void EnterDogState345(struct DogObject *dog);
void EnterDogState346(struct DogObject *dog);
void EnterDogState347(struct DogObject *dog);
void EnterDogState348(struct DogObject *dog);
void EnterDogState349(struct DogObject *dog);
void EnterDogState350(struct DogObject *dog);
void EnterDogState351(struct DogObject *dog);
void EnterDogState352(struct DogObject *dog);
void EnterDogState353(struct DogObject *dog);
void EnterDogState354(struct DogObject *dog);
void EnterDogState355(struct DogObject *dog);
void EnterDogState356(struct DogObject *dog);
void EnterDogState357(struct DogObject *dog);
void EnterDogState358(struct DogObject *dog);
void EnterDogState359(struct DogObject *dog);
void EnterDogState360(struct DogObject *dog);
void EnterDogState361(struct DogObject *dog);
void EnterDogState362(struct DogObject *dog);
void EnterDogState363(struct DogObject *dog);
void EnterDogState364(struct DogObject *dog);
void EnterDogState365(struct DogObject *dog);
void EnterDogState366(struct DogObject *dog);
void EnterDogState367(struct DogObject *dog);
void EnterDogState368(struct DogObject *dog);
void EnterDogState369(struct DogObject *dog);
void EnterDogState370(struct DogObject *dog);
void EnterDogState371(struct DogObject *dog);
void EnterDogState372(struct DogObject *dog);
void EnterDogState373(struct DogObject *dog);
void EnterDogState374(struct DogObject *dog);
void EnterDogState375(struct DogObject *dog);
void EnterDogState376(struct DogObject *dog);
void EnterDogState377(struct DogObject *dog);
void EnterDogState378(struct DogObject *dog);
void EnterDogState379(struct DogObject *dog);
void EnterDogState380(struct DogObject *dog);
void EnterDogState381(struct DogObject *dog);
void EnterDogState382(struct DogObject *dog);
void EnterDogState383(struct DogObject *dog);
void EnterDogState384(struct DogObject *dog);
void EnterDogState385(struct DogObject *dog);
void EnterDogState386(struct DogObject *dog);
void EnterDogState387(struct DogObject *dog);
void EnterDogState388(struct DogObject *dog);
void EnterDogState389(struct DogObject *dog);
void EnterDogState390(struct DogObject *dog);
void EnterDogState391(struct DogObject *dog);
void EnterDogState392(struct DogObject *dog);
void EnterDogState393(struct DogObject *dog);
void EnterDogState394(struct DogObject *dog);
void EnterDogState395(struct DogObject *dog);
void EnterDogState396(struct DogObject *dog);
void EnterDogState397(struct DogObject *dog);
void EnterDogState398(struct DogObject *dog);
void EnterDogState399(struct DogObject *dog);
void EnterDogState400(struct DogObject *dog);
void EnterDogState401(struct DogObject *dog);
void EnterDogState402(struct DogObject *dog);
void EnterDogState403(struct DogObject *dog);
void EnterDogState404(struct DogObject *dog);
void EnterDogState405(struct DogObject *dog);
void EnterDogState406(struct DogObject *dog);
void EnterDogState407(struct DogObject *dog);
void EnterDogState408(struct DogObject *dog);
void EnterDogState409(struct DogObject *dog);
void EnterDogState410(struct DogObject *dog);
void EnterDogState411(struct DogObject *dog);
void EnterDogState412(struct DogObject *dog);
void EnterDogState413(struct DogObject *dog);
void EnterDogState414(struct DogObject *dog);
void EnterDogState415(struct DogObject *dog);
void EnterDogState416(struct DogObject *dog);
void EnterDogState417(struct DogObject *dog);
void EnterDogState418(struct DogObject *dog);
void EnterDogState419(struct DogObject *dog);
void EnterDogState420(struct DogObject *dog);
void EnterDogState421(struct DogObject *dog);
void EnterDogState422(struct DogObject *dog);
void EnterDogState423(struct DogObject *dog);
void EnterDogState424(struct DogObject *dog);
void EnterDogState425(struct DogObject *dog);
void EnterDogState426(struct DogObject *dog);
void EnterDogState427(struct DogObject *dog);
void EnterDogState428(struct DogObject *dog);
void EnterDogState429(struct DogObject *dog);
void EnterDogState430(struct DogObject *dog);
void EnterDogState431(struct DogObject *dog);
void EnterDogState432(struct DogObject *dog);
void EnterDogState433(struct DogObject *dog);
void EnterDogState434(struct DogObject *dog);
void EnterDogState435(struct DogObject *dog);
void EnterDogState436(struct DogObject *dog);
void EnterDogState437(struct DogObject *dog);
void EnterDogState438(struct DogObject *dog);
void EnterDogState439(struct DogObject *dog);
void EnterDogState440(struct DogObject *dog);
void EnterDogState441(struct DogObject *dog);
void EnterDogState442(struct DogObject *dog);
void EnterDogState443(struct DogObject *dog);
void EnterDogState444(struct DogObject *dog);
void EnterDogState445(struct DogObject *dog);
void EnterDogState446(struct DogObject *dog);
void EnterDogState447(struct DogObject *dog);
void EnterDogState448(struct DogObject *dog);
void EnterDogState449(struct DogObject *dog);
void EnterDogState450(struct DogObject *dog);
void EnterDogState451(struct DogObject *dog);
void EnterDogState452(struct DogObject *dog);
void EnterDogState453(struct DogObject *dog);
void EnterDogState454(struct DogObject *dog);
void EnterDogState455(struct DogObject *dog);
void EnterDogState456(struct DogObject *dog);
void EnterDogState457(struct DogObject *dog);
void EnterDogState458(struct DogObject *dog);
void EnterDogState459(struct DogObject *dog);
void EnterDogState460(struct DogObject *dog);
void EnterDogState461(struct DogObject *dog);
void EnterDogState462(struct DogObject *dog);
void EnterDogState463(struct DogObject *dog);
void EnterDogState464(struct DogObject *dog);
void EnterDogState465(struct DogObject *dog);
void EnterDogState466(struct DogObject *dog);
void EnterDogState467(struct DogObject *dog);
void EnterDogState468(struct DogObject *dog);
void EnterDogState469(struct DogObject *dog);
void EnterDogState470(struct DogObject *dog);
void EnterDogState471(struct DogObject *dog);
void EnterDogState472(struct DogObject *dog);
void EnterDogState473(struct DogObject *dog);
void EnterDogState474(struct DogObject *dog);
void EnterDogState475(struct DogObject *dog);
void EnterDogState476(struct DogObject *dog);
void EnterDogState477(struct DogObject *dog);
void EnterDogState478(struct DogObject *dog);
void EnterDogState479(struct DogObject *dog);
void EnterDogState480(struct DogObject *dog);
void EnterDogState481(struct DogObject *dog);
void EnterDogState482(struct DogObject *dog);
void EnterDogState483(struct DogObject *dog);
void EnterDogState484(struct DogObject *dog);
void EnterDogState485(struct DogObject *dog);
void EnterDogState486(struct DogObject *dog);
void EnterDogState487(struct DogObject *dog);
void EnterDogState488(struct DogObject *dog);
void EnterDogState489(struct DogObject *dog);
void EnterDogState490(struct DogObject *dog);
void EnterDogState491(struct DogObject *dog);
void EnterDogState492(struct DogObject *dog);
void EnterDogState493(struct DogObject *dog);
void EnterDogState494(struct DogObject *dog);
void EnterDogState495(struct DogObject *dog);
void EnterDogState496(struct DogObject *dog);
void EnterDogState497(struct DogObject *dog);
void EnterDogState498(struct DogObject *dog);
void EnterDogState499(struct DogObject *dog);
void EnterDogState500(struct DogObject *dog);
void EnterDogState501(struct DogObject *dog);
void EnterDogState502(struct DogObject *dog);
void EnterDogState503(struct DogObject *dog);
void EnterDogState504(struct DogObject *dog);
void EnterDogState505(struct DogObject *dog);
void EnterDogState506(struct DogObject *dog);
void EnterDogState507(struct DogObject *dog);
void EnterDogState508(struct DogObject *dog);
void EnterDogState509(struct DogObject *dog);
void EnterDogState510(struct DogObject *dog);
void EnterDogState511(struct DogObject *dog);
void EnterDogState512(struct DogObject *dog);
void EnterDogState513(struct DogObject *dog);
void EnterDogState514(struct DogObject *dog);
void EnterDogState515(struct DogObject *dog);
void EnterDogState516(struct DogObject *dog);
void EnterDogState517(struct DogObject *dog);
void EnterDogState518(struct DogObject *dog);
void EnterDogState519(struct DogObject *dog);
void EnterDogState520(struct DogObject *dog);
void EnterDogState521(struct DogObject *dog);
void EnterDogState522(struct DogObject *dog);
void EnterDogState523(struct DogObject *dog);
void EnterDogState524(struct DogObject *dog);
void EnterDogState525(struct DogObject *dog);
void EnterDogState526(struct DogObject *dog);
void EnterDogState527(struct DogObject *dog);
void EnterDogState528(struct DogObject *dog);
void EnterDogState529(struct DogObject *dog);
void EnterDogState530(struct DogObject *dog);
void EnterDogState531(struct DogObject *dog);
void EnterDogState532(struct DogObject *dog);
void EnterDogState533(struct DogObject *dog);
void EnterDogState534(struct DogObject *dog);
void EnterDogState535(struct DogObject *dog);
void EnterDogState536(struct DogObject *dog);
void EnterDogState537(struct DogObject *dog);
void EnterDogState538(struct DogObject *dog);
void EnterDogState539(struct DogObject *dog);
void EnterDogState540(struct DogObject *dog);
void EnterDogState541(struct DogObject *dog);
void EnterDogState542(struct DogObject *dog);
void EnterDogState543(struct DogObject *dog);
void EnterDogState544(struct DogObject *dog);
void EnterDogState545(struct DogObject *dog);
void EnterDogState546(struct DogObject *dog);
void EnterDogState547(struct DogObject *dog);
void EnterDogState548(struct DogObject *dog);
void EnterDogState549(struct DogObject *dog);
void EnterDogState550(struct DogObject *dog);
void EnterDogState551(struct DogObject *dog);
void EnterDogState552(struct DogObject *dog);
void EnterDogState553(struct DogObject *dog);
void EnterDogState554(struct DogObject *dog);
void EnterDogState555(struct DogObject *dog);
void EnterDogState556(struct DogObject *dog);
void EnterDogState557(struct DogObject *dog);
void EnterDogState558(struct DogObject *dog);
void EnterDogState559(struct DogObject *dog);
void EnterDogState560(struct DogObject *dog);
void EnterDogState561(struct DogObject *dog);
void EnterDogState562(struct DogObject *dog);
void EnterDogState563(struct DogObject *dog);
void EnterDogState564(struct DogObject *dog);
void EnterDogState565(struct DogObject *dog);
void EnterDogState566(struct DogObject *dog);
void EnterDogState567(struct DogObject *dog);
void EnterDogState568(struct DogObject *dog);
void EnterDogState569(struct DogObject *dog);
void EnterDogState570(struct DogObject *dog);
void EnterDogState571(struct DogObject *dog);
void EnterDogState572(struct DogObject *dog);
void EnterDogState573(struct DogObject *dog);
void EnterDogState574(struct DogObject *dog);
void EnterDogState575(struct DogObject *dog);
void EnterDogState576(struct DogObject *dog);
void EnterDogState577(struct DogObject *dog);
void EnterDogState578(struct DogObject *dog);
void EnterDogState579(struct DogObject *dog);
void EnterDogState580(struct DogObject *dog);
void EnterDogState581(struct DogObject *dog);
void EnterDogState582(struct DogObject *dog);
void EnterDogState583(struct DogObject *dog);
void EnterDogState584(struct DogObject *dog);
void EnterDogState585(struct DogObject *dog);
void EnterDogState586(struct DogObject *dog);
void EnterDogState587(struct DogObject *dog);
void EnterDogState588(struct DogObject *dog);
void EnterDogState589(struct DogObject *dog);
void EnterDogState590(struct DogObject *dog);
void EnterDogState591(struct DogObject *dog);
void EnterDogState592(struct DogObject *dog);
void EnterDogState593(struct DogObject *dog);
void EnterDogState594(struct DogObject *dog);
void EnterDogState595(struct DogObject *dog);
void EnterDogState596(struct DogObject *dog);
void EnterDogState777(struct DogObject *dog);
void EnterDogState778(struct DogObject *dog);
void EnterDogState779(struct DogObject *dog);
void EnterDogState780(struct DogObject *dog);
void EnterDogState781(struct DogObject *dog);
void EnterDogState782(struct DogObject *dog);
void EnterDogState783(struct DogObject *dog);
void EnterDogState784(struct DogObject *dog);
void EnterDogState785(struct DogObject *dog);
void EnterDogState786(struct DogObject *dog);
void EnterDogState787(struct DogObject *dog);
void EnterDogState788(struct DogObject *dog);
void EnterDogState789(struct DogObject *dog);
void EnterDogState790(struct DogObject *dog);
void EnterDogState791(struct DogObject *dog);
void EnterDogState792(struct DogObject *dog);
void EnterDogState793(struct DogObject *dog);
void EnterDogState794(struct DogObject *dog);
void EnterDogState795(struct DogObject *dog);
void EnterDogState796(struct DogObject *dog);
void EnterDogState797(struct DogObject *dog);
void EnterDogState798(struct DogObject *dog);
void EnterDogState799(struct DogObject *dog);
void EnterDogState800(struct DogObject *dog);
void EnterDogState801(struct DogObject *dog);
void EnterDogState802(struct DogObject *dog);
void EnterDogState803(struct DogObject *dog);
void EnterDogState804(struct DogObject *dog);
void EnterDogState805(struct DogObject *dog);
void EnterDogState806(struct DogObject *dog);
void EnterDogState807(struct DogObject *dog);
void EnterDogState808(struct DogObject *dog);
void EnterDogState809(struct DogObject *dog);
void EnterDogState810(struct DogObject *dog);
void EnterDogState811(struct DogObject *dog);
void EnterDogState812(struct DogObject *dog);
void EnterDogState813(struct DogObject *dog);
void EnterDogState814(struct DogObject *dog);
void EnterDogState815(struct DogObject *dog);
void EnterDogState816(struct DogObject *dog);
void EnterDogState817(struct DogObject *dog);
void EnterDogState818(struct DogObject *dog);
void EnterDogState819(struct DogObject *dog);
void EnterDogState820(struct DogObject *dog);
void EnterDogState821(struct DogObject *dog);
void EnterDogState822(struct DogObject *dog);
void EnterDogState823(struct DogObject *dog);
void EnterDogState824(struct DogObject *dog);
void EnterDogState825(struct DogObject *dog);
void EnterDogState826(struct DogObject *dog);
void EnterDogState827(struct DogObject *dog);
void EnterDogState828(struct DogObject *dog);
void EnterDogState829(struct DogObject *dog);
void EnterDogState830(struct DogObject *dog);
void EnterDogState831(struct DogObject *dog);
void EnterDogState832(struct DogObject *dog);
void EnterDogState833(struct DogObject *dog);
void EnterDogState834(struct DogObject *dog);
void EnterDogState835(struct DogObject *dog);
void EnterDogState836(struct DogObject *dog);
void EnterDogState837(struct DogObject *dog);
void EnterDogState838(struct DogObject *dog);
void EnterDogState839(struct DogObject *dog);
void EnterDogState840(struct DogObject *dog);
void EnterDogState841(struct DogObject *dog);
void EnterDogState842(struct DogObject *dog);
void EnterDogState843(struct DogObject *dog);
void EnterDogState844(struct DogObject *dog);
void EnterDogState845(struct DogObject *dog);
void EnterDogState846(struct DogObject *dog);
void EnterDogState847(struct DogObject *dog);
void EnterDogState848(struct DogObject *dog);
void EnterDogState849(struct DogObject *dog);
void EnterDogState850(struct DogObject *dog);
void EnterDogState851(struct DogObject *dog);
void EnterDogState852(struct DogObject *dog);
void EnterDogState853(struct DogObject *dog);
void EnterDogState854(struct DogObject *dog);
void EnterDogState855(struct DogObject *dog);
void EnterDogState856(struct DogObject *dog);
void EnterDogState857(struct DogObject *dog);
void EnterDogState858(struct DogObject *dog);
void EnterDogState859(struct DogObject *dog);
void EnterDogState860(struct DogObject *dog);
void EnterDogState861(struct DogObject *dog);
void EnterDogState862(struct DogObject *dog);
void EnterDogState863(struct DogObject *dog);
void EnterDogState864(struct DogObject *dog);
void EnterDogState865(struct DogObject *dog);
void EnterDogState866(struct DogObject *dog);
void EnterDogState867(struct DogObject *dog);
void EnterDogState868(struct DogObject *dog);
void EnterDogState869(struct DogObject *dog);
void EnterDogState870(struct DogObject *dog);
void EnterDogState871(struct DogObject *dog);
void EnterDogState872(struct DogObject *dog);
void EnterDogState873(struct DogObject *dog);
void EnterDogState874(struct DogObject *dog);
void EnterDogState875(struct DogObject *dog);
void EnterDogState876(struct DogObject *dog);
void EnterDogState877(struct DogObject *dog);
void EnterDogState878(struct DogObject *dog);
void EnterDogState879(struct DogObject *dog);
void EnterDogState880(struct DogObject *dog);
void EnterDogState881(struct DogObject *dog);
void EnterDogState882(struct DogObject *dog);
void EnterDogState883(struct DogObject *dog);
void EnterDogState884(struct DogObject *dog);
void EnterDogState885(struct DogObject *dog);
void EnterDogState886(struct DogObject *dog);
void EnterDogState887(struct DogObject *dog);
void EnterDogState888(struct DogObject *dog);
void EnterDogState889(struct DogObject *dog);
void EnterDogState890(struct DogObject *dog);
void EnterDogState891(struct DogObject *dog);
void EnterDogState892(struct DogObject *dog);
void EnterDogState893(struct DogObject *dog);
void EnterDogState894(struct DogObject *dog);
void EnterDogState895(struct DogObject *dog);
void EnterDogState896(struct DogObject *dog);
void EnterDogState897(struct DogObject *dog);
void EnterDogState898(struct DogObject *dog);
void EnterDogState899(struct DogObject *dog);
void EnterDogState900(struct DogObject *dog);
void EnterDogState901(struct DogObject *dog);
void EnterDogState902(struct DogObject *dog);
void EnterDogState903(struct DogObject *dog);
void EnterDogState904(struct DogObject *dog);
void EnterDogState905(struct DogObject *dog);
void EnterDogState906(struct DogObject *dog);
void EnterDogState907(struct DogObject *dog);
void EnterDogState908(struct DogObject *dog);
void EnterDogState909(struct DogObject *dog);
void EnterDogState910(struct DogObject *dog);
void EnterDogState911(struct DogObject *dog);
void EnterDogState912(struct DogObject *dog);
void EnterDogState913(struct DogObject *dog);
void EnterDogState914(struct DogObject *dog);
void EnterDogState915(struct DogObject *dog);
void EnterDogState916(struct DogObject *dog);
void EnterDogState917(struct DogObject *dog);
void EnterDogState918(struct DogObject *dog);
void EnterDogState919(struct DogObject *dog);
void EnterDogState920(struct DogObject *dog);
void EnterDogState921(struct DogObject *dog);
void EnterDogState922(struct DogObject *dog);
void EnterDogState923(struct DogObject *dog);
void EnterDogState924(struct DogObject *dog);
void EnterDogState925(struct DogObject *dog);
void EnterDogState926(struct DogObject *dog);
void EnterDogState927(struct DogObject *dog);
void EnterDogState928(struct DogObject *dog);
void EnterDogState929(struct DogObject *dog);
void EnterDogState930(struct DogObject *dog);
void EnterDogState931(struct DogObject *dog);
void EnterDogState932(struct DogObject *dog);
void EnterDogState933(struct DogObject *dog);
void EnterDogState934(struct DogObject *dog);
void EnterDogState935(struct DogObject *dog);
void EnterDogState936(struct DogObject *dog);
void EnterDogState937(struct DogObject *dog);
void EnterDogState938(struct DogObject *dog);
void EnterDogState939(struct DogObject *dog);
void EnterDogState940(struct DogObject *dog);
void EnterDogState941(struct DogObject *dog);
void EnterDogState942(struct DogObject *dog);
void EnterDogState943(struct DogObject *dog);
void EnterDogState944(struct DogObject *dog);
void EnterDogState945(struct DogObject *dog);
void EnterDogState946(struct DogObject *dog);
void EnterDogState947(struct DogObject *dog);
void EnterDogState948(struct DogObject *dog);
void EnterDogState949(struct DogObject *dog);
void EnterDogState950(struct DogObject *dog);
void EnterDogState951(struct DogObject *dog);
void EnterDogState952(struct DogObject *dog);
void EnterDogState953(struct DogObject *dog);
void EnterDogState954(struct DogObject *dog);
void EnterDogState955(struct DogObject *dog);
void EnterDogState956(struct DogObject *dog);
void EnterDogState957(struct DogObject *dog);
void EnterDogState958(struct DogObject *dog);
void EnterDogState959(struct DogObject *dog);
void EnterDogState960(struct DogObject *dog);
void EnterDogState961(struct DogObject *dog);
void EnterDogState962(struct DogObject *dog);
void EnterDogState963(struct DogObject *dog);
void EnterDogState964(struct DogObject *dog);
void EnterDogState965(struct DogObject *dog);
void EnterDogState966(struct DogObject *dog);
void EnterDogState967(struct DogObject *dog);
void EnterDogState968(struct DogObject *dog);
void EnterDogState969(struct DogObject *dog);
void EnterDogState970(struct DogObject *dog);
void EnterDogState971(struct DogObject *dog);
void EnterDogState972(struct DogObject *dog);
void EnterDogState973(struct DogObject *dog);
void EnterDogState974(struct DogObject *dog);
void EnterDogState975(struct DogObject *dog);
void EnterDogState976(struct DogObject *dog);
void EnterDogState977(struct DogObject *dog);
void EnterDogState978(struct DogObject *dog);
void EnterDogState979(struct DogObject *dog);
void EnterDogState980(struct DogObject *dog);
void EnterDogState981(struct DogObject *dog);
void EnterDogState982(struct DogObject *dog);
void EnterDogState983(struct DogObject *dog);
void EnterDogState984(struct DogObject *dog);
void EnterDogState985(struct DogObject *dog);
void EnterDogState986(struct DogObject *dog);
void EnterDogState987(struct DogObject *dog);
void EnterDogState988(struct DogObject *dog);
void EnterDogState989(struct DogObject *dog);
void EnterDogState990(struct DogObject *dog);
void EnterDogState991(struct DogObject *dog);
void EnterDogState992(struct DogObject *dog);
void EnterDogState993(struct DogObject *dog);
void EnterDogState994(struct DogObject *dog);
void EnterDogState995(struct DogObject *dog);
void EnterDogState996(struct DogObject *dog);
void EnterDogState997(struct DogObject *dog);
void EnterDogState998(struct DogObject *dog);
void EnterDogState999(struct DogObject *dog);
void EnterDogState1000(struct DogObject *dog);
void EnterDogState1001(struct DogObject *dog);
void EnterDogState1002(struct DogObject *dog);
void EnterDogState1003(struct DogObject *dog);
void EnterDogState1004(struct DogObject *dog);
void EnterDogState1005(struct DogObject *dog);
void EnterDogState1006(struct DogObject *dog);
void EnterDogState1007(struct DogObject *dog);
void EnterDogState1008(struct DogObject *dog);
void EnterDogState1009(struct DogObject *dog);
void EnterDogState1010(struct DogObject *dog);
void EnterDogState1011(struct DogObject *dog);
void EnterDogState1012(struct DogObject *dog);
void EnterDogState1013(struct DogObject *dog);
void EnterDogState1014(struct DogObject *dog);
void EnterDogState1015(struct DogObject *dog);
void EnterDogState1016(struct DogObject *dog);
void EnterDogState1017(struct DogObject *dog);
void EnterDogState1018(struct DogObject *dog);
void EnterDogState1019(struct DogObject *dog);
void EnterDogState1020(struct DogObject *dog);
void EnterDogState1021(struct DogObject *dog);
void EnterDogState1022(struct DogObject *dog);
void EnterDogState1023(struct DogObject *dog);
void EnterDogState1024(struct DogObject *dog);
void EnterDogState1025(struct DogObject *dog);
void EnterDogState1026(struct DogObject *dog);
void EnterDogState1027(struct DogObject *dog);
void EnterDogState1028(struct DogObject *dog);
void EnterDogState1029(struct DogObject *dog);
void EnterDogState1030(struct DogObject *dog);
void EnterDogState1031(struct DogObject *dog);
void EnterDogState1032(struct DogObject *dog);
void EnterDogState1033(struct DogObject *dog);
void EnterDogState1043(struct DogObject *dog);
void EnterDogState1044(struct DogObject *dog);
void EnterDogState1045(struct DogObject *dog);
void EnterDogState1046(struct DogObject *dog);
void EnterDogState1047(struct DogObject *dog);
void EnterDogState1048(struct DogObject *dog);
void EnterDogState1049(struct DogObject *dog);
void EnterDogState1050(struct DogObject *dog);
void EnterDogState1051(struct DogObject *dog);
void EnterDogState1052(struct DogObject *dog);
void EnterDogState1053(struct DogObject *dog);
void EnterDogState1054(struct DogObject *dog);
void EnterDogState1055(struct DogObject *dog);
void EnterDogState1056(struct DogObject *dog);
void EnterDogState1057(struct DogObject *dog);
void EnterDogState1058(struct DogObject *dog);
void EnterDogState1059(struct DogObject *dog);
void EnterDogState1060(struct DogObject *dog);
void EnterDogState1061(struct DogObject *dog);
void EnterDogState1062(struct DogObject *dog);
void EnterDogState1063(struct DogObject *dog);
void EnterDogState1064(struct DogObject *dog);
void EnterDogState1065(struct DogObject *dog);
void EnterDogState1066(struct DogObject *dog);
void EnterDogState1067(struct DogObject *dog);
void EnterDogState1068(struct DogObject *dog);
void EnterDogState1069(struct DogObject *dog);
void EnterDogState1070(struct DogObject *dog);
void EnterDogState1071(struct DogObject *dog);
void EnterDogState1072(struct DogObject *dog);
void EnterDogState1073(struct DogObject *dog);
void EnterDogState1074(struct DogObject *dog);
void EnterDogState1075(struct DogObject *dog);
void EnterDogState1076(struct DogObject *dog);
void EnterDogState1077(struct DogObject *dog);
void EnterDogState1078(struct DogObject *dog);
void EnterDogState1079(struct DogObject *dog);
void EnterDogState1080(struct DogObject *dog);
void EnterDogState1081(struct DogObject *dog);
void EnterDogState1082(struct DogObject *dog);
void EnterDogState1083(struct DogObject *dog);
void EnterDogState1084(struct DogObject *dog);
void EnterDogState1085(struct DogObject *dog);
void EnterDogState1086(struct DogObject *dog);
void EnterDogState1088(struct DogObject *dog);
void EnterDogState1089(struct DogObject *dog);
void UpdateDogState1170(struct DogObject *dog);
void EnterDogState1091(struct DogObject *dog);
void EnterDogState1092(struct DogObject *dog);
void EnterDogState1093(struct DogObject *dog);
void EnterDogState1094(struct DogObject *dog);
void EnterDogState1095(struct DogObject *dog);
void EnterDogState1096(struct DogObject *dog);
void EnterDogState1097(struct DogObject *dog);
void EnterDogState1098(struct DogObject *dog);
void EnterDogState1099(struct DogObject *dog);
void EnterDogState1100(struct DogObject *dog);
void EnterDogState1101(struct DogObject *dog);
void EnterDogState1102(struct DogObject *dog);
void EnterDogState1103(struct DogObject *dog);
void EnterDogState1104(struct DogObject *dog);
void EnterDogState1105(struct DogObject *dog);
void EnterDogState1106(struct DogObject *dog);
void EnterDogState1107(struct DogObject *dog);
void EnterDogState1108(struct DogObject *dog);
void EnterDogState1109(struct DogObject *dog);
void EnterDogState1110(struct DogObject *dog);
void EnterDogState1111(struct DogObject *dog);
void EnterDogState1112(struct DogObject *dog);
void EnterDogState1113(struct DogObject *dog);
void EnterDogState1114(struct DogObject *dog);
void EnterDogState1115(struct DogObject *dog);
void EnterDogState1116(struct DogObject *dog);
void EnterDogState1117(struct DogObject *dog);
void EnterDogState1118(struct DogObject *dog);
void EnterDogState1119(struct DogObject *dog);
void EnterDogState1120(struct DogObject *dog);
void EnterDogState1121(struct DogObject *dog);
void EnterDogState1122(struct DogObject *dog);
void EnterDogState1123(struct DogObject *dog);
void EnterDogState1124(struct DogObject *dog);
void EnterDogState1125(struct DogObject *dog);
void EnterDogState1126(struct DogObject *dog);
void EnterDogState1127(struct DogObject *dog);
void EnterDogState1128(struct DogObject *dog);
void EnterDogState1129(struct DogObject *dog);
void EnterDogState1130(struct DogObject *dog);
void EnterDogState1153(struct DogObject *dog);
void EnterDogState1154(struct DogObject *dog);
void EnterDogState1155(struct DogObject *dog);
void EnterDogState1156(struct DogObject *dog);
void EnterDogState1157(struct DogObject *dog);
void EnterDogState1158(struct DogObject *dog);
void EnterDogState1159(struct DogObject *dog);
void EnterDogState1160(struct DogObject *dog);
void EnterDogState1161(struct DogObject *dog);
void EnterDogState1162(struct DogObject *dog);
void EnterDogState1163(struct DogObject *dog);
void EnterDogState1164(struct DogObject *dog);
void EnterDogState1165(struct DogObject *dog);
void EnterDogState1166(struct DogObject *dog);
void EnterDogState1167(struct DogObject *dog);
void EnterDogState1168(struct DogObject *dog);
void EnterDogState1169(struct DogObject *dog);
void EnterDogState1170(struct DogObject *dog);
void EnterDogState1171(struct DogObject *dog);
void EnterDogState1172(struct DogObject *dog);
void EnterDogState1173(struct DogObject *dog);
void EnterDogState1174(struct DogObject *dog);
void EnterDogState1175(struct DogObject *dog);
void EnterDogState1176(struct DogObject *dog);
void EnterDogState1177(struct DogObject *dog);
void EnterDogState1178(struct DogObject *dog);
void EnterDogState1179(struct DogObject *dog);
void EnterDogState1180(struct DogObject *dog);
void EnterDogState1181(struct DogObject *dog);
void EnterDogState1182(struct DogObject *dog);
void EnterDogState1183(struct DogObject *dog);
void EnterDogState1184(struct DogObject *dog);
void EnterDogState1185(struct DogObject *dog);
void EnterDogState1186(struct DogObject *dog);
void EnterDogState1187(struct DogObject *dog);
void EnterDogState1189(struct DogObject *dog);
void EnterDogState1190(struct DogObject *dog);
void EnterDogState1191(struct DogObject *dog);
void EnterDogState1192(struct DogObject *dog);
void EnterDogState1193(struct DogObject *dog);
void EnterDogState1194(struct DogObject *dog);
void EnterDogState1195(struct DogObject *dog);
void EnterDogState1196(struct DogObject *dog);
void EnterDogState1197(struct DogObject *dog);
void EnterDogState1198(struct DogObject *dog);
void EnterDogState1199(struct DogObject *dog);
void EnterDogState1200(struct DogObject *dog);
void EnterDogState1201(struct DogObject *dog);
void EnterDogState1202(struct DogObject *dog);
void EnterDogState1203(struct DogObject *dog);
void EnterDogState1204(struct DogObject *dog);
void EnterDogState1205(struct DogObject *dog);
void EnterDogState1206(struct DogObject *dog);
void EnterDogState1207(struct DogObject *dog);
void EnterDogState1208(struct DogObject *dog);
void EnterDogState1209(struct DogObject *dog);
void EnterDogState1210(struct DogObject *dog);
void EnterDogState1211(struct DogObject *dog);
void EnterDogState1212(struct DogObject *dog);
void EnterDogState1213(struct DogObject *dog);
void EnterDogState1214(struct DogObject *dog);
void EnterDogState1215(struct DogObject *dog);
void EnterDogState1216(struct DogObject *dog);
void EnterDogState1217(struct DogObject *dog);
void EnterDogState1218(struct DogObject *dog);
void EnterDogState1219(struct DogObject *dog);
void EnterDogState1220(struct DogObject *dog);
void EnterDogState1221(struct DogObject *dog);
void EnterDogState1222(struct DogObject *dog);
void EnterDogState1223(struct DogObject *dog);
void EnterDogState1224(struct DogObject *dog);
void EnterDogState1225(struct DogObject *dog);
void EnterDogState1226(struct DogObject *dog);
void EnterDogState1227(struct DogObject *dog);
void EnterDogState1228(struct DogObject *dog);
void EnterDogState1229(struct DogObject *dog);
void EnterDogState1230(struct DogObject *dog);
void EnterDogState1231(struct DogObject *dog);
void EnterDogState1232(struct DogObject *dog);
void EnterDogState1233(struct DogObject *dog);
void EnterDogState1234(struct DogObject *dog);
void UpdateSpongeItemState2(struct ItemObject *item);
void func_ov006_02163d08(struct DogObject *a0);
void func_ov006_02163cd4(struct DogObject *a0);
void func_ov006_02163ca0(struct DogObject *a0);
void func_ov006_02163c34(struct DogObject *a0);
void func_ov006_02163c0c(struct DogObject *a0);
void func_ov006_02163be4(struct DogObject *a0);
void func_ov006_02163bbc(struct DogObject *a0);
void func_ov006_02163b60(struct DogObject *a0);
void func_ov006_02163b2c(struct DogObject *a0);
void func_ov006_02163ac4(struct DogObject *a0);
void func_ov006_02163a90(struct DogObject *a0);
void func_ov006_02163a5c(struct DogObject *a0);
void func_ov006_02163a28(struct DogObject *a0);
void UpdateSpongeItemState(struct ItemObject *item);
void func_ov006_021638d8(struct DogObject *a0);
void func_ov006_02163830(struct DogObject *a0);
void func_ov006_021637fc(struct DogObject *a0);
void func_ov006_021637c8(struct DogObject *a0);
void func_ov006_0216377c(struct DogObject *a0);
void func_ov006_02163748(struct DogObject *a0);
void func_ov006_02163714(struct DogObject *a0);
void func_ov006_021636b8(struct DogObject *a0);
void func_ov006_02163678(struct DogObject *a0);
void func_ov006_02163634(struct DogObject *a0);
void func_ov006_02163600(struct DogObject *a0);

void UpdateDogVoiceReaction(struct DogObject *dog);

void RequestDogHeardReaction(struct DogObject *dog);

void RequestDogTrick(struct DogObject *dog, s16 trickIndex, s32 skipTraining);

#include "code_020742bc.h"

struct DogTan;
struct DogShadow;
struct Unk0203e5f0;
struct NNSSndSeqPlayer;
struct Unk020a72f0B;
struct NsbcaAnim;
struct AnmResourceHeader;
struct WornAccessory;
struct WornAccessorySet;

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

extern char *gDogTanNsbcaNames[];

void ResetDogStat6(struct DogObject *dog);
void SetDogCommandedTrick(struct DogObject *dog, s32 trickIndex);
void CountDogSettleEvent(struct DogObject *dog, s32 stage);
void ClaimDogTan(struct DogTan *tan, s32 dogIndex);
void UpdateDogTan(struct DogTan *tan);
void UpdateDogShadow(struct DogShadow *shadow);
void SetDogNextAnim(struct DogObject *dog, s32 slot, s32 animId);
void SetDogState(struct DogObject *dog, s32 state);
void ReleaseDog(struct DogObject *dog);
void SaveDogReactionLevels(struct DogObject *dog);

void ApplyFieldExitStats(struct DogObject *dog);
void ApplyCompeExitStats(struct DogObject *dog);

struct Unk020aaa80B;
struct Model;

struct Unk020aaa80B {
    /* 00 */ s32 pad_00[2];
    /* 08 */ NNSG3dResMdl *mUnk_08;
    /* 0c */ s32 pad_0c[20];
    /* 5c */ s32 mUnk_5c;
};

struct DogLookBlendParams {
    /* 0 */ s32 mLookBlendGoal;
    /* 4 */ s32 mLookBlendPerFrame;
    /* 8 */ s32 mTwistBlendGoal;
    /* c */ s32 mTwistBlendPerFrame;
};

s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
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

void InitOrReleaseDog(struct DogLoader *loader, s32 isRelease);

void ResetDogBringDelay(struct DogObject *dog);
void PlaceDogAfterSleep(struct DogObject *dog);
void InitDogMeetStats(struct DogObject *dog);
s32 SetDogReactionsFromSetup(struct DogObject *dog);
void ResetDogStats(struct DogObject *dog);

void ApplyElapsedTimeToDog(struct DogObject *a0, s64 a1);

struct DogCondition2Limits;
struct DogKindSleepMinutes;

struct DogCondition2Limits {
    /* 0 */ s16 mKindLimits[5];
};

struct DogKindSleepMinutes {
    /* 0 */ s16 mKindMinutes[5];
};

extern struct DogKindSleepMinutes gDogSleepMinutes;
extern u16 gDogStat0Limits[];
extern u16 gDogStat1Limits[];
extern u16 gDogStat5Limits[];

BOOL IsDogSleepTime(struct DogObject *dog);
s32 GetDogTopDriftStatIndex(struct DogSaveData *saveData);
void RefreshDogConditionKind(struct DogObject *dog);
s32 GetDogStat5HighLimit(struct DogObject *dog);

#include "code_02085d14.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02059e54.h"
#include "code_02059184.h"
#include "code_020584d0.h"
#include "code_02058408.h"

struct DogAnmSlot;
struct DogLoader;
struct DogAnmBuffer;
struct ObjectNode;
struct FileManager;
struct NNSG2dCharacterData;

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

s32 MTX_RotX43_(void *a0, s32 a1, s32 a2);
s32 MTX_RotZ43_(void *a0, s32 a1, s32 a2);

struct DogTan *CreateDogTanObject(NNSFndHeapHandle heap);
struct DogManager **ReleaseDogManager(void);
void WriteBackDog(s32 dogIndex);
void CreateDogShadowsAndTan(NNSFndHeapHandle heap, struct GroupNode *node);
void CreateFieldControlAndWanderPoint(NNSFndHeapHandle heap, struct GroupNode *node);
void RemoveDogFromQueue(s32 dogIndex);
s32 AddDogToQueue(s32 dogIndex);
s32 GetDogQueuePos(s32 dogIndex);
void UploadAllDogTextures(void);
void UpdateDogManager(void);
BOOL IsBringingDogAway(void);
void FinishDogBringing(void);
void ClearBringingDog(s32 dogIndex);
void EndBroughtItemWait(void);
void SetLoadedDogReadyIfNone(s32 dogIndex);
void SetBringingDogReadyIfNone(s32 dogIndex);
BOOL StartBroughtItemTimer(s32 dogIndex);

BOOL TryStartDogBringing(s32 dogIndex);
BOOL IsBringingDogWaiting(void);
BOOL IsBroughtItemReady(void);
s32 GetBringingDogIndex(void);
void UpdateDogFirstActionTimer(void);
void SetupDogsAfterSleep(void);
void SetupDogsForSleep(void);

void UpdateItemPlayState(void);
void LoadDogModels(struct DogObject *node);
void AllocDogVram(void);
void AddDogModelRes(void *heap);
struct DogManager *CreateDogManager(NNSFndHeapHandle heap);

struct BreedStatRange;
struct TopStatRange;
struct Unk021350a4;
struct Unk021350ba;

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

extern s16 gDogStartStats[];

void ResetDogManager(void);
void *GetDogManager(void);
void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime);
s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat);
s32 PickDogTrait(s32 *seed, s32 breed, s32 trait);
void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed);
void SetDogMeetResultOnce(s32 result);
s32 CloseDogMeetResult(void);
BOOL IsDogMeetResultOpen(void);
s32 GetDogPairActionMask(void);
void SetDogPairActionMask(s32 mask);
s32 GetOwnDogBodySize(void);
s32 GetItemPlayState(void);
void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData);
struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex);
s32 GetBreedTailAngle(s32 breed, s32 row, s32 col);
void GetFlatViewDirection(void *out);
struct WanderPoint *GetDogWanderPoint(void);
void SetAllDogOnceFlags(s32 unused);
BOOL IsDogTrickTeachable(void);

s32 GetTrickDogIndex(void);
void CancelFocusDogReservation(s32 dogIndex);
void ReleaseFocusDog(s32 dogIndex);
void ReserveFocusDogIfNone(s32 dogIndex);
void SetFocusDogIfNone(s32 dogIndex);
s32 GetReservedFocusDogIndex(void);
s32 GetFocusDogIndex(void);
struct FieldControl *GetFieldControl();
void ClearDogPointer(s32 dogIndex);
void *GetDogLoader(s32 dogIndex);
BOOL IsGuestDog(s32 dogIndex);
void UpdateDogState776(struct DogObject *dog);
void UpdateDogState775(struct DogObject *dog);
void UpdateDogState774(struct DogObject *dog);
void UpdateDogState773(struct DogObject *dog);
void UpdateDogState772(struct DogObject *dog);
void UpdateDogState771(struct DogObject *dog);
void UpdateDogState770(struct DogObject *dog);
void UpdateDogState769(struct DogObject *dog);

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
