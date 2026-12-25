#pragma once

#include "code_02006fd8.h"
#include "graphic_resource_unpack.h"

struct ScreenSwap;
struct CompeFieldArgs;
struct NetPartnerData;
struct GroupNode;

struct BathOrBrushingFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s16 mRaisedStat7;
    /* 6 */ u8 pad_06[0x2];
};

struct NetFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s32 mHasVoice;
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
    /* 4 */ s16 mEventKind;
    /* 6 */ s16 mEventDogIndex;
    /* 8 */ s16 mItemId;
    /* a */ u8 pad_0a[0x2];
};

struct ActivityResult {
    /* 0 */ s16 mDogIndex;
    /* 2 */ s16 mActivity;
    /* 4 */ s16 mIsActivityDone;
    /* 6 */ s16 mStat7;
    /* 8 */ s16 mNetPlayed;
    /* a */ s16 mItemId;
};

struct BootScreen {
    /* 000 */ s32 *mResult;
    /* 004 */ s16 mState;
    /* 006 */ s16 mStateFrames;
    /* 008 */ s32 mDone;
    /* 00c */ s32 mSaveBroken;
    /* 010 */ struct NNSG2dCharacterData *mMainChars;
    /* 014 */ NNSG2dPaletteData *mMainPalette;
    /* 018 */ struct ScreenMapData *mMainScreenMap;
    /* 01c */ struct NNSG2dCharacterData *mSubChars;
    /* 020 */ NNSG2dPaletteData *mSubPalette;
    /* 024 */ struct ScreenMapData *mSubScreenMap;
    /* 028 */ s32 mHasDog;
    /* 02c */ void *mSaveHeap;
    /* 030 */ u8 mUnk_30[0x13c];
    /* 16c */ u8 mUnk_16c[0x40];
};

struct ItemUseCount {
    /* 0 */ s16 mItemId;
    /* 2 */ u8 mUnk_02;
    /* 3 */ s8 mCount;
};

extern s32 gFieldModelDrop;

extern struct BootScreen *gBootScreen;

extern char gNinlogoNcgrName[];
extern char gNinlogoNclrName[];
extern char gNinlogoNscrName[];
extern char gNinlogoDNcgrName[];
extern char gNinlogoDNclrName[];
extern char gNinlogoDNscrName[];
extern struct ScreenSwap *gScreenSwap;
extern struct WalkData *gWalkData;
extern struct FieldWork *gFieldWork;
extern struct Field *gField;

extern struct FieldSetup *gFieldSetup;

s32 ReleaseFieldDisplay(void);
s32 ApplyFieldDisplay(void);
void DrawSubScreenCaptureObjs(void);
void ToggleFieldCaptureScreen(struct ScreenSwap *fieldDisplay);
s32 UpdateFieldCapture(void);
void StopFieldCapture(s32 layout);
void StartFieldCapture(void);
BOOL RepairSaveData(struct BootScreen *screen);
void ApplySaveData(struct BootScreen *screen);
void UpdateBootScreenPrompt(struct BootScreen *screen);
struct DisplaySettings *CreateBootScreenDisplay(NNSFndHeapHandle heap);
struct BootScreen *CreateBootScreen(NNSFndHeapHandle heap, s32 *result);
void InitBootScreen(s32 *result);
void UpdateBootScreen(void);
void TransferBootScreenVram(void);
BOOL RunBootScreen(s32 *result);
s32 NopGameLoopCall(void);
s32 RunDiscDogCompe(void);
s32 RunAgilityCompe(void);
s32 RunDogShow(void);
void RunGameLoop(void);
void ResetWalkData(void);
void CreateWalkData(NNSFndHeapHandle heap);
void ClearWalkDataPointer(void);
void SetWalkRoadId(s32 roadId);
void SetCompeFirstEntrant(struct CompeFieldArgs *compe, s32 place, s32 value4, s32 value6, s32 keepIds);
void SetCompeEntrant(struct CompeFieldArgs *compe, s16 index, s32 value4, s32 value6);
void ResetFieldSetup(struct FieldSetup *setup, s32 mode);
struct FieldSetup *CreateFieldSetup(NNSFndHeapHandle heap);
void SetupKennelIntroField(void);
void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result);
void SetupWalkParkField(s32 dog);
void InitCompeFieldArgs(struct CompeFieldArgs *a0);
void SetupDiscDogCompeField(void *args, s32 dog, s32 dogClass);
void SetupAgilityCompeField(void *args, s32 dog, s32 dogClass);
void SetupWalkAgilityField(struct CompeFieldArgs *args, s32 dog, s32 dogClass);
void SetupDogShowField(void *args, s32 dog, s32 dogClass);
void SetupDogSelectField(struct DogSelectArgs *args, s32 purpose);
void SetupCompeLogoField(s32 fieldKind, s32 compeKind, s32 dogClass);
void SetupCompeEndField(s32 dog, s32 compeKind, s32 dogClass, s32 fieldKind);
struct NetFieldArgs *InitNetFieldArgs(struct NetFieldArgs *args);
void SetupNetItemField(s32 dog);
void SetupNetConnectField(s32 dog);
void SetupBathField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10);
void SetupBrushingField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10);
void SetupEventDogField(s32 eventKind, s32 dog);
void SetupWalkField(s32 dog);
void SetupWalkMeetField(s32 dog);
void SetupNetPlayField(s32 dog, struct NetPartnerData *received);
void SetupKennelField(void);
void SetupKennelHomeField(void);
void SetupDogHotelField(void);
s32 GetLastActivityDogSlot(void);
void ClearFieldSetupPointer(void);
s32 CountFieldDogs(void);
void ResetFieldDogSlot(struct FieldDogSlot *slot);
void DrawFieldModel(struct FieldModel *model, s32 unused);
s32 LookupParkFieldIndex(s32 dogClass);
s32 LookupArenaFieldIndex(s32 dogClass);
s32 LookupTheaterFieldIndex(s32 dogClass);
s32 LookupFieldIndex(s32 fieldKind, s32 dogClass);
void InitField(struct Field *field, s32 fieldKind, s32 dogClass);
struct Field *CreateField(NNSFndHeapHandle heap, s32 fieldKind, s32 dogClass);
struct Field **ClearFieldPointer(void);
void LoadFieldModelFiles(NNSFndHeapHandle heap);
void CreateFieldModels(NNSFndHeapHandle heap, struct GroupNode *parent);
s32 StartKennelFieldAnim(void);
s32 DoesFieldScaleThrowBySwipe(void);
