#pragma once

#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"

struct View3d;

#define CONTEST_CLASS_NONE 0

struct DogMoveBuffer {
    /* 000 */ struct DogSaveData mDog;
    /* 85c */ struct VoicePattern mVoice;
    /* 998 */ struct TrickPattern mPattern;
    /* 9d8 */ struct VoicePattern mSwapVoice;
    /* b14 */ struct TrickPattern mSwapPattern;
};

struct FieldWork {
    /* 00 */ s16 mCompeClass;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct FieldModeWork *mModeWork;
    /* 08 */ struct View3d *mView3d;
    /* 0c */ struct OamBuffer *mMainOam;
    /* 10 */ struct OamBuffer *mSubOam;
    /* 14 */ struct AgilityObjects *mAgilityObjects;
    /* 18 */ struct NetData *mSendNetData;
    /* 1c */ struct NetData *mReceivedNetData;
    /* 20 */ s16 mDogCount;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct DogSaveData *mDogs[3];
    /* 30 */ struct DogMoveBuffer *mDogMoveBuffer;
    /* 34 */ struct CompeFieldArgs *mCompeArgs;
    /* 38 */ struct NetFieldArgs *mNetArgs;
};

extern char *gFieldTagNames[];

extern s16 gForcedAgLevel;
extern s16 gForcedColNumber;

void NopFieldEntryCallback(void);
void CompareOwnerMacCallback(void);
struct FieldWork *CreateFieldWork(void *heap, void *args);
void *GetAgLevelName(s32 level);
void LoadFieldColFile(NNSFndHeapHandle heap, s32 mapIndex, s32 level);
void *CreateFieldView3d(void *heap);
void ReleaseField(void);
s32 LoadField(void *args);
