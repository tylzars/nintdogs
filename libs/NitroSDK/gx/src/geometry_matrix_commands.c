#include "geometry_matrix_commands.h"
#include "registers.h"
#include "matrix_4x3_translate.h"

void GX_SendFifo48B(const void *pSrc, void *pDest);
void MI_Copy36B(const void *pSrc, void *pDest);

// Sends the load 4x3 matrix command and the 12 words of mtx to the geometry FIFO.
void G3_LoadMtx43(const void *mtx) {
    reg_G3X_GXFIFO = G3_CMD_LOAD_MTX43;
    GX_SendFifo48B(mtx, &reg_G3X_GXFIFO);
}

// Sends the multiply by 4x3 matrix command and the 12 words of mtx to the geometry FIFO.
void G3_MultMtx43(const void *mtx) {
    reg_G3X_GXFIFO = GEOMETRY_CMD_MULT_MTX43;
    GX_SendFifo48B(mtx, &reg_G3X_GXFIFO);
}

// Sends the multiply by 3x3 matrix command and the 9 words of mtx to the geometry FIFO.
void G3_MultMtx33(const void *mtx) {
    reg_G3X_GXFIFO = G3_CMD_MULT_MTX33;
    MI_Copy36B(mtx, &reg_G3X_GXFIFO);
}
