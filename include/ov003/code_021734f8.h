#pragma once

#include "types.h"

struct DogObject;

s32 func_ov003_021734f8(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

void func_ov003_021742f0(struct DogObject *a0);
void func_ov003_021742fc(struct DogObject *a0);
void func_ov003_02174308(struct DogObject *a0);
void func_ov003_02174314(struct DogObject *a0);
void func_ov003_02174320(struct DogObject *a0);
void func_ov003_0217432c(struct DogObject *a0);
void func_ov003_02174670(struct DogObject *a0);
void func_ov003_0217470c(struct DogObject *a0);
void func_ov003_021747a8(struct DogObject *a0);

s32 func_ov003_021747b4(struct DogObject *a0);

void func_ov003_02175094(struct DogObject *a0);
void func_ov003_021750a0(struct DogObject *a0);
void func_ov003_021750ac(struct DogObject *a0);
void func_ov003_021750b8(struct DogObject *a0);
void func_ov003_021750c4(struct DogObject *a0);
void func_ov003_02175108(struct DogObject *a0);
void func_ov003_02175148(struct DogObject *a0);
void func_ov003_0217518c(struct DogObject *a0);
void func_ov003_021751cc(struct DogObject *a0);

void func_ov003_02175210(struct DogObject *a0);
void func_ov003_02175250(struct DogObject *a0);
void func_ov003_02175290(struct DogObject *a0);
void func_ov003_021752cc(struct DogObject *a0);
void func_ov003_021756c4(struct DogObject *a0);
void func_ov003_021758dc(struct DogObject *a0);
void func_ov003_021759e8(struct DogObject *a0);
void func_ov003_02175aa4(struct DogObject *a0);
void func_ov003_02175b98(struct DogObject *a0);

#include "code_02006fd8.h"
#include "code_02007de4.h"

void func_ov003_02175d98(struct DogObject *a0);
void func_ov003_02175ff8(struct DogObject *a0);
void func_ov003_021761d8(struct DogObject *a0);
void func_ov003_02176358(struct DogObject *a0);
void func_ov003_021766d8(struct DogObject *a0);

void func_ov003_021766e8(struct DogObject *a0);
void func_ov003_02176ac4(struct DogObject *a0);
void func_ov003_02176bdc(struct DogObject *a0);
void func_ov003_02176ce8(struct DogObject *a0);
void func_ov003_02176e00(struct DogObject *a0);
void func_ov003_02176e10(struct DogObject *a0, s32 a1);
void func_ov003_02177254(struct DogObject *a0);

struct Motion;

void func_ov003_02177348(struct DogObject *a0);
void func_ov003_02177408(struct DogObject *a0);
void func_ov003_021774c8(struct DogObject *a0);
void func_ov003_021774cc(struct DogObject *a0);
void func_ov003_0217758c(struct DogObject *a0);
void func_ov003_021778b0(struct DogObject *a0);
s32 func_ov003_02177a60(struct DogObject *a0);
void func_ov003_02177ba8(struct DogObject *a0);

extern s32 data_02139d70[];

void func_ov003_02177c58(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s16 a8, s16 a9,
                         s8 a10, s8 a11);

void func_ov003_021783bc(struct DogObject *a0);
void func_ov003_02178484(struct DogObject *a0);
void func_ov003_0217854c(struct DogObject *a0);
void func_ov003_021785b8(struct DogObject *a0);
void func_ov003_02178624(struct DogObject *a0);
void func_ov003_021786b4(struct DogObject *a0);
void func_ov003_021786fc(struct DogObject *a0);

void func_ov003_02178740(struct DogObject *a0);
void func_ov003_021787d0(struct DogObject *a0);
void func_ov003_021789f8(struct DogObject *a0);
void func_ov003_02178a88(struct DogObject *a0);
void func_ov003_02178b18(struct DogObject *a0);
void func_ov003_02178be4(struct DogObject *a0);
void func_ov003_02178c30(struct DogObject *a0);
void func_ov003_02178cc0(struct DogObject *a0);
void func_ov003_02178d50(struct DogObject *a0);
void func_ov003_02178de0(struct DogObject *a0);
void func_ov003_02178e74(struct DogObject *a0);
void func_ov003_02178f04(struct DogObject *a0);
void func_ov003_02178f50(struct DogObject *a0);
void func_ov003_02178fe0(struct DogObject *a0);
void func_ov003_02179074(struct DogObject *a0);
void func_ov003_02179224(struct DogObject *a0);
void func_ov003_021792d0(struct DogObject *a0);
void func_ov003_02179318(struct DogObject *a0);
void func_ov003_0217935c(struct DogObject *a0);

void func_ov003_02179404(struct DogObject *a0);
void func_ov003_02179494(struct DogObject *a0);
void func_ov003_021794dc(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov003_02179a10(struct DogObject *a0);
void func_ov003_02179a34(struct DogObject *a0);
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
