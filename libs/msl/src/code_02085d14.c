#include "code_02085d14.h"

u16 GetLayoutEntryRecordCount(Unk02085d14 *a, s32 b) {
    return ((Unk02085d14Entry *) ((u8 *) a + a->mUnk_08))[b].mUnk_04;
}

void *GetLayoutEntryFirstRecord(Unk02085d14 *a, s32 b) {
    return (u8 *) a + a->mUnk_0c + ((Unk02085d14Entry *) ((u8 *) a + a->mUnk_08))[b].mUnk_02 * 12;
}

void *GetLayoutObjData(Unk02085d14 *a) {
    return (u8 *) a + a->mUnk_10;
}

u32 GetLayoutObjDataSize(Unk02085d14 *a) {
    return a->mUnk_14;
}

void *GetLayoutEntry(Unk02085d14 *a, s32 b) {
    return (u8 *) a + a->mUnk_08 + b * 6;
}
