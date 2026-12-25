#include "layout_entry_getters.h"
#include "linked_list_add_remove_and_walk.h"

u16 GetLayoutEntryRecordCount(NceData *nce, s32 image) {
    return OFFSET_PTR(struct NceImage, nce, nce->mImagesOffset)[image].mObjCount;
}

void *GetLayoutEntryFirstRecord(NceData *nce, s32 image) {
    return OFFSET_PTR(u8, nce, nce->mObjsOffset) +
           OFFSET_PTR(struct NceImage, nce, nce->mImagesOffset)[image].mFirstObj * 12;
}

void *GetLayoutObjData(NceData *nce) {
    return OFFSET_PTR(void, nce, nce->mCharDataOffset);
}

u32 GetLayoutObjDataSize(NceData *nce) {
    return nce->mCharDataSize;
}

struct NceImage *GetLayoutEntry(NceData *nce, s32 image) {
    return &OFFSET_PTR(struct NceImage, nce, nce->mImagesOffset)[image];
}
