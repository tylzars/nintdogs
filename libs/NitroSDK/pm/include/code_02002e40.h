#pragma once

#include "types.h"
#include "code_020861e0.h"
#include "main/code_020f4f70.h"
#include "graphic_resource_unpack.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"

struct Unk02002e48;
struct Unk02002fe8Z;
struct Unk02003250Z;
struct Unk0207d42cB;
struct Unk0207d42cC;
struct KeyState;

struct Unk02002e48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02002e48 *mUnk_18;
};

struct Unk02002fe8Z {
    /* 00 */ OSThread *mUnk_00;
    /* 04 */ u64 mUnk_04;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ NNSFndHeapHandle mUnk_14;
    /* 18 */ struct Unk02002e48 mUnk_18;
    /* 34 */ NNSFndHeapHandle mUnk_34;
};

struct Unk02003250Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04[13];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

struct Unk0207d42cC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207d42cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0207d42cB *mUnk_0c;
    /* 10 */ struct Unk0207d42cC mUnk_10;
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
extern u8 data_02000000[];
extern const u16 data_02124d10[];
extern struct Unk02002e48 *data_0214cd58;
extern struct Unk02002fe8Z data_0214cd5c;
extern struct KeyState gKeyState;

void *func_02002e40(struct Unk02002e48 *a0);
void *func_02002e48(struct Unk02002e48 *a0);
struct Unk02002e48 *func_02002e50(void);
s32 func_02002e60(void *a0, void *a1);
void func_02002f8c(struct Unk02002e48 *a0, s32 (*a1)());
void func_02002f94(struct Unk02002e48 *a0, s32 (*a1)(), s32 a2);
void func_02002fc0(struct Unk02002e48 *a0, s32 (*a1)());
NNSFndHeapHandle func_02002fe8(void);
NNSFndHeapHandle func_02002ff8(void);
void func_02003008(void (*a0)());
void func_0200303c(void);
void func_02003110(void);
void func_02003250(struct Unk02003250Z *a0);
void func_0200313c(void);

struct Unk0200493c;
struct Unk0200493cB;
struct Unk02004f00;
struct Unk02004f00B;

struct Unk0200493cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0200493c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0200493cB mUnk_04;
};

struct Unk02004f00B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02004f00 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02004f00B mUnk_04;
};

s32 MIi_CpuClearFast(s32 a0, void *a1, s32 a2);

#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct RectTable;
struct Unk020cb9f8;
struct Unk020fbde0;
struct Unk020cb9f8B;
struct Unk02003798;
struct Unk02003798Z;
struct Unk02003970;
struct Unk02003fa4X;
struct Unk020042d8Z;
struct Unk02005988;
struct Unk02073accY;
struct Unk02006cb4;
struct Unk0207d3c8;
struct Unk0207e314;
struct Unk02085ce8;
struct Unk0209d824;
struct Unk020cbf5c;
struct BgImage;
struct Unk020edfdc;
struct Unk020ee564;
struct DateHour;
struct DateTime;
struct Unk020f1e64;
struct BgTextBoxData;
struct Unk020f240cW;
struct Unk020f240cY;
struct KeepState;
struct Unk020f8ca0;
struct Unk020f8f04B;
struct Unk020f931c;
struct Unk020f94a4;
struct Unk020fbcb0;
struct CellState;
struct Clock3d;
struct Unk020fd6e4;
struct Unk020fdfd4;
struct Unk020ff1b4Y;
struct ArchiveSlot;
struct ItemEntry;
struct CircleWipe;
struct Unk02104164;
struct ClockState;
struct TouchButton;
struct CellSlide;
struct Unk0211e344B;
struct Unk02140fe8;
struct Unk02144f7cB;
struct Unk02073888B;
struct SceneHandlers;
struct Unk0214cf5cB;
struct Unk0214d758;
struct Unk02159eb4;
struct TextBoxPool;
struct PanelState;
struct Console;

struct Unk02003798 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x28];
    /* 2c */ struct Unk0207d3c8 *mUnk_2c;
};

struct Unk02003798Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk02003970 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02003fa4X {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ void (*mUnk_04)();
    /* 8 */ s32 (*mUnk_08)();
    /* c */ void (*mUnk_0c)();
};

struct Unk020042d8Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020054dcB;

struct Unk02005690 {
    /* 00 */ u16 mUnk_00[4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e[13];
};

struct Unk02005718 {
    /* 00 */ struct Unk020042d8Z mUnk_00;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct Unk020042d8Z mUnk_10;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Unk02004f00 mUnk_20;
    /* 30 */ struct Unk0200493c mUnk_30;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk0200562c {
    /* 00 */ struct Unk02005690 mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02005718 mUnk_2c;
    /* 74 */ struct Unk020054dcB *mUnk_74;
    /* 78 */ struct Unk02005718 mUnk_78;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s64 mUnk_c4;
    /* cc */ s64 mUnk_cc;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

struct Unk02005988 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ void (*mUnk_10)(struct Unk02005988 *);
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s16 mUnk_18;
    /* 1a */ s8 mUnk_1a[0xc0];
};

struct Unk02006cb4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk02073accY *mUnk_04;
};

struct Unk0207d3c8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0207d3c8 *mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unk0207e314 {
    /* 0 */ const struct Unk021292fc *mUnk_00;
    /* 4 */ NNSFndHeapHandle mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209d824 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk020cc510 {
    /* 0 */ struct Unk020cb9f8B *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020cbf5c {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ s16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ s16 mUnk_0a;
    /* 00c */ s16 mUnk_0c;
    /* 00e */ s16 mUnk_0e;
    /* 010 */ s16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ s16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ s16 mUnk_18;
    /* 01a */ s16 mUnk_1a;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 (*mUnk_24)();
    /* 028 */ u16 *(*mUnk_28)(u32, u32);
    /* 02c */ struct Unk020cb9f8 *mUnk_2c;
    /* 030 */ struct Unk020cb9f8B *mUnk_30;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u8 pad_36[0x2];
    /* 038 */ u16 *mUnk_38[2];
    /* 040 */ s32 mUnk_40;
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ s16 mUnk_48;
    /* 04a */ u8 pad_4a[0x2];
    /* 04c */ s32 mUnk_4c[3];
    /* 058 */ s16 mUnk_58;
    /* 05a */ u16 mUnk_5a[0x100];
    /* 25a */ u8 pad_25a[0x2];
    /* 25c */ struct Unk020cc510 mUnk_25c[0x20];
    /* 35c */ s32 mUnk_35c;
};

struct BgImage {
    /* 00 */ s32 mTransferPending;
    /* 04 */ s32 mCharSize;
    /* 08 */ void *mChars;
    /* 0c */ struct Unk02073888B *mPalette;
    /* 10 */ u16 *mScreenMaps[4];
    /* 20 */ s32 mUnk_20;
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

struct Unk020ee564 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct IconSlot {
    /* 00 */ s32 mTransferPending;
    /* 04 */ void *mChars;
    /* 08 */ NNSG2dBinaryFileHeader *mUnk_08;
    /* 0c */ Unk02085d14 *mUnk_0c;
    /* 10 */ void *mPalette;
    /* 14 */ s32 mCharSize;
    /* 18 */ s32 mCharIndex;
    /* 1c */ s32 mPaletteIndex;
};

struct Unk02104164 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0211e344B *mUnk_04;
    /* 08 */ struct Unk020fbde0 *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02085ce8 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct BgImage mUnk_24;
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
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u16 mTileStart;
    /* 01e */ u16 mPalette;
    /* 020 */ s32 mBgUploadPending;
    /* 024 */ u16 mCharIndex;
    /* 026 */ u8 pad_26[0x16e];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mUnk_19c;
};

struct Unk020f240cW {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk020f240cY *mUnk_10;
    /* 014 */ struct Unk02086528 mUnk_14[16];
    /* 114 */ s32 mUnk_114[16];
    /* 154 */ s32 mUnk_154[17];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unk020f1e64 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    union {
        /* 18 */ struct BgTextBoxData mUnk_18;
        /* 18 */ struct Unk020f240cW mUnk_18B;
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
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mTouchOnMain;
    /* 018 */ s32 mPrevTouchOnMain;
    /* 01c */ s32 mTouchOnMainChanged;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mUnk_48;
    /* 04c */ s16 mUnk_4c;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ s32 mItemIconVisible;
    /* 054 */ s32 mPrevItemIconVisible;
    /* 058 */ s32 mItemIconPending;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mBackButtonVisible;
    /* 068 */ s32 mUseAltBackButton;
    /* 06c */ struct TouchButton mSubBackButton;
    /* 0a8 */ struct TouchButton mMainBackButton;
    /* 0e4 */ struct TouchButton mUnk_e4;
    /* 120 */ struct TouchButton mUnk_120;
    /* 15c */ struct TouchButton mUnk_15c;
    /* 198 */ struct CellSlide mSubBackSlide;
    /* 1b8 */ struct CellSlide mMainBackSlide;
    /* 1d8 */ struct CellSlide mUnk_1d8;
    /* 1f8 */ struct CellSlide mUnk_1f8;
    /* 218 */ s32 mBlinkKind;
    /* 21c */ s32 mBlinkFrames;
    /* 220 */ s32 mBlinkEnabled;
    /* 224 */ s32 mBlinkLayer;
    /* 228 */ u16 mBlinkCell;
    /* 22a */ u8 pad_22a[0x2];
};

struct Unk020f87f4X {
    /* 0 */ s32 mEnabled;
    /* 4 */ s16 mDogIndex;
};

struct Unk020f94a4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 *mUnk_0c;
};

struct Unk020f8ca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020f8f04B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020f931c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct ItemEntry {
    /* 00 */ s16 mKind;
    /* 02 */ s16 mId;
    /* 04 */ s16 mCategory;
    /* 06 */ u16 mUnk_06;
    /* 08 */ char *mUnk_08;
    /* 0c */ u16 mCount;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mModelId;
    /* 12 */ u8 mViewDistance;
    /* 13 */ s8 mViewModelY;
    /* 14 */ u16 mShopBits;
    /* 16 */ s16 mPriceRate;
    /* 18 */ s32 mPrice;
    /* 1c */ s32 mSellPrice;
};

struct Unk020fbcb0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Clock3d {
    /* 0 */ s32 mClockId;
    /* 4 */ void *mCellLayout;
    /* 8 */ Unk02085d14 *mImages;
    /* c */ NNSG2dBinaryFileHeader *mPalette;
};

struct ArchiveSlot {
    /* 0 */ s32 mId;
    /* 4 */ s32 mUnk_04;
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

struct Unk02140fe8 {
    /* 00 */ struct Unk02140fe8 *mUnk_00;
    /* 04 */ struct Unk02140fe8 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ FSArchive *mUnk_0c;
    /* 10 */ FSArchive *mUnk_10;
    /* 14 */ struct Unk02140fe8 *mUnk_14;
    /* 18 */ char *mUnk_18;
};

struct SceneHandlers {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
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

struct Unk0214d758 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ void (*mUnk_0c)(struct Unk0214d758 *);
    /* 010 */ void (*mUnk_10)(struct Unk0214d758 *, s32);
    /* 014 */ void (*mUnk_14)(struct Unk0214d758 *);
    /* 018 */ s32 mUnk_18;
    /* 01c */ s16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u16 mUnk_22;
    /* 024 */ s16 mUnk_24[192];
    /* 1a4 */ s16 mUnk_1a4[192];
};

struct Unk02159eb4 {
    /* 000 */ struct Console *mUnk_00;
    /* 004 */ u8 pad_04[0x82c];
    /* 830 */ u8 *mUnk_830;
    /* 834 */ u8 pad_834[0x4];
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ struct CircleWipe mUnk_840;
};

struct TextBoxPool {
    /* 0000 */ s16 mObjCount;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct Unk020f1e64 mBoxes;
    /* 01bc */ u8 pad_1bc[0x278c];
    /* 2948 */ u8 mCharBuffer[1];
    /* 2949 */ u8 pad_2949[0x41cf];
    /* 6b18 */ struct Unk02159eb4 mUnk_6b18;
};

struct PanelState {
    /* 000 */ s32 mPanelId;
    /* 004 */ s32 mNextPanelId;
    /* 008 */ s32 mState;
    /* 00c */ struct Unk02144f7cB *mHandlers;
    /* 010 */ struct Unk020fbcb0 mWork;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x8];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0xf8];
    /* 154 */ struct Unk020f931c mUnk_154;
    /* 160 */ struct Unk020f8f04B mUnk_160;
    /* 184 */ struct Unk020f8ca0 mUnk_184;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ s32 mOpenDone;
    /* 19c */ s32 mCloseDone;
};

struct CellLayer {
    /* 00 */ s32 mTransferPending;
    /* 04 */ struct RectTable *mRects;
    /* 08 */ struct Unk020fbde0 *mCellLayout;
    /* 0c */ Unk02085d14 *mImages;
    /* 10 */ struct Unk02073888B *mPalette;
    /* 14 */ void *mChars;
    /* 18 */ struct Unk02085ce8 *mLabelLayout;
    /* 1c */ s32 mCharSize;
    /* 20 */ u16 mCellCount;
    /* 22 */ u16 mImageCount;
    /* 24 */ struct BgImage mBgImage;
    /* 48 */ struct IconSlot mIcons[0x12];
    /* 288 */ struct Unk020cb9f8 *mMessages[3];
};

struct Unk020edfdc {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ void *mUnk_0c;
    /* 010 */ u8 pad_10[0x14];
    /* 024 */ struct BgImage mUnk_24;
    /* 048 */ u8 pad_48[0x24c];
    /* 294 */ struct Unk020ee564 mUnk_294;
    /* 2a8 */ u8 pad_2a8[0x34];
    /* 2dc */ struct IconSlot mUnk_2dc;
    /* 2fc */ u8 pad_2fc[0x22c];
    /* 528 */ struct Unk02104164 mUnk_528;
    /* 570 */ struct IconSlot mUnk_570;
    /* 590 */ u8 pad_590[0x22c];
    /* 7bc */ struct CellLayer mUnk_7bc;
};

struct Console {
    /* 00000 */ s32 mHeapStateRecorded;
    /* 00004 */ NNSFndHeapHandle mHeap;
    /* 00008 */ struct ArchiveSlot mArchives;
    /* 00018 */ u8 pad_18[0x90];
    /* 000a8 */ s32 mMode;
    /* 000ac */ s32 mState;
    /* 000b0 */ s32 mUnk_b0;
    /* 000b4 */ s32 mNextScene;
    /* 000b8 */ s32 mScene;
    /* 000bc */ s32 mPrevScene;
    /* 000c0 */ struct SceneHandlers *mHandlers;
    /* 000c4 */ u32 mSceneWork[0x706];
    /* 01cdc */ u8 pad_1cdc[0x4];
    /* 01ce0 */ s32 mUnk_1ce0;
    /* 01ce4 */ u8 pad_1ce4[0x8];
    /* 01cec */ s32 mItemListCategory;
    /* 01cf0 */ s32 mItemListMode;
    /* 01cf4 */ u16 mItemListStartItemId;
    /* 01cf6 */ u8 pad_1cf6[0x16];
    /* 01d0c */ struct Unk020f9f54 mScriptData;
    /* 01d20 */ struct Unk020f94a4 mKeyboardSettings;
    /* 01d30 */ s32 mUnk_1d30;
    /* 01d34 */ u8 pad_1d34[0x10];
    /* 01d44 */ u16 mAccessoryFocusItemId;
    /* 01d46 */ u8 pad_1d46[0x2];
    /* 01d48 */ struct Unk020f87f4X mDogSelectPick;
    /* 01d50 */ u8 pad_1d50[0x4];
    /* 01d54 */ s32 mUnk_1d54;
    /* 01d58 */ u8 pad_1d58[0x4];
    /* 01d5c */ s32 mUnk_1d5c;
    /* 01d60 */ u8 pad_1d60[0xc];
    /* 01d6c */ u16 mFriendIndex;
    /* 01d6e */ u8 pad_1d6e[0x2];
    /* 01d70 */ s32 mCompeChoice;
    /* 01d74 */ u8 pad_1d74[0xc];
    /* 01d80 */ s32 mHomeChoice;
    /* 01d84 */ struct Unk0209d824 mShopParams;
    /* 01d90 */ u8 pad_1d90[0x4];
    /* 01d94 */ s32 mPriceRollRequested;
    /* 01d98 */ u8 pad_1d98[0x4];
    /* 01d9c */ s32 mExitRequested;
    /* 01da0 */ u8 pad_1da0[0x4];
    /* 01da4 */ s32 mSingleItem;
    /* 01da8 */ u8 pad_1da8[0x4];
    /* 01dac */ s16 mUnk_1dac;
    /* 01dae */ u8 pad_1dae[0x16];
    /* 01dc4 */ s32 mUnk_1dc4;
    /* 01dc8 */ s32 mDogInfoDogIndex;
    /* 01dcc */ u8 pad_1dcc[0x4];
    /* 01dd0 */ s32 mDogReportDogIndex;
    /* 01dd4 */ s32 mTrickListDogIndex;
    /* 01dd8 */ u8 pad_1dd8[0xc];
    /* 01de4 */ struct Unk02006cb4 *mMainOamBuffer;
    /* 01de8 */ struct Unk02006cb4 *mSubOamBuffer;
    /* 01dec */ struct CellLayer mLayers[4];
    /* 0283c */ struct CellState mCellStates[4][0x80];
    /* 0483c */ u32 mUnk_483c;
    /* 04840 */ u32 mUnk_4840;
    /* 04844 */ u32 mUnk_4844;
    /* 04848 */ u32 mUnk_4848;
    /* 0484c */ s64 mLastTick;
    /* 04854 */ s32 mElapsedTime;
    /* 04858 */ s32 mTouchBlocked;
    /* 0485c */ s32 mMainTouchEnabled;
    /* 04860 */ s32 mSubTouchEnabled;
    /* 04864 */ s32 mUnk_4864;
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
    /* 048b0 */ s32 mUnk_48b0;
    /* 048b4 */ s16 mItemKind;
    /* 048b6 */ s16 mItemId;
    /* 048b8 */ s32 mKeepPress;
    /* 048bc */ s32 mKeepPressDone;
    /* 048c0 */ s32 mMainMenuChoice;
    /* 048c4 */ s32 mMapChoice;
    /* 048c8 */ u16 mTextBuffer[0x200];
    /* 04cc8 */ struct Unk020cbf5c mMessageWindow;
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
    /* 11164 */ u8 mUnk_11164;
    /* 11165 */ u8 pad_11165[0x3];
    /* 11168 */ s32 mUnk_11168;
};

s32 _ll_udiv();
extern struct Unk0207d42cB **data_0214cd94;
extern struct Unk0200562c *data_0214cd98;
extern struct Unk02005988 data_0214cd9c;
extern struct Unk02005988 data_0214ce78;
extern struct Unk0214d758 data_0214d758;

struct Unk020054dcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0200658cZ;
struct Unk02005e08;
struct Unk020062a4Z;
struct Unk0200657c;
struct Unk020067c8;
struct TouchState;
struct Unk0214d628B;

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

struct Unk02005e08 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk020062a4Z {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

struct Unk0200657c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020067c8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02073888B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
};

struct Unk0214cf5cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0214d628B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk020067c8 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern s32 data_0214cf54;
extern u8 data_0214cf60[];
extern u16 data_0214cfe0[];
extern NNSG2dPaletteData *data_0214cf58;
extern struct Unk0214cf5cB *data_0214cf5c;
extern struct Unk020062a4Z data_0214d5e0;
extern struct TouchState gTouchState;
extern struct Unk0214d628B *data_0214d628;

#include "main/code_020cba04.h"

void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

static inline void func_ov021_0215a1b0_inline(struct Unk02006cb4 *a0) {
    vu32 v1;

    a0->mUnk_02 = 0;
    v1 = 0xc0;
    MIi_CpuClear32(v1, a0->mUnk_04, a0->mUnk_00 << 3);
}

static inline void func_020cc168_inline(struct Unk020cbf5c *a0) {
    s32 i;
    u32 j;

    a0->mUnk_08 = 0;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4[5];
    for (i = 0; i < a0->mUnk_58; i++) {
        a0->mUnk_5a[i] = 0;
    }
    a0->mUnk_58 = 0;
    a0->mUnk_34 = 0;
    for (j = 0; j < 2; j++) {
        a0->mUnk_38[j] = 0;
    }
}

static inline struct Unk020f4f70 *func_020f6d34_inline(struct Console *a0) {
    return (struct Unk020f4f70 *) a0->mSceneWork;
}

static inline struct Unk020a2428 *func_0201d370_inline(struct Console *a0) {
    return (struct Unk020a2428 *) a0->mSceneWork;
}

static inline struct Unk02106454X *func_020e9868_inline(struct Console *a0) {
    return (struct Unk02106454X *) a0->mSceneWork;
}
