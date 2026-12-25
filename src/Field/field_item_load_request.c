#include "Field/field_item_load_request.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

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
