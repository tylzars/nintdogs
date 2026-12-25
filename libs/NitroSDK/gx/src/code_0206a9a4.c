#include "code_0206a9a4.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0206a78c.h"
#include "registers.h"
#include "code_02067c84.h"
#include "code_0206a5fc.h"
#include "code_0206a8e8.h"

s32 FX_Div(s32 numer, s32 denom);
void G3X_InitTable(void);
void G3X_ClearFifo(void);

void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h) {
    vu32 *o;
    s64 n;
    s64 m;
    s32 l;
    s32 k;
    s32 j;
    s32 i;
    i = FX_Div(b, a);
    if (f != 0x1000) {
        i = i * f / 0x1000;
    }
    reg_CP_DIV_NUMER = (u64) ((u32) i) << 32;
    reg_CP_DIV_DENOM = (u32) c;
    if (g != 0) {
        reg_G3_MTX_MODE = 0;
        o = &reg_G3_MTX_LOAD_4x4;
    }
    if (h != 0) {
        h->mRows[0].y = 0;
        h->mRows[0].z = 0;
        h->mRows[0].wComponent = 0;
        h->mRows[1].x = 0;
        h->mRows[1].z = 0;
        h->mRows[1].wComponent = 0;
        h->mRows[2].x = 0;
        h->mRows[2].y = 0;
        h->mRows[2].wComponent = -f;
        h->mRows[3].x = 0;
        h->mRows[3].y = 0;
        h->mRows[3].wComponent = 0;
    }
    j = FX_GetDivResult();
    reg_CP_DIV_NUMER = 0x100000000000ULL;
    reg_CP_DIV_DENOM = (u32) (d - e);
    if (g != 0) {
        *o = j;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = i;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[0].x = j;
        h->mRows[1].y = i;
    }
    m = FX_GetDivResultFx64c();
    if (f != 0x1000) {
        m = m * f / 0x1000;
    }
    n = (s64) (d << 1) * e + 0x800 >> 12;
    k = m * (e + d) + 0x80000000 >> 32;
    l = m * (s32) n + 0x80000000 >> 32;
    if (g != 0) {
        *o = k;
        *o = -f;
        *o = 0;
        *o = 0;
        *o = l;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[2].z = k;
        h->mRows[3].z = l;
    }
}

// Builds a view matrix from the camera position, the up vector and the point looked at. With draw nonzero it sets the
// position vector matrix mode and loads the 12 words with the 4x3 load command; with mtx not null it stores them there.
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, int draw, MtxFx43 *mtx) {
    Vec3 look;
    Vec3 right;
    Vec3 up;
    s32 transX;
    s32 transY;
    s32 transZ;
    vu32 *fifo;

    look.x = camPos->x - target->x;
    look.y = camPos->y - target->y;
    look.z = camPos->z - target->z;
    VEC_Normalize(&look, &look);
    VEC_CrossProduct(camUp, &look, &right);
    VEC_Normalize(&right, &right);
    VEC_CrossProduct(&look, &right, &up);
    if (draw != 0) {
        reg_G3_MTX_MODE = 2;
        fifo = &reg_G3_MTX_LOAD_4x3;
        *fifo = right.x;
        *fifo = up.x;
        *fifo = look.x;
        *fifo = right.y;
        *fifo = up.y;
        *fifo = look.y;
        *fifo = right.z;
        *fifo = up.z;
        *fifo = look.z;
    }
    transX = -VEC_DotProduct(camPos, &right);
    transY = -VEC_DotProduct(camPos, &up);
    transZ = -VEC_DotProduct(camPos, &look);
    if (draw != 0) {
        *fifo = transX;
        *fifo = transY;
        *fifo = transZ;
    }
    if (mtx != 0) {
        mtx->mRows[0].x = right.x;
        mtx->mRows[0].y = up.x;
        mtx->mRows[0].z = look.x;
        mtx->mRows[1].x = right.y;
        mtx->mRows[1].y = up.y;
        mtx->mRows[1].z = look.y;
        mtx->mRows[2].x = right.z;
        mtx->mRows[2].y = up.z;
        mtx->mRows[2].z = look.z;
        mtx->mRows[3].x = transX;
        mtx->mRows[3].y = transY;
        mtx->mRows[3].z = transZ;
    }
}

// Resets the geometry engine and its registers to the start state: clears the FIFO and the matrix stacks, sets the
// clear color, depth, fog and BG0 registers, clears the tables and sets the default polygon attributes.
void G3X_Init(void) {
    G3X_ClearFifo();
    reg_G3_END_VTXS = 0;
    while (reg_G3X_GXSTAT & 0x8000000) {
    }
    reg_G3X_DISP3DCNT = 0;
    reg_G3X_GXSTAT = 0;
    reg_G2_BG0OFS = 0;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_GO_MASK;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_RO_MASK;
    reg_G3X_DISP3DCNT &= ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK | REG_G3X_DISP3DCNT_THS_MASK);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK)) | 0x10;
    reg_G3X_DISP3DCNT &= (u16) ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK | REG_G3X_DISP3DCNT_ATE_MASK);
    reg_G3X_GXSTAT |= 0x8000;
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x80000000;
    G3X_InitMtxStack();
    reg_G3X_CLEAR_COLOR = 0;
    reg_G3X_CLEAR_DEPTH = 0x7fff;
    reg_G3X_CLRIMAGE_OFFSET = 0;
    reg_G3X_FOG_COLOR = 0;
    reg_G3X_FOG_OFFSET = 0;
    reg_G2_BG0CNT &= ~REG_G2_BG0CNT_PRIORITY_MASK;
    G3X_InitTable();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_TEXPLTT_BASE = 0;
}
