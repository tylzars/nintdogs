#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "graphic_resource_unpack.h"

struct Unk020d8674;
struct GroupNode;
struct Unk020d9938C;
struct NetPartnerData;
struct Unk02159e78B;

extern s32 gFieldModelDrop;

s32 DoesFieldScaleThrowBySwipe(void);
s32 StartKennelFieldAnim(void);
void CreateFieldModels(NNSFndHeapHandle heap, struct GroupNode *parent);
void LoadFieldModelFiles(NNSFndHeapHandle heap);
struct Unk02159e78B **ClearFieldPointer(void);
struct Unk02159e78B *CreateField(NNSFndHeapHandle heap, s32 fieldKind, s32 dogClass);
void InitField(struct Unk02159e78B *field, s32 fieldKind, s32 dogClass);
s32 LookupFieldIndex(s32 fieldKind, s32 dogClass);
s32 LookupTheaterFieldIndex(s32 dogClass);
s32 LookupArenaFieldIndex(s32 dogClass);
s32 LookupParkFieldIndex(s32 dogClass);
void DrawFieldModel(struct Unk020d8674 *model, s32 unused);
void ResetFieldDogSlot(struct Unk020d9938C *slot);
s32 CountFieldDogs(void);
void ClearFieldSetupPointer(void);
s32 GetLastActivityDogSlot(void);
void SetupDogHotelField(void);
void SetupKennelHomeField(void);
void SetupKennelField(void);
void SetupNetPlayField(s32 dog, struct NetPartnerData *received);
void SetupWalkMeetField(s32 dog);
void SetupWalkField(s32 dog);

#include "main/code_020e11cc.h"

struct BathOrBrushingFieldArgs;
struct NetFieldArgs;
struct DogSelectArgs;
struct HomeFieldArgs;
struct ActivityResult;
struct CompeFieldArgs;
struct Unk02159e7cB;
struct BathOrBrushingFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s16 mRaisedStat7;
    /* 6 */ u8 pad_06[0x2];
};

struct NetFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct ItemKey mItem;
};

struct DogSelectArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s16 mPurpose;
    /* 6 */ s16 mDogIndex;
    /* 8 */ s16 mClass;
    /* a */ u8 pad_0a[0x2];
};

struct HomeFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct ActivityResult {
    /* 0 */ s16 mDogIndex;
    /* 2 */ s16 mActivity;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mStat7;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

void SetupEventDogField(s32 eventKind, s32 dog);
void SetupBrushingField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10);
void SetupBathField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10);
void SetupNetConnectField(s32 dog);
void SetupNetItemField(s32 dog);
struct NetFieldArgs *InitNetFieldArgs(struct NetFieldArgs *args);
void SetupCompeEndField(s32 dog, s32 compeKind, s32 dogClass, s32 fieldKind);
void SetupCompeLogoField(s32 fieldKind, s32 compeKind, s32 dogClass);
void SetupDogSelectField(struct DogSelectArgs *args, s32 purpose);
void SetupDogShowField(void *args, s32 dog, s32 dogClass);
void SetupWalkAgilityField(struct CompeFieldArgs *args, s32 dog, s32 dogClass);
void SetupAgilityCompeField(void *args, s32 dog, s32 dogClass);
void SetupDiscDogCompeField(void *args, s32 dog, s32 dogClass);
void InitCompeFieldArgs(struct CompeFieldArgs *a0);
void SetupWalkParkField(s32 dog);
void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result);
void SetupKennelIntroField(void);
struct Unk02159e7cB *CreateFieldSetup(NNSFndHeapHandle heap);
void ResetFieldSetup(struct Unk02159e7cB *setup, s32 mode);
void SetCompeEntrant(struct CompeFieldArgs *compe, s16 index, s32 value4, s32 value6);
void SetCompeFirstEntrant(struct CompeFieldArgs *compe, s32 place, s32 value4, s32 value6, s32 keepIds);
void SetWalkRoadId(s32 roadId);
void ClearWalkDataPointer(void);
void CreateWalkData(NNSFndHeapHandle heap);
void ResetWalkData(void);

struct NNSG2dCharacterData;
struct BootScreen;
struct Unkov006_02162ef8C;

struct BootScreen {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s16 mState;
    /* 006 */ s16 mStateFrames;
    /* 008 */ s32 mDone;
    /* 00c */ s32 mSaveBroken;
    /* 010 */ struct NNSG2dCharacterData *mMainChars;
    /* 014 */ NNSG2dPaletteData *mMainPalette;
    /* 018 */ struct Unkov006_02162ef8C *mMainScreenMap;
    /* 01c */ struct NNSG2dCharacterData *mSubChars;
    /* 020 */ NNSG2dPaletteData *mSubPalette;
    /* 024 */ struct Unkov006_02162ef8C *mSubScreenMap;
    /* 028 */ s32 mHasDog;
    /* 02c */ void *mSaveHeap;
    /* 030 */ u8 mUnk_30[0x13c];
    /* 16c */ u8 mUnk_16c[0x40];
};

extern struct BootScreen *gBootScreen;

void RunGameLoop(void);
s32 RunDogShow(void);
s32 RunAgilityCompe(void);
s32 RunDiscDogCompe(void);
s32 NopGameLoopCall(void);
BOOL RunBootScreen(s32 *result);
void TransferBootScreenVram(void);

void UpdateBootScreen(void);

struct DisplaySettings;

extern char gNinlogoNcgrName[];
extern char gNinlogoNclrName[];
extern char gNinlogoNscrName[];
extern char gNinlogoDNcgrName[];
extern char gNinlogoDNclrName[];
extern char gNinlogoDNscrName[];

void InitBootScreen(s32 *result);

void UpdateBootScreenPrompt(struct BootScreen *screen);
struct DisplaySettings *CreateBootScreenDisplay(NNSFndHeapHandle heap);
struct BootScreen *CreateBootScreen(NNSFndHeapHandle heap, s32 *result);

struct ItemUseCount;
struct ScreenSwap;

struct ItemUseCount {
    /* 0 */ s16 mItemId;
    /* 2 */ u8 mUnk_02;
    /* 3 */ s8 mCount;
};

void ApplySaveData(struct BootScreen *screen);
BOOL RepairSaveData(struct BootScreen *screen);
void StartFieldCapture(void);
void StopFieldCapture(s32 layout);
s32 UpdateFieldCapture(void);
void ToggleFieldCaptureScreen(struct ScreenSwap *fieldDisplay);
void DrawSubScreenCaptureObjs(void);
s32 ApplyFieldDisplay(void);
s32 ReleaseFieldDisplay(void);
