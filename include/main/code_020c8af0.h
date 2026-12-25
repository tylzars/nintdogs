#pragma once

#include "main/code_020c9720.h"

#define MODEL_LOADER_STATE_IDLE 0
#define MODEL_LOADER_STATE_READ 1
#define MODEL_LOADER_STATE_CREATE 2
#define MODEL_LOADER_STATE_READY 3
#define MODEL_LOADER_STATE_RELEASE 4

#define ITEM_ID_SHADOW 0x5e
#define ITEM_ID_NONE 0xffff

struct View3dParams {
    /* 0 */ u16 mLightCount;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct ObjectNode *(*mCameraCallback)();
    /* 8 */ struct ObjectNode *(*mLightCallback)();
};

struct View3d {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s32 mDrawCount;
    /* 20 */ s32 mUnk_20;
    /* 24 */ NNSFndList mCameraList;
    /* 30 */ NNSFndList mLightList;
    /* 3c */ NNSFndList mNodeList;
};

struct SystemFlags {
    /* 0 */ u16 mPrintFlags;
    /* 2 */ s16 mPictoChatScanOn;
    /* 4 */ u16 mUnk_04;
};

struct ProfileId {
    /* 0 */ s32 mFirstWord;
    /* 4 */ s32 mSecondWord;
};

struct ModelArchiveSlot {
    /* 00 */ FSFile mFile;
    /* 44 */ const char *mArcName;
    /* 48 */ FSArchive *mArchive;
};

struct ModelSlot {
    /* 0 */ s16 mArchiveIndex;
    /* 2 */ u16 mUnk_02;
    /* 4 */ char *mModelName;
    /* 8 */ NNSG3dResFileHeader *mResFile;
    /* c */ struct ModelRes *mModelRes;
};

struct ModelObjectSlot {
    /* 0 */ u16 mItemId;
    /* 2 */ s16 mModelIndex;
    /* 4 */ s32 mObjectSize;
    /* 8 */ struct ItemObject *mObject;
};

struct ModelLoader {
    /* 000 */ s16 mState;
    /* 002 */ u16 mFlags;
    /* 004 */ struct GroupNode mNode;
    /* 028 */ void *mHeap;
    /* 02c */ void (*mModelCallback)();
    /* 030 */ u8 pad_30[0x2];
    /* 032 */ s16 mArchiveCount;
    /* 034 */ s16 mModelCount;
    /* 036 */ s16 mObjectCount;
    /* 038 */ struct ModelArchiveSlot mArchives[4];
    /* 168 */ struct ModelSlot mModels[4];
    /* 1a8 */ struct ModelObjectSlot mObjects[16];
    /* 268 */ s32 mTexVramKey;
    /* 26c */ s32 mTexUsedSize;
    /* 270 */ s32 mPlttVramKey;
    /* 274 */ s32 mPlttUsedSize;
};

extern struct ModelLoader *gModelLoader;
extern struct SystemFlags gSystemFlags;
extern struct ProfileId gLastProfileId;

void InitView3dParams(struct View3dParams *params);
struct View3d *CreateView3d(NNSFndHeapHandle heap, struct View3dParams *params);
void InitSystemGlobals(void);
void ReadSystemIniLine(u8 *line);
void ReadSystemIni(u8 *text);
void ReadSystemIniWrapper(void *text);
BOOL IsMacAddressSet(void);
void SetLastProfileId(struct ProfileId *profileId);
BOOL IsLastProfileId(struct ProfileId *profileId);
void ReadModelHeapFreeSize(void);
struct ModelLoader *CreateModelLoader(void *heap);
void ReleaseModelLoader(struct ModelLoader *loader);
