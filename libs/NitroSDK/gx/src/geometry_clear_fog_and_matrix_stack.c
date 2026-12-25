#include "geometry_clear_fog_and_matrix_stack.h"
#include "registers.h"
#include "code_020676f4.h"

void MI_Copy64B(const void *pSrc, void *pDest);
void MI_Copy36B(const void *pSrc, void *pDest);

// Copies the 16 words of the clip matrix to dest. Returns -1 while the geometry engine is busy, 0 otherwise.
s32 G3X_GetClipMtx(void *dest) {
    if (reg_G3X_GXSTAT & 0x8000000) {
        return -1;
    }
    MI_Copy64B((const void *) 0x4000640, dest);
    return 0;
}

// Copies the 9 words of the vector matrix to dest. Returns -1 while the geometry engine is busy, 0 otherwise.
s32 G3X_GetVectorMtx(void *dest) {
    if (reg_G3X_GXSTAT & 0x8000000) {
        return -1;
    }
    MI_Copy36B((const void *) 0x4000680, dest);
    return 0;
}
