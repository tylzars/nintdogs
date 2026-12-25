#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02085d14.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cfe78.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_021294e4.h"
#include "main/data_02131330.h"

struct Unk02158ac4 *data_02158ac4;

struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0) {
    struct Unk02158ac4 *v1;
    struct Unk02158ac4 *v2;

    v1 = func_020038a8(a0, 0xe800);
    v2 = func_020038a8(a0, 0x14);
    if (v2) {
        v2->mResult = -1;
        v2->mLastResult = -1;
        v2->mResultSlot = -1;
        v2->mInputTimer = 0;
        v2->mUnk_0c = 0;
        v2->mUnk_10 = 0;
        data_02158ac4 = v2;
        func_02096eac(v1, 0xe800, 0);
    }
    return v2;
}

void func_020c66a8(void) {
    s32 v1;
    struct Unk02158ac4 *v2;
    s32 v3;
    struct Unk02158ac4 *v4;
    s16 v5;
    s32 v6;
    struct Unk02158ac4 *v7;
    struct Unk02158ac4 *v8;
    s32 v9;

    v1 = func_02099c68();
    v2 = data_02158ac4;
    v3 = v2->mInputTimer;
    if (v3 > 0) {
        v2->mInputTimer = v3 - 1;
    }
    if ((u16) (gKeyState.mPressed & 0xc0f) != 0) {
        data_02158ac4->mInputTimer = 0xa;
    } else if ((gTouchState.mFlags & 2) != 0) {
        data_02158ac4->mInputTimer = 0xa;
    }
    v4 = data_02158ac4;
    if (v4 != 0) {
        v4->mResult = -1;
        data_02158ac4->mResultSlot = -1;
    }
    func_020959b8();
    for (v5 = 0; v5 < 3; v5++) {
        v6 = func_0209572c(v5);
        if (v6 >= 0) {
            data_02158ac4->mResult = v6;
            data_02158ac4->mResultSlot = v5;
            break;
        }
    }
    data_02158ac4->mUnk_10 = 0;
    v7 = data_02158ac4;
    if (v7->mResult < 0 && v1 != 0) {
        v7->mUnk_10 = 1;
    }
    data_02158ac4->mUnk_0c = func_02097278();
    v8 = data_02158ac4;
    v9 = v8->mResult;
    if (v9 != -1) {
        v8->mLastResult = v9;
    }
}

void func_020c669c(void) {
    func_02096dd0();
}

void func_020c6690(s32 a0) {
    func_02094db4(a0);
}

void func_020c6684(void) {
    func_02096d50();
}

void func_020c6678(void) {
    func_02096a2c();
}

void func_020c665c(void) {
    func_02006350();
    func_0200658c();
}
