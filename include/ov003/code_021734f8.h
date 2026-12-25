#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, s32 useSubAnim,
                         s32 canRandomState, s32 setPointTargets, s32 pullHard, s32 checkSide);

void UpdateDogState943(struct DogObject *dog);
void UpdateDogState942(struct DogObject *dog);
void UpdateDogState941(struct DogObject *dog);
void UpdateDogState940(struct DogObject *dog);
void UpdateDogState939(struct DogObject *dog);
void UpdateDogState939To943(struct DogObject *dog);
void UpdateDogState938(struct DogObject *dog);
void UpdateDogState937(struct DogObject *dog);
void UpdateDogState936(struct DogObject *dog);

BOOL UpdateDogState936To938(struct DogObject *dog);

void UpdateDogState935(struct DogObject *dog);
void UpdateDogState934(struct DogObject *dog);
void UpdateDogState933(struct DogObject *dog);
void UpdateDogState932(struct DogObject *dog);
void UpdateDogState931(struct DogObject *dog);
void UpdateDogState930(struct DogObject *dog);
void UpdateDogState929(struct DogObject *dog);
void UpdateDogState928(struct DogObject *dog);
void UpdateDogState927(struct DogObject *dog);

void UpdateDogState926(struct DogObject *dog);
void UpdateDogState925(struct DogObject *dog);
void UpdateDogState924(struct DogObject *dog);
void UpdateDogState932To935(struct DogObject *dog);
void UpdateDogState548(struct DogObject *dog);
void UpdateDogState923(struct DogObject *dog);
void UpdateDogState922(struct DogObject *dog);
void UpdateDogState921(struct DogObject *dog);
void UpdateDogState920(struct DogObject *dog);

#include "code_02006fd8.h"
#include "code_02007de4.h"

void UpdateDogState919(struct DogObject *dog);
void UpdateDogState918(struct DogObject *dog);
void UpdateDogState917(struct DogObject *dog);
void UpdateDogState916(struct DogObject *dog);
void UpdateDogState915(struct DogObject *dog);

void UpdateDogState914(struct DogObject *dog);
void UpdateDogState913(struct DogObject *dog);
void UpdateDogState912(struct DogObject *dog);
void UpdateDogState911(struct DogObject *dog);
void UpdateDogState910(struct DogObject *dog);
void UpdateDogState910And915(struct DogObject *dog, s32 useNearTarget);
void UpdateDogState909(struct DogObject *dog);

struct Motion;

void UpdateDogState908(struct DogObject *dog);
void UpdateDogState907(struct DogObject *dog);
void NopUpdateDogState906(struct DogObject *dog);
void UpdateDogState905(struct DogObject *dog);
void UpdateDogState904(struct DogObject *dog);
void UpdateDogState903(struct DogObject *dog);
s32 UpdateDogLookAtTouch(struct DogObject *dog);
void UpdateDogState902(struct DogObject *dog);

extern s32 gDogPoseSubPoses[];

void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, s32 checkPenPos, s32 setFace, s32 allowPose,
                            s32 allowRubAnim, s32 canEnd, s16 longRubAnimId, s16 rubAnimId, s8 longRubWinkKind,
                            s8 rubWinkKind);

void UpdateDogState891(struct DogObject *dog);
void UpdateDogState890(struct DogObject *dog);
void UpdateDogState889(struct DogObject *dog);
void UpdateDogState888(struct DogObject *dog);
void UpdateDogState887(struct DogObject *dog);
void UpdateDogState886(struct DogObject *dog);
void UpdateDogState885(struct DogObject *dog);

void UpdateDogState884(struct DogObject *dog);
void UpdateDogState883(struct DogObject *dog);
void UpdateDogState882(struct DogObject *dog);
void UpdateDogState881(struct DogObject *dog);
void UpdateDogState880(struct DogObject *dog);
void UpdateDogState879(struct DogObject *dog);
void UpdateDogState878(struct DogObject *dog);
void UpdateDogState877(struct DogObject *dog);
void UpdateDogState876(struct DogObject *dog);
void UpdateDogState875(struct DogObject *dog);
void UpdateDogState874(struct DogObject *dog);
void UpdateDogState873(struct DogObject *dog);
void UpdateDogState872(struct DogObject *dog);
void UpdateDogState871(struct DogObject *dog);
void UpdateDogState870(struct DogObject *dog);
void UpdateDogState869(struct DogObject *dog);
void UpdateDogState868(struct DogObject *dog);
void UpdateDogState867(struct DogObject *dog);
void UpdateDogState866(struct DogObject *dog);

void UpdateDogState865(struct DogObject *dog);
void UpdateDogState864(struct DogObject *dog);
void UpdateDogFaceOrLungeState(struct DogObject *dog, s32 firstLungeFrame, s32 lastLungeFrame, s32 canLunge,
                               s32 canFocus, s32 canEnd, s32 touchLookMode, s32 idleLookMode);
void UpdateDogState863(struct DogObject *dog);
void UpdateDogState862(struct DogObject *dog);
void UpdateDogFaceCameraState(struct DogObject *dog, s32 timeStep);
void UpdateDogState861(struct DogObject *dog);
void UpdateDogState860(struct DogObject *dog);
void UpdateDogState859(struct DogObject *dog);
void UpdateDogState858(struct DogObject *dog);

void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode);
void UpdateDogState901(struct DogObject *dog);
void UpdateDogState900(struct DogObject *dog);
void UpdateDogState899(struct DogObject *dog);
void UpdateDogState898(struct DogObject *dog);
void UpdateDogState897(struct DogObject *dog);
void UpdateDogState896(struct DogObject *dog);
void UpdateDogState895(struct DogObject *dog);
void UpdateDogState894(struct DogObject *dog);
void UpdateDogState893(struct DogObject *dog);
void UpdateDogState892(struct DogObject *dog);
void UpdateDogState857(struct DogObject *dog);
void UpdateDogState856(struct DogObject *dog);
void UpdateDogState855(struct DogObject *dog);
void UpdateDogState854(struct DogObject *dog);
void UpdateDogState853(struct DogObject *dog);
void UpdateDogState852(struct DogObject *dog);
void UpdateDogState851(struct DogObject *dog);

void UpdateDogState847(struct DogObject *dog);
void UpdateDogState843(struct DogObject *dog);
void UpdateDogState839(struct DogObject *dog);
void UpdateDogState835(struct DogObject *dog);
void UpdateDogState831(struct DogObject *dog);
void UpdateDogState827(struct DogObject *dog);
void UpdateDogState823(struct DogObject *dog);
void UpdateDogState819(struct DogObject *dog);
void UpdateDogState815(struct DogObject *dog);
void UpdateDogState811(struct DogObject *dog);
void UpdateDogState807(struct DogObject *dog);
void UpdateDogState803(struct DogObject *dog);
void UpdateDogState799(struct DogObject *dog);
void UpdateDogState795(struct DogObject *dog);

void UpdateDogState850(struct DogObject *dog);
void UpdateDogState849(struct DogObject *dog);
void UpdateDogState848(struct DogObject *dog);
void UpdateDogState846(struct DogObject *dog);
void UpdateDogState845(struct DogObject *dog);
void UpdateDogState844(struct DogObject *dog);
void UpdateDogState842(struct DogObject *dog);
void UpdateDogState841(struct DogObject *dog);
void UpdateDogState840(struct DogObject *dog);
void UpdateDogState838(struct DogObject *dog);
void UpdateDogState837(struct DogObject *dog);
void UpdateDogState836(struct DogObject *dog);
void UpdateDogState834(struct DogObject *dog);
void UpdateDogState833(struct DogObject *dog);
void UpdateDogState832(struct DogObject *dog);
void UpdateDogState830(struct DogObject *dog);
void UpdateDogState829(struct DogObject *dog);
void UpdateDogState828(struct DogObject *dog);
void UpdateDogState826(struct DogObject *dog);
void UpdateDogState825(struct DogObject *dog);
void UpdateDogState824(struct DogObject *dog);
void UpdateDogState822(struct DogObject *dog);
void UpdateDogState821(struct DogObject *dog);
void UpdateDogState820(struct DogObject *dog);
void UpdateDogState818(struct DogObject *dog);
void UpdateDogState817(struct DogObject *dog);
void UpdateDogState816(struct DogObject *dog);
void UpdateDogState814(struct DogObject *dog);
void UpdateDogState813(struct DogObject *dog);
void UpdateDogState812(struct DogObject *dog);
void UpdateDogState810(struct DogObject *dog);
void UpdateDogState809(struct DogObject *dog);
void UpdateDogState808(struct DogObject *dog);
void UpdateDogState806(struct DogObject *dog);
void UpdateDogState805(struct DogObject *dog);
void UpdateDogState804(struct DogObject *dog);
void UpdateDogState802(struct DogObject *dog);
void UpdateDogState801(struct DogObject *dog);
void UpdateDogState800(struct DogObject *dog);
void UpdateDogState798(struct DogObject *dog);
void UpdateDogState797(struct DogObject *dog);
void UpdateDogState796(struct DogObject *dog);
void UpdateDogState794(struct DogObject *dog);
void UpdateDogState793(struct DogObject *dog);
void UpdateDogState792(struct DogObject *dog);
void UpdateDogState791(struct DogObject *dog);
void UpdateDogState790(struct DogObject *dog);
void UpdateDogState789(struct DogObject *dog);
void UpdateDogState788(struct DogObject *dog);
void UpdateDogSubPoseWaitState(struct DogObject *dog, s32 subPose, s32 fallbackState);
void UpdateDogState787(struct DogObject *dog);

void UpdateDogState786(struct DogObject *dog);
void UpdateDogState785(struct DogObject *dog);
void UpdateDogState784(struct DogObject *dog);
void UpdateDogState783(struct DogObject *dog);
void UpdateDogState782(struct DogObject *dog);
void UpdateDogState781(struct DogObject *dog);
void UpdateDogState780(struct DogObject *dog);
void UpdateDogState779(struct DogObject *dog);
void UpdateDogState778(struct DogObject *dog);

extern s8 gDogLookModesByCondition[];

void UpdateDogWalkToViewSpotState(struct DogObject *dog);
