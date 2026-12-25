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
        name = func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e))->mUnk_78;
    }
    return name;
}

void RequestFieldItemLoad(struct Unk0203b934_108 *field) {
    if (field->mUnk_7c == -1) {
        return;
    }
    if (field->mUnk_76 == 0) {
        field->mUnk_76 = 1;
        return;
    }
    RequestFieldItemCreate(field);
}
