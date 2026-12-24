#include "code_020916f4.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020703a4.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_020927e0.h"
#include "code_0209295c.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02089a4c.h"
#include "sound_archive_open_and_lookup.h"
#include "data_0212941c.h"

extern char *data_0213cf14[5];

struct Unk02154578 data_02154578;

void func_02091b4c(void) {
    struct Unk02154578 *v1;
    s16 v2;

    v1 = &data_02154578;
    v1->mUnk_04 = 0;
    v1->mUnk_34 = 0;
    v1->mUnk_38 = 0;
    func_02070efc(&data_02154578.mUnk_08);
    v1->mUnk_00 = 0;
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0;
    for (v2 = 0; v2 < 5; v2++) {
        v1->mUnk_0c[v2] = 0x28;
        v1->mUnk_20[v2] = 0;
    }
}

void func_02091aa8(struct Unk02091784 *a0, s32 a1) {
    struct Unk02154578 *v1;
    FSFile b0;
    u8 b68[0x80];

    v1 = &data_02154578;
    InitFile(&b0);
    func_0205ece8(b68, 0x80, "/Audio/%s.mbox", data_0213cf14[a1]);
    if (FS_OpenFile(&b0, b68) == 0) {
        return;
    }
    func_02087e70(&b0, a0, b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a1;
    v1->mUnk_34 = 1;
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0;
    FS_CloseFile(&b0);
}

void func_02091784(s32 a0) {
    struct Unk02154578 *v1;
    struct Unk02091784 *v2;
    struct Unk02091784B *v3;
    s32 v4;
    s32 *v5;
    s32 *v6;
    struct NNSSndSeqPlayer **v7;
    s16 *v8;
    s32 *v9;
    s32 v10;
    s32 v11;

    if (a0 == 0) {
        return;
    }
    v1 = &data_02154578;
    v4 = v1->mUnk_04;
    if (v4 == 3) {
        v1->mUnk_38 = 1;
    }
    v5 = v1->mUnk_0c;
    v6 = v1->mUnk_20;
    v7 = &v1->mUnk_08;
    v11 = data_0212941c[v4];
    v2 = v1->mUnk_00;
    v5[v4] += a0;
    v5 += v4;
    v6 += v4;
    v8 = &v1->mUnk_3c;
    v9 = &v1->mUnk_40;
    if (a0 > 0) {
        v3 = &v2->mUnk_04[*v6];
        if (*v5 >= v3->mUnk_00 << 5) {
            do {
                NNS_SndArcPlayerStartSeqArc(v7, 0x1e, v11);
                NNS_SndPlayerSetVolume(v7, v3->mUnk_04);
                NNS_SndPlayerWriteVariable(v7, 4, v3->mUnk_02);
                NNS_SndPlayerWriteVariable(v7, 2, v3->mUnk_06);
                *v8 = 0;
                if (*v9 != 0) {
                    *v9 = 0;
                } else {
                    *v9 = 1;
                }
                *v5 -= v3->mUnk_00 << 5;
                (*v6)++;
                if (*v6 >= v2->mUnk_00) {
                    *v6 = 0;
                }
                v3 = &v2->mUnk_04[*v6];
            } while (*v5 >= v3->mUnk_00 << 5);
        }
        if (*v9 == 0) {
            *v8 += 0xf;
            if (*v8 > 0x3f) {
                *v8 = 0x3f;
                *v9 = 1;
            }
        } else {
            *v8 -= 0xf;
            if (*v8 < -0x40) {
                *v8 = -0x40;
                *v9 = 0;
            }
        }
        func_02070d7c(v7, 0xffff, *v8);
    } else if (a0 < 0) {
        if (*v5 <= 0) {
            do {
                if (*v6 > 0) {
                    v10 = *v6 - 1;
                } else {
                    v10 = v2->mUnk_00 - 1;
                }
                v3 = &v2->mUnk_04[v10];
                NNS_SndArcPlayerStartSeqArc(v7, 0x1e, v11);
                NNS_SndPlayerSetVolume(v7, v3->mUnk_04);
                NNS_SndPlayerWriteVariable(v7, 4, v3->mUnk_02);
                NNS_SndPlayerWriteVariable(v7, 2, v3->mUnk_06);
                *v8 = 0;
                if (*v9 != 0) {
                    *v9 = 0;
                } else {
                    *v9 = 1;
                }
                *v5 += v3->mUnk_00 << 5;
                *v6 = v10;
            } while (*v5 <= 0);
        }
        if (*v9 == 0) {
            *v8 -= 0xf;
            if (*v8 < -0x40) {
                *v8 = 0;
                *v9 = 1;
            }
        } else {
            *v8 += 0xf;
            if (*v8 > 0x3f) {
                *v8 = 0x3f;
                *v9 = 0;
            }
        }
        func_02070d7c(v7, 0xffff, *v8);
    }
}

void func_02091710(void) {
    struct Unk02154578 *v1;
    struct NNSSndSeqPlayer **v2;

    v1 = &data_02154578;
    if (v1->mUnk_34 == 0) {
        return;
    }
    if (v1->mUnk_38 == 0) {
        v2 = &v1->mUnk_08;
        if (v1->mUnk_04 == 3 && *v2) {
            func_02070f88(v2, 0xa);
            NNS_SndHandleReleaseSeq(v2);
        }
    }
    v1->mUnk_38 = 0;
}

void func_020916f4(void) {
    struct Unk02154578 *v1;

    v1 = &data_02154578;
    if (v1->mUnk_34 != 0) {
        v1->mUnk_34 = 0;
    }
}
