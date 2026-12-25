#include "geometry_matrix_commands.h"
#include "registers.h"
#include "geometry_fifo_send.h"

void GX_SendFifo64B(const void *pSrc, void *pDest);

// Sends the load 4x4 matrix command and the 16 words of mtx to the geometry FIFO.
void G3_LoadMtx44(const void *mtx) {
    reg_G3X_GXFIFO = 0x16;
    GX_SendFifo64B(mtx, &reg_G3X_GXFIFO);
}
