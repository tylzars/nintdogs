#include "code_02085d14.h"
#include "linked_list_add_remove_and_walk.h"

u16 GetLayoutEntryRecordCount(Unk02085d14 *a, s32 b) {
    return OFFSET_PTR(struct LayoutImageSize, a, a->mUnk_08)[b].mUnk_04;
}

void *GetLayoutEntryFirstRecord(Unk02085d14 *a, s32 b) {
    return OFFSET_PTR(u8, a, a->mUnk_0c) + OFFSET_PTR(struct LayoutImageSize, a, a->mUnk_08)[b].mUnk_02 * 12;
}

void *GetLayoutObjData(Unk02085d14 *a) {
    return OFFSET_PTR(void, a, a->mUnk_10);
}

u32 GetLayoutObjDataSize(Unk02085d14 *a) {
    return a->mUnk_14;
}

void *GetLayoutEntry(Unk02085d14 *a, s32 b) {
    return &OFFSET_PTR(struct LayoutImageSize, a, a->mUnk_08)[b];
}
