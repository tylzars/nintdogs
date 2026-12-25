#include "geometry_init_and_lookat.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "matrix_stack_init_reset.h"
#include "registers.h"
#include "fixed_divide_and_inverse.h"
#include "geometry_table_init.h"
#include "geometry_fifo_clear.h"
#include "geometry_matrix_commands.h"

s32 FX_Div(s32 numer, s32 denom);
void G3X_InitTable(void);
void G3X_ClearFifo(void);

// Builds a perspective projection, scaled by scaleW. With draw nonzero it sets the projection matrix mode and loads the
// 16 words with the 4x4 load command; with mtx not null it stores them there.
void G3i_PerspectiveW_(s32 fovySin, s32 fovyCos, s32 aspect, s32 nearZ, s32 farZ, s32 scaleW, BOOL draw, MtxFx44 *mtx) {
    vu32 *fifo;
    s64 twiceNearFar;
    s64 invDepth;
    s32 transZ;
    s32 scaleZ;
    s32 scaleX;
    s32 scaleY;
    scaleY = FX_Div(fovyCos, fovySin);
    if (scaleW != FIXED12_UNIT) {
        scaleY = scaleY * scaleW / FIXED12_UNIT;
    }
    reg_CP_DIV_NUMER = (u64) ((u32) scaleY) << 32;
    reg_CP_DIV_DENOM = (u32) aspect;
    if (draw) {
        reg_G3_MTX_MODE = G3X_MTXMODE_PROJECTION;
        fifo = &reg_G3_MTX_LOAD_4x4;
    }
    if (mtx != NULL) {
        mtx->mRows[0].y = 0;
        mtx->mRows[0].z = 0;
        mtx->mRows[0].wComponent = 0;
        mtx->mRows[1].x = 0;
        mtx->mRows[1].z = 0;
        mtx->mRows[1].wComponent = 0;
        mtx->mRows[2].x = 0;
        mtx->mRows[2].y = 0;
        mtx->mRows[2].wComponent = -scaleW;
        mtx->mRows[3].x = 0;
        mtx->mRows[3].y = 0;
        mtx->mRows[3].wComponent = 0;
    }
    scaleX = FX_GetDivResult();
    reg_CP_DIV_NUMER = 0x100000000000ULL;
    reg_CP_DIV_DENOM = (u32) (nearZ - farZ);
    if (draw) {
        *fifo = scaleX;
        *fifo = 0;
        *fifo = 0;
        *fifo = 0;
        *fifo = 0;
        *fifo = scaleY;
        *fifo = 0;
        *fifo = 0;
        *fifo = 0;
        *fifo = 0;
    }
    if (mtx != NULL) {
        mtx->mRows[0].x = scaleX;
        mtx->mRows[1].y = scaleY;
    }
    invDepth = FX_GetDivResultFx64c();
    if (scaleW != FIXED12_UNIT) {
        invDepth = invDepth * scaleW / FIXED12_UNIT;
    }
    twiceNearFar = (s64) (nearZ << 1) * farZ + 0x800 >> 12;
    scaleZ = invDepth * (farZ + nearZ) + 0x80000000 >> 32;
    transZ = invDepth * (s32) twiceNearFar + 0x80000000 >> 32;
    if (draw) {
        *fifo = scaleZ;
        *fifo = -scaleW;
        *fifo = 0;
        *fifo = 0;
        *fifo = transZ;
        *fifo = 0;
    }
    if (mtx != NULL) {
        mtx->mRows[2].z = scaleZ;
        mtx->mRows[3].z = transZ;
    }
}

// Builds a view matrix from the camera position, the up vector and the point looked at. With draw nonzero it sets the
// position vector matrix mode and loads the 12 words with the 4x3 load command; with mtx not null it stores them there.
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, BOOL draw, MtxFx43 *mtx) {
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
    if (draw) {
        reg_G3_MTX_MODE = G3X_MTXMODE_POSITION_VECTOR;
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
    if (draw) {
        *fifo = transX;
        *fifo = transY;
        *fifo = transZ;
    }
    if (mtx != NULL) {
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
    while (reg_G3X_GXSTAT & G3X_GXSTAT_BUSY) {
    }
    reg_G3X_DISP3DCNT = 0;
    reg_G3X_GXSTAT = 0;
    reg_G2_BG0OFS = 0;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_GO_MASK;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_RO_MASK;
    reg_G3X_DISP3DCNT &= ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK | REG_G3X_DISP3DCNT_THS_MASK);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK)) | 0x10;
    reg_G3X_DISP3DCNT &= (u16) ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK | REG_G3X_DISP3DCNT_ATE_MASK);
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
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
