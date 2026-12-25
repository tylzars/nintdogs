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

struct Unk02023674B;
struct Unk02138ed4;

struct Unk020208f4M {
    /* 0 */ u8 mUnk_00[3];
};

void UpdateDogVoiceAndEffects(void);

struct DogObject;
struct Motion;
struct Unk02081174;
struct DogManager;

extern char gTanTasteBNsbcaName[];
extern char data_02139bf8[];
extern char data_02139c9c[];
extern char gTanBreathANsbcaName[];
extern char data_02139c84[];

BOOL StartDogTrickLesson(struct DogObject *dog);
void EnableTrickVoice(void);
void DisableTrickVoice(void);
s32 GetDogEffectSlot(s32 dogIndex);
BOOL IsDogTouchEffectActive(s32 dogIndex);
void StartDogTouchEffect(s32 dogIndex, s32 slot);
void StartDogPetEffect(void *object, s32 dogIndex, s32 kind, s32 slot, s32 withEmitters);

struct Unk02139c20 {
    /* 00 */ s16 mUnk_00[9];
};

extern Vec3 data_02139ae4;
extern Vec3 data_02139af0;
extern struct Unk02139c20 gDogEmitterResIds;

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

struct Unk020d0668;

void AddDogTrickRecord(struct DogObject *dog);
void RefreshTrickVoiceMasks(struct DogObject *dog);
s32 FindNewTrickSlot(struct DogObject *dog);
s32 FindDogTrickSlot(struct DogObject *dog, s32 trickId, s32 variant);
void ClearDogTrickCandidate(struct DogObject *dog);
void func_020235a4(struct DogObject *dog, s32 trickId, s32 variant);
void func_020235f4(struct DogObject *dog, s32 trickId, s32 variant);
void func_02023644(struct DogObject *dog, s32 trickId, s32 variant);
void SetDogTrickCandidate(struct DogObject *dog, u32 trickId, s32 variant, s32 unusedArg);
s32 GetDogLessonSlot(struct DogObject *dog);
s32 GetDogTrickState(struct DogObject *dog, s32 slot);
void FailTrickLesson(struct DogObject *dog);

struct Unk0204474c;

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
void func_020253c8(struct DogObject *dog);
void func_02025424(struct DogObject *dog);
void func_02025480(struct DogObject *dog);
void func_020254dc(struct DogObject *dog);
void func_02025538(struct DogObject *dog);
void func_02025594(struct DogObject *dog);
void func_020255f0(struct DogObject *dog);
void func_02025640(struct DogObject *dog);
void func_02025690(struct DogObject *dog);
void func_020256ec(struct DogObject *dog);
void func_02025748(struct DogObject *dog);
void func_020257a4(struct DogObject *dog);
void func_020257f4(struct DogObject *dog);
void func_02025850(struct DogObject *dog);
void func_020258ac(struct DogObject *dog);
void func_02025908(struct DogObject *dog);
void func_02025964(struct DogObject *dog);
void func_020259c0(struct DogObject *dog);
void func_02025a18(struct DogObject *dog);
void func_02025a74(struct DogObject *dog);
void func_02025ad0(struct DogObject *dog);
void func_02025b20(struct DogObject *dog);
void func_02025ba0(struct DogObject *dog);
void func_02025bfc(struct DogObject *dog);
void func_02025c4c(struct DogObject *dog);
void func_02025ca8(struct DogObject *dog);
void func_02025d04(struct DogObject *dog);
void func_02025d60(struct DogObject *dog);
void func_02025d80(struct DogObject *dog);
void func_02025da0(struct DogObject *dog);
void func_02025dc4(struct DogObject *dog);
void func_02025de4(struct DogObject *dog);
void StopDogMotion2(struct DogObject *dog);
void func_02025e24(struct DogObject *dog);
void func_02025e44(struct DogObject *dog);
void SetDogLongLeapMotion(struct DogObject *dog);
void SetDogMidLeapMotion(struct DogObject *dog);
void SetDogShortLeapMotion(struct DogObject *dog);
void func_02025ec4(struct DogObject *dog);

void SetDogHopCMotion(struct DogObject *dog);
void SetDogSlowDashMotion(struct DogObject *dog);
void SetDogSlowRunUpMotion(struct DogObject *dog);
void SetDogDashMotion(struct DogObject *dog);
void SetDogRunUpMotion(struct DogObject *dog);
void func_0202644c(struct DogObject *dog);
void func_02026468(struct DogObject *dog);
void func_02026484(struct DogObject *dog);
void func_020264a0(struct DogObject *dog);
void func_020264c4(struct DogObject *dog);
void func_020264e4(struct DogObject *dog);
void SetDogBackWalkMotion(struct DogObject *dog);
void SetDogBackRunMotion(struct DogObject *dog);
void func_020265c8(struct DogObject *dog);
void func_02026628(struct DogObject *dog);
void func_02026688(struct DogObject *dog);
void SetDogWalkMotion(struct DogObject *dog);
void SetDogTrotMotion(struct DogObject *dog);
void func_020267a8(struct DogObject *dog);
void func_020267cc(struct DogObject *dog);
void func_020267f0(struct DogObject *dog);
void SetDogSlowRunBMotion(struct DogObject *dog);
void SetDogRunCMotion(struct DogObject *dog);
void SetDogRunBMotion(struct DogObject *dog);
void SetDogRunDMotion(struct DogObject *dog);
void SetDogSpeedClassMotion(struct DogObject *dog);
void SetDogRunAMotion(struct DogObject *dog);
void func_02026af8(struct DogObject *dog);
void func_02026b58(struct DogObject *dog);
void func_02026b78(struct DogObject *dog);
void func_02026b9c(struct DogObject *dog);
void StopDogMotionSlow(struct DogObject *dog);
void func_02026bdc(struct DogObject *dog);

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct NsbcaAnim;
struct Unk020c93d4;
struct DogSoundEmitter;
struct ItemObject;
struct Unk021390a8;
struct Unk02139e4c;

struct Unk021390a8 {
    /* 0 */ s32 mUnk_00[15];
};

struct Unk02139e4c {
    /* 0 */ u16 mUnk_00[6];
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e[39];
};

void MI_Copy48B(const void *a0, void *a1);
void MTX_Identity43_(MtxFx43 *a0);
extern struct Unk02139e4c gDogEventPriorities;
extern u16 data_ov003_02198808[];

void StopDogMotionQuick(struct DogObject *dog);
void StopDogMotion(struct DogObject *dog);
BOOL IsDogItemTimeUp(struct DogObject *dog, struct ItemObject *item);
BOOL IsDogStateTimeUp(struct DogObject *dog);
s32 func_02026da8(struct DogObject *dog);
BOOL func_02026db0(struct DogObject *dog, s32 value);
BOOL func_02026de0(struct DogObject *dog);
s32 GetDogTouchedSpot(void *object);
void func_02026fb8(struct DogObject *dog);
s32 func_02026fc8(void);
BOOL func_02026fd0(struct DogObject *dog);
BOOL DoesDogTargetOrHoldItem(struct DogObject *dog);
BOOL func_02027050(struct DogObject *dog);
void RequestDogEvent(struct DogObject *dog, s32 event);
void GetDogJointRotation(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointWorldMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
s32 GetDogBrushType(struct DogObject *dog);
s32 func_02027418(struct DogObject *dog);
s32 func_02027438(struct DogObject *dog);
s32 func_02027458(struct DogObject *dog);
s32 func_02027478(struct DogObject *dog);
void SetDogEventPos2(struct DogObject *dog, Vec3 *pos);
s32 func_02027494(struct DogObject *dog);
void SetDogPartnerIndex(struct DogObject *dog, s32 dogIndex);
void SetDogEventPos(struct DogObject *dog, Vec3 *pos);
void SetDogEventVelocity(struct DogObject *dog, Vec3 *velocity);
s32 GetDogEventValue(struct DogObject *dog);
void SetDogEventItemKind(struct DogObject *dog, s32 itemKind);
void SetDogEventValue2(struct DogObject *dog, s32 value);
void SetDogEventValue(struct DogObject *dog, s32 value);
s32 func_020274f0(struct DogObject *dog);
s32 GetDogCollisionRadius(struct DogObject *dog);
struct DogSoundEmitter *GetDogSoundEmitter(struct DogObject *dog);
void GetDogVelocity(struct DogObject *dog, Vec3 *outVelocity);
s32 func_02027554(struct DogObject *dog);
void GetDogModelMtx(struct DogObject *dog, MtxFx43 *outMtx);
void func_02027590(struct DogObject *dog, Vec3 *outPos);
void func_020275a4(struct DogObject *dog, Vec3 *outPos);
void func_020275b8(struct DogObject *dog, Vec3 *outPos);
void func_020275cc(struct DogObject *dog, Vec3 *outPos);
void func_020275e0(struct DogObject *dog, Vec3 *outPos);
void func_020275f4(struct DogObject *dog, Vec3 *outPos);
void func_02027608(struct DogObject *dog, Vec3 *outPos);
void GetDogNeckPos(struct DogObject *dog, Vec3 *outPos);
void func_02027630(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadPos(struct DogObject *dog, Vec3 *outPos);
void GetDogPos(struct DogObject *dog, Vec3 *outPos);
void GetDogSideAxis(struct DogObject *dog, Vec3 *motion);
void GetDogFrontAxis(struct DogObject *dog, Vec3 *motion);
void func_02027694(struct DogObject *dog);
void func_020276a4(struct DogObject *dog, s32 isSet);
s32 GetDogIndex(struct DogObject *dog);
s32 PickDogPairReaction(void *dog, void *other);
s32 PickDogReactionAndAdjust(struct DogObject *dog, struct DogObject *other);

struct Unk02139044;
struct Unk0213942c;

struct Unk02139044 {
    /* 0 */ s32 mUnk_00[5];
};

struct Unk0213942c {
    /* 0 */ s32 mUnk_00[19];
};

extern u8 data_02139e0c[7][9];

s32 PickDogReaction(struct DogObject *dog, struct DogObject *other);
void SetDogReactionLevel(struct DogObject *dog, s32 index, s32 level);
void func_02027b28(struct DogObject *dog, s32 delta);
void AddDogAndTrainerPoints(struct DogObject *dog, s32 points);
s32 GetDogPoints(struct DogObject *dog);
BOOL DoesDogPassChance(void *object, s32 row);
void func_02027cbc(struct DogObject *dog, s32 kind);
s32 func_02027dcc(struct DogObject *dog);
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
void func_0202812c(struct DogObject *dog);
struct DogSaveData *GetDogSaveData(struct DogObject *dog);
void SetDogSavePending(struct DogObject *dog);
void func_02028184();
void func_02028188();
void PullDogByLead(struct DogObject *dog);

extern s16 data_0213a25c[][15];
extern s16 data_0213a60c[][15];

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

struct Unk02154330;

struct Unk02154330 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk02154330 data_02154330;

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

extern s16 data_0213a100[][9];
extern s16 data_0213a36c[][9];

BOOL SetDogActionState(struct DogObject *dogArg, s32 subPose, struct ItemObject *item, s32 apply);
void AdvanceDogAction13(struct DogObject *dog);
BOOL func_0202d6c0(struct DogObject *dog);
void RequestDogActionCamera(struct DogObject *dog, s32 pose);
void RequestDogPoseCamera(struct DogObject *dog, s32 pose);
BOOL SetDogActionTransition(void *dogArg, s32 isNinePose, s32 curPose, u32 commandIndex, u8 variant, s32 apply);

extern s32 data_02139dd0[15];

s32 GetDogAnimPose(struct DogObject *dog);
s32 GetDogAnimSubPose(struct DogObject *dog);
BOOL SetDogSwipeState(void *dogArg, s32 pose);
BOOL ShouldDogFollowSwipe(struct DogObject *dog);
BOOL func_0202df7c(void *dogArg);
BOOL func_0202dfb0(struct DogObject *dog);
BOOL func_0202dfe4(struct DogObject *dog);
s32 GetSwipeSector(s32 pose, u32 angle);

BOOL PickDogSwipeState(struct DogObject *dog, s32 pose, u32 angle);

extern u16 data_02139a9c[];

BOOL SetDogRubState(struct DogObject *dog, s32 pose, u32 rubFrames);
BOOL PickDogCondition45RubState(struct DogObject *dog, s32 pose);
BOOL PickDogRubState(struct DogObject *dog, s32 pose);

struct Unk02135154;
struct Unk02135154B;

struct Unk02135154B {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk02135154 {
    /* 0 */ struct Unk02135154B mUnk_00[9];
};

extern u16 data_02139acc[];
extern u16 data_02139bbc[];
extern u16 data_02139be4[];
extern s32 data_02139ffc[];

void TurnDogWideLeftOfCamera(void *dogArg);
void TurnDogWideRightOfCamera(void *dogArg);
void TurnDogLeftOfCamera(void *dogArg);
void TurnDogRightOfCamera(void *dogArg);
s32 TurnDogToCamera(void *dogArg);
BOOL func_0202f6e8(struct DogObject *dog);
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
s32 func_02033e94(struct DogObject *dog);
s32 GetDogKeepsSharedGripBit(struct DogObject *dog);
s32 func_02033eac(struct DogObject *dog);
s32 func_02033eb8(struct DogObject *dog);
s32 GetDogKeepsGripBit(struct DogObject *dog);
s32 GetDogAbsentBit(struct DogObject *dog);
s32 GetDogCameraSkipBit(struct DogObject *dog);
BOOL IsDogInCatchState1001(struct DogObject *dog);
BOOL IsDogInHighCatch(struct DogObject *dog);
BOOL RollDogHighCatch(struct DogObject *dog);
BOOL RollDogCatch(struct DogObject *dog);

BOOL IsItemFarFromCamera(void *dogArg, struct ItemObject *item, s32 shortRange);

BOOL IsDogInCatchWindow(struct DogObject *dog);

struct Unk02139b78;

struct Unk02139b78 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

extern struct Unk02139b78 data_02139b78[];

BOOL IsDogSkippingItemContact(struct DogObject *dog);
BOOL IsDogJustLanded(struct DogObject *dog);
BOOL IsDogJumpState(struct DogObject *dog);
BOOL IsDogRunOrJumpState(struct DogObject *dog);
s32 GetDogSwingIndex(struct DogObject *dog);
BOOL IsDogSwingFlingFrame(struct DogObject *dog);
BOOL IsDogUpState(struct DogObject *dog);
BOOL IsDogIkakuState(struct DogObject *dog);
s32 GetDogBreedEarAnimId(void *dogObject);
BOOL func_02034e8c(struct DogObject *dog);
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

struct Unkov006_0215e870;

struct Unkov006_0215e870 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ Vec3 mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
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
struct Unkov006_0215e870 *GetDogTargetSpot(struct DogObject *dog);
struct Unkov006_0215e870 *GetDogTargetGroup9Entry(struct DogObject *dog);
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

extern void (*data_02139cb4[])(struct DogObject *);
extern s32 data_02139cfc[];
extern s32 data_02139d18[];
extern s32 data_02139d34[];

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
void func_02039948(struct DogObject *dog);

BOOL IsSelectedOrFocusDog(struct DogObject *dog);

void UpdateDogStatsPerMinute(struct DogObject *dog);

void UpdateDogStatsPerSecond(struct DogObject *dog);

#include "code_020142a4.h"

struct Unk02139bd0 {
    /* 00 */ s16 mUnk_00[9];
};

struct Unk02135274 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

BOOL IsDogStat3Or4Full(struct DogObject *dog);
void UpdateDogStats(struct DogObject *dog);
void SetDogLookAtCamera(struct DogObject *dog);
void SetDogLookAtTarget(struct DogObject *dog);
void SetDogLookTargetAhead(struct DogObject *dog);
void SetDogCurrentSpeeds(struct DogObject *dog);
void EnterChangedDogState(struct DogObject *dog);
struct Unk02023674B *LookupActionTrick(u32 trickId, s32 variant);
s32 GetDogActionTrickId(struct DogObject *dog);

void func_ov003_021620c8(struct DogObject *a0);
void func_ov003_02162008(struct DogObject *a0);
void func_ov003_02161f48(struct DogObject *a0);
void func_ov003_02161e88(struct DogObject *a0);
void func_ov003_02161dc8(struct DogObject *a0);
void func_ov003_02161d08(struct DogObject *a0);
void func_ov003_02161c48(struct DogObject *a0);
void func_ov003_02161b88(struct DogObject *a0);
void func_ov003_02161ac8(struct DogObject *a0);
void func_ov003_02161a08(struct DogObject *a0);
void func_ov003_02161948(struct DogObject *a0);
void func_ov003_02161888(struct DogObject *a0);
void func_ov003_021617c8(struct DogObject *a0);
void func_ov003_02161708(struct DogObject *a0);
void func_ov003_0216164c(struct DogObject *a0);
void func_ov003_02161594(struct DogObject *a0);
void func_ov003_02161408(struct DogObject *a0);
void func_ov003_02161280(struct DogObject *a0);
void func_ov003_021610f4(struct DogObject *a0);
void func_ov003_02160f68(struct DogObject *a0);
void func_ov003_02160ddc(struct DogObject *a0);
void func_ov003_02160c50(struct DogObject *a0);
void func_ov003_02160ac4(struct DogObject *a0);
void func_ov003_0216093c(struct DogObject *a0);
void func_ov003_021607b4(struct DogObject *a0);
void func_ov003_02160628(struct DogObject *a0);
void func_ov003_0216049c(struct DogObject *a0);
void func_ov003_02160310(struct DogObject *a0);
void func_ov003_02160184(struct DogObject *a0);
void func_ov003_02160000(struct DogObject *a0);
void func_ov003_0215fe78(struct DogObject *a0);
void func_ov003_0215fc70(struct DogObject *a0);
void func_ov003_0215fa6c(struct DogObject *a0);
void func_ov003_0215f860(struct DogObject *a0);
void func_ov003_0215f654(struct DogObject *a0);
void func_ov003_0215f448(struct DogObject *a0);
void func_ov003_0215f23c(struct DogObject *a0);
void func_ov003_0215f030(struct DogObject *a0);
void func_ov003_0215ee28(struct DogObject *a0);
void func_ov003_0215ec24(struct DogObject *a0);
void func_ov003_0215ea18(struct DogObject *a0);
void func_ov003_0215e80c(struct DogObject *a0);
void func_ov003_0215e600(struct DogObject *a0);
void func_ov003_0215e3f4(struct DogObject *a0);
void func_ov003_0215e1ec(struct DogObject *a0);
void func_ov003_0215dfe8(struct DogObject *a0);
void func_ov003_0215ded8(struct DogObject *a0);
void func_ov003_0215ddcc(struct DogObject *a0);
void func_ov003_0215dcb8(struct DogObject *a0);
void func_ov003_0215dba4(struct DogObject *a0);
void func_ov003_0215da90(struct DogObject *a0);
void func_ov003_0215d97c(struct DogObject *a0);
void func_ov003_0215d868(struct DogObject *a0);
void func_ov003_0215d758(struct DogObject *a0);
void func_ov003_0215d64c(struct DogObject *a0);
void func_ov003_0215d538(struct DogObject *a0);
void func_ov003_0215d424(struct DogObject *a0);
void func_ov003_0215d310(struct DogObject *a0);
void func_ov003_0215d1fc(struct DogObject *a0);
void func_ov003_0215d0ec(struct DogObject *a0);
void func_ov003_0215cfe0(struct DogObject *a0);
void func_ov003_0216ae38(struct DogObject *a0);
void func_ov003_0216ade8(struct DogObject *a0);
void func_ov003_0216ada4(struct DogObject *a0);
void func_ov003_0216ad70(struct DogObject *a0);
void func_ov003_0216ad28(struct DogObject *a0);
void func_ov003_0216acd8(struct DogObject *a0);
void func_ov003_0216ac88(struct DogObject *a0);
void func_ov003_0216ac20(struct DogObject *a0);
void func_ov003_0216abc8(struct DogObject *a0);
void func_ov003_0216ab70(struct DogObject *a0);
void func_ov003_0216ab18(struct DogObject *a0);
void func_ov003_0216aa88(struct DogObject *a0);
void func_ov003_0216a9fc(struct DogObject *a0);
void func_ov003_0216a9a0(struct DogObject *a0);
void func_ov003_0216a934(struct DogObject *a0);
void func_ov003_0216a8e8(struct DogObject *a0);
void func_ov003_0216a86c(struct DogObject *a0);
void func_ov003_0216a800(struct DogObject *a0);
void func_ov003_0216a794(struct DogObject *a0);
void func_ov003_0216a728(struct DogObject *a0);
void func_ov003_0216a6c0(struct DogObject *a0);
void func_ov003_0216a65c(struct DogObject *a0);
void func_ov003_0216a600(struct DogObject *a0);
void func_ov003_0216a594(struct DogObject *a0);
void func_ov003_0216a548(struct DogObject *a0);
void func_ov003_0216a4cc(struct DogObject *a0);
void func_ov003_0216a460(struct DogObject *a0);
void func_ov003_0216a3fc(struct DogObject *a0);
void func_ov003_0216a398(struct DogObject *a0);
void func_ov003_0216a32c(struct DogObject *a0);
void func_ov003_0216a2c4(struct DogObject *a0);
void func_ov003_0216a268(struct DogObject *a0);
void func_ov003_0216a1fc(struct DogObject *a0);
void func_ov003_0216a1b0(struct DogObject *a0);
void func_ov003_0216a134(struct DogObject *a0);
void func_ov003_0216a0c8(struct DogObject *a0);
void func_ov003_0216a06c(struct DogObject *a0);
void func_ov003_0216a010(struct DogObject *a0);
void func_ov003_02169fb0(struct DogObject *a0);
void func_ov003_02169f54(struct DogObject *a0);
void func_ov003_02169f0c(struct DogObject *a0);
void func_ov003_02169ecc(struct DogObject *a0);
void func_ov003_02169e8c(struct DogObject *a0);
void func_ov003_02169e44(struct DogObject *a0);
void func_ov003_02169dfc(struct DogObject *a0);
void func_ov003_02169db4(struct DogObject *a0);
void func_ov003_02169d6c(struct DogObject *a0);
void func_ov003_02169d20(struct DogObject *a0);
void func_ov003_02169cd8(struct DogObject *a0);
void func_ov003_0215cf28(struct DogObject *a0);
void func_ov003_0215ce70(struct DogObject *a0);
void func_ov003_0215cdb8(struct DogObject *a0);
void func_ov003_0215cd00(struct DogObject *a0);
void func_ov003_0215cc48(struct DogObject *a0);
void func_ov003_0215cb90(struct DogObject *a0);
void func_ov003_0215cad8(struct DogObject *a0);
void func_ov003_0215ca24(struct DogObject *a0);
void func_ov003_0215c974(struct DogObject *a0);
void func_ov003_0215c7f0(struct DogObject *a0);
void func_ov003_0215c66c(struct DogObject *a0);
void func_ov003_0215c4e8(struct DogObject *a0);
void func_ov003_0215c368(struct DogObject *a0);
void func_ov003_0215c1e4(struct DogObject *a0);
void func_ov003_0215c064(struct DogObject *a0);
void func_ov003_0215bee4(struct DogObject *a0);
void func_ov003_0215bd68(struct DogObject *a0);
void func_ov003_0215bbe8(struct DogObject *a0);
void func_ov003_0215b9e8(struct DogObject *a0);
void func_ov003_0215b7e4(struct DogObject *a0);
void func_ov003_0215b5e0(struct DogObject *a0);
void func_ov003_0215b3e4(struct DogObject *a0);
void func_ov003_0215b1e0(struct DogObject *a0);
void func_ov003_0215afe0(struct DogObject *a0);
void func_ov003_0215ade4(struct DogObject *a0);
void func_ov003_0215abe4(struct DogObject *a0);
void func_ov003_0215a9e8(struct DogObject *a0);
void func_ov003_0215a8e0(struct DogObject *a0);
void func_ov003_0215a7d4(struct DogObject *a0);
void func_ov003_0215a6c8(struct DogObject *a0);
void func_ov003_0215a5c4(struct DogObject *a0);
void func_ov003_0215a4b8(struct DogObject *a0);
void func_ov003_0215a3b0(struct DogObject *a0);
void func_ov003_0215a2ac(struct DogObject *a0);
void func_ov003_0215a1a4(struct DogObject *a0);
s32 RunShopScreen(s32 shopKind);
void func_ov003_02169c88(struct DogObject *a0);
void func_ov003_02169c38(struct DogObject *a0);
void func_ov003_02169bec(struct DogObject *a0);
void func_ov003_02169b9c(struct DogObject *a0);
void func_ov003_02169b4c(struct DogObject *a0);
void func_ov003_02169afc(struct DogObject *a0);
void func_ov003_02169aac(struct DogObject *a0);
void func_ov003_02169a60(struct DogObject *a0);
void func_ov003_02169a18(struct DogObject *a0);
void func_ov003_021699b8(struct DogObject *a0);
void func_ov003_02169968(struct DogObject *a0);
void func_ov003_0216991c(struct DogObject *a0);
void func_ov003_021698bc(struct DogObject *a0);
void func_ov003_0216985c(struct DogObject *a0);
void func_ov003_021697fc(struct DogObject *a0);
void func_ov003_0216979c(struct DogObject *a0);
void func_ov003_02169740(struct DogObject *a0);
void func_ov003_021696e8(struct DogObject *a0);
void func_ov003_0216968c(struct DogObject *a0);
void func_ov003_02169630(struct DogObject *a0);
void func_ov003_021695e4(struct DogObject *a0);
void func_ov003_02169588(struct DogObject *a0);
void func_ov003_0216952c(struct DogObject *a0);
void func_ov003_021694d0(struct DogObject *a0);
void func_ov003_02169474(struct DogObject *a0);
void func_ov003_02169414(struct DogObject *a0);
void func_ov003_021693b8(struct DogObject *a0);
void func_ov003_0216935c(struct DogObject *a0);
void func_ov003_02169300(struct DogObject *a0);
void func_ov003_021692b4(struct DogObject *a0);
void func_ov003_02169258(struct DogObject *a0);
void func_ov003_021691fc(struct DogObject *a0);
void func_ov003_021691a0(struct DogObject *a0);
void func_ov003_02169144(struct DogObject *a0);
void func_ov003_021690e4(struct DogObject *a0);
void func_ov003_02169088(struct DogObject *a0);
void func_ov003_02169048(struct DogObject *a0);
void func_ov003_02169008(struct DogObject *a0);
void func_ov003_02168fc8(struct DogObject *a0);
void func_ov003_02168f88(struct DogObject *a0);
void func_ov003_02168f48(struct DogObject *a0);
void func_ov003_02168f08(struct DogObject *a0);
void func_ov003_02168eb8(struct DogObject *a0);
void func_ov003_02168e68(struct DogObject *a0);
void func_ov003_02168e18(struct DogObject *a0);
void func_ov003_02168dc8(struct DogObject *a0);
void func_ov003_02168d78(struct DogObject *a0);
void func_ov003_02168d28(struct DogObject *a0);
void func_ov003_02168ce8(struct DogObject *a0);
void func_ov003_02168ca8(struct DogObject *a0);
void func_ov003_02168c68(struct DogObject *a0);
void func_ov003_02168c28(struct DogObject *a0);
void func_ov003_02168be8(struct DogObject *a0);
void func_ov003_02168ba8(struct DogObject *a0);
void func_ov003_02168b64(struct DogObject *a0);
void func_ov003_02168b20(struct DogObject *a0);
void func_ov003_02168ad4(struct DogObject *a0);
void func_ov003_02168a90(struct DogObject *a0);
void func_ov003_02168a48(struct DogObject *a0);
void func_ov003_02168a14(struct DogObject *a0);
void func_ov003_021689cc(struct DogObject *a0);
void func_ov003_02168984(struct DogObject *a0);
void func_ov003_0216893c(struct DogObject *a0);
void func_ov003_021688f4(struct DogObject *a0);
void func_ov003_021688b0(struct DogObject *a0);
void func_ov003_02168864(struct DogObject *a0);
void func_ov003_0216881c(struct DogObject *a0);
void func_ov003_021687d4(struct DogObject *a0);
void func_ov003_0216878c(struct DogObject *a0);
void func_ov003_02168758(struct DogObject *a0);
void func_ov003_02168710(struct DogObject *a0);
void func_ov003_021686c8(struct DogObject *a0);
void func_ov003_02168690(struct DogObject *a0);
void func_ov003_02168658(struct DogObject *a0);
void func_ov003_0216860c(struct DogObject *a0);
void func_ov003_021685d4(struct DogObject *a0);
void func_ov003_0216859c(struct DogObject *a0);
void func_ov003_02168568(struct DogObject *a0);
void func_ov003_02168534(struct DogObject *a0);
void func_ov003_021684fc(struct DogObject *a0);
void func_ov003_021684c4(struct DogObject *a0);
void func_ov003_0216848c(struct DogObject *a0);
void func_ov003_02168454(struct DogObject *a0);
void func_ov003_02168408(struct DogObject *a0);
void func_ov003_021683d0(struct DogObject *a0);
void func_ov003_0216839c(struct DogObject *a0);
void func_ov003_02168368(struct DogObject *a0);
void func_ov003_02168334(struct DogObject *a0);
void func_ov003_021682fc(struct DogObject *a0);
void func_ov003_021682c8(struct DogObject *a0);
void func_ov003_02168294(struct DogObject *a0);
void func_ov003_0216825c(struct DogObject *a0);
void func_ov003_02168210(struct DogObject *a0);
void func_ov003_021681c4(struct DogObject *a0);
void func_ov003_02168178(struct DogObject *a0);
void func_ov003_0216812c(struct DogObject *a0);
void func_ov003_021680dc(struct DogObject *a0);
void func_ov003_02168090(struct DogObject *a0);
void func_ov003_02168050(struct DogObject *a0);
void func_ov003_0216800c(struct DogObject *a0);
void func_ov003_02167fc8(struct DogObject *a0);
void func_ov003_02167f78(struct DogObject *a0);
void func_ov003_02167f28(struct DogObject *a0);
void func_ov003_02167edc(struct DogObject *a0);
void func_ov003_02167e8c(struct DogObject *a0);
void func_ov003_02167e3c(struct DogObject *a0);
void func_ov003_02167dfc(struct DogObject *a0);
void func_ov003_02167dbc(struct DogObject *a0);
void func_ov003_02167d78(struct DogObject *a0);
void func_ov003_02167d38(struct DogObject *a0);
void func_ov003_02167cf4(struct DogObject *a0);
void func_ov003_02167cc0(struct DogObject *a0);
void func_ov003_02167c74(struct DogObject *a0);
void func_ov003_02167c40(struct DogObject *a0);
void func_ov003_02167c0c(struct DogObject *a0);
void func_ov003_02167bd8(struct DogObject *a0);
void func_ov003_02167b94(struct DogObject *a0);
void func_ov003_02167b4c(struct DogObject *a0);
void func_ov003_02167b08(struct DogObject *a0);
void func_ov003_02167ac0(struct DogObject *a0);
void func_ov003_02167a8c(struct DogObject *a0);
void func_ov003_02167a40(struct DogObject *a0);
void func_ov003_02167a0c(struct DogObject *a0);
void func_ov003_021679d8(struct DogObject *a0);
void func_ov003_02167990(struct DogObject *a0);
void func_ov003_0216795c(struct DogObject *a0);
void func_ov003_02167914(struct DogObject *a0);
void func_ov003_021678d0(struct DogObject *a0);
void func_ov003_02167888(struct DogObject *a0);
void func_ov003_02167840(struct DogObject *a0);
void func_ov003_021677f8(struct DogObject *a0);
void func_ov003_021677b4(struct DogObject *a0);
void func_ov003_0216776c(struct DogObject *a0);
void func_ov003_02167728(struct DogObject *a0);
void func_ov003_021676e4(struct DogObject *a0);
void func_ov003_021676a4(struct DogObject *a0);
void func_ov003_02167660(struct DogObject *a0);
void func_ov003_0216760c(struct DogObject *a0);
void func_ov003_0216758c(struct DogObject *a0);
void func_ov003_02167538(struct DogObject *a0);
void func_ov003_021674d4(struct DogObject *a0);
void func_ov003_0216749c(struct DogObject *a0);
void func_ov003_02167458(struct DogObject *a0);
void func_ov003_02167414(struct DogObject *a0);
void func_ov003_021673d0(struct DogObject *a0);
void func_ov003_02167380(struct DogObject *a0);
void func_ov003_0216732c(struct DogObject *a0);
void func_ov003_021672e4(struct DogObject *a0);
void func_ov003_0216729c(struct DogObject *a0);
void func_ov003_02167254(struct DogObject *a0);
void func_ov003_0216720c(struct DogObject *a0);
void func_ov003_021671c4(struct DogObject *a0);
void func_ov003_02167154(struct DogObject *a0);
void func_ov003_0216710c(struct DogObject *a0);
void func_ov003_021670c0(struct DogObject *a0);
void func_ov003_02167074(struct DogObject *a0);
void func_ov003_02167028(struct DogObject *a0);
void func_ov003_02166fe4(struct DogObject *a0);
void func_ov003_02166fa4(struct DogObject *a0);
void func_ov003_02166f5c(struct DogObject *a0);
void func_ov003_02166f10(struct DogObject *a0);
void func_ov003_02166ecc(struct DogObject *a0);
void func_ov003_02166e8c(struct DogObject *a0);
void func_ov003_02166e4c(struct DogObject *a0);
void func_ov003_02166e0c(struct DogObject *a0);
void func_ov003_02166dcc(struct DogObject *a0);
void func_ov003_02166d84(struct DogObject *a0);
void func_ov003_02166d44(struct DogObject *a0);
void func_ov003_02166cf8(struct DogObject *a0);
void func_ov003_02166ca8(struct DogObject *a0);
void func_ov003_02166c58(struct DogObject *a0);
void func_ov003_02166c0c(struct DogObject *a0);
void func_ov003_02166bc0(struct DogObject *a0);
void func_ov003_02166b74(struct DogObject *a0);
void func_ov003_02166b28(struct DogObject *a0);
void func_ov003_02166adc(struct DogObject *a0);
void func_ov003_02166a94(struct DogObject *a0);
void func_ov003_02166a54(struct DogObject *a0);
void func_ov003_02166a14(struct DogObject *a0);
void func_ov003_021669d4(struct DogObject *a0);
void func_ov003_02166994(struct DogObject *a0);
void func_ov003_0216694c(struct DogObject *a0);
void func_ov003_0216690c(struct DogObject *a0);
void func_ov003_021668cc(struct DogObject *a0);
void func_ov003_0216688c(struct DogObject *a0);
void func_ov003_0216684c(struct DogObject *a0);
void func_ov003_02166804(struct DogObject *a0);
void func_ov003_021667c4(struct DogObject *a0);
void func_ov003_0216677c(struct DogObject *a0);
void func_ov003_0216673c(struct DogObject *a0);
void func_ov003_021666fc(struct DogObject *a0);
void func_ov003_021666b4(struct DogObject *a0);
void func_ov003_02166674(struct DogObject *a0);
void func_ov003_0216662c(struct DogObject *a0);
void func_ov003_021665ec(struct DogObject *a0);
void func_ov003_021665ac(struct DogObject *a0);
void func_ov003_02166560(struct DogObject *a0);
void func_ov003_02166514(struct DogObject *a0);
void func_ov003_021664c8(struct DogObject *a0);
void func_ov003_0216647c(struct DogObject *a0);
void func_ov003_02166430(struct DogObject *a0);
void func_ov003_021663e8(struct DogObject *a0);
void func_ov003_021663a0(struct DogObject *a0);
void func_ov003_02166358(struct DogObject *a0);
void func_ov003_02166310(struct DogObject *a0);
void func_ov003_021662c8(struct DogObject *a0);
void func_ov003_02166284(struct DogObject *a0);
void func_ov003_02166240(struct DogObject *a0);
void func_ov003_02166200(struct DogObject *a0);
void func_ov003_021661c0(struct DogObject *a0);
void func_ov003_0216618c(struct DogObject *a0);
void func_ov003_02166158(struct DogObject *a0);
void func_ov003_02166118(struct DogObject *a0);
void func_ov003_021660d8(struct DogObject *a0);
void func_ov003_021660a4(struct DogObject *a0);
void func_ov003_02166070(struct DogObject *a0);
void func_ov003_0216603c(struct DogObject *a0);
void func_ov003_02166008(struct DogObject *a0);
void func_ov003_02165fc4(struct DogObject *a0);
void func_ov003_02165f80(struct DogObject *a0);
void func_ov003_02165f3c(struct DogObject *a0);
void func_ov003_02165efc(struct DogObject *a0);
void func_ov003_02165eb8(struct DogObject *a0);
void func_ov003_02165e74(struct DogObject *a0);
void func_ov003_02165e30(struct DogObject *a0);
void func_ov003_02165dfc(struct DogObject *a0);
void func_ov003_02165dc4(struct DogObject *a0);
void func_ov003_02165d8c(struct DogObject *a0);
void func_ov003_02165d54(struct DogObject *a0);
void func_ov003_02165d18(struct DogObject *a0);
void func_ov003_02165cd8(struct DogObject *a0);
void func_ov003_02162ef4(struct DogObject *a0);
void func_ov003_0216bc10(struct DogObject *a0);
void func_ov003_0216bb70(struct DogObject *a0);
void func_ov003_0216bb2c(struct DogObject *a0);
void func_ov003_0216bae8(struct DogObject *a0);
void func_ov003_0216ba9c(struct DogObject *a0);
void func_ov003_0216ba4c(struct DogObject *a0);
void func_ov003_0216b9fc(struct DogObject *a0);
void func_ov003_0216b9ac(struct DogObject *a0);
void func_ov003_0216b95c(struct DogObject *a0);
void func_ov003_0216b90c(struct DogObject *a0);
void func_ov003_0216b8c0(struct DogObject *a0);
void func_ov003_0216b870(struct DogObject *a0);
void func_ov003_0216b820(struct DogObject *a0);
void func_ov003_0216b7d0(struct DogObject *a0);
void func_ov003_0216b784(struct DogObject *a0);
void func_ov003_0216b734(struct DogObject *a0);
void func_ov003_0216b6e4(struct DogObject *a0);
void func_ov003_0216b694(struct DogObject *a0);
void func_ov003_0216b644(struct DogObject *a0);
void func_ov003_0216b5f8(struct DogObject *a0);
void func_ov003_0216b5a8(struct DogObject *a0);
void func_ov003_0216b558(struct DogObject *a0);
void func_ov003_0216b508(struct DogObject *a0);
void func_ov003_0216b4b8(struct DogObject *a0);
void func_ov003_0216b46c(struct DogObject *a0);
void func_ov003_0216b41c(struct DogObject *a0);
void func_ov003_0216b3cc(struct DogObject *a0);
void func_ov003_0216b37c(struct DogObject *a0);
void func_ov003_0216b32c(struct DogObject *a0);
void func_ov003_0216b2dc(struct DogObject *a0);
void func_ov003_0216b290(struct DogObject *a0);
void func_ov003_0216b240(struct DogObject *a0);
void func_ov003_0216b1f4(struct DogObject *a0);
void func_ov003_0216b1a4(struct DogObject *a0);
void func_ov003_0216b158(struct DogObject *a0);
void func_ov003_0216b108(struct DogObject *a0);
void func_ov003_0216b0d4(struct DogObject *a0);
void func_ov003_0216b09c(struct DogObject *a0);
void func_ov003_0216b064(struct DogObject *a0);
void func_ov003_0216b030(struct DogObject *a0);
void func_ov003_0216aff8(struct DogObject *a0);
void func_ov003_0216afc0(struct DogObject *a0);
void func_ov003_0216af8c(struct DogObject *a0);
void func_ov003_0216af54(struct DogObject *a0);
void func_ov003_0216af1c(struct DogObject *a0);
void func_ov003_0216aee4(struct DogObject *a0);
void func_ov003_0216aeb0(struct DogObject *a0);
void func_ov003_0216ae78(struct DogObject *a0);
void func_ov003_02165cb0(struct DogObject *a0);
void func_ov003_02165c70(struct DogObject *a0);
void func_ov003_02165c30(struct DogObject *a0);
void func_ov003_02165bf0(struct DogObject *a0);
void func_ov003_02165bb0(struct DogObject *a0);
void func_ov003_02165b6c(struct DogObject *a0);
void func_ov003_02165a78(struct DogObject *a0);
void func_ov003_02165984(struct DogObject *a0);
void func_ov003_02165890(struct DogObject *a0);
void func_ov003_0216579c(struct DogObject *a0);
void func_ov003_021656a4(struct DogObject *a0);
void func_ov003_02165674(struct DogObject *a0);
void func_ov003_02165644(struct DogObject *a0);
void func_ov003_02165614(struct DogObject *a0);
void func_ov003_021655e4(struct DogObject *a0);
void func_ov003_021655a8(struct DogObject *a0);
void func_ov003_02165568(struct DogObject *a0);
void func_ov003_0216552c(struct DogObject *a0);
void func_ov003_021654fc(struct DogObject *a0);
void func_ov003_021654c0(struct DogObject *a0);
void func_ov003_02165484(struct DogObject *a0);
void func_ov003_02165448(struct DogObject *a0);
void func_ov003_02165414(struct DogObject *a0);
void func_ov003_021653d8(struct DogObject *a0);
void func_ov003_0216539c(struct DogObject *a0);
void func_ov003_02165360(struct DogObject *a0);
void func_ov003_0216532c(struct DogObject *a0);
void func_ov003_021652f0(struct DogObject *a0);
void func_ov003_021652b4(struct DogObject *a0);
void func_ov003_02165278(struct DogObject *a0);
void func_ov003_02165244(struct DogObject *a0);
void func_ov003_02165200(struct DogObject *a0);
void func_ov003_021651bc(struct DogObject *a0);
void func_ov003_02165178(struct DogObject *a0);
void func_ov003_02165144(struct DogObject *a0);
void func_ov003_02165100(struct DogObject *a0);
void func_ov003_021650bc(struct DogObject *a0);
void func_ov003_02165078(struct DogObject *a0);
void func_ov003_02165048(struct DogObject *a0);
void func_ov003_02165004(struct DogObject *a0);
void func_ov003_02164fc0(struct DogObject *a0);
void func_ov003_02164f7c(struct DogObject *a0);
void func_ov003_02164f48(struct DogObject *a0);
void func_ov003_02164f0c(struct DogObject *a0);
void func_ov003_02164ed0(struct DogObject *a0);
void func_ov003_02164e94(struct DogObject *a0);
void func_ov003_02164e64(struct DogObject *a0);
void func_ov003_02164e28(struct DogObject *a0);
void func_ov003_02164dec(struct DogObject *a0);
void func_ov003_02164db0(struct DogObject *a0);
void func_ov003_02164d7c(struct DogObject *a0);
void func_ov003_02164d40(struct DogObject *a0);
void func_ov003_02164d04(struct DogObject *a0);
void func_ov003_02164cc8(struct DogObject *a0);
void func_ov003_02164c94(struct DogObject *a0);
void func_ov003_02164c58(struct DogObject *a0);
void func_ov003_02164c1c(struct DogObject *a0);
void func_ov003_02164be0(struct DogObject *a0);
void func_ov003_02164bac(struct DogObject *a0);
void func_ov003_02164b70(struct DogObject *a0);
void func_ov003_02164b34(struct DogObject *a0);
void func_ov003_02164af8(struct DogObject *a0);
void func_ov003_02164ac4(struct DogObject *a0);
void func_ov003_02164a88(struct DogObject *a0);
void func_ov003_02164a4c(struct DogObject *a0);
void func_ov003_02164a10(struct DogObject *a0);
void func_ov003_021649dc(struct DogObject *a0);
void func_ov003_0216499c(struct DogObject *a0);
void func_ov003_0216495c(struct DogObject *a0);
void func_ov003_0216491c(struct DogObject *a0);
void func_ov003_021648e8(struct DogObject *a0);
void func_ov003_021648a8(struct DogObject *a0);
void func_ov003_02164868(struct DogObject *a0);
void func_ov003_02164828(struct DogObject *a0);
void func_ov003_021647f4(struct DogObject *a0);
void func_ov003_021647a0(struct DogObject *a0);
void func_ov003_0216474c(struct DogObject *a0);
void func_ov003_02164718(struct DogObject *a0);
void func_ov003_021645e8(struct DogObject *a0);
void func_ov003_02164530(struct DogObject *a0);
void func_ov003_0216446c(struct DogObject *a0);
void func_ov003_021641d4(struct DogObject *a0);
void func_ov003_021641a0(struct DogObject *a0);
void func_ov003_0216416c(struct DogObject *a0);
void func_ov003_02164134(struct DogObject *a0);
void func_ov003_021640e4(struct DogObject *a0);
void func_ov003_02164094(struct DogObject *a0);
void func_ov003_02164058(struct DogObject *a0);
void func_ov003_02163fdc(struct DogObject *a0);
void func_ov003_02163fa0(struct DogObject *a0);
void func_ov003_02163f64(struct DogObject *a0);
void func_ov003_02163f28(struct DogObject *a0);
void func_ov003_02163eec(struct DogObject *a0);
void func_ov003_02163eb0(struct DogObject *a0);
void func_ov003_02163e74(struct DogObject *a0);
void func_ov003_02163e38(struct DogObject *a0);
void func_ov003_02163df4(struct DogObject *a0);
void func_ov003_02163db8(struct DogObject *a0);
void func_ov003_02163d3c(struct DogObject *a0);
void func_ov003_02163d00(struct DogObject *a0);
void func_ov003_02163cbc(struct DogObject *a0);
void func_ov003_02163c6c(struct DogObject *a0);
void func_ov003_02163c28(struct DogObject *a0);
void func_ov003_02163bc4(struct DogObject *a0);
void func_ov003_02163b94(struct DogObject *a0);
void func_ov003_02163b48(struct DogObject *a0);
void func_ov003_02163af8(struct DogObject *a0);
void func_ov003_02163aa8(struct DogObject *a0);
void func_ov003_02163a78(struct DogObject *a0);
void func_ov003_02163a34(struct DogObject *a0);
void func_ov003_021639fc(struct DogObject *a0);
void func_ov003_021639b8(struct DogObject *a0);
void func_ov003_02163974(struct DogObject *a0);
void func_ov003_02163938(struct DogObject *a0);
void func_ov003_021638fc(struct DogObject *a0);
void func_ov003_02164438(struct DogObject *a0);
void func_ov003_02164400(struct DogObject *a0);
void func_ov003_021643c8(struct DogObject *a0);
void func_ov003_02164390(struct DogObject *a0);
void func_ov003_02164328(struct DogObject *a0);
void func_ov003_021642f4(struct DogObject *a0);
void func_ov003_021642bc(struct DogObject *a0);
void func_ov003_02164284(struct DogObject *a0);
void func_ov003_0216424c(struct DogObject *a0);
void func_ov003_02164208(struct DogObject *a0);
void func_ov003_021638a4(struct DogObject *a0);
void func_ov003_02163844(struct DogObject *a0);
void func_ov003_021637f4(struct DogObject *a0);
void func_ov003_021637a4(struct DogObject *a0);
void func_ov003_02163744(struct DogObject *a0);
void func_ov003_021636ec(struct DogObject *a0);
void func_ov003_02163694(struct DogObject *a0);
void func_ov003_02163564(struct DogObject *a0);
void func_ov003_02163424(struct DogObject *a0);
void func_ov003_021633d8(struct DogObject *a0);
void func_ov003_02163398(struct DogObject *a0);
void func_ov003_02163348(struct DogObject *a0);
void func_ov003_021632ec(struct DogObject *a0);
void func_ov003_021631ac(struct DogObject *a0);
void func_ov003_0216315c(struct DogObject *a0);
void func_ov003_02163118(struct DogObject *a0);
void func_ov003_021630c4(struct DogObject *a0);
void func_ov003_02163068(struct DogObject *a0);
void func_ov003_02163018(struct DogObject *a0);
void func_ov003_02162fbc(struct DogObject *a0);
void func_ov003_02162f70(struct DogObject *a0);
void func_ov003_02162f30(struct DogObject *a0);
void func_ov003_02162ebc(struct DogObject *a0);
void func_ov003_02162e84(struct DogObject *a0);
void func_ov003_02162e4c(struct DogObject *a0);
void func_ov003_02162e14(struct DogObject *a0);
void func_ov003_02162ddc(struct DogObject *a0);
void func_ov003_02162da4(struct DogObject *a0);
void func_ov003_02162d6c(struct DogObject *a0);
void func_ov003_02162d34(struct DogObject *a0);
void func_ov003_02162c58(struct DogObject *a0);
void func_ov003_02162b7c(struct DogObject *a0);
void func_ov003_02162aa0(struct DogObject *a0);
void func_ov003_021629c4(struct DogObject *a0);
void func_ov003_0216296c(struct DogObject *a0);
void func_ov003_0216291c(struct DogObject *a0);
void func_ov003_021628cc(struct DogObject *a0);
void func_ov003_021625b0(struct DogObject *a0);
void func_ov003_02162568(struct DogObject *a0);
void func_ov003_02162520(struct DogObject *a0);
void func_ov003_021624d8(struct DogObject *a0);
void func_ov003_0216248c(struct DogObject *a0);
void func_ov003_02162430(struct DogObject *a0);
void func_ov003_021623d4(struct DogObject *a0);
void func_ov003_02162374(struct DogObject *a0);
void func_ov003_02162314(struct DogObject *a0);
void func_ov003_021622b4(struct DogObject *a0);
void func_ov003_02162194(struct DogObject *a0);
void func_ov003_02162144(struct DogObject *a0);
void func_ov003_021620f0(struct DogObject *a0);
void func_ov003_0216e7d4(struct DogObject *a0);
void func_ov003_0216e7a0(struct DogObject *a0);
void func_ov003_0216e728(struct DogObject *a0);
void func_ov003_0216e6b0(struct DogObject *a0);
void func_ov003_0216e638(struct DogObject *a0);
void func_ov003_0216e5c0(struct DogObject *a0);
void func_ov003_0216e548(struct DogObject *a0);
void func_ov003_0216e4d0(struct DogObject *a0);
void func_ov003_0216e488(struct DogObject *a0);
void func_ov003_0216e440(struct DogObject *a0);
void func_ov003_0216e3f8(struct DogObject *a0);
void func_ov003_0216e3b0(struct DogObject *a0);
void func_ov003_0216e368(struct DogObject *a0);
void func_ov003_0216e320(struct DogObject *a0);
void func_ov003_0216e2e0(struct DogObject *a0);
void func_ov003_0216e2ac(struct DogObject *a0);
void func_ov003_0216e278(struct DogObject *a0);
void func_ov003_0216e244(struct DogObject *a0);
void func_ov003_0216e210(struct DogObject *a0);
void func_ov003_0216e1dc(struct DogObject *a0);
void func_ov003_0216e1a8(struct DogObject *a0);
void func_ov003_0216e15c(struct DogObject *a0);
void func_ov003_0216e110(struct DogObject *a0);
void func_ov003_0216e0c4(struct DogObject *a0);
void func_ov003_0216e074(struct DogObject *a0);
void func_ov003_0216e028(struct DogObject *a0);
void func_ov003_0216dfdc(struct DogObject *a0);
void func_ov003_0216df90(struct DogObject *a0);
void func_ov003_0216df40(struct DogObject *a0);
void func_ov003_0216dee4(struct DogObject *a0);
void func_ov003_0216dea4(struct DogObject *a0);
void func_ov003_0216de64(struct DogObject *a0);
void func_ov003_0216de30(struct DogObject *a0);
void func_ov003_0216ddf8(struct DogObject *a0);
void func_ov003_0216ddb0(struct DogObject *a0);
void func_ov003_0216dd68(struct DogObject *a0);
void func_ov003_0216dd20(struct DogObject *a0);
void func_ov003_0216dcdc(struct DogObject *a0);
void func_ov003_0216dc78(struct DogObject *a0);
void func_ov003_0216dc14(struct DogObject *a0);
void func_ov003_0216dbb4(struct DogObject *a0);
void func_ov003_0216db24(struct DogObject *a0);
void func_ov003_0216dae0(struct DogObject *a0);
void func_ov003_0216da84(struct DogObject *a0);
void func_ov003_0216da28(struct DogObject *a0);
void func_ov003_0216d9cc(struct DogObject *a0);
void func_ov003_0216d970(struct DogObject *a0);
void func_ov003_0216d914(struct DogObject *a0);
void func_ov003_0216d8b8(struct DogObject *a0);
void func_ov003_0216d85c(struct DogObject *a0);
void func_ov003_0216d818(struct DogObject *a0);
void func_ov003_0216d7d8(struct DogObject *a0);
void func_ov003_0216d794(struct DogObject *a0);
void func_ov003_0216d750(struct DogObject *a0);
void func_ov003_0216d70c(struct DogObject *a0);
void func_ov003_0216d6cc(struct DogObject *a0);
void func_ov003_0216d68c(struct DogObject *a0);
void func_ov003_0216d64c(struct DogObject *a0);
void func_ov003_0216d608(struct DogObject *a0);
void func_ov003_0216d5bc(struct DogObject *a0);
void func_ov003_0216d578(struct DogObject *a0);
void func_ov003_0216d544(struct DogObject *a0);
void func_ov003_0216d50c(struct DogObject *a0);
void func_ov003_0216d300(struct DogObject *a0);
void func_ov003_0216d2cc(struct DogObject *a0);
void func_ov003_0216d294(struct DogObject *a0);
void func_ov003_0216d25c(struct DogObject *a0);
void func_ov003_0216d224(struct DogObject *a0);
void func_ov003_0216d1f0(struct DogObject *a0);
void func_ov003_0216d1b8(struct DogObject *a0);
void func_ov003_0216d170(struct DogObject *a0);
void func_ov003_0216d11c(struct DogObject *a0);
void func_ov003_0216d0c8(struct DogObject *a0);
void func_ov003_0216d088(struct DogObject *a0);
void func_ov003_0216d00c(struct DogObject *a0);
void func_ov003_0216cfc4(struct DogObject *a0);
void func_ov003_0216cf90(struct DogObject *a0);
void func_ov003_0216cf5c(struct DogObject *a0);
void func_ov003_0216cf1c(struct DogObject *a0);
void func_ov003_0216cedc(struct DogObject *a0);
void func_ov003_0216ce9c(struct DogObject *a0);
void func_ov003_0216ce58(struct DogObject *a0);
void func_ov003_0216ce08(struct DogObject *a0);
void func_ov003_0216cdb0(struct DogObject *a0);
void func_ov003_0216cd7c(struct DogObject *a0);
void func_ov003_0216cd18(struct DogObject *a0);
void func_ov003_0216ccb4(struct DogObject *a0);
void func_ov003_0216cc50(struct DogObject *a0);
void func_ov003_0216cbf4(struct DogObject *a0);
void func_ov003_0216cb98(struct DogObject *a0);
void func_ov003_0216cb3c(struct DogObject *a0);
void func_ov003_0216cae0(struct DogObject *a0);
void func_ov003_0216ca10(struct DogObject *a0);
void func_ov003_0216c940(struct DogObject *a0);
void func_ov003_0216c90c(struct DogObject *a0);
void func_ov003_0216c8d0(struct DogObject *a0);
void func_ov003_0216c89c(struct DogObject *a0);
void func_ov003_0216c868(struct DogObject *a0);
void func_ov003_0216c834(struct DogObject *a0);
void func_ov003_0216c808(struct DogObject *a0);
void func_ov003_0216c7dc(struct DogObject *a0);
void func_ov003_0216c7b4(struct DogObject *a0);
void func_ov003_0216c788(struct DogObject *a0);
void func_ov003_0216c738(struct DogObject *a0);
void func_ov003_0216c6e8(struct DogObject *a0);
void func_ov003_0216c6a4(struct DogObject *a0);
void func_ov003_0216c660(struct DogObject *a0);
void func_ov003_0216c5d8(struct DogObject *a0);
void func_ov003_0216c554(struct DogObject *a0);
void func_ov003_0216c51c(struct DogObject *a0);
void func_ov003_0216c4e4(struct DogObject *a0);
void func_ov003_0216c4ac(struct DogObject *a0);
void func_ov003_0216c438(struct DogObject *a0);
void func_ov003_0216c3c8(struct DogObject *a0);
void func_ov003_0216c390(struct DogObject *a0);
void func_ov003_0216c35c(struct DogObject *a0);
void func_ov003_0216c328(struct DogObject *a0);
void func_ov003_0216c2f4(struct DogObject *a0);
void func_ov003_0216c290(struct DogObject *a0);
void func_ov003_0216c22c(struct DogObject *a0);
void func_ov003_0216c204(struct DogObject *a0);
void func_ov003_0216c1dc(struct DogObject *a0);
void func_ov003_0216c1a8(struct DogObject *a0);
void func_ov003_0216c0e8(struct DogObject *a0);
void func_ov005_021633f4(struct DogObject *a0);
void func_ov005_021633cc(struct DogObject *a0);
void func_ov005_02163354(struct DogObject *a0);
void func_ov005_0216330c(struct DogObject *a0);
void UpdateDogState1170(struct DogObject *dog);
void func_ov005_0216327c(struct DogObject *a0);
void func_ov005_0216323c(struct DogObject *a0);
void func_ov005_021631f8(struct DogObject *a0);
void func_ov005_021631b0(struct DogObject *a0);
void func_ov005_0216316c(struct DogObject *a0);
void func_ov005_02163124(struct DogObject *a0);
void func_ov005_021630fc(struct DogObject *a0);
void func_ov005_021630d0(struct DogObject *a0);
void func_ov005_021630a8(struct DogObject *a0);
void func_ov005_0216307c(struct DogObject *a0);
void func_ov005_02163048(struct DogObject *a0);
void func_ov005_02163004(struct DogObject *a0);
void func_ov005_02162fc0(struct DogObject *a0);
void func_ov005_02162f74(struct DogObject *a0);
void func_ov005_0216394c(struct DogObject *a0);
void func_ov005_02163918(struct DogObject *a0);
void func_ov005_021638e4(struct DogObject *a0);
void func_ov005_021638b8(struct DogObject *a0);
void func_ov005_02163890(struct DogObject *a0);
void func_ov005_02163864(struct DogObject *a0);
void func_ov005_02163838(struct DogObject *a0);
void func_ov005_0216380c(struct DogObject *a0);
void func_ov005_021637d8(struct DogObject *a0);
void func_ov005_021637ac(struct DogObject *a0);
void func_ov005_02163784(struct DogObject *a0);
void func_ov005_0216375c(struct DogObject *a0);
void func_ov005_02163734(struct DogObject *a0);
void func_ov005_0216370c(struct DogObject *a0);
void func_ov005_021636e4(struct DogObject *a0);
void func_ov005_021636bc(struct DogObject *a0);
void func_ov005_02163688(struct DogObject *a0);
void func_ov005_02163654(struct DogObject *a0);
void func_ov005_02163620(struct DogObject *a0);
void func_ov005_02163544(struct DogObject *a0);
void func_ov005_02163500(struct DogObject *a0);
void func_ov005_021635d0(struct DogObject *a0);
void func_ov005_02163588(struct DogObject *a0);
void func_ov005_02163474(struct DogObject *a0);
void func_ov005_02163428(struct DogObject *a0);
void func_ov005_021634c4(struct DogObject *a0);
void func_ov004_0216c1d8(struct DogObject *a0);
void func_ov004_0216c1ac(struct DogObject *a0);
void func_ov004_0216c138(struct DogObject *a0);
void func_ov004_0216c0c4(struct DogObject *a0);
void func_ov004_0216c050(struct DogObject *a0);
void func_ov004_0216c028(struct DogObject *a0);
void func_ov004_0216bffc(struct DogObject *a0);
void func_ov004_0216bfd4(struct DogObject *a0);
void func_ov004_0216bfa8(struct DogObject *a0);
void func_ov004_0216bf7c(struct DogObject *a0);
void func_ov004_0216bf50(struct DogObject *a0);
void func_ov004_0216be20(struct DogObject *a0);
void func_ov004_0216bdf4(struct DogObject *a0);
void func_ov004_0216bdcc(struct DogObject *a0);
void func_ov004_0216bda4(struct DogObject *a0);
void func_ov004_0216bd7c(struct DogObject *a0);
void func_ov004_0216bd54(struct DogObject *a0);
void func_ov004_0216bd2c(struct DogObject *a0);
void func_ov004_0216bd04(struct DogObject *a0);
void func_ov004_0216bcdc(struct DogObject *a0);
void func_ov004_0216bcb4(struct DogObject *a0);
void func_ov004_0216bc8c(struct DogObject *a0);
void func_ov004_0216bc60(struct DogObject *a0);
void func_ov004_0216bc34(struct DogObject *a0);
void func_ov004_0216bc08(struct DogObject *a0);
void func_ov004_0216bbe0(struct DogObject *a0);
void func_ov004_0216bbb4(struct DogObject *a0);
void func_ov004_0216bb8c(struct DogObject *a0);
void func_ov004_0216bb50(struct DogObject *a0);
void func_ov004_0216bb28(struct DogObject *a0);
void func_ov004_0216bb00(struct DogObject *a0);
void func_ov004_0216bad8(struct DogObject *a0);
void func_ov004_0216bab0(struct DogObject *a0);
void func_ov004_0216ba7c(struct DogObject *a0);
void func_ov004_0216ba24(struct DogObject *a0);
void func_ov004_0216b9e8(struct DogObject *a0);
void func_ov004_0216b9a4(struct DogObject *a0);
void func_ov004_0216b970(struct DogObject *a0);
void func_ov004_0216b944(struct DogObject *a0);
void func_ov004_0216b91c(struct DogObject *a0);
void func_ov004_0216b8f4(struct DogObject *a0);
void func_ov004_0216b8cc(struct DogObject *a0);
void func_ov004_0216b8a4(struct DogObject *a0);
void func_ov004_0216b87c(struct DogObject *a0);
void func_ov004_0216b854(struct DogObject *a0);
void func_ov004_0216b828(struct DogObject *a0);
void func_ov004_0216b7fc(struct DogObject *a0);
void func_ov004_0216b7d4(struct DogObject *a0);
void func_ov004_0216b7ac(struct DogObject *a0);
void func_ov004_0216b780(struct DogObject *a0);
void func_ov004_0216b754(struct DogObject *a0);
void func_ov004_0216b718(struct DogObject *a0);
void func_ov004_0216b698(struct DogObject *a0);
void func_ov004_0216b65c(struct DogObject *a0);
void func_ov004_0216b620(struct DogObject *a0);
void func_ov004_0216b5e8(struct DogObject *a0);
void func_ov004_0216b5b4(struct DogObject *a0);
void func_ov004_0216b57c(struct DogObject *a0);
void func_ov004_0216b544(struct DogObject *a0);
void func_ov004_0216b4fc(struct DogObject *a0);
void func_ov004_0216b4a8(struct DogObject *a0);
void func_ov004_0216b468(struct DogObject *a0);
void func_ov004_0216b3e4(struct DogObject *a0);
void func_ov004_0216b3a0(struct DogObject *a0);
void func_ov004_0216b424(struct DogObject *a0);
void func_ov004_0216b36c(struct DogObject *a0);
void func_ov004_0216b28c(struct DogObject *a0);
void func_ov004_0216b258(struct DogObject *a0);
void func_ov004_0216b6d4(struct DogObject *a0);
void func_ov004_0216b220(struct DogObject *a0);
void func_ov004_0216b1ec(struct DogObject *a0);
void func_ov004_0216b1a8(struct DogObject *a0);
void func_ov004_0216b174(struct DogObject *a0);
void func_ov004_0216b134(struct DogObject *a0);
void func_ov004_0216b0fc(struct DogObject *a0);
void func_ov004_0216b0c8(struct DogObject *a0);
void func_ov004_0216b084(struct DogObject *a0);
void func_ov004_0216b044(struct DogObject *a0);
void func_ov004_0216b010(struct DogObject *a0);
void func_ov004_0216afd0(struct DogObject *a0);
void func_ov004_0216af88(struct DogObject *a0);
void func_ov005_02163d34(struct ItemObject *a0);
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
void func_ov005_02163980(struct ItemObject *a0);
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

struct Unk0203e1d4;
struct Unk0203e3b4;
struct Unk0203e5f0;
struct NNSSndSeqPlayer;
struct Unk020a72f0B;
struct NsbcaAnim;
struct Unk020c95fcX;
struct Unk021153a0;
struct Unk0215a078B;

struct Unk0203e3b4 {
    /* 00 */ struct ModelObject mUnk_00;
    /* 88 */ s16 mUnk_88;
};

struct Unk0203e1d4 {
    /* 00 */ struct ModelObject mUnk_00;
    /* 88 */ s16 mUnk_88;
    /* 8a */ s16 mUnk_8a;
    /* 8c */ MtxFx43 mUnk_8c[3];
};

struct Unk020a72f0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c : 1;
};

struct NsbcaAnim {
    /* 00 */ s32 mNodeMask;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mBlendRatio;
    /* 0c */ NNSG3dRenderObj *mRenderObj;
    /* 10 */ NNSG3dAnmObj *mAnmObj;
    /* 14 */ struct AnimFrameState mUnk_14;
};

struct Unk020c95fcX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk021153a0 {
    /* 00 */ struct ModelObject mUnk_00;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ s32 mUnk_90;
};

struct Unk0215a078B {
    /* 0 */ s16 mUnk_00[4];
    /* 8 */ struct Unk021153a0 *mUnk_08[1];
};

extern char *data_02139ccc[];

void ResetDogStat6(struct DogObject *dog);
void SetDogCommandedTrick(struct DogObject *dog, s32 trickIndex);
void CountDogSettleEvent(struct DogObject *dog, s32 stage);
void ClaimDogTan(struct Unk0203e1d4 *tan, s32 dogIndex);
void UpdateDogTan(struct Unk0203e1d4 *tan);
void UpdateDogShadow(struct Unk0203e3b4 *shadow);
void SetDogNextAnim(struct DogObject *dog, s32 slot, s32 animId);
void SetDogState(struct DogObject *dog, s32 state);
void ReleaseDog(struct DogObject *dog);
void SaveDogReactionLevels(struct DogObject *dog);

void ApplyFieldExitStats(struct DogObject *dog);
void ApplyCompeExitStats(struct DogObject *dog);

struct Unk020aaa80B;
struct Unk0210efa4B;

struct Unk020aaa80B {
    /* 00 */ s32 pad_00[2];
    /* 08 */ NNSG3dResMdl *mUnk_08;
    /* 0c */ s32 pad_0c[20];
    /* 5c */ s32 mUnk_5c;
};

struct Unk0203ec80K {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 data_02139a48;
extern s16 data_02139ab4[];
extern char data_02139b08[];
extern char gWinkBNsbtpName[];
extern char data_02139b28[];
extern char gWinkDNsbtpName[];
extern char data_02139b48[];
extern char gWinkFNsbtpName[];
extern char *data_02139ce4[];
extern struct Unk0203ec80K data_0213a47c[25];

void InitOrReleaseDog(struct Unk020c7c48W *loader, s32 isRelease);

void ResetDogBringDelay(struct DogObject *dog);
void PlaceDogAfterSleep(struct DogObject *dog);
void InitDogMeetStats(struct DogObject *dog);
s32 SetDogReactionsFromSetup(struct DogObject *dog);
void ResetDogStats(struct DogObject *dog);

void ApplyElapsedTimeToDog(struct DogObject *a0, s64 a1);

struct Unk02139a6c;
struct Unk02139a78;

struct Unk02139a6c {
    /* 0 */ s16 mUnk_00[5];
};

struct Unk02139a78 {
    /* 0 */ s16 mUnk_00[5];
};

extern struct Unk02139a78 data_02139a78;
extern u16 data_02139ac0[];
extern u16 data_02139ba8[];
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

struct Unk02072054;
struct Unk0207e0d0;
struct Unk02087f84;
struct Unk020c7c48;
struct Unk020c7c48W;
struct DogAnmBuffer;
struct ObjectNode;
struct Unk02140fe8;
struct Unk0214cf5cB;

struct Unk02072054 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02087f84 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0207e0d0 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0xc];
    /* 44 */ struct Unk02072054 mUnk_44;
};

struct Unk020c7c48 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ struct DogAnmBuffer *mUnk_04[2];
};

struct Unk020c7c48W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ FSFile mUnk_04;
    /* 48 */ struct GroupNode mUnk_48;
    /* 6c */ NNSFndHeapHandle mUnk_6c;
    /* 70 */ NNSFndHeapHandle mUnk_70;
    /* 74 */ s32 (*mUnk_74)();
    /* 78 */ s16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ u32 mUnk_80;
    /* 84 */ FSArchive *mUnk_84;
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ NNSG2dPaletteData *mUnk_90;
    /* 94 */ void *mUnk_94;
    /* 98 */ struct Unk020ca3a8 mUnk_98;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c7c48 mUnk_c0[6];
};

s32 MTX_RotX43_(void *a0, s32 a1, s32 a2);
s32 MTX_RotZ43_(void *a0, s32 a1, s32 a2);

struct Unk0203e1d4 *CreateDogTanObject(NNSFndHeapHandle heap);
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

struct Unk02043bbcB;
struct Unk02043bbcC;
struct Unk02043bbcD;
struct Unk021350a4;
struct Unk021350ba;

struct Unk02043bbcD {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
};

struct Unk0204474c {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02043bbcB {
    /* 00 */ u16 mUnk_00[22];
    /* 2c */ u16 mUnk_2c[22];
};

struct Unk02043bbcC {
    /* 0 */ u16 mUnk_00[4];
    /* 8 */ u16 mUnk_08[4];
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
struct Unk0204474c *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex);
s32 GetBreedTailAngle(s32 breed, s32 row, s32 col);
void GetFlatViewDirection(void *out);
struct Unk0200c360 *GetDogWanderPoint(void);
void SetAllDogOnceFlags(s32 unused);
BOOL func_02044878(void);

s32 GetTrickDogIndex(void);
void CancelFocusDogReservation(s32 dogIndex);
void ReleaseFocusDog(s32 dogIndex);
void ReserveFocusDogIfNone(s32 dogIndex);
void SetFocusDogIfNone(s32 dogIndex);
s32 GetReservedFocusDogIndex(void);
s32 GetFocusDogIndex(void);
struct Unk0203b934_108 *GetFieldControl();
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

    fieldMode = gFieldSetup->mUnk_00;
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

static inline s32 func_0205146c_inline2(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(a0, 0x2cd);
            return 1;
        case 1:
            SetDogState(a0, 0x2ce);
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
