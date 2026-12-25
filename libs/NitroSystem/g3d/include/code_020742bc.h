#pragma once

#include "vector_by_matrix_multiply.h"
#include "render_object_resources_2.h"

#define JOINT_ANIM_BLEND_FRAMES 0x1
#define NODE_DATA_MOVE_OMITTED 0x1
#define NODE_DATA_ROT_OMITTED 0x2
#define NODE_DATA_ROT_TWO_VALUES 0x8
#define NODE_DATA_ROT_FIXED_INDEX_MASK 0xf0
#define NODE_DATA_ROT_FIXED_NEGATIVE 0x100
#define NODE_DATA_ROT_FLIP_SECOND 0x200
#define NODE_DATA_ROT_FLIP_FIRST 0x400
#define JOINT_RESULT_NO_SCALE_EX0 0x8
#define JOINT_RESULT_NO_SCALE_EX1 0x10
#define JOINT_RESULT_NO_SCALE_BOTH_EX 0x18
#define JOINT_RESULT_NO_SRT 0x7
#define JOINT_RESULT_EX0_PARENT_INVERSE 0x20
#define RENDER_STATE_NODE_VISIBLE 0x1
#define RENDER_STATE_NO_ALPHA 0x2
#define RENDER_STATE_NODE_SET 0x4
#define RENDER_STATE_MATERIAL_SET 0x8
#define RENDER_STATE_NODE_DESC_SET 0x10
#define RENDER_STATE_DONE 0x20
#define RENDER_STATE_SKIP_COMMAND 0x40
#define RENDER_STATE_RECORD 0x80
#define RENDER_STATE_NO_GE_COMMANDS 0x100
#define RENDER_STATE_SKIP_DRAW 0x200
#define RENDER_STATE_SKIP_MATRIX 0x400
#define RENDER_OBJ_RECORD 0x1
#define RENDER_OBJ_NO_GE_COMMANDS 0x2
#define RENDER_OBJ_SKIP_DRAW 0x4
#define RENDER_OBJ_SKIP_MATRIX 0x8
#define MAT_RESULT_TEX_MATRIX_MULTIPLY 0x10
#define MAT_RESULT_CLEAR_ALPHA 0x20
#define RENDER_CALLBACK_SLOT_COUNT 0x20
#define TARGET_MATRIX_TEXTURE 3
#define RENDER_GLOBALS_APPLY_BASE_CAMERA 0x1
#define RENDER_GLOBALS_APPLY_CAMERA 0x2
#define RENDER_GLOBALS_SRT_CAMERA_CACHED 0x80
#define RENDER_GLOBALS_BASE_CACHE_BITS 0xa4
#define MATERIAL_HAS_EXTRA_MATRIX 0x2000
#define MATERIAL_POLY_FOG_BIT 0x8000
#define MATERIAL_POLY_TRANSLUCENT_DEPTH_BIT 0x800
#define MATERIAL_POLY_CULL_MASK 0xc0
#define TEXCOORD_SOURCE_ENVIRONMENT 0x80000000
#define TEXCOORD_SOURCE_PROJECTION 0xc0000000
#define FILE_SIGNATURE_MODEL 0x30444d42
#define FILE_SIGNATURE_TEXTURE 0x30585442
#define FILE_SIGNATURE_VISIBILITY_ANIM 0x30415642
#define FILE_SIGNATURE_MATERIAL_COLOR_ANIM 0x30414d42
#define FILE_SIGNATURE_JOINT_ANIM 0x30414342
#define FILE_SIGNATURE_TEXTURE_SRT_ANIM 0x30415442
#define FILE_SIGNATURE_TEXTURE_PATTERN_ANIM 0x30505442
#define RES_BLOCK_SIGNATURE_MODEL_SET 0x304c444d
#define POLYATTR_FOG_BIT 0x8000
#define TEX4X4_PALETTE_FOUR_COLOR 0x8000
#define TEXTURE_PALETTE_FEW_COLORS 0x8000

// Entries of the callback vectors of NNSG3dRS (one per SBC command number).
#define RENDER_COMMAND_VECTOR_LENGTH 0x20

#define JOINT_RESULT_ALL_DEFAULT 0xffffffff

// Fields of NNSG3dAnmObj.mMapData: bit 8 says there is data, bits 8 and 9 together must read PRESENT to blend it, the
// low byte is its index in the animation.
#define ANIM_MAP_DATA_PRESENT 0x100
#define ANIM_MAP_DATA_STATE_MASK 0x300
#define ANIM_MAP_DATA_INDEX_MASK 0xff

typedef struct NNSG3dAnmObj NNSG3dAnmObj;

typedef struct NNSG3dRS NNSG3dRS;

typedef void (*NNSG3dFuncAnm)(void *, NNSG3dAnmObj *, u32);

typedef struct NNSG3dMatAnmResult NNSG3dMatAnmResult;

// Result of a visibility animation.
typedef struct NNSG3dVisAnmResult {
    /* 00 */ BOOL mIsVisible;
} NNSG3dVisAnmResult;

// Result of a joint animation for one node. Bit 0 of mFlag says the scale is one, bit 1 that the rotation is zero,
// bit 2 that the translation is zero, bits 3 and 4 that mScaleEx0 and mScaleEx1 are one.
typedef struct NNSG3dJntAnmResult {
    /* 00 */ u32 mFlag;
    /* 04 */ Vec3 mScale;
    /* 10 */ Vec3 mScaleEx0;
    /* 1c */ Vec3 mScaleEx1;
    /* 28 */ MtxFx33 mRot;
    /* 4c */ Vec3 mTrans;
} NNSG3dJntAnmResult;

// Result of a material animation: the colors, polygon attributes and texture parameters of one material.
struct NNSG3dMatAnmResult {
    /* 00 */ u32 mFlag; // bit 3 set means the texture matrix is set from this result
    /* 04 */ u32 mPrmMatColor0;
    /* 08 */ u32 mPrmMatColor1;
    /* 0c */ u32 mPrmPolygonAttr;
    /* 10 */ u32 mPrmTexImage; // bits 30 and 31 are read and set
    /* 14 */ u32 mPrmTexPltt;
    /* 18 */ s32 mScaleST[2];
    /* 20 */ s16 mSinCosR[2];
    /* 24 */ s32 mTransST[2];
    /* 2c */ u16 mOrigWidth;
    /* 2e */ u16 mOrigHeight;
    /* 30 */ s32 mMagW;
    /* 34 */ s32 mMagH;
};

typedef BOOL (*NNSG3dFuncAnmBlendMat)(NNSG3dMatAnmResult *, NNSG3dAnmObj *, u32);

typedef BOOL (*NNSG3dFuncAnmBlendJnt)(NNSG3dJntAnmResult *, NNSG3dAnmObj *, u32);

typedef BOOL (*NNSG3dFuncAnmBlendVis)(NNSG3dVisAnmResult *, NNSG3dAnmObj *, u32);

typedef void (*NNSG3dSbcCallBackFunc)(NNSG3dRS *);

typedef void (*NNSG3dGetJointScale)(NNSG3dJntAnmResult *, void *, u8 *, u32);

// Animation object. Several are linked through mNext; bit 8 and bit 9 of mMapData[n] are tested and the low byte is
// passed on to the function at mFuncAnm, which is called with a pointer to its result, this object and that byte.
struct NNSG3dAnmObj {
    /* 00 */ s32 mFrame;
    /* 04 */ s32 mRatio;
    /* 08 */ void *mResAnm;
    /* 0c */ NNSG3dFuncAnm mFuncAnm;
    /* 10 */ NNSG3dAnmObj *mNext;
    /* 14 */ const NNSG3dResTex *mResTex;
    /* 18 */ u8 mPriority;
    /* 19 */ u8 mNumMapData;
    /* 1a */ u16 mMapData[1];
};

typedef struct NNSG3dResMdlInfo {
    /* 00 */ u8 mSbcType;
    /* 01 */ u8 mScalingRule;
    /* 02 */ u8 mTexMtxMode;
    /* 03 */ u8 mNumNode;
    /* 04 */ u8 mNumMat;
    /* 05 */ u8 mNumShp;
    /* 06 */ u8 mFirstUnusedMtxStackID;
    /* 07 */ u8 mDummy_;
    /* 08 */ s32 mPosScale;
    /* 0c */ s32 mInvPosScale;
    /* 10 */ u16 mNumVertex;
    /* 12 */ u16 mNumPolygon;
    /* 14 */ u16 mNumTriangle;
    /* 16 */ u16 mNumQuad;
    /* 18 */ s16 mBoxX;
    /* 1a */ s16 mBoxY;
    /* 1c */ s16 mBoxZ;
    /* 1e */ s16 mBoxW;
    /* 20 */ s16 mBoxH;
    /* 22 */ s16 mBoxD;
    /* 24 */ s32 mBoxPosScale;
    /* 28 */ s32 mBoxInvPosScale;
} NNSG3dResMdlInfo;

// Model resource: byte offsets (counted from this struct) of the SBC, material and shape blocks.
typedef struct NNSG3dResMdl {
    /* 00 */ u32 mSize;
    /* 04 */ u32 mOfsSbc;
    /* 08 */ u32 mOfsMat;
    /* 0c */ u32 mOfsShp;
    /* 10 */ u32 mOfsEvpMtx;
    /* 14 */ NNSG3dResMdlInfo mInfo;
    /* 40 */ NNSG3dResDict mNodeInfo;
} NNSG3dResMdl;

// Render object: the model and the animation objects drawn with it.
typedef struct NNSG3dRenderObj {
    /* 00 */ u32 mFlag;
    /* 04 */ NNSG3dResMdl *mResMdl;
    /* 08 */ NNSG3dAnmObj *mAnmMat;
    /* 0c */ NNSG3dFuncAnmBlendMat mFuncBlendMat;
    /* 10 */ NNSG3dAnmObj *mAnmJnt;
    /* 14 */ NNSG3dFuncAnmBlendJnt mFuncBlendJnt;
    /* 18 */ NNSG3dAnmObj *mAnmVis;
    /* 1c */ NNSG3dFuncAnmBlendVis mFuncBlendVis;
    /* 20 */ NNSG3dSbcCallBackFunc mCbFunc;
    /* 24 */ u8 mCbCmd;
    /* 25 */ u8 mCbTiming;
    /* 26 */ u16 mDummy_;
    /* 28 */ NNSG3dSbcCallBackFunc mCbInitFunc;
    /* 2c */ void *mPtrUser;
    /* 30 */ u8 *mPtrUserSbc;
    /* 34 */ NNSG3dJntAnmResult *mRecJntAnm;
    /* 38 */ NNSG3dMatAnmResult *mRecMatAnm;
    /* 3c */ u32 mHintMatAnmExist[2];
    /* 44 */ u32 mHintJntAnmExist[2];
    /* 4c */ u32 mHintVisAnmExist[2];
} NNSG3dRenderObj;

typedef struct NNSG3dResMat {
    /* 00 */ u16 mOfsDictTexToMatList;
    /* 02 */ u16 mOfsDictPlttToMatList;
    /* 04 */ NNSG3dResDict mDict;
} NNSG3dResMat;

struct NNSG3dRS {
    /* 00 */ u8 *mC;
    /* 04 */ NNSG3dRenderObj *mRenderObj;
    /* 08 */ u32 mFlag; // bit 0, bit 6, bit 8 and bit 9 are tested
    /* 0c */ NNSG3dSbcCallBackFunc mCbVecFunc[RENDER_COMMAND_VECTOR_LENGTH];
    /* 8c */ u8 mCbVecTiming[RENDER_COMMAND_VECTOR_LENGTH];
    /* ac */ u8 mCurrentNode;
    /* ad */ u8 mCurrentMat;
    /* ae */ u8 mCurrentNodeDesc;
    /* af */ u8 mDummy_;
    /* b0 */ NNSG3dMatAnmResult *mMatAnmResult;
    /* b4 */ NNSG3dJntAnmResult *mJntAnmResult;
    /* b8 */ NNSG3dVisAnmResult *mVisAnmResult;
    /* bc */ u32 mIsMatCached[2];
    /* c4 */ u32 mIsScaleCacheOne[2];
    /* cc */ vu32 mIsEvpCached[2]; // bit set indexed by a node number (word = number >> 5)
    /* d4 */ NNSG3dResDict *mResNodeInfo;
    /* d8 */ NNSG3dResMat *mResMat;
    /* dc */ void *mResShp;
    /* e0 */ s32 mPosScale;
    /* e4 */ s32 mInvPosScale;
    /* e8 */ NNSG3dGetJointScale mFuncJntScale;
    /* ec */ void (*mFuncJntMtx)(NNSG3dJntAnmResult *);
    /* f0 */ void (*mFuncTexMtx)(NNSG3dMatAnmResult *);
    /* f4 */ NNSG3dMatAnmResult mTmpMatAnmResult;
    /* 12c */ NNSG3dJntAnmResult mTmpJntAnmResult;
    /* 184 */ NNSG3dVisAnmResult mTmpVisAnmResult;
};

void NNS_G3dRenderObjSetCallBack(NNSG3dRenderObj *pRenderObj, NNSG3dSbcCallBackFunc func, u8 *unused, u8 cmd,
                                 u32 timing);
u32 NNS_G3dTexGetRequiredSize(const NNSG3dResTex *pTex);
u32 NNS_G3dTex4x4GetRequiredSize(const NNSG3dResTex *pTex);
void NNS_G3dTexSetTexKey(NNSG3dResTex *pTex, NNSG3dTexKey texKey, NNSG3dTexKey tex4x4Key);
