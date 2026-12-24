#include "code_020739e8.h"
#include "graphic_resource_unpack.h"
#include "screen_data_unpack.h"

s32 func_020739e8(NNSG2dBinaryFileHeader *a0, NNSG2dPaletteData **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x504c5454);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (v1 + 1));
    *a1 = (NNSG2dPaletteData *) (v1 + 1);
    return 1;
}
