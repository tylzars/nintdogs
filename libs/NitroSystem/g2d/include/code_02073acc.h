#pragma once

#include "cell_data_unpack.h"

struct OamEntry {
    union {
        /* 0 */ u32 mAttr01;
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        struct {
            /* 0 */ u32 mY : 8;
            /* 1 */ u32 mUnk_01 : 8;
            /* 2 */ u32 mX : 9;
            /* 3 */ u32 mUnk_03_2 : 7;
        };
    };
    /* 4 */ u16 mCharAttr;
    /* 6 */ u16 mAffineParam;
};

extern const u16 gObjShapeHeight[][4];
extern const u16 gObjShapeWidth[][4];

s32 NNS_G2dMakeCellToOams(struct OamEntry *pDstOams, u32 numDstOam, NNSG2dCellDataWithBR *pCell, s32 *pMtxSR,
                          s32 *pBaseTrans, u16 affineIndex, s32 bDoubleAffine);
