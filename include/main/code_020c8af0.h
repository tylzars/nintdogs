#pragma once

#include "code_02006fd8.h"

struct ModelLoader;

struct View3dParams {
    /* 0 */ u16 mLightCount;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct ObjectNode *(*mCameraCallback)();
    /* 8 */ struct ObjectNode *(*mLightCallback)();
};

struct PolygonIdRange {
    /* 0 */ u8 mFirstId;
    /* 1 */ u8 mNextIndex;
    /* 2 */ u8 mCount;
    /* 3 */ u8 mUnk_03;
};

struct PolygonIdRangeTable {
    /* 0 */ struct PolygonIdRange mRanges[1];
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

struct G3dManager {
    /* 00 */ NNSFndList *mModelResList;
    /* 04 */ s32 mPolygonIdRangeCount;
    /* 08 */ struct PolygonIdRangeTable *mPolygonIdRanges;
    /* 0c */ s32 mTexVramRanges;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ u32 mPlttVramRange[2];
    /* 3c */ struct ModelRes *mColAModel;
    /* 40 */ struct ModelRes *mColBModel;
};

struct GeBuffer {
    /* 000 */ u32 mCount;
    /* 004 */ u32 mData[0xc0];
};

extern struct ModelLoader *gModelLoader;
extern struct SystemFlags gSystemFlags;
extern struct ProfileId gLastProfileId;

void InitView3dParams(struct View3dParams *params);
void *CreateView3d(NNSFndHeapHandle heap, struct View3dParams *params);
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
