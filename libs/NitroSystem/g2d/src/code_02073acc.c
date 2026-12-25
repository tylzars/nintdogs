#include "code_02073acc.h"
#include "code_0200615c.h"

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
    u32 v1;
    u16 v2;
    struct OamEntry *v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 b0[2];

    v1 = numDstOam < pCell->mNumOAMAttrs ? numDstOam : pCell->mNumOAMAttrs;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = &pDstOams[v2];
        CopyCellOamAttrs(pCell, v2, v3);
        if (pMtxSR != 0 || pBaseTrans != 0) {
            GetCellOamPosFx32(v3, b0);
            if (pMtxSR != 0) {
                MulMtx22(b0, pMtxSR, b0);
                v4 = v3->mAttr01 & 0xc000c000;
                v5 = gObjShapeWidth[(s32) (v4 & 0xc000) >> 0xe][(v4 & 0xc0000000) >> 0x1e] >> 1;
                v6 = gObjShapeHeight[(s32) (v4 & 0xc000) >> 0xe][(v4 & 0xc0000000) >> 0x1e] >> 1;
                b0[0] += v5 * (pMtxSR[0] - 0x1000) + pMtxSR[2] * v6;
                b0[1] += v6 * (pMtxSR[3] - 0x1000) + pMtxSR[1] * v5;
                if (bDoubleAffine != 0) {
                    b0[0] -= v5 << 0xc;
                    b0[1] -= v6 << 0xc;
                }
                v7 = bDoubleAffine != 0 ? 0x300 : 0x100;
                SetCellOamAffine(v3, v7, affineIndex);
            }
            if (pBaseTrans != 0) {
                b0[0] += pBaseTrans[0];
                b0[1] += pBaseTrans[1];
            }
            SetCellOamPos(v3, (b0[0] + 0x800) >> 0xc, (b0[1] + 0x800) >> 0xc);
        }
    }
    return v1;
}
