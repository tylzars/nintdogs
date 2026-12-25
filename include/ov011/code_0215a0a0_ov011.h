#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

struct View3d;
struct NNSG3dRS;
struct Unk0207d42cB;
struct DogSoundEmitter;
struct DogSaveData;
struct Unk020c7c48W;
struct LightNode;
struct DogViewerModel;
struct DogViewer;
struct DogViewerModel {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mTail1NodeIndex;
    /* 8c */ s32 mTail2NodeIndex;
    /* 90 */ s32 mTail3NodeIndex;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mTailEaseRate;
    /* 9c */ s32 mTailAngleY;
    /* a0 */ s32 mTailAngleZ;
};

struct DogViewer {
    /* 000 */ struct View3d *mView3d;
    /* 004 */ struct Unk020c7c48W *mDogLoader;
    /* 008 */ struct DogSaveData mDog;
    /* 864 */ u16 mAnimIndex;
    /* 866 */ s16 mSoundSlot;
    /* 868 */ s16 mPrevSoundSlot;
    /* 86a */ u16 mSoundSetId;
    /* 86c */ u16 mPrevSoundSetId;
    /* 86e */ u16 mUnk_86e;
// TRUE: the animation moves only while a step key is held, forward or back.
    /* 870 */ BOOL mPaused;
// TRUE: keys turn the camera, change the breed and toggle pause; FALSE: they edit the tail angle table.
    /* 874 */ BOOL mViewInputEnabled;
    /* 878 */ s16 mTailAngleRow;
    /* 87a */ s16 mTailJointIndex;
    /* 87c */ struct DogSoundEmitter mSound;
};

// Value of the sound slot that lets every slot follow the animation.
#define DOG_VIEWER_ALL_SOUND_SLOTS 3
#define DOG_VIEWER_SOUND_SLOT_COUNT 3
#define DOG_VIEWER_TAIL_ROW_COUNT 3
#define DOG_VIEWER_LAST_TAIL_ROW 2
#define DOG_VIEWER_LAST_TAIL_JOINT 2
#define DOG_VIEWER_LAST_BREED 0x15u
#define DOG_VIEWER_ANIM_COUNT 0x267u
#define DOG_VIEWER_LAST_ANIM 0x266
extern const u8 gTail2NodeName[];
extern const u8 gTail1NodeName[];
extern const u8 gTail3NodeName[];
extern const u16 gDogViewerToonTable[];
extern char gKeepNsbcaPathFormat[];
extern struct DogViewer *gDogViewer;

s32 RunDogViewer(void);
void UploadDogViewerTex(void);
void UpdateDogViewer(void);
void InitDogViewer(void);
void *CreateDogViewerView3d(struct Unk0207d42cB **heap);
struct LightNode *CreateDogViewerLight(struct Unk0207d42cB **heap, s32 lightIndex);
struct DogViewer *CreateDogViewer(struct Unk0207d42cB **heap);
void SetupDogViewerModel(struct Unk020c7c48W *loader, s32 isUnload);
void RotateDogViewerTail3(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
void RotateDogViewerTail2(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
