#include "model_material_set.h"
#include "code_0206a9a4.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "itcm/code_01ffe698.h"
#include "registers.h"
#include "code_02074a80.h"
#include "code_02077a28.h"

void MTX_Copy44To43_(const MtxFx44 *src, MtxFx43 *dst);
void NNS_G3dGeFlushBuffer(void);
void NNS_G3dGlbInit(void);

// Reads the current position and vector matrices back from the geometry engine; either pointer may be NULL.
void NNS_G3dGetCurrentMtx(MtxFx43 *pos, void *vec) {
    MtxFx44 clipMtx;

    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    if (pos != 0) {
        while (G3X_GetClipMtx(&clipMtx) != 0) {
        }
        MTX_Copy44To43_(&clipMtx, pos);
    }
    if (vec != 0) {
        while (G3X_GetVectorMtx(vec) != 0) {
        }
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_MODE = TARGET_MATRIX_POS_VEC;
}

// Initializes the geometry engine and the global state.
void NNS_G3dInit(void) {
    G3X_Init();
    NNS_G3dGlbInit();
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x80000000;
}
