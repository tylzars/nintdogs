#include "code_020739e8.h"
#include "graphic_resource_unpack.h"
#include "screen_data_unpack.h"

BOOL GetUnpackedPaletteData(NNSG2dBinaryFileHeader *file, NNSG2dPaletteData **data) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x504c5454);
    if (block == NULL) {
        *data = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (block + 1));
    *data = (NNSG2dPaletteData *) (block + 1);
    return TRUE;
}
