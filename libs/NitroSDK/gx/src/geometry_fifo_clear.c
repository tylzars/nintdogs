#include "geometry_fifo_clear.h"
#include "registers.h"
#include "matrix_stack_init_reset.h"

void GXi_NopClearFifo128_(void *dest);

// Writes 128 zero words to the geometry FIFO, then waits for the geometry engine.
void G3X_ClearFifo(void) {
    GXi_NopClearFifo128_(&reg_G3X_GXFIFO);
    while (reg_G3X_GXSTAT & G3X_GXSTAT_BUSY) {
    }
}
