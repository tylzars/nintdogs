#pragma once

#include "cell_data_unpack.h"

// Fields of OamEntry.mAttr01: the position and the effect bits; an affine index goes with either affine effect.
#define OAM_ENTRY_EFFECT_TAKES_AFFINE_INDEX 0x100
#define OAM_ENTRY_EFFECT_TAKES_AFFINE_INDEX_BOTH_BITS 0x300
#define OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK 0xc1fffcff
#define OAM_ENTRY_NOT_POSITION_MASK 0xfe00ff00
#define OAM_ENTRY_X_POSITION_MASK 0x1ff0000
#define OAM_ENTRY_Y_POSITION_MASK 0xff

struct OamEntry {
    union {
        /* 0 */ u32 mAttr01;
        struct {
            /* 0 */ u16 mAttr0;
            /* 2 */ u16 mAttr1;
        };
        struct {
            /* 0 */ u32 mY : 8;
            /* 1 */ u32 mAttr0Upper : 8;
            /* 2 */ u32 mX : 9;
            /* 3 */ u32 mAttr1Upper : 7;
        };
    };
    /* 4 */ u16 mCharAttr;
    /* 6 */ u16 mAffineParam;
};

extern const u16 gObjShapeHeight[][4];
extern const u16 gObjShapeWidth[][4];

s32 NNS_G2dMakeCellToOams(struct OamEntry *pDstOams, u32 numDstOam, NNSG2dCellDataWithBR *pCell, s32 *pMtxSR,
                          s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine);
