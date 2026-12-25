#include "main/code_020df848.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"

u16 *GetFieldDogNameInsert(s32 tag, s32 a1) {
    u16 *name;

    name = NULL;
    if (tag == 0x30002) {
        name = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex))->mName;
    }
    return name;
}

void RequestFieldItemLoad(struct FieldControl *field) {
    if (field->mItemId == -1) {
        return;
    }
    if (field->mItemLoadState == 0) {
        field->mItemLoadState = 1;
        return;
    }
    RequestFieldItemCreate(field);
}
