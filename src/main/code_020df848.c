#include "main/code_020df848.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"

u16 *GetFieldDogNameInsert(s32 tag, s32 variant) {
    u16 *name;

    name = NULL;
    if (tag == 0x30002) {
        name = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex))->mName;
    }
    return name;
}

void RequestFieldItemLoad(struct FieldControl *control) {
    if (control->mItemId == ITEM_KIND_NONE) {
        return;
    }
    if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
        control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
        return;
    }
    RequestFieldItemCreate(control);
}
