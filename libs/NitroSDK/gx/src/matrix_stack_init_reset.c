#include "matrix_stack_init_reset.h"
#include "registers.h"
#include "matrix_stack_level_query.h"
#include "geometry_matrix_commands.h"

s32 G3X_GetMtxStackLevelPV(s32 *level);
s32 G3X_GetMtxStackLevelPJ(s32 *level);

// Pops the projection and position vector stacks to their bottom and loads the identity matrix into the texture,
// projection and position vector matrices.
void G3X_InitMtxStack(void) {
    s32 positionLevel;
    s32 projectionLevel;

    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    while (G3X_GetMtxStackLevelPV(&positionLevel) != 0) {
    }
    while (G3X_GetMtxStackLevelPJ(&projectionLevel) != 0) {
    }
    reg_G3_MTX_MODE = MATRIX_MODE_TEXTURE;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = G3X_MTXMODE_PROJECTION;
    if (projectionLevel != 0) {
        reg_G3_MTX_POP = projectionLevel;
    }
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = G3X_MTXMODE_POSITION_VECTOR;
    reg_G3_MTX_POP = positionLevel;
    reg_G3_MTX_IDENTITY = 0;
}

// As G3X_InitMtxStack, except that the projection matrix does not get the identity matrix.
void G3X_ResetMtxStack(void) {
    s32 positionLevel;
    s32 projectionLevel;

    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    while (G3X_GetMtxStackLevelPV(&positionLevel) != 0) {
    }
    while (G3X_GetMtxStackLevelPJ(&projectionLevel) != 0) {
    }
    reg_G3_MTX_MODE = MATRIX_MODE_TEXTURE;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = G3X_MTXMODE_PROJECTION;
    if (projectionLevel != 0) {
        reg_G3_MTX_POP = projectionLevel;
    }
    reg_G3_MTX_MODE = G3X_MTXMODE_POSITION_VECTOR;
    reg_G3_MTX_POP = positionLevel;
    reg_G3_MTX_IDENTITY = 0;
}
