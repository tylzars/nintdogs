#include "geometry_engine_reset.h"
#include "registers.h"
#include "matrix_stack_init_reset.h"

void G3X_ResetMtxStack(void);

// Waits for the geometry engine, resets the matrix stacks and sets the default polygon attributes, texture
// parameters and palette base.
void G3X_Reset(void) {
    while (reg_G3X_GXSTAT & G3X_GXSTAT_BUSY) {
    }
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_GO_MASK;
    reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_RO_MASK;
    G3X_ResetMtxStack();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_TEXPLTT_BASE = 0;
}
