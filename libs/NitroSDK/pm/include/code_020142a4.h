#pragma once

#include "types.h"

struct DogObject;
struct Unk02139a24;

struct Unk02139a24 {
    /* 00 */ void (*mUnk_00)();
    /* 04 */ s32 (*mUnk_04)(void *);
    /* 08 */ void (*mUnk_08)();
    /* 0c */ void (*mUnk_0c)();
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
};

void UpdateDogSubPoseCondition3(struct DogObject *dog, s32 subPose);
void UpdateDogSubPose(struct DogObject *dog, s32 subPose);
void UpdateDogState116(struct DogObject *dog);
void UpdateDogState115(struct DogObject *dog);
void UpdateDogState114(struct DogObject *dog);
void UpdateDogState113(struct DogObject *dog);
void UpdateDogState112(struct DogObject *dog);
void UpdateDogState111(struct DogObject *dog);
void UpdateDogState110(struct DogObject *dog);
void UpdateDogState109(struct DogObject *dog);
void UpdateDogState108(struct DogObject *dog);

struct DogSaveData;
struct Unk0202812cC;

extern struct Unk02139a24 gDogCameraTurnFuncs;
extern void (*gDogSubPoseUpdateFuncs[])();

void RewardDogCommandedTrick(struct DogObject *dog, s32 petKind);
void UpdateDogState102(struct DogObject *dog);
void UpdateDogState101(struct DogObject *dog);
void UpdateDogState100(struct DogObject *dog);
void UpdateDogState14(struct DogObject *dog);
void UpdateDogState13(struct DogObject *dog);
void UpdateDogState12(struct DogObject *dog);
void UpdateDogState11(struct DogObject *dog);
void UpdateDogState10(struct DogObject *dog);
void UpdateDogState9(struct DogObject *dog);
void UpdateDogState8(struct DogObject *dog);
void UpdateDogState7(struct DogObject *dog);
void UpdateDogState6(struct DogObject *dog);
void UpdateDogState5(struct DogObject *dog);
void UpdateDogState4(struct DogObject *dog);
void UpdateDogState3(struct DogObject *dog);
void UpdateDogState2(struct DogObject *dog);
void UpdateDogState1(struct DogObject *dog);
void UpdateDogState0(struct DogObject *dog);
void SetDogSubPoseTwistAngle(struct DogObject *dog, s32 subPose);
void UpdateDogSubPoseCondition5(struct DogObject *dog, s32 subPose);
void UpdateDogSubPoseCondition4(struct DogObject *dog, s32 subPose);

void UpdateDogState107(struct DogObject *dog);
void UpdateDogState106(struct DogObject *dog);
void UpdateDogState105(struct DogObject *dog);
void UpdateDogState104(struct DogObject *dog);
void UpdateDogState103(struct DogObject *dog);
void UpdateDogState142(struct DogObject *dog);
void UpdateDogState141(struct DogObject *dog);
void UpdateDogState140(struct DogObject *dog);
void UpdateDogState139(struct DogObject *dog);
void UpdateDogState138(struct DogObject *dog);
void UpdateDogState137(struct DogObject *dog);
void UpdateDogState136(struct DogObject *dog);
void UpdateDogState135(struct DogObject *dog);

void UpdateDogState134(struct DogObject *dog);
void UpdateDogState133(struct DogObject *dog);
void UpdateDogState132(struct DogObject *dog);
void UpdateDogState131(struct DogObject *dog);
void UpdateDogState159(struct DogObject *dog);
void UpdateDogState158(struct DogObject *dog);
void UpdateDogState157(struct DogObject *dog);
void UpdateDogState156(struct DogObject *dog);
void UpdateDogState231(struct DogObject *dog);

void UpdateDogState230(struct DogObject *dog);
void UpdateDogState229(struct DogObject *dog);
void UpdateDogState228(struct DogObject *dog);
void UpdateDogState227(struct DogObject *dog);
void UpdateDogState226(struct DogObject *dog);
void UpdateDogState225(struct DogObject *dog);
void UpdateDogState224(struct DogObject *dog);
void UpdateDogState223(struct DogObject *dog);
void UpdateDogState222(struct DogObject *dog);
void UpdateDogState221(struct DogObject *dog);
void UpdateDogState220(struct DogObject *dog);

void UpdateDogState219(struct DogObject *dog);
void UpdateDogState218(struct DogObject *dog);
void UpdateDogState217(struct DogObject *dog);
void UpdateDogState216(struct DogObject *dog);
void UpdateDogState215(struct DogObject *dog);
void UpdateDogState214(struct DogObject *dog);
void UpdateDogState213(struct DogObject *dog);
void UpdateDogState212(struct DogObject *dog);
void UpdateDogState211(struct DogObject *dog);

void UpdateDogState210(struct DogObject *dog);
void UpdateDogState209(struct DogObject *dog);
void UpdateDogState208(struct DogObject *dog);
void UpdateDogState207(struct DogObject *dog);
void UpdateDogState206(struct DogObject *dog);
void UpdateDogState205(struct DogObject *dog);
void UpdateDogState204(struct DogObject *dog);
void UpdateDogState203(struct DogObject *dog);
void UpdateDogState202(struct DogObject *dog);
void UpdateDogState201(struct DogObject *dog);

void UpdateDogState200(struct DogObject *dog);
void UpdateDogState199(struct DogObject *dog);
void UpdateDogState198(struct DogObject *dog);
void UpdateDogState197(struct DogObject *dog);
void UpdateDogState196(struct DogObject *dog);
void UpdateDogState195(struct DogObject *dog);
void UpdateDogState194(struct DogObject *dog);
void UpdateDogState193(struct DogObject *dog);
void UpdateDogState192(struct DogObject *dog);
void UpdateDogState191(struct DogObject *dog);

void UpdateDogState190(struct DogObject *dog);
void UpdateDogState189(struct DogObject *dog);
void UpdateDogState188(struct DogObject *dog);
void UpdateDogState187(struct DogObject *dog);
void UpdateDogState186(struct DogObject *dog);
void UpdateDogState185(struct DogObject *dog);
void UpdateDogState184(struct DogObject *dog);
void UpdateDogState183(struct DogObject *dog);
void UpdateDogState182(struct DogObject *dog);
void UpdateDogState181(struct DogObject *dog);
void UpdateDogState180(struct DogObject *dog);
void UpdateDogState179(struct DogObject *dog);

void UpdateDogState178(struct DogObject *dog);
void UpdateDogState177(struct DogObject *dog);
void UpdateDogState176(struct DogObject *dog);
void UpdateDogState175(struct DogObject *dog);
void UpdateDogState174(struct DogObject *dog);
void UpdateDogState173(struct DogObject *dog);
void UpdateDogState172(struct DogObject *dog);
void UpdateDogState171(struct DogObject *dog);
void UpdateDogState170(struct DogObject *dog);
void DriveDogFrontAndSideForAomStD(struct DogObject *dog, s32 sideSign);

void DriveDogSideForAomStB(struct DogObject *dog, s32 sideSign);
void UpdateDogState169(struct DogObject *dog);
void UpdateDogState168(struct DogObject *dog);
void UpdateDogState167(struct DogObject *dog);
void UpdateDogState166(struct DogObject *dog);
void UpdateDogState165(struct DogObject *dog);
void UpdateDogState164(struct DogObject *dog);
void UpdateDogState163(struct DogObject *dog);
void UpdateDogState162(struct DogObject *dog);
void UpdateDogState161(struct DogObject *dog);
void UpdateDogState160(struct DogObject *dog);

#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c9720.h"

struct Unk02073888B;
struct Unk02085ce8;
struct Unk02085ce8B;
struct Console;
struct Unk020cb9f8;
struct SceneHandlers;
struct Unk020ff1b4Y;
struct IconSlot;
struct Unk020ff1b4Z;
struct Unk02102340Z;
struct CellLayer;
struct Unk0210309cY;
struct Unk0210309cZ;
struct RectTable;

struct Unk02085ce8B {
    /* 00 */ s16 mUnk_00 : 12;
    /* 00 */ u16 mUnk_00_c : 2;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ s16 mUnk_02 : 12;
    /* 02 */ u16 mUnk_02_c : 2;
    /* 02 */ u16 mUnk_02_e : 2;
    /* 04 */ s8 mUnk_04;
    /* 05 */ s8 mUnk_05;
    /* 06 */ u16 mUnk_06 : 8;
    /* 06 */ u16 mUnk_06_8 : 4;
    /* 06 */ u16 mUnk_06_c : 4;
    /* 08 */ u8 pad_08[0x4];
};

struct Unk02085ce8 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ struct Unk02085ce8B mUnk_08;
};

struct Unk02102340Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ struct Unk02073888B *mUnk_10;
};

struct Unk020ff1b4Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ struct Unk020ff1b4Z *mUnk_50;
};

struct Unk020ff1b4Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unk0210309cZ {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ u16 mUnk_1e;
};

struct Unk0210309cY {
    /* 0 */ struct Unk0210309cZ mUnk_00[1];
};

extern struct Console *gConsole;

void UpdateDogState90(struct DogObject *dog);
void UpdateDogState89(struct DogObject *dog);
void UpdateDogState88(struct DogObject *dog);
void UpdateDogState87(struct DogObject *dog);
void UpdateDogState86(struct DogObject *dog);
void UpdateDogState85(struct DogObject *dog);
void UpdateDogState84(struct DogObject *dog);
void UpdateDogState83(struct DogObject *dog);
void UpdateDogState82(struct DogObject *dog);
void UpdateDogState81(struct DogObject *dog);
void UpdateDogState80(struct DogObject *dog);
void UpdateDogState79(struct DogObject *dog);
void UpdateDogState78(struct DogObject *dog);
void UpdateDogState77(struct DogObject *dog);
void UpdateDogState76(struct DogObject *dog);
void NopDogCameraTurn(void);
void UpdateDogFaceAndLookByCondition(struct DogObject *dog);
void EnterDogState1151(struct DogObject *dog);
void EnterDogState1150(struct DogObject *dog);
void EnterDogState1149(struct DogObject *dog);
void EnterDogState1148(struct DogObject *dog);
void EnterDogState1147(struct DogObject *dog);
void EnterDogState1146(struct DogObject *dog);
void EnterDogState1145(struct DogObject *object);
void EnterDogState1144(struct DogObject *dog);

#include "sound_archive_open_and_lookup.h"
#include "model_set_and_texture_getters.h"

struct Unk020c8b58;
struct Unk020c8b58B;
struct Unk020c8b58C;
struct ItemObject;
struct ItemManager;
struct Unk02159e0c;
struct Unk020ca3a8;

struct Unk020c8b58 {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ const char *mUnk_44;
    /* 48 */ FSArchive *mUnk_48;
};

struct Unk020c8b58B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ char *mUnk_04;
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
    /* c */ struct Unk020ca3a8 *mUnk_0c;
};

struct Unk020c8b58C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct ItemObject *mUnk_08;
};

struct ItemManager {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ struct ItemObject *mItems[7];
    /* 20 */ s16 mItemCount;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02159e0c *mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ void (*mUnk_30)(struct Unk02159e0c *);
    /* 34 */ void (*mUnk_34)(struct Unk02159e0c *);
};

struct Unk02159e0c {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ struct GroupNode mUnk_04;
    /* 028 */ void *mUnk_28;
    /* 02c */ void (*mUnk_2c)();
    /* 030 */ u8 pad_30[0x2];
    /* 032 */ s16 mUnk_32;
    /* 034 */ s16 mUnk_34;
    /* 036 */ s16 mUnk_36;
    /* 038 */ struct Unk020c8b58 mUnk_38[4];
    /* 168 */ struct Unk020c8b58B mUnk_168[4];
    /* 1a8 */ struct Unk020c8b58C mUnk_1a8[16];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

extern struct ItemManager *gItemManager;

void EnterDogState1143(struct DogObject *dog);
void EnterDogState1142(struct DogObject *dog);
void EnterDogState1141(struct DogObject *dog);
void EnterDogState1140(struct DogObject *dog);
void EnterDogState1139(struct DogObject *dog);
void EnterDogState1138(struct DogObject *dog);
void EnterDogState1137(struct DogObject *dog);
void EnterDogState1136(struct DogObject *dog);
void EnterDogState1135(struct DogObject *dog);
void EnterDogState1134(struct DogObject *dog);
void EnterDogState1133(struct DogObject *dog);
void EnterDogState1132(struct DogObject *dog);
void EnterDogState1131(struct DogObject *dog);
void EnterDogState1042(struct DogObject *dog);
void EnterDogState1041(struct DogObject *dog);
void EnterDogState1040(struct DogObject *dog);
void EnterDogState1039(struct DogObject *dog);
void EnterDogState1038(struct DogObject *dog);
void EnterDogState1037(struct DogObject *dog);
void EnterDogState1036(struct DogObject *dog);
void EnterDogState1035(struct DogObject *dog);
void EnterDogState1034(struct DogObject *dog);
void EnterDogState619(struct DogObject *dog);
void EnterDogState618(struct DogObject *dog);
void EnterDogState617(struct DogObject *dog);
void EnterDogState616(struct DogObject *dog);
void EnterDogState615(struct DogObject *dog);
void EnterDogState614(struct DogObject *dog);
void EnterDogState613(struct DogObject *dog);
void EnterDogState612(struct DogObject *dog);
void EnterDogState611(struct DogObject *dog);
void EnterDogState610(struct DogObject *dog);
void EnterDogState609(struct DogObject *dog);
void EnterDogState608(struct DogObject *dog);
void EnterDogState607(struct DogObject *dog);
void EnterDogState606(struct DogObject *dog);
void EnterDogState605(struct DogObject *dog);
void EnterDogState604(struct DogObject *dog);
void EnterDogState603(struct DogObject *dog);
void EnterDogState602(struct DogObject *dog);

void EnterDogState601(struct DogObject *dog);
void EnterDogState600(struct DogObject *dog);
void EnterDogState599(struct DogObject *dogArg);
void EnterDogState598(struct DogObject *dog);
void EnterDogState597(struct DogObject *dog);
void EnterDogState231(struct DogObject *dog);
void EnterDogState230(struct DogObject *dog);
void EnterDogState229(struct DogObject *dog);
void EnterDogState228(struct DogObject *dog);
void EnterDogState227(struct DogObject *dog);
void EnterDogState226(struct DogObject *dog);
void EnterDogState225(struct DogObject *dog);
void EnterDogState224(struct DogObject *dog);
void EnterDogState223(struct DogObject *dog);
void EnterDogState222(struct DogObject *dog);
void EnterDogState221(struct DogObject *dog);
void EnterDogState220(struct DogObject *dog);
void EnterDogState219(struct DogObject *dog);
void EnterDogState218(struct DogObject *dog);
void EnterDogState217(struct DogObject *dog);
void EnterDogState216(struct DogObject *dog);
void EnterDogState215(struct DogObject *dog);
void EnterDogState214(struct DogObject *dog);
void EnterDogState213(struct DogObject *dog);
void EnterDogState212(struct DogObject *dog);
void EnterDogState211(struct DogObject *dog);
void EnterDogState210(struct DogObject *dog);
void EnterDogState209(struct DogObject *dog);
void EnterDogState208(struct DogObject *dog);
void EnterDogState207(struct DogObject *dog);
void EnterDogState206(struct DogObject *dog);
void EnterDogState205(struct DogObject *dog);
void EnterDogState204(struct DogObject *dog);
void EnterDogState203(struct DogObject *dog);
void EnterDogState202(struct DogObject *dog);
void EnterDogState201(struct DogObject *dog);
void EnterDogState200(struct DogObject *dog);
void EnterDogState199(struct DogObject *dog);
void EnterDogState198(struct DogObject *dog);
void EnterDogState197(struct DogObject *dog);
void EnterDogState196(struct DogObject *dog);
void EnterDogState195(struct DogObject *dog);
void EnterDogState194(struct DogObject *dog);
void EnterDogState193(struct DogObject *dog);
void EnterDogState192(struct DogObject *dog);
void EnterDogState191(struct DogObject *dog);
void EnterDogState190(struct DogObject *dog);
void EnterDogState189(struct DogObject *dog);
void EnterDogState188(struct DogObject *dog);
void EnterDogState187(struct DogObject *dog);
void EnterDogState186(struct DogObject *dog);
void EnterDogState185(struct DogObject *dog);
void EnterDogState184(struct DogObject *dog);
void EnterDogState183(struct DogObject *dog);
void EnterDogState182(struct DogObject *dog);
void EnterDogState181(struct DogObject *dog);
void EnterDogState180(struct DogObject *dog);
void EnterDogState179(struct DogObject *dog);
void EnterDogState178(struct DogObject *dog);
void EnterDogState177(struct DogObject *dog);

void EnterDogState176(struct DogObject *dog);
void EnterDogState175(struct DogObject *dog);
void EnterDogState174(struct DogObject *dog);
void EnterDogState173(struct DogObject *dog);
void EnterDogState172(struct DogObject *dog);
void EnterDogState171(struct DogObject *dog);
void EnterDogState170(struct DogObject *dog);
void EnterDogState169(struct DogObject *dog);
void EnterDogState168(struct DogObject *dog);
void EnterDogState167(struct DogObject *dog);
void EnterDogState166(struct DogObject *dog);
void EnterDogState165(struct DogObject *dog);
void EnterDogState164(struct DogObject *dog);
void EnterDogState163(struct DogObject *dog);
void EnterDogState162(struct DogObject *dog);
void EnterDogState161(struct DogObject *dog);
void EnterDogState160(struct DogObject *dog);
void EnterDogState155(struct DogObject *dog);
void EnterDogState154(struct DogObject *dog);
void EnterDogState153(struct DogObject *dog);
void EnterDogState152(struct DogObject *dog);
void EnterDogState151(struct DogObject *dog);
void EnterDogState150(struct DogObject *dog);
void PickDogCondition3Step(struct DogObject *dog);
void EnterDogState149(struct DogObject *dog);
void EnterDogState148(struct DogObject *dog);
void EnterDogState147(struct DogObject *dog);
void EnterDogState146(struct DogObject *dog);
void EnterDogState145(struct DogObject *dog);
void EnterDogState144(struct DogObject *dog);
void EnterDogState143(struct DogObject *dog);
void EnterDogState142(struct DogObject *dog);
void EnterDogState141(struct DogObject *dog);
void EnterDogState140(struct DogObject *dog);
void EnterDogState139(struct DogObject *dog);
void EnterDogState138(struct DogObject *dog);
void EnterDogState137(struct DogObject *dog);
void EnterDogState136(struct DogObject *dog);
void EnterDogState135(struct DogObject *dog);
void EnterDogState134(struct DogObject *dog);
void EnterDogState133(struct DogObject *dog);
void EnterDogState132(struct DogObject *dog);
void EnterDogState131(struct DogObject *dog);
void EnterDogState130(struct DogObject *dog);
void EnterDogState129(struct DogObject *dog);
void EnterDogState128(struct DogObject *dog);
void EnterDogState127(struct DogObject *dog);
void EnterDogState126(struct DogObject *dog);
void EnterDogState125(struct DogObject *dog);
void EnterDogState124(struct DogObject *dog);
void EnterDogState123(struct DogObject *dog);
void EnterDogState122(struct DogObject *dog);
void EnterDogState121(struct DogObject *dog);
void EnterDogState120(struct DogObject *dog);
void EnterDogState119(struct DogObject *dog);
void EnterDogState118(struct DogObject *dog);
void EnterDogState117(struct DogObject *dog);
void EnterDogState116(struct DogObject *dog);
void EnterDogState115(struct DogObject *dog);
void EnterDogState114(struct DogObject *dog);
void EnterDogState113(struct DogObject *dog);

void EnterDogState112(struct DogObject *dog);
void EnterDogState111(struct DogObject *dog);
void EnterDogState110(struct DogObject *dog);
void EnterDogState109(struct DogObject *dog);
void EnterDogState108(struct DogObject *dog);
void EnterDogState107(struct DogObject *dog);
void EnterDogState106(struct DogObject *dog);
void EnterDogState105(struct DogObject *dog);
void EnterDogState104(struct DogObject *dog);
void EnterDogState103(struct DogObject *dog);
void EnterDogState102(struct DogObject *dog);
void EnterDogState101(struct DogObject *dog);
void EnterDogState100(struct DogObject *dog);
void EnterDogState99(struct DogObject *dog);
void EnterDogState98(struct DogObject *dog);
void EnterDogState97(struct DogObject *dog);
void EnterDogState96(struct DogObject *dog);
void EnterDogState95(struct DogObject *dog);
void EnterDogState94(struct DogObject *dog);
void EnterDogState93(struct DogObject *dog);
void EnterDogState92(struct DogObject *dog);
void EnterDogState91(struct DogObject *dog);
void EnterDogState159(struct DogObject *dog);
void EnterDogState158(struct DogObject *dog);
void EnterDogState157(struct DogObject *dog);
void EnterDogState156(struct DogObject *dog);
void EnterDogState90(struct DogObject *dog);
void EnterDogState89(struct DogObject *dog);
void EnterDogState88(struct DogObject *dog);
void EnterDogState87(struct DogObject *dog);
void EnterDogState86(struct DogObject *dog);
void EnterDogState85(struct DogObject *dog);
void EnterDogState84(struct DogObject *dog);
void EnterDogState83(struct DogObject *dog);
void EnterDogState82(struct DogObject *dog);
void EnterDogState81(struct DogObject *dog);
void EnterDogState80(struct DogObject *dog);
void EnterDogState79(struct DogObject *dog);
void EnterDogState78(struct DogObject *dog);
void EnterDogState77(struct DogObject *dog);
void EnterDogState76(struct DogObject *dog);
void EnterDogState14(struct DogObject *dog);
void EnterDogState13(struct DogObject *dog);
void EnterDogState12(struct DogObject *dog);
void EnterDogState11(struct DogObject *dog);
void EnterDogState10(struct DogObject *dog);
void EnterDogState9(struct DogObject *dog);
void EnterDogState8(struct DogObject *dog);
void EnterDogState7(struct DogObject *dog);
void EnterDogState6(struct DogObject *dog);
void EnterDogState5(struct DogObject *dog);
void EnterDogState4(struct DogObject *dog);
void EnterDogState3(struct DogObject *dog);
void EnterDogState2(struct DogObject *dog);
void EnterDogState1(struct DogObject *dog);
void EnterDogState0(struct DogObject *dog);
void SetDogMouthAForHeldItem(struct DogObject *dog);
s32 GetDogBreedEarDragMode(struct DogObject *dog);
s32 PickDogFungOrUpSubAnim(struct DogObject *dog);
s32 PickDogIyaiyaOrWaitSubAnim(struct DogObject *dog);

extern struct Unk0214da7c *gMapToolData;
extern struct Unk0203b934_108 *gDogFieldControl;
extern struct DogManager *gDogManager;

static inline u16 PickRandomBelow_inline(u16 limit) {
    struct DogManager *manager;
    s32 seed;

    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    manager->mRandomSeed = seed;
    return (u16) ((u32) (limit * (u16) seed) >> 0x10);
}

static inline struct ItemObject *GetItemOrNull_inline2(s32 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return 0;
    }
    return gItemManager->mItems[index];
}

static inline struct ItemObject *GetItemOrNullShort_inline(s16 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return 0;
    }
    return gItemManager->mItems[index];
}

static inline struct ItemObject *GetItemOrNull_inline(s32 index) {
    return index < 0 || gItemManager->mItemCount <= index ? 0 : gItemManager->mItems[index];
}

static inline struct CellLayer *GetConsoleLayer_inline(s32 layer) {
    return &gConsole->mLayers[layer];
}
