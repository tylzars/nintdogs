#include "code_02085d14.h"
#include "linked_list_add_remove_and_walk.h"

u16 GetLayoutEntryRecordCount(NceData *a, s32 b) {
    return OFFSET_PTR(struct NceImage, a, a->mImagesOffset)[b].mObjCount;
}

void *GetLayoutEntryFirstRecord(NceData *a, s32 b) {
    return OFFSET_PTR(u8, a, a->mObjsOffset) + OFFSET_PTR(struct NceImage, a, a->mImagesOffset)[b].mFirstObj * 12;
}

void *GetLayoutObjData(NceData *a) {
    return OFFSET_PTR(void, a, a->mCharDataOffset);
}

u32 GetLayoutObjDataSize(NceData *a) {
    return a->mCharDataSize;
}

struct NceImage *GetLayoutEntry(NceData *a, s32 b) {
    return &OFFSET_PTR(struct NceImage, a, a->mImagesOffset)[b];
}
