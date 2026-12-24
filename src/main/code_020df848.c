#include "main/code_020df848.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"

u16 *func_020df894(s32 a0) {
    u16 *v1;

    v1 = 0;
    if (a0 == 0x30002) {
        v1 = func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e))->mUnk_78;
    }
    return v1;
}

void func_020df848(struct Unk0203b934_108 *a0) {
    if (a0->mUnk_7c == -1) {
        return;
    }
    if (a0->mUnk_76 == 0) {
        a0->mUnk_76 = 1;
        return;
    }
    func_020dc1e8(a0);
}
