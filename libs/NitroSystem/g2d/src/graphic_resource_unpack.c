#include "graphic_resource_unpack.h"
#include "linked_list_add_remove_and_walk.h"

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData) {
    pPlttData->mRawData = OFFSET_PTR(void, pPlttData->mRawData, (u32) pPlttData);
}
