#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020861e0.h"
#include "main/code_020f4f70.h"
#include "graphic_resource_unpack.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"

struct HeapCall;
struct StartupMemory;
struct ExceptionContext;
struct KeyState;

struct HeapCall {
    /* 00 */ s32 mName;
    /* 04 */ s32 mOverlayId;
    /* 08 */ s32 (*mFunc)();
    /* 0c */ void *mHeap;
    /* 10 */ void *mArena4Heap;
// Stays null in this build: the root call has no third heap to carve it from.
    /* 14 */ void *mThirdHeap;
    /* 18 */ struct HeapCall *mParent;
};

struct StartupMemory {
    /* 00 */ OSThread *mThread;
    /* 04 */ u64 mStartTick;
    /* 0c */ u32 mArm9TextStart;
    /* 10 */ void *mArenaLo;
    /* 14 */ NNSFndHeapHandle mHeap;
    /* 18 */ struct HeapCall mRootHeapCall;
    /* 34 */ NNSFndHeapHandle mArena4RootHeap;
};

struct KeyState {
    /* 00 */ u16 mPressed;
    /* 02 */ u16 mDown;
    /* 04 */ u16 mReleased;
    /* 06 */ u16 mRepeat;
    /* 08 */ u16 mRepeatState;
    /* 0a */ u16 mRepeatFrames;
    /* 0c */ u16 mRepeatMask;
    /* 0e */ u16 mRepeatDelay;
    /* 10 */ u16 mRepeatInterval;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mRecording;
    /* 24 */ s32 mReplaying;
};

s32 DC_StoreAll(void);
extern u8 gArm9TextStart[];
extern const u16 gExceptionScreenKeys[];
extern struct HeapCall *gCurrentHeapCall;
extern struct StartupMemory gStartupMemory;
extern struct KeyState gKeyState;

void *GetArena4Heap(struct HeapCall *call);
void *GetHeap(struct HeapCall *call);
struct HeapCall *GetCurrentHeapCall(void);
s32 RunHeapCall(void *callPtr, void *argument);
void SetHeapCallFunc(struct HeapCall *call, s32 (*func)());
void InitOverlayHeapCall(struct HeapCall *call, s32 (*func)(), s32 overlayId);
void InitHeapCall(struct HeapCall *call, s32 (*func)());
NNSFndHeapHandle GetArena4RootHeap(void);
NNSFndHeapHandle GetArenaHeap(void);
void RunRootHeapCall(void (*func)());
void InitStartup(void);
void GetArenaLoHiNop(void);
void RunExceptionScreen(struct ExceptionContext *context);
void InitStartupLibraries(void);

struct Bg23Cnt;
struct Bg23CntFields;

struct Bg23CntFields {
    /* 0 */ u16 mBgCntLow2;
    /* 2 */ u16 mBgCntMosaic;
    /* 4 */ u16 mBgCntVal14;
    /* 6 */ u16 mBgCntVal7Or13;
    /* 8 */ u16 mBgCntVal8;
    /* a */ u16 mBgCntVal2;
};

struct Bg23Cnt {
    /* 0 */ s32 mMode;
    /* 4 */ struct Bg23CntFields mFields;
};

s32 MIi_CpuClearFast(s32 a0, void *a1, s32 a2);

#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct RectTable;
struct MessageFile;
struct CellLayout;
struct FlowNode;
struct HeapGroupSize;
struct FrameCallbacks;
struct Bg01Cnt;
struct BrightnessFade;
struct OamEntry;
struct OamBuffer;
struct HeapAllocator;
struct LabelLayout;
struct ShopParams;
struct ScriptWindow;
struct BgImage;
struct DateHour;
struct DateTime;
struct TextBox;
struct BgTextBoxData;
struct ObjTextBoxData;
struct ObjRecordArray;
struct KeepState;
struct Unk020f8ca0;
struct DsPointText;
struct DcEndPanel;
struct CellState;
struct Clock3d;
struct Unk020fd6e4;
struct Unk020fdfd4;
struct ArchiveSlot;
struct ItemEntry;
struct CircleWipe;
struct ClockState;
struct TouchButton;
struct CellSlide;
struct FileManager;
struct PanelHandlers;
struct Unk02073888B;
struct SceneHandlers;
struct NNSG2dCharacterData;
struct CircleWipeState;
struct TextBoxPool;
struct PanelState;
struct Console;

struct HeapGroupSize {
    /* 0 */ u16 mGroupId;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mSize;
    /* 8 */ s32 pad_08[1];
};

struct FrameCallbacks {
    /* 0 */ s32 (*mPrepareCallback)();
    /* 4 */ void (*mFinishCallback)();
    /* 8 */ s32 (*mAfterWaitCallback)();
    /* c */ void (*mFrameEndCallback)();
};

struct Bg01Cnt {
    /* 0 */ u16 mBgCntLow2;
    /* 2 */ u16 mBgCntMosaic;
    /* 4 */ u16 mBgCntVal14;
    /* 6 */ u16 mBgCntVal7;
    /* 8 */ u16 mBgCntVal8;
    /* a */ u16 mBgCntVal2;
    /* c */ u16 mBgCntVal13;
};

struct G3xParams;

struct DisplaySettingsDesc;

struct DisplaySettingsDesc {
    /* 00 */ u16 mWaitIrqCount;
    /* 02 */ u16 mMainDisplayMask;
    /* 04 */ u16 mSubDisplayMask;
    /* 06 */ u16 mDispMode;
    /* 08 */ u16 mMainBgMode;
    /* 0a */ u16 mBg0As;
    /* 0c */ u16 mSubBgMode;
    /* 0e */ u16 mBankForBG;
    /* 10 */ u16 mBankForOBJ;
    /* 12 */ u16 mBankForBGExtPltt;
    /* 14 */ u16 mBankForOBJExtPltt;
    /* 16 */ u16 mBankForTex;
    /* 18 */ u16 mBankForTexPltt;
    /* 1a */ u16 mBankForClearImage;
    /* 1c */ u16 mBankForSubBG;
    /* 1e */ u16 mBankForSubOBJ;
    /* 20 */ u16 mBankForSubBGExtPltt;
    /* 22 */ u16 mBankForSubOBJExtPltt;
    /* 24 */ u16 mBankForARM7;
    /* 26 */ u16 mBankForLCDC;
};

struct DisplayBgRecords {
    /* 00 */ struct Bg01Cnt mBg0;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct Bg01Cnt mBg1;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Bg23Cnt mBg2;
    /* 30 */ struct Bg23Cnt mBg3;
    /* 40 */ s32 mObjVRamModeChar;
    /* 44 */ s32 mObjVRamModeBmp;
};

struct DisplaySettings {
    /* 00 */ struct DisplaySettingsDesc mDesc;
    /* 28 */ s32 mFinishedFrames;
    /* 2c */ struct DisplayBgRecords mMainBgRecords;
    /* 74 */ struct G3xParams *mG3xParams;
    /* 78 */ struct DisplayBgRecords mSubBgRecords;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s64 mFrameStartTick;
    /* cc */ s64 mWaitEndTick;
    /* d4 */ s32 mTimeBeforeWait;
    /* d8 */ s32 mTimeSinceWaitEnd;
    /* dc */ s32 mTimeSinceFrameStart;
};

struct BrightnessFade {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPositive;
    /* 08 */ s16 mFadeFrames;
    /* 0a */ s16 mFadeFrameCount;
    /* 0c */ u16 mScreen;
    /* 0e */ s16 mWipeDelayTimer;
    /* 10 */ void (*mUpdateCallback)(struct BrightnessFade *);
    /* 14 */ void (*mHBlankCallback)();
    /* 18 */ s16 mBrightness;
    /* 1a */ s8 mLineBrightness[0xc0];
};

struct OamBuffer {
    /* 0 */ u16 mMaxEntries;
    /* 2 */ u16 mEntryCount;
    /* 4 */ struct OamEntry *mEntries;
};

struct HeapAllocator {
    /* 0 */ const struct HeapAllocatorFuncs *mFuncs;
    /* 4 */ NNSFndHeapHandle mHeap;
    /* 8 */ s32 mAlignment;
    /* c */ s32 mUnk_0c;
};

struct DogSelectPick {
    /* 0 */ s32 mEnabled;
    /* 4 */ s16 mDogIndex;
};

struct KeyboardSettings {
    /* 0 */ s32 mLayout;
    /* 4 */ s32 mSizeKind;
    /* 8 */ s32 mCanCancel;
    /* c */ u16 *mInitialText;
};

struct PointNotice {
    /* 0 */ s32 mKind;
    /* 4 */ s32 mPoints;
    /* 8 */ s32 mTimer;
};

struct DsPointText {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 *mText;
    /* 20 */ s32 mTextRequested;
};

struct ShopParams {
    /* 00 */ s32 mShopKind;
    /* 04 */ s32 mItemGroup;
    /* 08 */ s16 mItemKind;
    /* 0a */ s16 mItemId;
    /* 0c */ s32 mScroll;
    /* 10 */ s32 mPriceRollRequested;
    /* 14 */ s32 mGreetingShown;
    /* 18 */ s32 mExitRequested;
};

struct NodePicks {
    /* 0 */ struct FlowNode *mNode;
    /* 4 */ u16 mPickedMask;
    /* 6 */ u16 mUnk_06;
};

struct ScriptWindow {
    /* 000 */ s16 mState;
    /* 002 */ u16 mCommand;
    /* 004 */ s16 mCharFrameCount;
    /* 006 */ s16 mCharFrames;
    /* 008 */ u16 mFlags;
    /* 00a */ s16 mWaitTimer;
    /* 00c */ s16 mPageWaitFrameCount;
    /* 00e */ s16 mHurryTimer;
    /* 010 */ s16 mCapitalizeNext;
    /* 012 */ u16 mTalkTag;
    /* 014 */ s16 mTextColor;
    /* 016 */ u16 mCameraChoice;
    /* 018 */ s16 mNodePickCount;
    /* 01a */ s16 mPageWaitEnabled;
    /* 01c */ u16 mVolumePercent;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mStartNodeIndex;
    /* 024 */ s32 (*mBranchCallback)();
    /* 028 */ u16 *(*mTagTextCallback)(u32, u32);
    /* 02c */ struct MessageFile *mMessages;
    /* 030 */ struct FlowNode *mNode;
    /* 034 */ u16 mTextDepth;
    /* 036 */ u8 pad_36[0x2];
    /* 038 */ u16 *mTexts[2];
    /* 040 */ s32 mRandomSeed;
    /* 044 */ u16 mAdvanceRequested;
    /* 046 */ u16 mChoiceCount;
    /* 048 */ s16 mChoice;
    /* 04a */ u8 pad_4a[0x2];
    /* 04c */ s32 mChoiceValues[3];
    /* 058 */ s16 mCharCount;
    /* 05a */ u16 mChars[0x100];
    /* 25a */ u8 pad_25a[0x2];
    /* 25c */ struct NodePicks mNodePicks[0x20];
    /* 35c */ s32 mHurryBlocked;
};

struct BgImage {
    /* 00 */ s32 mTransferPending;
    /* 04 */ s32 mCharSize;
    /* 08 */ void *mChars;
    /* 0c */ struct Unk02073888B *mPalette;
    /* 10 */ u16 *mScreenMaps[4];
    /* 20 */ s32 mBgCntLow2;
};

struct CellState {
    /* 0 */ s32 mVisible;
    /* 4 */ s16 mPriority;
    /* 6 */ s16 mOffsetX;
    /* 8 */ s16 mOffsetY;
    /* a */ s16 mShiftX;
    /* c */ s16 mShiftY;
    /* e */ u8 pad_0e[0x2];
};

struct IconSlot {
    /* 00 */ s32 mTransferPending;
    /* 04 */ void *mChars;
    /* 08 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 0c */ NceData *mImages;
    /* 10 */ void *mPalette;
    /* 14 */ s32 mCharSize;
    /* 18 */ s32 mCharIndex;
    /* 1c */ s32 mPaletteIndex;
};

struct DateHour {
    /* 0 */ s32 mYear;
    /* 4 */ s32 mMonth;
    /* 8 */ s32 mDay;
    /* c */ s32 mHour;
};

struct DateTime {
    /* 00 */ struct DateHour mDateHour;
    /* 10 */ s32 mMinute;
};

struct BgTextBoxData {
    /* 000 */ s32 mKey;
    /* 004 */ u16 *mScreenMap;
    /* 008 */ u16 mMapX;
    /* 00a */ u16 mMapY;
    /* 00c */ s32 mCanvas;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u16 mTileStart;
    /* 01e */ u16 mPalette;
    /* 020 */ s32 mBgUploadPending;
    /* 024 */ u16 mCharIndex;
    /* 026 */ u8 pad_26[0x16e];
    /* 194 */ s32 mUploadPending;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mVramOffset;
};

struct ObjTextBoxData {
    /* 000 */ s32 mKey;
    /* 004 */ s32 mCellEntry;
    /* 008 */ s32 mObjCount;
    /* 00c */ s32 mTileCount;
    /* 010 */ struct ObjRecordArray *mObjs;
    /* 014 */ struct TextCanvas mCanvases[16];
    /* 114 */ s32 mObjX[16];
    /* 154 */ s32 mObjY[17];
    /* 198 */ s32 mVramBase;
    /* 19c */ s32 mVramOffset;
};

struct TextBox {
    /* 00 */ s32 mLayer;
    /* 04 */ s32 mUsed;
    /* 08 */ s32 mIsObj;
    /* 0c */ u16 mWidth;
    /* 0e */ u16 mHeight;
    /* 10 */ u8 *mChars;
    /* 14 */ s32 mCharSize;
    union {
        /* 18 */ struct BgTextBoxData mData;
        /* 18 */ struct ObjTextBoxData mObjData;
    };
};

struct TouchButton {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 mCell;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mChangesPalette;
    /* 0c */ u16 mPalette;
    /* 0e */ u16 mPressedPalette;
    /* 10 */ s32 mMoves;
    /* 14 */ s16 mMoveX;
    /* 16 */ s16 mMoveY;
    /* 18 */ s16 mPressFrameCount;
    /* 1a */ s16 mReleaseFrameCount;
    /* 1c */ s32 mState;
    /* 20 */ s16 mTimer;
    /* 22 */ u16 mTouchX;
    /* 24 */ u16 mTouchY;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ void (*mPressCallback)();
    /* 2c */ void (*mReleaseCallback)();
    /* 30 */ void (*mDoneCallback)();
    /* 34 */ void (*mHideCallback)();
    /* 38 */ void (*mShowCallback)();
};

struct CellSlide {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 *mCells;
    /* 08 */ u16 mAnchorCell;
    /* 0a */ s16 mStartX;
    /* 0c */ s16 mStartY;
    /* 0e */ u16 mFrameCount;
    /* 10 */ u16 mDelayFrameCount;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mState;
    /* 18 */ s16 mHomeX;
    /* 1a */ s16 mHomeY;
    /* 1c */ u16 mFrameIndex;
    /* 1e */ u16 mDelayTimer;
};

struct KeepState {
    /* 000 */ s32 mEnabled;
    /* 004 */ s32 mTouchEnabled;
    /* 008 */ s32 mBackButtonBlocked;
    /* 00c */ s32 mOtherButtonsHidden;
    /* 010 */ s32 mTrickButtonBlocked;
    /* 014 */ s32 mTouchOnMain;
    /* 018 */ s32 mPrevTouchOnMain;
    /* 01c */ s32 mTouchOnMainChanged;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mWirelessCellBlinking;
    /* 04c */ s16 mWirelessBlinkTimer;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ s32 mItemIconVisible;
    /* 054 */ s32 mPrevItemIconVisible;
    /* 058 */ s32 mItemIconPending;
    /* 05c */ s32 mMainTrickButtonVisible;
    /* 060 */ s32 mSubTrickButtonVisible;
    /* 064 */ s32 mBackButtonVisible;
    /* 068 */ s32 mUseAltBackButton;
    /* 06c */ struct TouchButton mSubBackButton;
    /* 0a8 */ struct TouchButton mMainBackButton;
    /* 0e4 */ struct TouchButton mSubItemButton;
    /* 120 */ struct TouchButton mMainItemButton;
    /* 15c */ struct TouchButton mTrickButton;
    /* 198 */ struct CellSlide mSubBackSlide;
    /* 1b8 */ struct CellSlide mMainBackSlide;
    /* 1d8 */ struct CellSlide mSubItemSlide;
    /* 1f8 */ struct CellSlide mMainItemSlide;
    /* 218 */ s32 mBlinkKind;
    /* 21c */ s32 mBlinkFrames;
    /* 220 */ s32 mBlinkEnabled;
    /* 224 */ s32 mBlinkLayer;
    /* 228 */ u16 mBlinkCell;
    /* 22a */ u8 pad_22a[0x2];
};

struct Unk020f8ca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct ItemEntry {
    /* 00 */ s16 mKind;
    /* 02 */ s16 mId;
    /* 04 */ s16 mCategory;
    /* 06 */ u16 mMessageId;
    /* 08 */ char *mIconName;
    /* 0c */ u16 mCount;
    /* 0e */ u16 mObjectModelId;
    /* 10 */ u16 mModelId;
    /* 12 */ u8 mViewDistance;
    /* 13 */ s8 mViewModelY;
    /* 14 */ u16 mShopBits;
    /* 16 */ s16 mPriceRate;
    /* 18 */ s32 mPrice;
    /* 1c */ s32 mSellPrice;
};

struct DcEndPanel {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mPlace;
};

struct Clock3d {
    /* 0 */ s32 mClockId;
    /* 4 */ void *mCellLayout;
    /* 8 */ NceData *mImages;
    /* c */ NNSG2dBinaryFileHeader *mPalette;
};

struct ArchiveSlot {
    /* 0 */ s32 mId;
    /* 4 */ s32 mFileSize;
    /* 8 */ char *mMountName;
    /* c */ FSArchive *mArchive;
};

struct CircleWipe {
    /* 0000 */ s32 mKind;
    /* 0004 */ s32 mRequest;
    /* 0008 */ s16 mFrameCount;
    /* 000a */ s16 mCenterX;
    /* 000c */ s16 mCenterY;
    /* 000e */ u8 pad_0e[0x6];
    /* 0014 */ u16 mScreenMap[0x400];
    /* 0814 */ u8 pad_814[0x4];
    /* 0818 */ u8 mChars[0x4004];
    /* 481c */ u8 mPalette[0x4];
};

struct ClockState {
    /* 00 */ struct DateTime mNow;
    /* 14 */ struct DateTime mPrev;
    /* 28 */ s32 mChanged;
};

struct FileManager {
    /* 00 */ u32 mFileTableSize;
    /* 04 */ void *mFileTable;
    /* 08 */ u16 mSceneDirIndex;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ FSArchive *mSceneDirArchive;
    /* 10 */ FSArchive *mDogKeepArchive;
    /* 14 */ u8 *mSystemIni;
    /* 18 */ char *mBuildTime;
};

struct SceneHandlers {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mTagEnd;
    /* 08 */ u32 mTagStart;
    /* 0c */ void (*mInit)();
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mSetupMain)();
    /* 18 */ void (*mUpdateMain)();
    /* 1c */ void (*mBeforeTransfer)();
    /* 20 */ s32 (*mAfterTransfer)();
    /* 24 */ void (*mSetupEnter)();
    /* 28 */ void (*mUpdateEnter)();
    /* 2c */ void (*mSetupLeave)();
    /* 30 */ void (*mUpdateLeave)();
};

struct CircleWipeState {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mState;
    /* 006 */ s16 mWipeFrames;
    /* 008 */ s16 mWipeFrameCount;
    /* 00a */ u16 mUseWindows;
    /* 00c */ void (*mUpdateCallback)(struct CircleWipeState *);
    /* 010 */ void (*mHBlankCallback)(struct CircleWipeState *, s32);
    /* 014 */ void (*mBeforeTransferCallback)(struct CircleWipeState *);
    /* 018 */ s32 mMaxRadius;
    /* 01c */ s16 mCenterX;
    /* 01e */ s16 mCenterY;
    /* 020 */ u16 mTopLine;
    /* 022 */ u16 mBottomLine;
    /* 024 */ s16 mLeftEdges[192];
    /* 1a4 */ s16 mRightEdges[192];
};

struct TextBoxPool {
    /* 0000 */ s16 mObjCount;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct TextBox mBoxes;
    /* 01bc */ u8 pad_1bc[0x278c];
    /* 2948 */ u8 mCharBuffer[0x4a00];
    /* 7348 */ u8 *mUnk_7348;
    /* 734c */ u8 pad_734c[0x4];
    /* 7350 */ s32 mUnk_7350;
    /* 7354 */ s32 mUnk_7354;
    /* 7358 */ struct CircleWipe mUnk_7358;
};

struct PanelState {
    /* 000 */ s32 mPanelId;
    /* 004 */ s32 mNextPanelId;
    /* 008 */ s32 mState;
    /* 00c */ struct PanelHandlers *mHandlers;
    /* 010 */ struct DcEndPanel mWork;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mAgNextBg;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mDsNextBg;
    /* 04c */ u8 pad_4c[0x8];
    /* 054 */ s32 mScriptNextPressed;
    /* 058 */ s32 mScriptNextRequested;
    /* 05c */ u8 pad_5c[0xf8];
    /* 154 */ struct PointNotice mDcPointNotice;
    /* 160 */ struct DsPointText mDsPointText;
    /* 184 */ struct Unk020f8ca0 mDsJudgeScores;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ s32 mOpenDone;
    /* 19c */ s32 mCloseDone;
};

struct CellLayer {
    /* 00 */ s32 mTransferPending;
    /* 04 */ struct RectTable *mRects;
    /* 08 */ struct CellLayout *mCellLayout;
    /* 0c */ NceData *mImages;
    /* 10 */ void *mPalette;
    /* 14 */ void *mChars;
    /* 18 */ struct LabelLayout *mLabelLayout;
    /* 1c */ s32 mCharSize;
    /* 20 */ u16 mCellCount;
    /* 22 */ u16 mImageCount;
    /* 24 */ struct BgImage mBgImage;
    /* 48 */ struct IconSlot mIcons[0x12];
    /* 288 */ struct MessageFile *mMessages[3];
};

struct Console {
    /* 00000 */ s32 mHeapStateRecorded;
    /* 00004 */ NNSFndHeapHandle mHeap;
    /* 00008 */ struct ArchiveSlot mArchives;
    /* 00018 */ u8 pad_18[0x90];
    /* 000a8 */ s32 mMode;
    /* 000ac */ s32 mState;
    /* 000b0 */ s32 mUpdateBlocked;
    /* 000b4 */ s32 mNextScene;
    /* 000b8 */ s32 mScene;
    /* 000bc */ s32 mPrevScene;
    /* 000c0 */ struct SceneHandlers *mHandlers;
    /* 000c4 */ u32 mSceneWork[0x706];
    /* 01cdc */ u8 pad_1cdc[0x4];
    /* 01ce0 */ s32 mLastMainMenuChoice;
    /* 01ce4 */ u8 pad_1ce4[0x8];
    /* 01cec */ s32 mItemListCategory;
    /* 01cf0 */ s32 mItemListMode;
    /* 01cf4 */ u16 mItemListStartItemId;
    /* 01cf6 */ u8 pad_1cf6[0x16];
    /* 01d0c */ struct ScriptData mScriptData;
    /* 01d20 */ struct KeyboardSettings mKeyboardSettings;
    /* 01d30 */ s32 mKeepScreenPressScene;
    /* 01d34 */ u8 pad_1d34[0x10];
    /* 01d44 */ u16 mAccessoryFocusItemId;
    /* 01d46 */ u8 pad_1d46[0x2];
    /* 01d48 */ struct DogSelectPick mDogSelectPick;
    /* 01d50 */ u8 pad_1d50[0x4];
    /* 01d54 */ s32 mSavedOptionTopChoice;
    /* 01d58 */ u8 pad_1d58[0x4];
    /* 01d5c */ s32 mSavedOwnerInfoChoice;
    /* 01d60 */ u8 pad_1d60[0xc];
    /* 01d6c */ u16 mFriendIndex;
    /* 01d6e */ u8 pad_1d6e[0x2];
    /* 01d70 */ s32 mCompeChoice;
    /* 01d74 */ u8 pad_1d74[0xc];
    /* 01d80 */ s32 mHomeChoice;
    /* 01d84 */ struct ShopParams mShopParams;
    /* 01da0 */ u8 pad_1da0[0x4];
    /* 01da4 */ s32 mSingleItem;
    /* 01da8 */ u8 pad_1da8[0x4];
    /* 01dac */ s16 mShopDogIndex;
    /* 01dae */ u8 pad_1dae[0x16];
    /* 01dc4 */ s32 mSavedDogInfoChoice;
    /* 01dc8 */ s32 mDogInfoDogIndex;
    /* 01dcc */ u8 pad_1dcc[0x4];
    /* 01dd0 */ s32 mDogReportDogIndex;
    /* 01dd4 */ s32 mTrickListDogIndex;
    /* 01dd8 */ u8 pad_1dd8[0xc];
    /* 01de4 */ struct OamBuffer *mMainOamBuffer;
    /* 01de8 */ struct OamBuffer *mSubOamBuffer;
    /* 01dec */ struct CellLayer mLayers[4];
    /* 0283c */ struct CellState mCellStates[4][0x80];
    /* 0483c */ u32 mLayer0CharOffset;
    /* 04840 */ u32 mLayer1CharOffset;
    /* 04844 */ u32 mLayer2CharOffset;
    /* 04848 */ u32 mLayer3CharOffset;
    /* 0484c */ s64 mLastTick;
    /* 04854 */ s32 mElapsedTime;
    /* 04858 */ s32 mTouchBlocked;
    /* 0485c */ s32 mMainTouchEnabled;
    /* 04860 */ s32 mSubTouchEnabled;
    /* 04864 */ s32 mEnterDone;
    /* 04868 */ s32 mLeaveDone;
    /* 0486c */ s32 mActionRequested;
    /* 04870 */ s32 mTransferMask;
    /* 04874 */ s32 mTransferAddPending;
    /* 04878 */ s32 mTransferAddMask;
    /* 0487c */ s32 mSetupEnterPending;
    /* 04880 */ s32 mSetupMainPending;
    /* 04884 */ s32 mSetupLeavePending;
    /* 04888 */ s32 mUnk_4888;
    /* 0488c */ s32 mUnk_488c;
    /* 04890 */ s32 mCursorX;
    /* 04894 */ s32 mCursorY;
    /* 04898 */ s32 mCursorVisible;
    /* 0489c */ u8 pad_489c[0x14];
    /* 048b0 */ s32 mClockLoaded;
    /* 048b4 */ s16 mItemKind;
    /* 048b6 */ s16 mItemId;
    /* 048b8 */ s32 mKeepPress;
    /* 048bc */ s32 mKeepPressDone;
    /* 048c0 */ s32 mMainMenuChoice;
    /* 048c4 */ s32 mMapChoice;
    /* 048c8 */ u16 mTextBuffer[0x200];
    /* 04cc8 */ struct ScriptWindow mMessageWindow;
    /* 05028 */ struct KeepState mKeep;
    /* 05254 */ struct PanelState mPanel;
    /* 053f4 */ struct ClockState mClock;
    /* 05420 */ u8 pad_5420[0xc8];
    /* 054e8 */ struct TextBoxPool mTextBoxPool;
    /* 11060 */ u8 pad_11060[0xdc];
    /* 1113c */ struct Clock3d mClock3d;
    /* 1114c */ u16 mUnk_1114c;
    /* 1114e */ u8 pad_1114e[0x2];
    /* 11150 */ s32 mUnk_11150;
    /* 11154 */ u16 mUnk_11154;
    /* 11156 */ u8 pad_11156[0x2];
    /* 11158 */ s32 mMoney;
    /* 1115c */ s32 mFadeEnabled;
    /* 11160 */ u16 mFadeLevel;
    /* 11162 */ u16 mFadePerFrame;
    /* 11164 */ u8 mDsTrickValue;
    /* 11165 */ u8 pad_11165[0x3];
    /* 11168 */ u16 *mDsTrickText;
};

s32 _ll_udiv();
extern NNSFndHeapHandle gFieldHeapCopy;
extern struct DisplaySettings *gDisplaySettings;
extern struct BrightnessFade gSubBrightnessFade;
extern struct BrightnessFade gMainBrightnessFade;
extern struct CircleWipeState gSubCircleWipe;

struct G3xParams {
    /* 0 */ u16 mClearColor;
    /* 2 */ u8 mSortMode;
    /* 3 */ u8 mBufferMode;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0200658cZ;
struct KeyStream;
struct DebugMonitorGroup;
struct TouchState;
struct DebugMonitor;

struct TouchState {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
    /* 2 */ u16 mFlags;
};

struct Unk0200658cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct KeyStream {
    /* 00 */ u32 mStart;
    /* 04 */ u32 mEnd;
    /* 08 */ u32 mPosition;
    /* 0c */ u32 mHighestWritten;
    /* 10 */ s32 pad_10[1];
    /* 14 */ u32 mElementSize;
    /* 18 */ u16 mKeyMask;
};

struct DebugMonitorGroup {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mGroupId;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02073888B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
};

struct NNSG2dCharacterData {
    /* 00 */ u16 mH;
    /* 02 */ u16 mW;
    /* 04 */ void *mPixelFmt;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unk02073888B *mCharacterFmt;
    /* 10 */ s32 mSzByte;
    /* 14 */ void *mRawData;
};

struct DebugMonitor {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mCallbackCount;
    /* 0c */ u16 mEntryCount;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mGroupCount;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 *mCallbacks;
    /* 2c */ s32 mEntries;
    /* 30 */ struct DebugMonitorGroup *mGroups;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern BOOL gDebugTextEnabled;
extern u8 gDebugTextBuffer[];
extern u16 gDebugTextScreen[];
extern NNSG2dPaletteData *gDebugFontPalette;
extern struct NNSG2dCharacterData *gDebugFontChars;
extern struct KeyStream gKeyStream;
extern struct TouchState gTouchState;
extern struct DebugMonitor *gDebugMonitor;

#include "main/code_020cba04.h"

void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

static inline void ResetOamBuffer_inline(struct OamBuffer *buffer) {
    vu32 fillValue;

    buffer->mEntryCount = 0;
    fillValue = 0xc0;
    MIi_CpuClear32(fillValue, buffer->mEntries, buffer->mMaxEntries << 3);
}

static inline void ResetScriptWindowText_inline(struct ScriptWindow *window) {
    s32 i;
    u32 j;

    window->mFlags = 0;
    window->mPageWaitEnabled = 1;
    window->mPageWaitFrameCount = 0x1e;
    window->mCapitalizeNext = 0;
    window->mTextColor = 1;
    window->mCharFrameCount = gCharFrameCounts[5];
    for (i = 0; i < window->mCharCount; i++) {
        window->mChars[i] = 0;
    }
    window->mCharCount = 0;
    window->mTextDepth = 0;
    for (j = 0; j < 2; j++) {
        window->mTexts[j] = 0;
    }
}

static inline struct ScriptScene *GetScriptSceneWork(struct Console *console) {
    return (struct ScriptScene *) console->mSceneWork;
}

static inline struct HotelSelectScene *GetHotelSelectSceneWork(struct Console *console) {
    return (struct HotelSelectScene *) console->mSceneWork;
}

static inline struct HomeScene *GetHomeSceneWork(struct Console *console) {
    return (struct HomeScene *) console->mSceneWork;
}
