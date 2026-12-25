#include "palette_block_lookup.h"

BOOL GetUnpackedPaletteData(NNSG2dBinaryFileHeader *file, NNSG2dPaletteData **data) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, BLOCK_TAG_PLTT);
    if (block == NULL) {
        *data = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (block + 1));
    *data = (NNSG2dPaletteData *) (block + 1);
    return TRUE;
}
