#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "code_020703a4.h"

struct Unk0207d42cB;
struct Unk020c8d14;
struct View3dParams;
struct ObjectNode;
struct PolygonIdRangeTable;
struct PolygonIdRange;
struct Unk020c93d4;
struct Unk020c95fcV;
struct Unk020ca3a8;
struct View3d;
struct Unk0213cc90;
struct Unk02159e0c;
struct SystemFlags;
struct G3dManager;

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
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ NNSFndList mCameraList;
    /* 30 */ NNSFndList mLightList;
    /* 3c */ NNSFndList mNodeList;
};

struct SystemFlags {
    /* 0 */ u16 mPrintFlags;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct G3dManager {
    /* 00 */ NNSFndList *mModelResList;
    /* 04 */ s32 mPolygonIdRangeCount;
    /* 08 */ struct PolygonIdRangeTable *mPolygonIdRanges;
    /* 0c */ s32 mTexVramRanges;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ u32 mPlttVramRange[2];
    /* 3c */ struct Unk020ca3a8 *mColAModel;
    /* 40 */ struct Unk020ca3a8 *mColBModel;
};

extern struct Unk02159e0c *gModelLoader;
extern struct SystemFlags gSystemFlags;
extern struct Unk020c8d14 gLastProfileId;
extern void (*gSavedNodeDescFunc)(struct NNSG3dRS *, u32);
extern struct G3dManager *gG3dManager;
struct GeBuffer {
    /* 000 */ u32 mCount;
    /* 004 */ u32 mData[0xc0];
};

extern struct GeBuffer gGeBuffer[];

void ReleaseModelLoader(struct Unk02159e0c *loader);
struct Unk02159e0c *CreateModelLoader(void *heap);
void ReadModelHeapFreeSize(void);
BOOL IsLastProfileId(struct Unk020c8d14 *profileId);
void SetLastProfileId(struct Unk020c8d14 *profileId);
BOOL IsMacAddressSet(void);
void ReadSystemIniWrapper(void *text);
void ReadSystemIni(u8 *text);
void ReadSystemIniLine(u8 *line);
void InitSystemGlobals(void);
void *CreateView3d(struct Unk0207d42cB **heap, struct View3dParams *params);
void InitView3dParams(struct View3dParams *params);
