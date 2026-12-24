#pragma once

#include "types.h"
#include "cell_data_unpack.h"

struct Unk02073accY {
    union {
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        /* 0 */ u32 mUnk_00B;
    };
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

extern const u16 data_021290d4[][4];
extern const u16 data_021290ec[][4];

s32 NNS_G2dMakeCellToOams(struct Unk02073accY *pDstOams, u32 numDstOam, NNSG2dCellDataWithBR *pCell, s32 *pMtxSR,
                          s32 *pBaseTrans, u16 affineIndex, s32 bDoubleAffine);
