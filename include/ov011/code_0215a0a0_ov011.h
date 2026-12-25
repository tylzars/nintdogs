#pragma once

#include "Graphics/model_object_setup.h"
#include "Save/dog_save_records.h"
#include "Sound/dog_sound_playback.h"

struct DogLoader;

// Value of the sound slot that lets every slot follow the animation.
#define DOG_VIEWER_ALL_SOUND_SLOTS 3
#define DOG_VIEWER_SOUND_SLOT_COUNT 3
#define DOG_VIEWER_TAIL_ROW_COUNT 3
#define DOG_VIEWER_LAST_TAIL_ROW 2
#define DOG_VIEWER_LAST_TAIL_JOINT 2
#define DOG_VIEWER_LAST_BREED 0x15u
#define DOG_VIEWER_ANIM_COUNT 0x267u
#define DOG_VIEWER_LAST_ANIM 0x266

struct DogViewerModel {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mTail1NodeIndex;
    /* 8c */ s32 mTail2NodeIndex;
    /* 90 */ s32 mTail3NodeIndex;
    /* 94 */ u16 mUpdateFrames;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mTailEaseRate;
    /* 9c */ s32 mTailAngleY;
    /* a0 */ s32 mTailAngleZ;
};

struct DogViewer {
    /* 000 */ struct View3d *mView3d;
    /* 004 */ struct DogLoader *mDogLoader;
    /* 008 */ struct DogSaveData mDog;
    /* 864 */ u16 mAnimIndex;
    /* 866 */ s16 mSoundSlot;
    /* 868 */ s16 mPrevSoundSlot;
    /* 86a */ u16 mSoundSetId;
    /* 86c */ u16 mPrevSoundSetId;
    /* 86e */ u16 mVolumeIndex;
// TRUE: the animation moves only while a step key is held, forward or back.
    /* 870 */ BOOL mPaused;
// TRUE: keys turn the camera, change the breed and toggle pause; FALSE: they edit the tail angle table.
    /* 874 */ BOOL mViewInputEnabled;
    /* 878 */ s16 mTailAngleRow;
    /* 87a */ s16 mTailJointIndex;
    /* 87c */ struct DogSoundEmitter mSound;
};

extern const u8 gTail2NodeName[];
extern const u8 gTail1NodeName[];
extern const u8 gTail3NodeName[];
extern const u16 gDogViewerToonTable[];
extern char gKeepNsbcaPathFormat[];

void RotateDogViewerTail2(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
void RotateDogViewerTail3(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
void SetupDogViewerModel(struct DogLoader *loader, BOOL isUnload);
struct DogViewer *CreateDogViewer(NNSFndHeapHandle heap);
struct LightNode *CreateDogViewerLight(NNSFndHeapHandle heap, s32 lightIndex);
struct View3d *CreateDogViewerView3d(NNSFndHeapHandle heap);
void InitDogViewer(void);
void UpdateDogViewer(void);
void UploadDogViewerTex(void);
s32 RunDogViewer(void);
