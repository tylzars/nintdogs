#pragma once

#include "types.h"
#include "code_020742bc.h"

extern NNSG3dFuncAnmBlendVis NNS_G3dFuncBlendVisDefault;
extern NNSG3dFuncAnmBlendJnt NNS_G3dFuncBlendJntDefault;
extern NNSG3dFuncAnmBlendMat NNS_G3dFuncBlendMatDefault;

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
extern NNSG3dFuncAnm NNS_G3dFuncAnmJntNsBcaDefault;
extern NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBtaDefault;
extern NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBtpDefault;
extern NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBmaDefault;
extern u32 NNS_G3dAnmFmtNum;
extern NNSG3dAnmObjInitFunc NNS_G3dAnmObjInitFuncArray[10];

void NNS_G3dAnmObjInit(NNSG3dAnmObj *anmObj, void *resAnm, const NNSG3dResMdl *resMdl, void *resTex);
