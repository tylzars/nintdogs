#pragma once

#include "types.h"
#include "code_020742bc.h"

extern NNSG3dFuncAnmBlendVis data_0213cb0c;
extern NNSG3dFuncAnmBlendJnt data_0213cb10;
extern NNSG3dFuncAnmBlendMat data_0213cb14;

void NNS_G3dRenderObjInit(NNSG3dRenderObj *renderObj, NNSG3dResMdl *resMdl);

#define MODEL_ANIM_PRIORITY_INITIAL 0x7f

// One animation format of the table of animation formats: its categories and its init function.
typedef struct NNSG3dAnmObjInitFunc {
    /* 00 */ u8 mCategory0;
    /* 01 */ u8 mDummy_;
    /* 02 */ u16 mCategory1;
    /* 04 */ void (*mFunc)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *);
} NNSG3dAnmObjInitFunc;

extern NNSG3dFuncAnm NNS_G3dFuncAnmVisNsBvaDefault;
extern NNSG3dFuncAnm data_0213cafc;
extern NNSG3dFuncAnm data_0213cb00;
extern NNSG3dFuncAnm data_0213cb04;
extern NNSG3dFuncAnm data_0213cb08;
extern u32 NNS_G3dAnmFmtNum;
extern NNSG3dAnmObjInitFunc NNS_G3dAnmObjInitFuncArray[10];

void NNS_G3dAnmObjInit(NNSG3dAnmObj *anmObj, void *resAnm, const NNSG3dResMdl *resMdl, void *resTex);
