#pragma once

#include "code_020742bc.h"
#include "types.h"
#include "code_02071e20.h"
#include "main/code_020d21e4.h"
#include "code_02088dd0.h"
#include "cell_data_unpack.h"
#include "code_02085d14.h"
#include "graphic_resource_unpack.h"
#include "main/code_020c9720.h"

struct MatAnim;
struct ModelRes;
struct Model;
struct Bath;

struct Bath {
    /* 00 */ struct GroupNode mRootNode;
    /* 24 */ s16 mDogIndex;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mFacesLeft;
    /* 2c */ s16 mCleanTotal;
    /* 2e */ s16 mCleanMax;
    /* 30 */ s16 mWashed[6];
    /* 3c */ s16 mWashedMax[6];
    /* 48 */ s16 mRinsed[12];
    /* 60 */ s32 mFoam[6];
    /* 78 */ s16 mState1088Frames;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ struct ModelRes *mSteamModelRes;
    /* 80 */ void *mSteamNsbta;
    /* 84 */ struct ModelObject *mSteamModel;
    /* 88 */ s32 mIsComplete;
    /* 8c */ s16 mCompleteTimer;
};

extern char *gFieldTagNames[];

s32 LoadField(void *args);

#include "main/code_020208f4.h"
#include "code_0206b374.h"

struct CellLayout;
struct ParticleEmitter;
struct Unk020d467c;
struct RoadModelCopies;
struct NNSG2dCharacterData;
struct Unk02159e9cB;
struct Unk02159ea0B;
struct Road;
struct ItemObject;
struct CollarObject;
struct LeadObject;
struct Leads;
struct ScreenMapData;
struct AgiMap;

struct RoadModelCopies {
    /* 0 */ struct ModelObject *mObjects[5];
};

struct Road {
    /* 000 */ s32 mScrolls;
    /* 004 */ s32 mDistance;
    /* 008 */ s32 mCounting;
    /* 00c */ s32 mScrollSpeed;
    /* 010 */ u16 mFadeLevel;
    /* 012 */ s8 mFadingModelId;
    /* 013 */ u8 pad_13[0x1];
    /* 014 */ s32 mArea;
    /* 018 */ s32 mNextArea;
    /* 01c */ Vec3 mEffectPos;
    /* 028 */ s16 mParticleScale;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ struct ParticleEmitter *mEffectEmitter;
    /* 030 */ struct ParticleEmitter *mEmitter49;
    /* 034 */ struct ParticleEmitter *mEmitter53;
    /* 038 */ struct ParticleEmitter *mEmitter54;
    /* 03c */ struct ParticleEmitter *mLateEmitter;
    /* 040 */ s16 mTouchDelayTimer;
    /* 042 */ u8 mEffectTouched;
    /* 043 */ u8 pad_43[0x1];
    /* 044 */ s32 mLateEmitterTimer;
    /* 048 */ struct ModelObject *mRoadObject;
    /* 04c */ struct ModelObject *mVrObject;
    /* 050 */ struct RoadModelCopies mScenery[2][8];
    /* 190 */ struct RoadModelCopies mAreaModels[8];
    /* 230 */ struct GroupNode mRootNode;
    /* 254 */ s32 mRandomState;
};

struct CollarObject {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ u16 mDogIndex;
};

struct LeadObject {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ u8 mChain[0x18];
    /* a0 */ s32 mSegmentSlack;
    /* a4 */ u8 mIsHeld;
    /* a5 */ u8 pad_a5[0x3];
    /* a8 */ Vec3 mFreeEndPos;
    /* b4 */ Vec3 mSideAxis;
    /* c0 */ Vec3 mUpAxis;
    /* cc */ Vec3 mFrontAxis;
    /* d8 */ s32 mSlackLength;
    /* dc */ s16 mDogIndex;
    /* de */ u8 pad_de[0x2];
    /* e0 */ s32 mIsSecondLead;
};

struct Leads {
    /* 00 */ struct LeadObject *mFirstLead;
    /* 04 */ struct CollarObject *mFirstCollar;
    /* 08 */ struct LeadObject *mSecondLead;
    /* 0c */ struct CollarObject *mSecondCollar;
    /* 10 */ struct ModelRes *mLeadAModelRes;
    /* 14 */ struct ModelRes *mLeadBModelRes;
    /* 18 */ struct ModelRes *mCollarModelRes;
    /* 1c */ struct GroupNode mRootNode;
    /* 40 */ s32 mTouchEnabled;
    /* 44 */ s16 mFirstDogIndex;
    /* 46 */ s16 mSecondDogIndex;
};

struct ScreenMapData {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mDataSize;
    /* c */ struct Unk020d467c mData;
};

struct AgiMap {
    /* 000 */ u8 mMarkCount;
    /* 001 */ u8 mUnk_01[20][2];
    /* 029 */ u8 pad_29[0x1];
    /* 02a */ s16 mBlinkFrames[20];
    /* 052 */ s8 mMarkKinds[20];
    /* 066 */ s8 mMarkOrders[20][2];
    /* 08e */ s8 mNumberSides[20][2];
    /* 0b6 */ s16 mMarkPos[20][2];
    /* 106 */ u8 mIconCells[20];
    /* 11a */ u8 mNumberCells[20][2];
    /* 142 */ u8 mMarkDirections[20];
    /* 156 */ u8 pad_156[0x2];
    /* 158 */ struct CellLayout *mCellLayout;
    /* 15c */ Unk02085d14 *mObjCellData;
    /* 160 */ void *mObjPaletteFile;
    /* 164 */ void *mBgCharsFile;
    /* 168 */ void *mBgPaletteFile;
    /* 16c */ void *mBgScreenMapFile;
    /* 170 */ NNSG2dPaletteData *mObjPalette;
    /* 174 */ struct NNSG2dCharacterData *mBgChars;
    /* 178 */ NNSG2dPaletteData *mBgPalette;
    /* 17c */ struct ScreenMapData *mBgScreenMap;
    /* 180 */ s32 mGraphicsEnabled;
    /* 184 */ s32 mVisible;
};

void ReleaseField(void);

struct WalkData;

struct WalkData {
    /* 0 */ s32 mRoadId;
    /* 4 */ s16 mNpcRecordIndices[2];
    /* 8 */ s32 mNpcLevels[1];
    /* c */ s32 mSecondNpcLevel;
};

extern struct WalkData *gWalkData;
extern struct Unk02159ea0B *gDayColors;

void *CreateFieldView3d(void *heap);

#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "code_0209b160.h"
struct Unk020e565c;
struct FieldWork;

struct Unk020e565c {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ struct DogSaveData mDog;
    /* 0860 */ struct TrickVoice mTrickVoices;
    /* 099c */ u8 pad_99c[0x1774];
    /* 2110 */ struct TrickPattern mTrickPatterns;
    /* 2150 */ u8 pad_2150[0x4c0];
    /* 2610 */ struct ItemKey mItem;
    /* 2614 */ struct FriendProfile mOwnerProfile;
    /* 26b8 */ struct VoiceClip mVoice;
    /* 74f0 */ s16 mSenderKind;
    /* 74f2 */ u8 mMacAddress[0x6];
};

extern s16 gForcedAgLevel;
extern s16 gForcedColNumber;

void LoadFieldColFile(NNSFndHeapHandle heap, s32 mapIndex, s32 level);
void *GetAgLevelName(s32 level);
struct FieldWork *CreateFieldWork(void *heap, void *args);
void CompareOwnerMacCallback(void);
void NopFieldEntryCallback(void);
