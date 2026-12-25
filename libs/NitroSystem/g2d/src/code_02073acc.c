#include "code_02073acc.h"

const u16 gObjShapeHeight[3][4] = {{8, 0x10, 0x20, 0x40}, {8, 8, 0x10, 0x20}, {0x10, 0x20, 0x20, 0x40}};
const u16 gObjShapeWidth[3][4] = {{8, 0x10, 0x20, 0x40}, {0x10, 0x20, 0x20, 0x40}, {8, 8, 0x10, 0x20}};

static inline s16 SignExtendCellByte(s16 value) {
    if (value > 0x7f) {
        value |= 0xff00;
    }
    return value;
}

static inline void CopyCellOamAttrs(const NNSG2dCellDataWithBR *cell, u16 index, struct OamEntry *oam) {
    const NNSG2dCellOAMAttrData *attr;

    attr = &cell->mPOamAttrArray[index];
    oam->mUnk_00 = attr->mAttr0;
    oam->mUnk_02 = attr->mAttr1;
    oam->mCharAttr = attr->mAttr2;
}

static inline void GetCellOamPosFx32(const struct OamEntry *oam, s32 *pos) {
    pos[0] = SignExtendCellByte((s16) ((oam->mAttr01 & 0x1ff0000) >> 0x10)) << 0xc;
    pos[1] = SignExtendCellByte((s16) (oam->mAttr01 & 0xff)) << 0xc;
}

static inline void MulMtx22(const s32 *pSrc, const s32 *mtx, s32 *pDst) {
    s32 buffer[2];
    s32 *result;

    result = pDst;
    if (pSrc == pDst) {
        result = buffer;
    }
    result[0] = (s32) (((s64) mtx[2] * pSrc[1] + 0x1000 + (s64) mtx[0] * pSrc[0]) >> 12);
    result[1] = (s32) (((s64) mtx[3] * pSrc[1] + 0x1000 + (s64) mtx[1] * pSrc[0]) >> 12);
    if (result == buffer) {
        pDst[0] = buffer[0];
        pDst[1] = buffer[1];
    }
}

static inline void SetCellOamAffine(struct OamEntry *oam, u32 effect, s32 affineIndex) {
    switch (effect) {
        default:
            oam->mAttr01 = (oam->mAttr01 & 0xc1fffcff) | effect;
            break;
        case 0x100:
        case 0x300:
            oam->mAttr01 = (oam->mAttr01 & 0xc1fffcff) | effect | (affineIndex << 0x19);
            break;
    }
}

static inline void SetCellOamPos(struct OamEntry *oam, s32 x, s32 y) {
    oam->mAttr01 = (oam->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((x & 0x1ff) << 0x10);
}

s32 NNS_G2dMakeCellToOams(struct OamEntry *pDstOams, u32 numDstOam, NNSG2dCellDataWithBR *pCell, s32 *pMtxSR,
                          s32 *pBaseTrans, u16 affineIndex, s32 bDoubleAffine) {
    u32 oamCount;
    u16 oamIndex;
    struct OamEntry *dstOam;
    u32 sizeBits;
    s32 halfWidth;
    s32 halfHeight;
    s32 effect;
    s32 oamOffset[2];

    oamCount = numDstOam < pCell->mNumOAMAttrs ? numDstOam : pCell->mNumOAMAttrs;
    for (oamIndex = 0; oamIndex < oamCount; oamIndex++) {
        dstOam = &pDstOams[oamIndex];
        CopyCellOamAttrs(pCell, oamIndex, dstOam);
        if (pMtxSR != 0 || pBaseTrans != 0) {
            GetCellOamPosFx32(dstOam, oamOffset);
            if (pMtxSR != 0) {
                MulMtx22(oamOffset, pMtxSR, oamOffset);
                sizeBits = dstOam->mAttr01 & 0xc000c000;
                halfWidth = gObjShapeWidth[(s32) (sizeBits & 0xc000) >> 0xe][(sizeBits & 0xc0000000) >> 0x1e] >> 1;
                halfHeight = gObjShapeHeight[(s32) (sizeBits & 0xc000) >> 0xe][(sizeBits & 0xc0000000) >> 0x1e] >> 1;
                oamOffset[0] += halfWidth * (pMtxSR[0] - 0x1000) + pMtxSR[2] * halfHeight;
                oamOffset[1] += halfHeight * (pMtxSR[3] - 0x1000) + pMtxSR[1] * halfWidth;
                if (bDoubleAffine != 0) {
                    oamOffset[0] -= halfWidth << 0xc;
                    oamOffset[1] -= halfHeight << 0xc;
                }
                effect = bDoubleAffine != 0 ? 0x300 : 0x100;
                SetCellOamAffine(dstOam, effect, affineIndex);
            }
            if (pBaseTrans != 0) {
                oamOffset[0] += pBaseTrans[0];
                oamOffset[1] += pBaseTrans[1];
            }
            SetCellOamPos(dstOam, (oamOffset[0] + 0x800) >> 0xc, (oamOffset[1] + 0x800) >> 0xc);
        }
    }
    return oamCount;
}
