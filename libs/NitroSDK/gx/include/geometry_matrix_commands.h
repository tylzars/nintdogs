#pragma once

#define G3X_MTXMODE_PROJECTION 0
#define G3X_MTXMODE_POSITION_VECTOR 2
#define MATRIX_MODE_TEXTURE 3
#define G3_CMD_LOAD_MTX44 0x16
#define G3_CMD_LOAD_MTX43 0x17
#define GEOMETRY_CMD_MULT_MTX43 0x19
#define G3_CMD_MULT_MTX33 0x1a

void G3_LoadMtx43(const void *mtx);
void G3_MultMtx43(const void *mtx);
void G3_MultMtx33(const void *mtx);
