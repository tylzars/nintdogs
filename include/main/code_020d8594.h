#pragma once

#include "palette_data_unpack.h"
#include "Graphics/model_object_setup.h"
#include "Save/starting_items_and_unlocks.h"

struct NetPartnerData;
struct GroupNode;

#define FIELD_ID_SANPO 0x18
#define FIELD_ID_KENNEL_1 0x1b
#define FIELD_ID_ROOM9 0x1f

#define FIELD_DOG_PRESENT 1
#define FIELD_DOG_GUEST 2
#define FIELD_DOG_LAST_ACTIVITY 4

#define FIELD_KIND_INTERIOR 0
#define FIELD_KIND_PARK 1
#define FIELD_KIND_ARENA 2
#define FIELD_KIND_THEATER 3
#define FIELD_KIND_SANPO 4
#define FIELD_KIND_FLD_PARK2 5
#define FIELD_KIND_FLD_PARK1 6
#define FIELD_KIND_BATH_ROOM 7
#define FIELD_KIND_KENNEL_2 8
#define FIELD_KIND_KENNEL_1 9
#define FIELD_KIND_DOG_HOTEL 0xa
#define FIELD_KIND_NONE 0xffff

#define FIELD_MODE_DUAL_SCREEN 0x4000
#define FIELD_MODE_NO_MIC 0x8000

#define OVERLAY_ENTRY_WALK 0x16
#define OVERLAY_ENTRY_BATH 0x17
#define OVERLAY_ENTRY_AGILITY 0x18
#define OVERLAY_ENTRY_DEFAULT_FIELD 0x1a
#define OVERLAY_ENTRY_UNSET 0xffff

#define LAST_ACTIVITY_DISC_DOG 0
#define LAST_ACTIVITY_AGILITY 1
#define LAST_ACTIVITY_DOG_SHOW 2
#define LAST_ACTIVITY_WALK 3
#define LAST_ACTIVITY_BATH 4
#define LAST_ACTIVITY_BRUSHING 5
#define LAST_ACTIVITY_NET_PLAY 6
#define LAST_ACTIVITY_REFORM_SHOP 7
#define LAST_ACTIVITY_NORMAL_SHOP 8
#define LAST_ACTIVITY_RECYCLE_SHOP 9
#define LAST_ACTIVITY_KENNEL 0xa
#define LAST_ACTIVITY_DOG_HOTEL 0xb
#define LAST_ACTIVITY_TRAINING_BOOK 0xc
#define LAST_ACTIVITY_EVENT_DOG 0xd
#define LAST_ACTIVITY_NONE (-1)

#define DOG_SELECT_PURPOSE_DISC_DOG 1
#define DOG_SELECT_PURPOSE_AGILITY 2
#define DOG_SELECT_PURPOSE_DOG_SHOW 3
#define DOG_SELECT_PURPOSE_BATH 4
#define DOG_SELECT_PURPOSE_BRUSHING 5
#define DOG_SELECT_PURPOSE_WALK 6
#define DOG_SELECT_PURPOSE_NET_PLAY 7

// mTag of the argument blocks of the field
#define FIELD_ARGS_TAG_HOME 0x434e5454
#define FIELD_ARGS_TAG_COMPE 0x434d5045
#define FIELD_ARGS_TAG_DOG_SELECT 0x4453454c
#define FIELD_ARGS_TAG_BATH_OR_BRUSHING 0x42415448
#define FIELD_ARGS_TAG_NET 0x4e455457

// FieldDogSlot.mFlags; a guest dog's save data is handed to the field
#define FIELD_DOG_SLOT_USED 1
#define FIELD_DOG_SLOT_GUEST 2
#define FIELD_DOG_SLOT_LAST_ACTIVITY 4

struct BathOrBrushingFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ s16 mRaisedStat7;
    /* 6 */ u8 pad_06[0x2];
};

struct NetFieldArgs {
    /* 0 */ s32 mTag;
    /* 4 */ BOOL mHasVoice;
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
    /* 008 */ BOOL mDone;
    /* 00c */ BOOL mSaveBroken;
    /* 010 */ struct NNSG2dCharacterData *mMainChars;
    /* 014 */ NNSG2dPaletteData *mMainPalette;
    /* 018 */ struct ScreenMapData *mMainScreenMap;
    /* 01c */ struct NNSG2dCharacterData *mSubChars;
    /* 020 */ NNSG2dPaletteData *mSubPalette;
    /* 024 */ struct ScreenMapData *mSubScreenMap;
    /* 028 */ BOOL mHasDog;
    /* 02c */ void *mSaveHeap;
// cleared at creation, never read
    /* 030 */ u8 mUnk_30[0x13c];
    /* 16c */ u8 mUnk_16c[0x40];
};

struct ItemUseCount {
    /* 0 */ s16 mItemId;
    /* 2 */ u8 mKind;
    /* 3 */ s8 mCount;
};

struct ScreenSwap {
    /* 00 */ struct DisplaySettings *mDisplaySettings;
    /* 04 */ u16 mFlags;
    /* 06 */ u16 mSwapped;
    /* 08 */ s16 mSwapTimer;
    /* 0a */ u16 mRestorePending;
    /* 0c */ s16 mRestoreMode;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mMainPlaneMask;
};

struct WalkData {
    /* 0 */ s32 mRoadId;
    /* 4 */ s16 mNpcRecordIndices[2];
    /* 8 */ s32 mNpcLevels[2];
};

struct CompeEntrant {
    /* 0 */ s16 mPlace;
    /* 2 */ s16 mNpcDogIndex;
    /* 4 */ s16 mScore;
    /* 6 */ s16 mTime;
    /* 8 */ s16 mTimeOverLimit;
};

struct CompeFieldArgs {
    /* 00 */ s32 mTag;
    /* 04 */ s16 mPlace;
    /* 06 */ s16 mTiedForFirst;
    /* 08 */ s16 mDiscDogScore;
    /* 0a */ s16 mAgilityScore;
    /* 0c */ s16 mAgilityTime;
    /* 0e */ s16 mAgilityTotal;
    /* 10 */ s16 mDogShowScore;
    /* 12 */ s16 mFirstJudgeTotal;
    /* 14 */ s16 mSecondJudgeTotal;
    /* 16 */ s16 mThirdJudgeTotal;
    /* 18 */ struct CompeEntrant mEntrants[4];
};

struct FieldModel {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ BOOL mRecordPending;
    /* 8c */ void *mMatRecordBuffer;
};

struct Field {
    /* 00 */ struct FieldModel *mModel;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mFieldIndex;
    /* 08 */ s32 mScale;
    /* 0c */ s32 mRadius;
    /* 10 */ s32 mOffsetZ;
    /* 14 */ s32 mBaseRadius;
    /* 18 */ struct ModelRes *mModelRes;
    /* 1c */ struct ModelRes *mVrModelRes;
    /* 20 */ void *mNsbca;
    /* 24 */ void *mNsbma;
    /* 28 */ void *mVrNsbca;
};

struct FieldDogSlot {
    /* 0 */ u16 mFlags;
    /* 2 */ u16 mDogIndex;
    /* 4 */ void *mSaveData;
    /* 8 */ u8 (*mTrickVoices)[0x13c];
    /* c */ u8 (*mTrickPatterns)[0x40];
    /* 10 */ s16 mReactionLevel;
    /* 12 */ u8 pad_12[0x2];
};

struct FieldSetup {
    /* 00 */ u16 mMode;
    /* 02 */ u16 mOverlayEntry;
    /* 04 */ u16 mFieldKind;
    /* 06 */ s16 mCompeKind;
    /* 08 */ s16 mCompeClass;
    /* 0a */ s16 mCourseLevel;
    /* 0c */ s16 mLastActivity;
    /* 0e */ s16 mDogIndex;
    /* 10 */ s16 mItemId;
    /* 12 */ s16 mIsActivityDone;
    /* 14 */ s16 mStat7;
    /* 16 */ s16 mIsNetPlayed;
    /* 18 */ s16 mListItemId;
    /* 1a */ s16 mEventKind;
    /* 1c */ s16 mGuestDogIndex;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct FieldDogSlot mDogSlots[3];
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
void StopFieldCapture(s32 restoreMode);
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
void SetCompeFirstEntrant(struct CompeFieldArgs *compe, s32 place, s32 score, s32 time, BOOL isTiedForFirst);
void SetCompeEntrant(struct CompeFieldArgs *compe, s16 place, s32 score, s32 time);
void ResetFieldSetup(struct FieldSetup *setup, s32 mode);
struct FieldSetup *CreateFieldSetup(NNSFndHeapHandle heap);
void SetupKennelIntroField(void);
void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result);
void SetupWalkParkField(s32 dog);
void InitCompeFieldArgs(struct CompeFieldArgs *args);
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
void SetupBathField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 itemId);
void SetupBrushingField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 itemId);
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
