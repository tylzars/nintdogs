#pragma once

#include "types.h"
#include "cell_data_unpack.h"
#include "code_0200615c.h"

extern const u16 gObjShapeHeight[][4];
extern const u16 gObjShapeWidth[][4];

s32 NNS_G2dMakeCellToOams(struct OamEntry *pDstOams, u32 numDstOam, NNSG2dCellDataWithBR *pCell, s32 *pMtxSR,
                          s32 *pBaseTrans, u16 affineIndex, s32 bDoubleAffine);
