#include "main/code_020920d4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_020927e0.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"

static inline s32 func_020920d4_inline(void) {
    if (data_02154350.mUnk_04 != 0 || data_02154350.mUnk_2c != 0) {
        return 1;
    }
    return 0;
}

static inline void func_020920d4_inline2(s32 a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_0202706c(v2, a0);
        }
    }
}

static inline void func_020920d4_inline3(void) {
    s16 v1;
    void *v2;
    Vec3 b0;

    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_0202706c(v2, 4);
            func_020274a8(v2, &b0);
        }
    }
}

static inline void func_020920d4_inline4(s32 a0, s32 a1) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_02029008(v2, a0, a1);
        }
    }
}

static inline void func_020920d4_inline5(s32 a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_02029008(v2, a0, 1);
            return;
        }
    }
}

static inline void func_020920d4_inline6(s32 a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02027530(v2)->mUnk_26 < 5) {
            func_0202801c(v2, a0, 1);
        }
    }
}

static inline void func_020920d4_inline7(void *a0, s32 a1) {
    struct Unk02091f0cZ *v1 = a0;

    switch (v1->mUnk_04) {
        case 0:
            func_020920d4_inline2(2);
            break;
        case 1:
            func_020920d4_inline3();
            break;
        case 2:
        default:
            func_020920d4_inline4(0, 0);
            break;
    }
    v1->mUnk_00 = v1->mUnk_04;
    v1->mUnk_08 = 0;
    v1->mUnk_04 = a1;
}

static inline void func_020920d4_inline8(struct Unk02091f0cZ *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_0c = 1;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_10 = a3;
}

static inline void func_020920d4_inline9(void *a0, s32 a1) {
    struct Unk02091f0cZ *v1 = a0;

    if (a1 < 0x1e) {
        return;
    }
    if (a1 > 0x24) {
        return;
    }
    func_020920d4_inline8(v1, a1, 0, (0x64 - data_02154350.mUnk_32) >> 1);
}

static inline void func_020920d4_inline10(void *a0, s32 a1) {
    struct Unk02091f0cZ *v1 = a0;
    enum { func_020920d4_enum } v3;

    if (a1 < 0x1e) {
        return;
    }
    if (a1 > 0x24) {
        return;
    }
    v3 = 1;
    func_020920d4_inline8(v1, a1, v3, ((0x64 - data_02154350.mUnk_32) * 3) >> 2);
}

void func_020920d4(void *a0, s16 *a1) {
    s32 v2;
    s32 v3;
    s32 v21;

    if (*(s32 *) (a0) == 0) {
        return;
    }
    if (func_020969e4() == -0xb) {
        return;
    }
    if (func_020920d4_inline()) {
        return;
    }
    v2 = *(a1);
    NNS_SndPlayerReadVariable(a0, 0, a1);
    v3 = *(a1);
    if (v3 == v2) {
        return;
    }
    if (v3 <= 0) {
        return;
    }
    if (v3 < 1 || v3 >= 6) {
        if (v3 < 0xa) {
            return;
        }
        if (v3 >= 0x25) {
            return;
        }
    }
    switch (v3) {
        case 1:
            func_020920d4_inline7(&data_021545bc, 2);
            return;
        case 2:
            func_020920d4_inline2(2);
            return;
        case 3:
            func_020920d4_inline3();
            return;
        case 4:
            func_020920d4_inline4(0, 0);
            return;
    }
    if (data_02154350.mUnk_36 != 0) {
        return;
    }
    v21 = v3 - 0xa;
    switch (v21) {
        case 0:
            func_0209281c();
            return;
        case 2:
            func_02091d1c(0x4e, 3, 0);
            return;
        case 5:
            func_02091578();
            return;
        case 6:
            func_020920d4_inline5(0x47);
            return;
        case 7:
            func_020920d4_inline5(0x4a);
            return;
        case 0xa:
            func_020920d4_inline6(1);
            return;
        case 0xb:
            func_020920d4_inline6(0);
            return;
        case 0xc:
            func_020920d4_inline6(2);
            return;
        case 0xd:
            func_020920d4_inline6(3);
            return;
        case 0xe:
            func_020920d4_inline6(4);
            return;
        case 0xf:
            func_02091e0c(2);
            return;
        case 0x10:
            func_02091e0c(5);
            return;
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x19:
            func_020920d4_inline9(&data_021545bc, v3);
            return;
        case 0x18:
        case 0x1a:
            func_020920d4_inline10(&data_021545bc, v3);
            return;
        case 1:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0x11:
        case 0x12:
        case 0x13:
        default:
            return;
    }
}
